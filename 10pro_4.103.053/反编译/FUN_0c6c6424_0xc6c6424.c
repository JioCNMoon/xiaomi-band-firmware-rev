// FUN_0c6c6424 @ 0xc6c6424  (thumb)

void FUN_0c6c6424(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 4) == 0) {
    if (param_2 == 0) {
      return;
    }
    iVar1 = func_0x0c595f48(param_2);
    *(int *)(param_1 + 4) = iVar1;
  }
  else {
    if (param_2 == 0) {
      func_0x0c596b38();
      *(undefined4 *)(param_1 + 4) = 0;
      return;
    }
    iVar1 = func_0x0c597140();
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 4) != 0) {
        func_0x0c596b38();
        *(undefined4 *)(param_1 + 4) = 0;
      }
    }
    else {
      *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 0x10;
      if (*(int *)(param_1 + 4) != 0) {
        func_0x0c596b38();
        *(undefined4 *)(param_1 + 4) = 0;
      }
    }
    iVar1 = func_0x0c595f48(param_2);
    *(int *)(param_1 + 4) = iVar1;
  }
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6c370,0x2cc6cf4c,0x2cdd1cc0,param_2);
  }
  return;
}


