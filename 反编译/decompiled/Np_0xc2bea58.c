/* Np @ 0xc2bea58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Np(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int extraout_r1;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  
  *(short *)(unaff_r6 + 0x3e) = (short)param_1;
  if (param_3 == 0) {
    if ((int)((ulonglong)(uint)(unaff_r5 + unaff_r4) * (ulonglong)unaff_r6 >> 0x20) != 0) {
      return 0;
    }
    iVar1 = (unaff_r5 + unaff_r4) * unaff_r6;
    if (iVar1 == 0) {
      return 0;
    }
    if ((param_1 != 0) && (*(code **)(param_1 + 0x28c) != (code *)0x0)) {
      iVar1 = (**(code **)(param_1 + 0x28c))();
      goto code_r0x0c2bea30;
    }
  }
  else {
    func_0x0c2be528(param_1,_DAT_0c2bea7c);
    iVar1 = extraout_r1;
  }
  iVar1 = func_0x0c139090(iVar1);
code_r0x0c2bea30:
  if (iVar1 == 0) {
    return 0;
  }
  if (unaff_r4 != 0) {
    func_0x0c4c8e04(iVar1);
  }
  func_0x0c4c89d4(iVar1 + unaff_r6 * unaff_r4,0,unaff_r6 * unaff_r5);
  return iVar1;
}

