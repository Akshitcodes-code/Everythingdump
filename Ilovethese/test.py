import numpy as np
import matplotlib.pyplot as plt
plt.style.use("dark_background")
fig, (ax1, ax2) = plt.subplots(1, 2, figsize=(10, 4))  # 1 figure, 2 axes

x = np.linspace(0, 10, 100)
ax1.plot(x, np.sin(x))
ax1.set_title("Sine")        # axes-level: title belongs to this plot
ax1.set_xlabel("time")       # axis-level: label for the x-axis
ax1.set_ylim(-2, 2)          # axis-level: range of the y-axis

ax2.plot(x, x**2)
ax2.set_title("Square")

fig.suptitle("My figure")    # figure-level: title over everything
plt.savefig("graph_of_sine_and_square.png", dpi=200)
plt.show()
