// FUN_0c2d7ff0 @ 0xc2d7ff0  (thumb)

void FUN_0c2d7ff0(void)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  FUN_0c03b094(4);
  func_0x0c4349c0(unaff_r7 + 0x18,0,0x10);
  uVar1 = *unaff_r8;
  uVar2 = unaff_r8[1];
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r5;
  loadBinaryValue(0xd,extraout_r1,uVar1,uVar2);
  return;
}


