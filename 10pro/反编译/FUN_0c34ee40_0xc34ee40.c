// FUN_0c34ee40 @ 0xc34ee40  (FUN_0c3a2658)

undefined4 FUN_0c34ee40(void)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)bRam20107125;
  if ((*(char *)(uVar3 + 0x2010712c) == '\0') && (bRam2010715e < 2)) {
    uVar1 = FUN_0c34ebb0(0x88);
    uVar2 = (uint)bRam20107125;
    *(undefined2 *)(uVar3 * 2 + 0x20107130) = uVar1;
    func_0x0c34eb64(0x88,*(ushort *)(uVar2 * 2 + 0x20107130) | 3);
    *(undefined1 *)(bRam20107125 + 0x2010712c) = 1;
  }
  func_0x0c34eb1c(0xc4);
  free_sparring(0x32);
  bRam200cc44c = (byte)(1 << bRam20107125) | bRam200cc44c;
  return 0;
}


