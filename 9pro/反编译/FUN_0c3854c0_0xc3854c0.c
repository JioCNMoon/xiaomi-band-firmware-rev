//  @ 0xc3854c0  (thumb)

undefined4 FUN_0c3854c0(void)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  code *pcVar2;
  int *unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x9c) = 0xffffffff;
  *(undefined4 *)(unaff_r7 + 0x10) = 0x2c5e7b10;
  *(undefined4 *)(unaff_r7 + 0x98) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x50) = 0x2c5e7b38;
  *(undefined4 *)(unaff_r7 + 0x18) = 0x2c5e7b24;
  func_0x0c076bb8(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x1c) = 0x2c5e7acc;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0x18;
  *(undefined4 *)(unaff_r7 + 0x3c) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x40) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x44) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r4;
  func_0x0c459bb0(unaff_r7 + 0x18);
  pcVar2 = *(code **)(*unaff_r5 + 0x70);
  func_0x0c07752a(unaff_r7 + 4,unaff_r7 + 0x1c);
  uVar1 = (*pcVar2)();
  func_0x0c0761d8(unaff_r7 + 4);
  func_0x0c07b534(unaff_r7 + 0x10);
  return uVar1;
}


