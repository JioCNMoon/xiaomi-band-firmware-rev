//  @ 0xc2d7a04  (thumb)

void FUN_0c2d7a04(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  uVar3 = unaff_r5[1];
  *unaff_r4 = *unaff_r5;
  unaff_r4[1] = uVar3;
  func_0x0c0645e0(0x2c6e29c5);
  func_0x0c4340b0();
  func_0x0c428cc8();
  uVar3 = func_0x0c0645e0(0x2c6b7a65);
  *(undefined **)(unaff_r7 + 0x1c) = &UNK_0c3555fd;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0xff333333;
  *(undefined4 *)(unaff_r7 + 0x28) = 0xff277af7;
  uVar3 = func_0x0c0645e0(0x2c6e29df);
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
  *(undefined **)(unaff_r7 + 0x30) = &UNK_0c355a1d;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(undefined4 *)(unaff_r7 + 0x38) = 0xff333333;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0xffffffff;
  iVar2 = func_0x0c2606ac(0x18);
  cVar1 = func_0x0c2606ac(1);
  if ((*(char *)(unaff_r8 + 1) == '\x10') && (cVar1 != '\x04')) {
    if (iVar2 << 0x1e < 0) {
      uVar3 = func_0x0c0645e0(0x2c6e1ff4);
      *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x20) = 1;
    }
    else {
      uVar3 = func_0x0c0645e0(0x2c6e200b);
      *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
    }
    *(undefined **)(unaff_r7 + 0x1c) = &UNK_0c355801;
  }
  func_0x0c2dfda0();
  return;
}


