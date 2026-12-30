// FUN_0c7d8150 @ 0xc7d8150  (thumb)

undefined8 FUN_0c7d8150(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 extraout_r1;
  int iVar3;
  int unaff_r7;
  
  FUN_0c7d6a38();
  *(undefined4 *)(unaff_r7 + 0x14) = extraout_r1;
  FUN_0c7d6a38();
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x18);
  uVar1 = func_0x0c4c85b0();
  if (uVar1 < 0xb) {
    *(char *)(unaff_r7 + 0x1c) = (char)(uVar1 << 1);
    iVar3 = unaff_r7 + 0x1d;
    if (uVar1 == 0) goto LAB_0c7d807a;
  }
  else {
    uVar2 = uVar1 + 0x10 & 0xfffffff0;
    *(uint *)(unaff_r7 + 4) = uVar1;
    *(uint *)(unaff_r7 + 8) = uVar2;
    iVar3 = FUN_0c689664(uVar2);
    uVar1 = *(uint *)(unaff_r7 + 4);
    *(uint *)(unaff_r7 + 0x20) = uVar1;
    *(int *)(unaff_r7 + 0x24) = iVar3;
    *(uint *)(unaff_r7 + 0x1c) = *(uint *)(unaff_r7 + 8) | 1;
  }
  *(uint *)(unaff_r7 + 8) = uVar1;
  iVar3 = func_0x0c4c7d80(iVar3);
  uVar1 = *(uint *)(unaff_r7 + 8);
LAB_0c7d807a:
  *(undefined1 *)(iVar3 + uVar1) = 0;
  FUN_0c808cf8();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x10) != 0) {
    FUN_0c7d63f8();
    FUN_0c7d63f8();
    FUN_0c7d63f8();
  }
  detail_refresh();
  return 0x300000000;
}


