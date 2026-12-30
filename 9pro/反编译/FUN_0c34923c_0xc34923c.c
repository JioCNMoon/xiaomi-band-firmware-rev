// FUN_0c34923c @ 0xc34923c  (thumb)

longlong FUN_0c34923c(void)

{
  longlong lVar1;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  FUN_0c03b094(4,&uStack_20);
  lVar1 = FUN_0c486a24(iStack_18,iStack_18 >> 0x1f,1000,0);
  return lVar1 + CONCAT44(iStack_1c * 1000000 + (int)((ulonglong)uStack_20 * 1000000 >> 0x20),
                          (int)((ulonglong)uStack_20 * 1000000));
}


