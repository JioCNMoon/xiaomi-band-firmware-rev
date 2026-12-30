// FUN_0c988ff8 @ 0xc988ff8  (thumb)

void FUN_0c988ff8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r6;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar3;
  undefined4 *unaff_r11;
  
  *(undefined4 *)(unaff_r6 + 0x58) = param_3;
  *(int *)(unaff_r6 + 0x5c) = param_4 - *(int *)(unaff_r6 + 0x54);
  *(undefined4 *)(unaff_r6 + 0x70) = unaff_r9;
  uVar1 = unaff_r11[1];
  uVar2 = *(undefined4 *)(unaff_r6 + 0x38);
  uVar3 = *(undefined4 *)(unaff_r6 + 0x3c);
  *(undefined4 *)(unaff_r6 + 0x38) = *unaff_r11;
  *(undefined4 *)(unaff_r6 + 0x3c) = uVar1;
  *(undefined4 *)(unaff_r6 + 0x70) = *(undefined4 *)(unaff_r8 + 0x98);
  func_0x0ca010e8();
  *(undefined4 *)(unaff_r6 + 0x38) = uVar2;
  *(undefined4 *)(unaff_r6 + 0x3c) = uVar3;
  *(undefined4 *)(unaff_r6 + 0x70) = unaff_r9;
  return;
}


