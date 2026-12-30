// FUN_0c461ec0 @ 0xc461ec0  (thumb)

void FUN_0c461ec0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  
  if (param_1 != 0) {
    func_0x0c4c7aa8();
    param_4 = *(int *)(unaff_r4 + 8);
  }
  *(undefined4 *)(param_4 + 0x48) = 0;
  iVar1 = *(int *)(unaff_r4 + 8);
  if (*(char *)(iVar1 + 0x5c) != '\0') {
    if (*(int *)(iVar1 + 0x60) != 0) {
      func_0x0c4c7aa8(*(int *)(iVar1 + 0x60));
      iVar1 = *(int *)(unaff_r4 + 8);
    }
    *(undefined4 *)(iVar1 + 0x60) = 0;
    iVar1 = *(int *)(unaff_r4 + 8);
    if (*(int *)(iVar1 + 0x70) != 0) {
      func_0x0c4c7aa8();
      iVar1 = *(int *)(unaff_r4 + 8);
    }
    *(undefined4 *)(iVar1 + 0x70) = 0;
    iVar1 = *(int *)(unaff_r4 + 8);
    if (*(int *)(iVar1 + 0x80) != 0) {
      func_0x0c4c7aa8();
      iVar1 = *(int *)(unaff_r4 + 8);
    }
    *(undefined4 *)(iVar1 + 0x80) = 0;
    iVar1 = *(int *)(unaff_r4 + 8);
    if (*(int *)(iVar1 + 0x90) != 0) {
      func_0x0c4c7aa8();
      iVar1 = *(int *)(unaff_r4 + 8);
    }
    *(undefined4 *)(iVar1 + 0x90) = 0;
    iVar1 = *(int *)(unaff_r4 + 8);
    if (*(int *)(iVar1 + 0xa0) != 0) {
      func_0x0c4c7aa8();
      iVar1 = *(int *)(unaff_r4 + 8);
    }
    *(undefined4 *)(iVar1 + 0xa0) = 0;
    if (*(int *)(unaff_r4 + 8) == 0) goto LAB_0c461f38;
  }
  func_0x0c4c7aa8();
LAB_0c461f38:
  *(undefined4 *)(unaff_r4 + 8) = 0;
  return;
}


