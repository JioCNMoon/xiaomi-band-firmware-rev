// FUN_0c22c4ac @ 0xc22c4ac  (thumb)

int FUN_0c22c4ac(int param_1,undefined4 param_2,uint param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 8))(*(int *)(param_1 + 0x10) + 0x10);
  if ((iVar1 == 0) && (param_3 != 0)) {
    FUN_0c22c470(param_1);
  }
  else if (param_4 != (int *)0x0) {
    uVar2 = (**(code **)(*(int *)(param_1 + 0x10) + 0xc))(iVar1);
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


