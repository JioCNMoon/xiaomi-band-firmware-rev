// FUN_0c14e3dc @ 0xc14e3dc  (thumb)

int FUN_0c14e3dc(int param_1,undefined4 param_2,uint param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = FUN_0c14aa06(*(undefined4 *)(param_1 + 0x18));
  if ((iVar1 == 0) && (param_3 != 0)) {
    FUN_0c14da34(param_1);
  }
  else {
    uVar2 = (**(code **)(*(int *)(param_1 + 0x18) + 0xc))(iVar1);
    if (param_3 < uVar2) {
      iVar3 = uVar2 - param_3;
    }
    else {
      iVar3 = 0;
    }
    *param_4 = iVar3;
  }
  return iVar1;
}


