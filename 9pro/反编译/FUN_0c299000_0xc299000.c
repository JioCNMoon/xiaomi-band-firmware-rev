// FUN_0c299000 @ 0xc299000  (thumb)

void FUN_0c299000(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined1 unaff_r8;
  
  *param_4 = param_1;
  param_4[1] = param_2;
  param_4[2] = param_3;
  *(undefined4 *)(unaff_r7 + 0x198) = 0x60c04;
  *(undefined2 *)(unaff_r7 + 0x20) = 0xe;
  *(int *)(unaff_r7 + 0x2c) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x30) = unaff_r4;
  *(undefined1 *)(unaff_r7 + 0x28) = unaff_r8;
  func_0x0c4349f0(unaff_r7 + 0x1a0,unaff_r7 + 0x20,0x78);
  FUN_0c44f53e(unaff_r7 + 0x198);
  if (*(uint *)(unaff_r5 + 0x44) != 0) {
    uVar1 = *(int *)(unaff_r5 + 0x40) + 1;
    *(uint *)(unaff_r5 + 0x40) = uVar1;
    if (*(uint *)(unaff_r5 + 0x44) <= uVar1) {
      FUN_0c4297e4();
    }
  }
  return;
}


