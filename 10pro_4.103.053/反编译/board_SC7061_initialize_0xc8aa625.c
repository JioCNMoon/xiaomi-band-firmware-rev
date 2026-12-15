// board_SC7061_initialize @ 0xc8aa625  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void board_SC7061_initialize(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if (((*(int *)(unaff_r6 + 0x78) == 0) && (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x95) << 0x1f)))
     && (*(int *)(unaff_r5 + 0x98) != 0)) {
    func_0x0c596a48(*(int *)(unaff_r5 + 0x98),*(undefined2 *)(unaff_r4 + 8));
    if ((*(short *)(unaff_r4 + 8) == 7) && (*(int *)(unaff_r5 + 0x98) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c5964a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c5964ac)(*(int *)(unaff_r5 + 0x98),_DAT_0c8aa7dc);
      return;
    }
  }
  return;
}


