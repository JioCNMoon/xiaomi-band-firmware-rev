// FUN_0c83d6e0 @ 0xc83d6e0  (thumb)

undefined4 FUN_0c83d6e0(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  undefined4 uVar3;
  int unaff_r5;
  int unaff_r7;
  
  if ((int)((uint)*(byte *)(unaff_r4 + 0x18) << 0x1f) < 0) {
    uVar2 = *(uint *)(unaff_r4 + 0x1c);
  }
  else {
    uVar2 = (uint)(*(byte *)(unaff_r4 + 0x18) >> 1);
  }
  if (uVar2 == 1) {
    iVar1 = FUN_0c15da8c(unaff_r4 + 0x18,0,0xffffffff,0x2cb47aa8);
    if (iVar1 == 0) {
      uVar3 = *(undefined4 *)(unaff_r5 + 0x1c);
      FUN_0c816678(unaff_r7 + 0xc,uVar3);
      iVar1 = FUN_0c8166dc(uVar3);
      if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x14),*(uint *)(unaff_r7 + 0xc) & 0xfffffffe);
      }
      if (iVar1 == 0) {
        FUN_0c816678(unaff_r7 + 0xc,*(undefined4 *)(unaff_r5 + 0x1c));
        FUN_0c85475c(3,0x2cca2d4c,0x2cc9bcb4,0x174);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f)) {
          return 0;
        }
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x14),*(uint *)(unaff_r7 + 0xc) & 0xfffffffe);
        return 0;
      }
      return 1;
    }
    if ((int)((uint)*(byte *)(unaff_r4 + 0x18) << 0x1f) < 0) {
      uVar2 = *(uint *)(unaff_r4 + 0x1c);
    }
    else {
      uVar2 = (uint)(*(byte *)(unaff_r4 + 0x18) >> 1);
    }
  }
  if (uVar2 == 0) {
    FUN_0c85475c(3,0x2cca2db8,0x2cc9bcb4,0x17d);
  }
  else {
    iVar1 = FUN_0c8167ec(*(undefined4 *)(unaff_r5 + 0x1c));
    if (iVar1 != 0) {
      return 1;
    }
    FUN_0c85475c(3,0x2cca2d88,0x2cc9bcb4,0x179);
  }
  return 0;
}


