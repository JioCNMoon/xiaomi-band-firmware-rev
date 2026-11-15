/* TST1 @ 0xc195f84 */

int TST1(void)

{
  int iVar1;
  int iVar2;
  int unaff_r9;
  
  iVar1 = func_0x0c18a658();
  iVar2 = iRam0c195fd4;
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x14) == 0x10)) && (iVar2 = iRam0c195fd0, unaff_r9 == 2)) {
    func_0x0c18a6a0();
    iVar2 = func_0x0c18a6d0();
    if (iVar2 == 0) {
      iVar2 = func_0x0c18a718();
      return iVar2;
    }
  }
  return iVar2;
}

