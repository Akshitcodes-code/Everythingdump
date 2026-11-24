import numpy as np
import matplotlib.pyplot as plt

plt.style.use("dark_background")

# System: m*x'' + mu*x' + k*x = F0*cos(w*t)
# Laplace transform: X(s) = F0*s / ((s^2 + w^2) * (m*s^2 + mu*s + k))
m, mu, k = 1.0, 0.6, 4.0
F0, w = 1.0, 3.0

# s is a complex number: s = sigma + j*omega
sigma = np.linspace(-3, 3, 400)   # real part
omega = np.linspace(-5, 5, 400)   # imaginary part
S_re, S_im = np.meshgrid(sigma, omega)
s = S_re + 1j * S_im

X = F0 * s / ((s**2 + w**2) * (m * s**2 + mu * s + k))
Z = np.abs(X)                      # height of the surface = size of X(s)
Z = np.minimum(Z, 4)               # cut the infinite spikes so the plot stays readable

fig = plt.figure(figsize=(7, 8))   # portrait, good for Instagram
ax = fig.add_subplot(111, projection="3d")

ax.plot_surface(S_re, S_im, Z, cmap="inferno", linewidth=0,
                antialiased=True, rstride=2, cstride=2, alpha=0.95)

# Faint floor contours make the poles easy to spot
ax.contour(S_re, S_im, Z, zdir="z", offset=0, levels=12, cmap="inferno", alpha=0.35)

ax.set_title("|X(s)|: poles of a driven oscillator", fontsize=14, pad=10)
ax.set_xlabel("Re(s)")
ax.set_ylabel("Im(s)")
ax.set_zlabel("|X(s)|")
ax.set_zlim(0, 4)
ax.view_init(elev=28, azim=-60)

# Clean look: no panes, faint grid
for axis in (ax.xaxis, ax.yaxis, ax.zaxis):
    axis.pane.set_visible(False)
    axis._axinfo["grid"]["color"] = (1, 1, 1, 0.08)

plt.tight_layout()
plt.savefig("pole_surface.png", dpi=200)

plt.show()
