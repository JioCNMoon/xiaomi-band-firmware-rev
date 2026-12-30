// FUN_0c27f3bc @ 0xc27f3bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_0c27f3bc(void)

{
  int iVar1;
  uint in_r3;
  uint unaff_r4;
  int unaff_r7;
  longlong lVar2;
  
  iVar1 = *(int *)(unaff_r7 + 4);
  lVar2 = FUN_0c486a24(*(int *)(unaff_r7 + 8),*(int *)(unaff_r7 + 8) >> 0x1f,_FUN_0c27f3ec,0);
  return lVar2 + CONCAT44(in_r3 * iVar1 + (int)((ulonglong)unaff_r4 * (ulonglong)in_r3 >> 0x20),
                          (int)((ulonglong)unaff_r4 * (ulonglong)in_r3));
}


