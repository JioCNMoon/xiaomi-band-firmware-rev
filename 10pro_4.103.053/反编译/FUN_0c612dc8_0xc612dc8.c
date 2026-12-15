// FUN_0c612dc8 @ 0xc612dc8  (thumb)

void FUN_0c612dc8(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_3 != 0) {
    if (*(int *)(param_3 + 0x1c) != 0) {
      iVar1 = func_0x0c597298();
      if (param_2 == iVar1) {
        param_4 = 0;
      }
      if (param_2 == iVar1) {
        *(undefined4 *)(param_3 + 0x1c) = param_4;
      }
    }
    if (*(int *)(param_3 + 0x18) != 0) {
      iVar1 = func_0x0c597298();
      if (param_2 == iVar1) {
        param_4 = 0;
      }
      if (param_2 == iVar1) {
        *(undefined4 *)(param_3 + 0x18) = param_4;
      }
    }
    return;
  }
  return;
}


