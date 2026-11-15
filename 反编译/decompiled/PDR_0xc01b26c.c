/* PDR @ 0xc01b26c */

undefined4 PDR(int param_1,undefined8 *param_2,int param_3,int param_4)

{
  int unaff_r4;
  undefined8 uVar1;
  
  if (param_3 < param_4) {
    *(int *)(param_1 + 0x31c) = param_4;
  }
  uVar1 = func_0x0c01731c();
  *param_2 = uVar1;
  return *(undefined4 *)(unaff_r4 + 0x31c);
}

