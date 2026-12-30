// FUN_0c9b9dfc @ 0xc9b9dfc  (thumb)

undefined4 FUN_0c9b9dfc(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_r7;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  
  uVar4 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 0x95);
  uStack00000000 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 0x94);
  uStack0000000c = (uVar4 << 0x1b) >> 0x1f;
  uStack00000008 = (uVar4 << 0x1d) >> 0x1f;
  uStack00000004 = (uStack00000000 << 0x1e) >> 0x1f;
  uStack00000000 = uStack00000000 & 1;
  FUN_0c130d20(6,0x2ccaf194,0x2cb8991c,0x2cdbc860);
  iVar3 = *(int *)(unaff_r7 + 0x24);
  if ((*(ushort *)(iVar3 + 0x94) & 0x1403) == 0) {
    if (*(int *)(unaff_r7 + 0x18) != 0) {
LAB_0c9b9e42:
      FUN_0c9b8160(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),
                   *(undefined4 *)(unaff_r7 + 0x14));
      if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 0x94) << 0x1b) < 0) {
        func_0x0ca00be0();
        iVar3 = FUN_0c9b7184(*(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)(unaff_r7 + 0x14));
        if (iVar3 < 0) {
          FUN_0c130d20(3,0x2ccaf75c,0x2cb8991c,0x2cdbc6f4);
          goto LAB_0c9b9e76;
        }
      }
    }
LAB_0c9b9aea:
    FUN_0c9d5274(*(undefined4 *)(unaff_r7 + 0x18));
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(unaff_r7 + 0x14);
    iVar2 = FUN_0c9b85e8(iVar3,uVar1);
    if (-1 < iVar2) {
      if (*(int *)(unaff_r7 + 0x18) == 0) goto LAB_0c9b9aea;
      iVar3 = FUN_0c9b7998(*(int *)(unaff_r7 + 0x18),iVar3,uVar1);
      if (-1 < iVar3) goto LAB_0c9b9e42;
      FUN_0c130d20(3,0x2ccaf1ec,0x2cb8991c,0x2cdbc6f4);
    }
LAB_0c9b9e76:
    FUN_0c9d5274(*(undefined4 *)(unaff_r7 + 0x18));
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


