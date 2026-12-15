// FUN_0ca4a3c4 @ 0xca4a3c4  (thumb)

void FUN_0ca4a3c4(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 auStack_11 [5];
  
  if (*(int *)(param_1 + 0x1c) + 1U < 0x41) {
    *(undefined1 *)(*(int *)(param_1 + 0x1c) + param_1 + 0x20) = param_2;
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  }
  else {
    auStack_11[0] = param_2;
    iVar1 = (**(code **)(param_1 + 0x14))();
    if (-1 < iVar1) {
      (**(code **)(*(int *)(param_1 + 0x18) + 0xc))(*(int *)(param_1 + 0x18),auStack_11,1);
      return;
    }
  }
  return;
}


