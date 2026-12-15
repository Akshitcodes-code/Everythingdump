import matplotlib.pyplot as plt
import numpy as np

plt.style.use('dark_background')

fig, ax = plt.subplots(figsize=(5,2.7))
data1,data2,data3,data4 = np.random.randn(4,100)

ax.plot(data1, 'o', label = 'data1')
ax.plot(data2, 's', label = 'data2')
ax.plot(data3, '^', label = 'data3')
ax.plot(data4,'d', label = 'data4')

ax.legend()

plt.savefig("Scattered_data.png", dpi=200)
plt.show()