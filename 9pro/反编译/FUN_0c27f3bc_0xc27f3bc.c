//  @ 0xc27f3bc  (thumb)

longlong FUN_0c27f3bc(void)

{
  int iVar1;
  uint in_r3;
  uint unaff_r4;
  int unaff_r7;
  longlong lVar2;
  
  iVar1 = *(int *)(unaff_r7 + 4);
  lVar2 = func_0x0c486a24(*(int *)(unaff_r7 + 8),*(int *)(unaff_r7 + 8) >> 0x1f,1000000,0);
  return lVar2 + CONCAT44(in_r3 * iVar1 + (int)((ulonglong)unaff_r4 * (ulonglong)in_r3 >> 0x20),
                          (int)((ulonglong)unaff_r4 * (ulonglong)in_r3));
}


