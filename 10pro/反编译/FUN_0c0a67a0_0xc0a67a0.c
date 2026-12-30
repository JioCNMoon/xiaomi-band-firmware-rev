// FUN_0c0a67a0 @ 0xc0a67a0  (thumb)

void FUN_0c0a67a0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x24))(param_1,0,param_2,param_3);
  while (iVar1 == 2) {
    LcE(param_1,param_3);
    iVar1 = (**(code **)(*param_1 + 0x24))(param_1,0,param_2,param_3);
  }
  return;
}


