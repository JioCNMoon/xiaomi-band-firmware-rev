// FUN_0c6245a8 @ 0xc6245a8  (thumb)

undefined4 FUN_0c6245a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_0c60c2f8(param_1,1,0,0,param_4);
  uVar2 = FUN_0c60c2f8(param_1,2,0);
  iVar3 = FUN_0c6093a8(param_1,3);
  if (iVar3 == -1) {
    iVar3 = FUN_0c60c73c(param_1,uVar1,uVar2);
    if (iVar3 != 0) goto LAB_0c62460c;
  }
  else {
    iVar3 = FUN_0c60c73c(param_1,uVar1,uVar2);
    if (iVar3 != 0) {
LAB_0c62460c:
      FUN_0c609d88(param_1);
      FUN_0c609128(param_1,0xfffffffe,1);
      return 2;
    }
    FUN_0c609338(param_1,3);
    iVar3 = FUN_0c60b1c4(param_1,0xfffffffe,1);
    if (iVar3 == 0) {
      FUN_0c6090bc(param_1,0xfffffffe);
    }
  }
  return 1;
}


