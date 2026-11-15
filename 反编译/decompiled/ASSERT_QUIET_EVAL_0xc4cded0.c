/* ASSERT_QUIET_EVAL @ 0xc4cded0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ASSERT_QUIET_EVAL(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 unaff_r4;
  int unaff_r5;
  
  (&stack0x00000090)[unaff_r5] = unaff_r4;
  iVar2 = 0;
  iVar3 = _DAT_0c4cdf14;
  do {
    piVar1 = (int *)(iVar3 + 8);
    iVar3 = iVar3 + 0x10;
    if (param_1 == *piVar1) {
      return _DAT_0c4cdf14 + iVar2 * 0x10;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xa3);
  func_0x0c130d74(3,uRam0c4cdf20,uRam0c4cdf1c,uRam0c4cdf18,param_1);
  return 0;
}

