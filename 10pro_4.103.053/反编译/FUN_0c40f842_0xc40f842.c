// FUN_0c40f842 @ 0xc40f842  (thumb)

undefined4 FUN_0c40f842(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r7;
  
  uVar1 = FUN_0ca9d9fc();
  uVar2 = *(undefined4 *)(unaff_r4 + 0x20);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x24);
  *(undefined4 *)(unaff_r7 + 8) = uVar1;
  uVar1 = FUN_0ca9d9fc(uVar2,uVar3);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x14);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  uVar1 = FUN_0ca9d9fc(uVar2,uVar3);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x18);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
  uVar1 = FUN_0ca9d9fc(uVar2,uVar3);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x28);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
  uVar1 = FUN_0ca9d9fc(uVar2,uVar3);
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0x3f800000;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
  func_0x0c596c90();
  func_0x0c596398();
  func_0x0c597280();
  func_0x0c5967b8();
  return 0;
}


