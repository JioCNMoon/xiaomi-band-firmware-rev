// FUN_0c624db4 @ 0xc624db4  (thumb)

undefined4 FUN_0c624db4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c6093a8(param_1,1,param_3,param_4,param_4);
  if (iVar1 == 8) {
    iVar1 = FUN_0c609c64(param_1,1);
    uVar5 = 3;
    uVar4 = 2;
  }
  else {
    uVar5 = 2;
    uVar4 = 1;
    iVar1 = param_1;
  }
  iVar2 = FUN_0c609a48(param_1,uVar4,0);
  if ((iVar2 == 0) && (iVar3 = FUN_0c6093a8(param_1,uVar4), 0 < iVar3)) {
    FUN_0c609338(param_1,uVar4);
    return 1;
  }
  uVar5 = FUN_0c60c450(param_1,uVar5,param_1 == iVar1,0);
  FUN_0c60bbd4(param_1,iVar1,iVar2,uVar5);
  return 1;
}


