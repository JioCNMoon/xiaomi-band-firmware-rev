/* sensor_orientation @ 0xc401d10 */

void sensor_orientation(int param_1,int param_2,uint param_3)

{
  undefined4 in_cr8;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(0xd,7,4,in_cr13,in_cr8);
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    *(int *)(param_1 + 0x34) = param_2;
    *(byte *)(param_1 + 0x5d) = *(byte *)(param_1 + 0x5d) & 0xfb | (byte)((param_3 & 1) << 2);
    func_0x0c4c7b0c();
    return;
  }
  return;
}

