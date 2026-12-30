// FUN_0c32cda4 @ 0xc32cda4  (thumb)

void FUN_0c32cda4(void)

{
  undefined2 in_r3;
  int unaff_r5;
  int iVar1;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0xc) = in_r3;
  func_0x0c4349f0(0x200d52d8);
  iVar1 = iRam200d5150;
  if (unaff_r5 != 0) {
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
      if (*(short *)(iVar1 + 0x10c) != -1) {
        FUN_0c3104a0(iVar1);
      }
    }
  }
  FUN_0c070790();
  return;
}


