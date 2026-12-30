// FUN_0c9b9e3c @ 0xc9b9e3c  (thumb)

undefined4 FUN_0c9b9e3c(void)

{
  int iVar1;
  int in_r3;
  int unaff_r7;
  
  if ((in_r3 != 0) &&
     (FUN_0c9b8160(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),
                   *(undefined4 *)(unaff_r7 + 0x14)),
     (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 0x94) << 0x1b) < 0)) {
    func_0x0ca00be0();
    iVar1 = FUN_0c9b7184(*(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)(unaff_r7 + 0x14));
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2ccaf75c,0x2cb8991c,0x2cdbc6f4);
      FUN_0c9d5274(*(undefined4 *)(unaff_r7 + 0x18));
      return 0xffffffff;
    }
  }
  FUN_0c9d5274(*(undefined4 *)(unaff_r7 + 0x18));
  return 0;
}


