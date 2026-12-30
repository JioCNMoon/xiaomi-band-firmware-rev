// FUN_0c9b9de8 @ 0xc9b9de8  (thumb)

undefined4 FUN_0c9b9de8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  int iVar3;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  *unaff_r6 = param_3;
  unaff_r6[1] = unaff_r7;
  unaff_r6[2] = unaff_r4;
  unaff_r6[3] = unaff_r5;
  unaff_r6[4] = unaff_r6 + 2;
  FUN_0c130d20(6,0x2ccaf150,0x2cb8991c,0x2cdbc6f4);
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


