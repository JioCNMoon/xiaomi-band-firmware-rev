// FUN_0c597e10 @ 0xc597e10  (thumb)

void FUN_0c597e10(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  iVar1 = *unaff_r4;
  *param_4 = param_3;
  if (iVar1 == 0) {
    iVar1 = func_0x0c4c7ed0(&UNK_0c6584ad,0x44c,0);
    *unaff_r4 = iVar1;
  }
  else {
    func_0x0c4c80f0();
    func_0x0c4c82c0(*unaff_r4);
  }
  uVar2 = FUN_0c9904d4(*unaff_r5);
  func_0x0c4c9188(uVar2,2,0,0xb7);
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
  FUN_0c99050c(uVar2,unaff_r7 + 8,2);
  FUN_0c9907e4(uVar2);
  func_0x0c4c8930(unaff_r7 + 0x60);
  func_0x0c4c7ce0(unaff_r7 + 0x60);
  return;
}


