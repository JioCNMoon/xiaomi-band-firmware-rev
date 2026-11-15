/* CheckResT @ 0xc50ce28 */

undefined4 CheckResT(undefined4 param_1,int *param_2)

{
  int *unaff_r4;
  undefined4 uVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  uint uStack_c;
  int iStack_8;
  
  *(undefined2 *)(param_2 + 10) = 0x10;
  iStack_8 = unaff_r4[4];
  uStack_c = (uint)unaff_r4[2] >> 0x11;
  if (*param_2 != iRam0c50ce70) {
    return 0;
  }
  uVar1 = *(undefined4 *)(*unaff_r4 + 0x3c);
  func_0x0c50d530(uVar1);
  func_0x0c4c89d4(auStack_3c,0,0x2c);
  uStack_38 = uRam0c50ce74;
  uStack_30 = uVar1;
  (*(code *)*puRam0c50ce78)(auStack_3c);
  return 1;
}

