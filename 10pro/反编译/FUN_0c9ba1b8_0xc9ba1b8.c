// FUN_0c9ba1b8 @ 0xc9ba1b8  (thumb)

undefined4 FUN_0c9ba1b8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  
  if (param_1 < 0) {
    FUN_0c130d20(3,0x2ccaf1ec,0x2cb8991c,0x2cdbc6f4);
LAB_0c9b9e76:
    FUN_0c9d5274(*(undefined4 *)(unaff_r7 + 0x18));
    uVar1 = 0xffffffff;
  }
  else {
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
    FUN_0c9d5274(*(undefined4 *)(unaff_r7 + 0x18));
    uVar1 = 0;
  }
  return uVar1;
}


