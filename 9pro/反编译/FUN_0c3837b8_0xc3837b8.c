// FUN_0c3837b8 @ 0xc3837b8  (thumb)

undefined4 FUN_0c3837b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  code *pcVar2;
  int *unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x50) = param_4;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4;
  FUN_0c077008(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0x9c) = 0xffffffff;
  *(undefined4 *)(unaff_r7 + 0x10) = 0x2c5e7b10;
  *(undefined4 *)(unaff_r7 + 0x50) = 0x2c5e7b38;
  *(undefined4 *)(unaff_r7 + 0x98) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x18) = 0x2c5e7b24;
  FUN_0c076bb8(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x1c) = 0x2c5e7acc;
  *(undefined4 *)(unaff_r7 + 0x3c) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x40) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x44) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0x18;
  FUN_0c07b19c(unaff_r7 + 0x18,param_3);
  pcVar2 = *(code **)(*unaff_r5 + 0x4c);
  FUN_0c07752a(unaff_r7 + 4,unaff_r7 + 0x1c);
  uVar1 = (*pcVar2)();
  FUN_0c0761d8(unaff_r7 + 4);
  FUN_0c07b534(unaff_r7 + 0x10);
  return uVar1;
}


