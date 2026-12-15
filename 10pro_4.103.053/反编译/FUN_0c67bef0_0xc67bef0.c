// FUN_0c67bef0 @ 0xc67bef0  (thumb)

undefined4 FUN_0c67bef0(void)

{
  uint uVar1;
  
  if (bRam20107c4c != '\x01') {
    FUN_0ca4ef40(6,0,0x2cc5f004,0x2cc5eb3c,0x2cdcd3d4);
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2cc5efe8,0x2cc5eb3c,0x2cdcd3d4);
  bRam20107c4c = 0;
  uRam200db890 = 0xffffffff;
  uVar1 = uRam20107c38;
  if ((uRam20107c38 != 0) && (uVar1 = *(uint *)(uRam20107c38 + 0x1c), uVar1 != 0)) {
    if (iRam20107c3c != 0) {
      FUN_0c88e50c();
      iRam20107c3c = 0;
    }
    iRam20107c3c = FUN_0c88e4f4();
    FUN_0c8899d8(*(undefined4 *)(uRam20107c38 + 0x1c));
    uVar1 = (uint)bRam20107c4c;
  }
  FUN_0c67bcf4(uVar1);
  return 1;
}


