// FUN_0c9ba198 @ 0xc9ba198  (thumb)

undefined4 FUN_0c9ba198(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  
  iVar2 = FUN_0c9b85e8();
  if (iVar2 < 0) {
LAB_0c9b9e76:
    FUN_0c9d5274(*(undefined4 *)(unaff_r7 + 0x18));
    uVar1 = 0xffffffff;
  }
  else {
    if (*(int *)(unaff_r7 + 0x18) != 0) {
      iVar2 = FUN_0c9b7998(*(int *)(unaff_r7 + 0x18));
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2ccaf1ec,0x2cb8991c,0x2cdbc6f4);
        goto LAB_0c9b9e76;
      }
      FUN_0c9b8160(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),
                   *(undefined4 *)(unaff_r7 + 0x14));
      if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 0x94) << 0x1b) < 0) {
        func_0x0ca00be0();
        iVar2 = FUN_0c9b7184(*(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)(unaff_r7 + 0x14));
        if (iVar2 < 0) {
          FUN_0c130d20(3,0x2ccaf75c,0x2cb8991c,0x2cdbc6f4);
          goto LAB_0c9b9e76;
        }
      }
    }
    FUN_0c9d5274(*(undefined4 *)(unaff_r7 + 0x18));
    uVar1 = 0;
  }
  return uVar1;
}


