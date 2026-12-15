// FUN_0c96fcb4 @ 0xc96fcb4  (thumb)

undefined4 FUN_0c96fcb4(void)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)bRam2011c1ad;
  if ((*(char *)(uVar3 + 0x2011c13c) == '\0') && (bRam2011c16e < 2)) {
    uVar1 = FUN_0c971238(0x88);
    uVar2 = (uint)bRam2011c1ad;
    *(undefined2 *)(uVar3 * 2 + 0x2011c140) = uVar1;
    FUN_0c9711dc(0x88,*(ushort *)(uVar2 * 2 + 0x2011c140) | 3);
    *(undefined1 *)(bRam2011c1ad + 0x2011c13c) = 1;
  }
  FUN_0c9711a0(0xc4);
  FUN_0c97114c(0x32);
  bRam200ebe93 = (byte)(1 << bRam2011c1ad) | bRam200ebe93;
  return 0;
}


