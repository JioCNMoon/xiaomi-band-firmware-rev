// FUN_0c8b4a58 @ 0xc8b4a58  (thumb)

void FUN_0c8b4a58(int param_1)

{
  int iVar1;
  int unaff_r6;
  int unaff_r7;
  
  iVar1 = *(int *)(*(int *)(unaff_r6 + 0x2a4) + 0x20);
  if (iVar1 != 0) {
    if (param_1 < 1) {
      func_0x0c4c88c8(iVar1,0xc9720e1);
      func_0x0c4c7bf0(iVar1,0);
      return;
    }
    func_0x0c4c8930(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x14) = 0xc9720e1;
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    *(undefined4 *)(unaff_r7 + 0x38) = 0x80000000;
    *(int *)(unaff_r7 + 0x40) = param_1;
    *(int *)(unaff_r7 + 0x10) = iVar1;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0xe10;
    *(undefined2 *)(unaff_r7 + 0x54) = 0xffff;
    func_0x0c4c7ce0(unaff_r7 + 0x10);
  }
  return;
}


