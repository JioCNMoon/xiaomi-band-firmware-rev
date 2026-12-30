// FUN_0c0897ee @ 0xc0897ee  (thumb)

int FUN_0c0897ee(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = (**(code **)(param_1 + 0x48))(param_2,param_3,param_3,*(code **)(param_1 + 0x48),param_4);
  iVar3 = *(int *)(*(int *)(param_1 + 0x58) + (*(int *)(param_1 + 0x54) - 1U & uVar1) * 4);
  while ((iVar3 != 0 &&
         (((*(uint *)(iVar3 + 4) != uVar1 || (param_3 != *(int *)(iVar3 + 0xc))) ||
          (iVar2 = (**(code **)(param_1 + 0x4c))(*(undefined4 *)(iVar3 + 8),param_2,param_3),
          iVar2 != 0))))) {
    iVar3 = *(int *)(iVar3 + 0x20);
  }
  return iVar3;
}


