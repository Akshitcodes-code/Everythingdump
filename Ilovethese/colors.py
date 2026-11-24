import matplotlib.pyplot as plt
import numpy as np

plt.style.use("dark_background")

data1, data2 = np.random.randn(2,100)
fig,ax = plt.subplots(figsize=(5,2.7))
ax.scatter(data1,data2, s=50, facecolor='C0', edgecolor='k')
plt.savefig("scattered.png", dpi=200)
plt.show()
