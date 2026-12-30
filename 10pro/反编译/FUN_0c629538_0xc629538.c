// FUN_0c629538 @ 0xc629538  (thumb)

undefined4 FUN_0c629538(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int aiStack_1c [2];
  
  iVar1 = FUN_0c6093a8(param_1,1);
  if (iVar1 == 3) {
    FUN_0c609338(param_1,1);
  }
  else {
    iVar1 = FUN_0c609a48(param_1,1,aiStack_1c);
    if ((iVar1 == 0) || (iVar1 = FUN_0c609874(param_1,iVar1), iVar1 != aiStack_1c[0] + 1))
    goto LAB_0c62956c;
  }
  iVar1 = FUN_0c6093a8(param_1,2);
  if (iVar1 == 3) {
    FUN_0c609338(param_1,2);
  }
  else {
    iVar1 = FUN_0c609a48(param_1,2,aiStack_1c);
    if ((iVar1 == 0) || (iVar1 = FUN_0c609874(param_1,iVar1), iVar1 != aiStack_1c[0] + 1)) {
LAB_0c62956c:
      FUN_0c6090bc(param_1,2);
      iVar1 = FUN_0c6093a8(param_1,2);
      if ((iVar1 == 4) || (iVar1 = FUN_0c60c93c(param_1,2,param_3), iVar1 == 0)) {
        uVar2 = FUN_0c6093a8(param_1,0xfffffffe);
        uVar2 = FUN_0c609428(param_1,uVar2);
        uVar3 = FUN_0c6093a8(param_1,0xffffffff);
        uVar3 = FUN_0c609428(param_1,uVar3);
        FUN_0c60b864(param_1,0x2cc062c8,param_3 + 2,uVar2,uVar3);
      }
      FUN_0c609128(param_1,0xfffffffd,1);
      FUN_0c60abb4(param_1,2,1,0,0);
      return 1;
    }
  }
  FUN_0c609748(param_1,param_2);
  return 1;
}


