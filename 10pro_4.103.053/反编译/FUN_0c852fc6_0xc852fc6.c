// FUN_0c852fc6 @ 0xc852fc6  (thumb)

void FUN_0c852fc6(int param_1)

{
  int iVar1;
  
  FUN_0c5f57cc();
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar1 = *(int *)(param_1 + 0x3c) + -1;
    *(int *)(param_1 + 0x3c) = iVar1;
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x40) != 0) {
        FUN_0c8f7404();
        *(undefined4 *)(param_1 + 0x40) = 0;
      }
      if (*(int *)(param_1 + 0x44) != 0) {
        FUN_0c8f7404();
        *(undefined4 *)(param_1 + 0x44) = 0;
      }
      if (*(int *)(param_1 + 0x48) != 0) {
        FUN_0c8f7404();
        *(undefined4 *)(param_1 + 0x48) = 0;
        return;
      }
    }
  }
  return;
}


