/* event @ 0xc0faab8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 event(void)

{
  int *piVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  int *unaff_r9;
  
  func_0x0c1241d4(_DAT_0c0faae4,0xbb);
  do {
    piVar1 = (int *)func_0x0c1241d4(_DAT_0c0faae4,0x7f,0);
  } while (unaff_r5 == 0);
  iVar2 = *(int *)(unaff_r5 + 8);
  *piVar1 = unaff_r5;
  piVar1[1] = iVar2;
  *(int **)(unaff_r5 + 8) = piVar1;
  *unaff_r9 = (int)piVar1;
  if (*(int *)(unaff_r7 + 0x18) != 0) {
    func_0x0c13904c();
  }
  return 0;
}

