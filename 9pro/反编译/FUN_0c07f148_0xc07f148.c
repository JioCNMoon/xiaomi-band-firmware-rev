// FUN_0c07f148 @ 0xc07f148  (thumb)

int FUN_0c07f148(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 1;
  while ((iVar3 < param_2 && (iVar2 == 0))) {
    iVar1 = FUN_0c07c894(param_1,param_3[iVar3]);
    if (iVar1 == 0) {
      (**(code **)(param_1 + 0x14))(param_1,0x2c5ea2f9,*param_3);
      iVar2 = -1;
    }
    else {
      iVar2 = FUN_0c07f01c(param_1,*param_3,iVar1);
      FUN_0c07bbb2(iVar1);
    }
    iVar3 = iVar3 + 1;
  }
  return iVar2;
}


