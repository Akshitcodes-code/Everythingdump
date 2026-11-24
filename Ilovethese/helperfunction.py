import matplotlib.pyplot as plt
import numpy as np

plt.style.use("dark_background")

def my_plotter(ax,data1,data2,param_dict):
    """
    A Helper Function to make a graph
   
    Parameters:
    ax: matplotlib axis object
    data1: x-axis data
    data2: y-axis data
    param_dict: dictionary of parameters for the plot
    """
    out = ax.plot(data1,data2,**param_dict)
    return out

fig, (ax1, ax2) = plt.subplots(1,2,figsize=(5,2.7))  # 1 figure, 2 axes

data1, data2, data3, data4 = np.random.randn(4,100)

my_plotter(ax1,data1,data2,{'color':'blue','label':'data1 vs data2','marker':'o'})
my_plotter(ax2,data3,data4,{'color':'red','label':'data3 vs data4','marker':'x'})
plt.savefig("helperfunction.png", dpi=200)
plt.show()