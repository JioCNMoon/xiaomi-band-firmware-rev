// FUN_0c9ba510 @ 0xc9ba510  (thumb)

undefined4 FUN_0c9ba510(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  
  iVar2 = FUN_0c9b7184(*(undefined4 *)(unaff_r7 + 0x24));
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2ccaf75c,0x2cb8991c,0x2cdbc6f4);
    FUN_0c9b77fc(*(undefined4 *)(unaff_r7 + 0x10));
    FUN_0c9d5274(*(undefined4 *)(unaff_r7 + 0x18));
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0c9b77fc(*(undefined4 *)(unaff_r7 + 0x10));
    FUN_0c9d5274(*(undefined4 *)(unaff_r7 + 0x18));
    uVar1 = 0;
  }
  return uVar1;
}


