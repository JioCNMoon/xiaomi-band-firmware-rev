// board_sc6651_initialize @ 0xc8aa669  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void board_sc6651_initialize(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  iVar1 = func_0x0c595df0(unaff_r5 + 0x1c);
  if (iVar1 == 0) {
    *(byte *)(unaff_r5 + 0x95) = *(byte *)(unaff_r5 + 0x95) | 2;
  }
  if (((int)((uint)*(byte *)(unaff_r5 + 0x95) << 0x1f) < 0) || (*(int *)(unaff_r5 + 0x98) == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c596a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596a4c)(*(int *)(unaff_r5 + 0x98),*(undefined2 *)(unaff_r4 + 8));
  return;
}


