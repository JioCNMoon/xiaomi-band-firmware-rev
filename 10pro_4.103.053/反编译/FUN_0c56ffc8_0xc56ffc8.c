// FUN_0c56ffc8 @ 0xc56ffc8  (thumb)

void FUN_0c56ffc8(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *param_2;
  if (*(code **)(*param_1 + 0x4c) == (code *)0xc56fac1) {
    iVar2 = 0x2ccef414;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x4c))(param_1,uVar3);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc322dc,0x2cc32248,uVar3);
      return;
    }
  }
  iVar1 = FUN_0ca284b8(iVar2,0x407,0x1b6);
  if (-1 < iVar1) {
    if (*(code **)(*param_1 + 0x44) == (code *)0xc56fa9d) {
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(*param_1 + 0x44))(param_1,uVar3);
    }
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc32300,0x2cc32248,0);
    }
    else {
      FUN_0c56fc70(param_1,iVar1,param_2,1);
    }
    FUN_0ca27eb8(iVar1,0,0x18,0,0);
    FUN_0ca2a76c(iVar1,param_2[10],uVar3);
    FUN_0ca2ac70(iVar1);
    FUN_0ca2661c(iVar1);
    param_2[8] = 0x18;
    param_2[9] = 0;
    FUN_0ca4ef40(6,0,0x2cc32314,0x2cc32248,0x18,0,param_2[5]);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc322f0,0x2cc32248,iVar2);
  return;
}


