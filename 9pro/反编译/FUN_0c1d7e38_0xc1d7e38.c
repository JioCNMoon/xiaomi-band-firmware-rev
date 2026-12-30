// FUN_0c1d7e38 @ 0xc1d7e38  (thumb)

int FUN_0c1d7e38(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else if (param_2 == param_1[1]) {
    iVar1 = FUN_0c1d7e00();
  }
  else {
    iVar1 = FUN_0c1d78e8(*param_1 + 8);
    if (iVar1 != 0) {
      uVar3 = *(undefined4 *)(param_2 + *param_1);
      uVar2 = FUN_0c1d70a2(param_1,uVar3,iVar1);
      uVar2 = FUN_0c1d7096(uVar2,iVar1,uVar3);
      uVar2 = FUN_0c1d7096(uVar2,param_2,iVar1);
      FUN_0c1d70a2(uVar2,iVar1,param_2);
    }
  }
  return iVar1;
}


