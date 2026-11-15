/* eBF @ 0xc252342 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 eBF(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r6;
  undefined4 uVar3;
  
  uVar3 = 0x2b;
  piVar2 = _DAT_0c25238c;
  do {
    iVar1 = func_0x0c261214();
    while (iVar1 != 0) {
      *(int **)(unaff_r6 + 0x58) = piVar2;
      piVar2 = piVar2 + 3;
      if (*piVar2 == 0) {
        return 0;
      }
      uVar3 = 0;
      iVar1 = func_0x0c261214();
    }
    piVar2 = piVar2 + 3;
  } while (*piVar2 != 0);
  return uVar3;
}

