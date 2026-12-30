// FUN_0c47d2d0 @ 0xc47d2d0  (thumb)

void FUN_0c47d2d0(void)

{
  int iVar1;
  uint uVar2;
  byte bStack_11;
  
  iVar1 = FUN_0c05eae4(0x30,&bStack_11);
  if (-1 < iVar1) {
    uVar2 = ((uint)bStack_11 << 0x1d) >> 0x1f;
    if (bRam200e26db != uVar2) {
      FUN_0c06b0e8(1,0x2c5e13b5,(uint)bRam200e26db,uVar2);
      bRam200e26db = (byte)(((uint)bStack_11 << 0x1d) >> 0x1f);
    }
  }
  return;
}


