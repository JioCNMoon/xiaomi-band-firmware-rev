// FUN_0c690240 @ 0xc690240  (thumb)

undefined4 FUN_0c690240(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = 16000;
    *(undefined4 *)(param_1 + 0x1c) = 1;
    iVar1 = *(int *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0xa0;
    if (4 < iVar1 - 1U) {
      iVar1 = 0;
    }
    *(int *)(param_1 + 0x10) = iVar1;
    if (*(int *)(param_1 + 8) - 1U < 0x20) {
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 8);
    }
    return 0;
  }
  return 0xfffffe6f;
}


