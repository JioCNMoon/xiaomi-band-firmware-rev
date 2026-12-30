// FUN_0c1dbc38 @ 0xc1dbc38  (thumb)

void FUN_0c1dbc38(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) != param_2) {
    if (*(int *)(param_1 + 0x2c) <= param_2) {
      param_2 = *(int *)(param_1 + 0x2c);
    }
    iVar1 = *(int *)(param_1 + 0x30);
    if (*(int *)(param_1 + 0x30) < *(int *)(param_1 + 0x28)) {
      iVar1 = *(int *)(param_1 + 0x28);
    }
    if (iVar1 < param_2) {
      iVar1 = param_2;
    }
    if (*(int *)(param_1 + 0x24) != iVar1) {
      if (param_3 == 0) {
        *(int *)(param_1 + 0x24) = iVar1;
        FUN_0c1bb38a();
      }
      else {
        FUN_0c1dbbdc(param_1,iVar1,param_1 + 0x24,param_1 + 0x3c,param_4);
      }
    }
  }
  return;
}


