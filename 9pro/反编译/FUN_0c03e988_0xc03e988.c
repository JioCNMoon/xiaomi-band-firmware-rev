// FUN_0c03e988 @ 0xc03e988  (thumb)

int FUN_0c03e988(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1[3] == param_2) {
    iVar1 = 0;
  }
  else {
    iVar3 = *param_1;
    iVar1 = FUN_0c03e940();
    if (iVar1 < 0) {
      uVar2 = 0x2c5d9587;
    }
    else {
      param_1[3] = -1;
      iVar1 = (**(code **)(*(int *)(iVar3 + 0x10) + 8))(iVar3,param_1[9],param_2,0,1);
      if (-1 < iVar1) {
        param_1[3] = param_2;
        return iVar1;
      }
      uVar2 = 0x2c5d959e;
    }
    FUN_0c06b0e8(3,uVar2,0x2c5da2ba,iVar1);
  }
  return iVar1;
}


