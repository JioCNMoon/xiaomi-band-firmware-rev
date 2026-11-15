/* wHF @ 0xc16f3b2 */

void wHF(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int unaff_r5;
  bool in_ZR;
  bool in_CY;
  bool bVar3;
  
  if (!in_CY || in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x0c4c89cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0c4c89d0)();
    return;
  }
  if (1 < param_1 - 0x52U) {
    iVar1 = func_0x0c16f214();
    uVar2 = func_0x0c16f288();
    bVar3 = unaff_r5 == 1;
    if (bVar3) {
      iVar1 = *(int *)(iRam0c16f400 + iVar1 * 4);
      unaff_r5 = 1 << (uVar2 & 0xff);
    }
    else {
      param_3 = *(int *)(iRam0c16f400 + iVar1 * 4);
      iVar1 = 1 << (uVar2 & 0xff);
    }
    if (bVar3) {
      *(int *)(iVar1 + 4) = unaff_r5;
    }
    if (!bVar3) {
      *(int *)(param_3 + 0x10) = iVar1;
    }
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c4c91cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0c4c91d0)();
  return;
}

