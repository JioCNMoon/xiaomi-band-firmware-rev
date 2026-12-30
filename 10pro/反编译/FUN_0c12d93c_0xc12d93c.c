// FUN_0c12d93c @ 0xc12d93c  (thumb)

int FUN_0c12d93c(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  if (0x40 < (uint)(*(int *)(param_1 + 0x1c) + param_3)) {
    (**(code **)(param_1 + 0x10))();
    pcVar2 = *(code **)(*(int *)(param_1 + 0x18) + 0xc);
    iVar1 = (*pcVar2)(*(int *)(param_1 + 0x18),param_2,param_3,pcVar2,param_4);
    return iVar1;
  }
  func_0x0c4c8db0(param_1 + 0x20 + *(int *)(param_1 + 0x1c));
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + param_3;
  return param_3;
}


