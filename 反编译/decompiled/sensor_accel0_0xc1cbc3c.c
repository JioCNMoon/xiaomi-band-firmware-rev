/* sensor_accel0 @ 0xc1cbc3c */

void sensor_accel0(int param_1)

{
  int iVar1;
  int unaff_r5;
  int *unaff_r9;
  
  iVar1 = *unaff_r9;
  *unaff_r9 = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    func_0x0c1b8234(*(undefined4 *)(param_1 + 0x10));
  }
  if (unaff_r5 != 6) {
    func_0x0c1ca260();
  }
  return;
}

