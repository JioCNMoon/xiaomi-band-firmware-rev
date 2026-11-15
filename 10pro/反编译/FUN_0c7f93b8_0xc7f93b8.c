// FUN_0c7f93b8 @ 0xc7f93b8  (FUN_0c3a2658)

void FUN_0c7f93b8(int *param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  
  *(uint *)(param_2 + 0x2c) = param_4 | 8;
  if (*(code **)(*param_1 + 0x48) == (code *)&UNK_0c8a138d) {
    iVar1 = param_1[0x4f];
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x48))();
  }
  func_0x0c81a924(iVar1,param_2);
  return;
}


