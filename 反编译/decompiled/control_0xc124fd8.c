/* control @ 0xc124fd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 control(void)

{
  char cVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  
  iVar2 = func_0x0c4c956c(unaff_r7 + 0x12,_DAT_0c125028);
  if (iVar2 == 0) {
    cVar1 = *(char *)(unaff_r7 + 3);
    *(int *)(unaff_r4 + 0x14) = *(int *)(unaff_r7 + 4) * *(int *)(unaff_r4 + 0x14);
    iVar2 = *(int *)(unaff_r7 + 0xc);
    *(int *)(unaff_r4 + 0x1c) = *(int *)(unaff_r7 + 8) * *(int *)(unaff_r4 + 0x1c);
    *(int *)(unaff_r4 + 0x40) = iVar2 * *(int *)(unaff_r4 + 0x40);
    *(bool *)(unaff_r4 + 0x10) = cVar1 == 'A';
    return unaff_r5;
  }
  return 0;
}

