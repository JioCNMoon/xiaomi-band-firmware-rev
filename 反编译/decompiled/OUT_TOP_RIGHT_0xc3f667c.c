/* OUT_TOP_RIGHT @ 0xc3f667c */

undefined4 OUT_TOP_RIGHT(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined4 unaff_r6;
  undefined1 unaff_r8;
  undefined4 unaff_r9;
  
  *(int *)(param_1 + 8) = param_1;
  *(undefined1 *)((int)unaff_r4 + 5) = unaff_r8;
  *unaff_r4 = unaff_r6;
  unaff_r4[6] = param_3;
  unaff_r4[3] = param_4;
  iVar1 = func_0x0c139090();
  unaff_r4[2] = iVar1;
  if (iVar1 == 0) {
    func_0x0c5ed1c4(1,uRam0c3f66b0,uRam0c3f66ac);
    func_0x0c13904c();
    unaff_r9 = 0;
  }
  return unaff_r9;
}

