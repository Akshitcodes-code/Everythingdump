import numpy as np
import matplotlib.pyplot as plt

x=np.linspace(0,2,100)

plt.style.use("dark_background")

fig, ax = plt.subplots(figsize=(5,2.7))

ax.plot(x,x,label='linear', color='cyan')
ax.plot(x,x*x,label='quadratic', color='orange')
ax.plot(x,x**3,label='cubic', color='green')
ax.plot(x,x**(x**x),label='exponential', color='red')

ax.set_ylabel('Y-axis')
ax.set_xlabel('X-axis')
ax.legend()
plt.savefig("graphbtw_sqr_cube_x.png", dpi=200)
plt.show()
