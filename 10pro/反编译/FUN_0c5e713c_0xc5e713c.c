// FUN_0c5e713c @ 0xc5e713c  (thumb)

void FUN_0c5e713c(void)

{
  bool bVar1;
  uint uStack_10;
  int iStack_c;
  
  FUN_0c131664(&uStack_10);
  bVar1 = CARRY4(uStack_10,iRam200de3d8 * 0x3c);
  uStack_10 = uStack_10 + iRam200de3d8 * 0x3c;
  iStack_c = (iRam200de3d8 * 0x3c >> 0x1f) + iStack_c + (uint)bVar1;
  FUN_0c134990(&uStack_10);
  return;
}


