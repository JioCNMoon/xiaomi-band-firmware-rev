// FUN_0ca878a0 @ 0xca878a0  (thumb)

int FUN_0ca878a0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0ca87350(param_2,&uStack_24,&uStack_28);
  if (iVar1 == 0) {
    if (param_3 == 0) {
      iVar1 = FUN_0ca8757c(param_1,uStack_24,uStack_28,0,0,param_4,param_5);
    }
    else {
      uVar2 = func_0x0cbbb1f8(param_3);
      iVar1 = FUN_0ca8757c(param_1,uStack_24,uStack_28,param_3,uVar2,param_4,param_5);
    }
    FUN_0ca87d4c(uStack_24,uStack_28);
    FUN_0ca57f88(uStack_24);
  }
  return iVar1;
}


