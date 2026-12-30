// FUN_0c3daff4 @ 0xc3daff4  (thumb)

void FUN_0c3daff4(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0c1e0c1c();
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0c474294();
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    iVar1 = 0;
    while( true ) {
      if (*(int *)(param_1 + 0x40) <= iVar1) break;
      if (*(int *)(*(int *)(param_1 + 0x44) + iVar1 * 4) != 0) {
        FUN_0c070790();
        *(undefined4 *)(*(int *)(param_1 + 0x44) + iVar1 * 4) = 0;
      }
      iVar1 = iVar1 + 1;
    }
    FUN_0c070790();
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  return;
}


