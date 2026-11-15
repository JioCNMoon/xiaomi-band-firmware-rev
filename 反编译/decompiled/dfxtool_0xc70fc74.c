/* dfxtool @ 0xc70fc74 */

undefined4 dfxtool(void)

{
  int iVar1;
  code *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  do {
    iVar1 = (*unaff_r7)();
    if (iVar1 == 0) {
      return 0;
    }
    unaff_r9 = unaff_r9 + 1;
  } while (unaff_r8 != unaff_r9);
  return 1;
}

