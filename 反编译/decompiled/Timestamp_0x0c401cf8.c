/* sensor_device_orientation @ 0xc401cf8 */

void sensor_device_orientation(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x40) = param_2;
  func_0x0c4c7f2c(param_1,param_2,0,param_4,param_4);
  func_0x0c4c8fc4(param_1);
  func_0x0c4c7b0c(param_1);
  return;
}

