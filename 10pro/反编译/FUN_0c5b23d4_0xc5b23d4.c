// FUN_0c5b23d4 @ 0xc5b23d4  (thumb)

undefined4 FUN_0c5b23d4(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  int unaff_r8;
  
  uVar1 = FUN_0c67ddb8();
  FUN_0c176830(uVar1);
  FUN_0c176148();
  uVar1 = FUN_0c67ddd8(*(undefined4 *)(unaff_r8 + 0x24));
  FUN_0c176830(uVar1);
  FUN_0c176148();
  uVar1 = fusion_center_subscribe_all();
  hKRF(uVar1,*(undefined4 *)(unaff_r7 + 4));
  iVar2 = FUN_0c5b1164();
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3f580);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  png_set_keep_unknown_chunks();
  return uVar1;
}


