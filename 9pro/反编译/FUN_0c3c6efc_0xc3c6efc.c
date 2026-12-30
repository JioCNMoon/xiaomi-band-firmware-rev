// FUN_0c3c6efc @ 0xc3c6efc  (thumb)

void FUN_0c3c6efc(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) == param_2) {
    iVar1 = *(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x48);
  }
  else {
    if (*(int *)(param_1 + 0x28) != param_2) {
      return;
    }
    if (*(uint *)(param_1 + 0x3c) < *(uint *)(param_1 + 0x48)) {
      iVar1 = *(int *)(param_1 + 0x40);
    }
    else {
      iVar1 = *(uint *)(param_1 + 0x3c) - *(uint *)(param_1 + 0x48);
    }
  }
  FUN_0c3c6de4(param_1,iVar1);
  return;
}


