// FUN_0c988fe4 @ 0xc988fe4  (thumb)

void FUN_0c988fe4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar4;
  undefined4 *unaff_r11;
  
  iVar1 = func_0x0ca00c60();
  if (iVar1 == 0) {
    *(int *)(unaff_r6 + 0x58) = *(int *)(unaff_r6 + 0x58) - *(int *)(unaff_r6 + 0x50);
    *(int *)(unaff_r6 + 0x5c) = *(int *)(unaff_r6 + 0x5c) - *(int *)(unaff_r6 + 0x54);
  }
  *(undefined4 *)(unaff_r6 + 0x70) = unaff_r9;
  uVar2 = unaff_r11[1];
  uVar3 = *(undefined4 *)(unaff_r6 + 0x38);
  uVar4 = *(undefined4 *)(unaff_r6 + 0x3c);
  *(undefined4 *)(unaff_r6 + 0x38) = *unaff_r11;
  *(undefined4 *)(unaff_r6 + 0x3c) = uVar2;
  *(undefined4 *)(unaff_r6 + 0x70) = *(undefined4 *)(unaff_r8 + 0x98);
  func_0x0ca010e8();
  *(undefined4 *)(unaff_r6 + 0x38) = uVar3;
  *(undefined4 *)(unaff_r6 + 0x3c) = uVar4;
  *(undefined4 *)(unaff_r6 + 0x70) = unaff_r9;
  return;
}


