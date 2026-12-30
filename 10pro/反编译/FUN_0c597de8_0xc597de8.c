// FUN_0c597de8 @ 0xc597de8  (thumb)

void FUN_0c597de8(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  *(undefined1 *)(unaff_r7 + 6) = param_4;
  *(undefined2 *)(unaff_r7 + 4) = param_3;
  FUN_0c99fdcc(*unaff_r8,1,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c8ef0(*unaff_r8);
  uRam2011eb68 = 1;
  if (iRam2011eb94 == 0) {
    iRam2011eb94 = func_0x0c4c7ed0(&UNK_0c6584ad,0x44c,0);
  }
  else {
    func_0x0c4c80f0();
    func_0x0c4c82c0(iRam2011eb94);
  }
  uVar1 = FUN_0c9904d4(*unaff_r5);
  func_0x0c4c9188(uVar1,2,0,0xb7);
  func_0x0c4c8980(unaff_r7 + 0x16,0,0x4a);
  *(undefined4 *)(unaff_r7 + 8) = 0x2cbe2780;
  *(undefined4 *)(unaff_r7 + 0xc) = 0x2cbc8160;
  *(undefined4 *)(unaff_r7 + 0x34) = 0x2cbe2780;
  *(undefined4 *)(unaff_r7 + 0x38) = 0x2cbc8160;
  *(undefined4 *)(unaff_r7 + 0x10) = 0x4d0001;
  *(undefined2 *)(unaff_r7 + 0x14) = 0x28;
  *(undefined2 *)(unaff_r7 + 0x40) = 0x28;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0x9c004e;
  *(undefined4 *)(unaff_r7 + 0x44) = 0xffffffff;
  FUN_0c99050c(uVar1,unaff_r7 + 8,2);
  FUN_0c9907e4(uVar1);
  func_0x0c4c8930(unaff_r7 + 0x60);
  func_0x0c4c7ce0(unaff_r7 + 0x60);
  return;
}


