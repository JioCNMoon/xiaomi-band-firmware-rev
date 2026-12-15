// FUN_0c5f868c @ 0xc5f868c  (thumb)

void FUN_0c5f868c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa0);
  if (iVar1 != 0) {
    if (param_2 == 0) {
      func_0x0c597290(iVar1,2,0,0);
    }
    else {
      func_0x0c596ac8(iVar1,param_2,0xe,0,0x18);
    }
    param_2 = *(int *)(param_1 + 0xa0);
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    func_0x0c596ac8(*(int *)(param_1 + 0xa4),param_2,0xe,0,8);
    param_2 = *(int *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0xac) != 0) {
    func_0x0c596ac8(*(int *)(param_1 + 0xac),param_2,0xe,0,0x18);
    param_2 = *(int *)(param_1 + 0xac);
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    func_0x0c596ac8(*(int *)(param_1 + 0xa8),param_2,0xe,0,0x18);
  }
  return;
}


