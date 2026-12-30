// FUN_0c19925c @ 0xc19925c  (thumb)

int FUN_0c19925c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c198d0c(param_2,&uStack_24,&uStack_28);
  if (iVar1 == 0) {
    if (param_3 == 0) {
      iVar1 = FUN_0c198f38(param_1,uStack_24,uStack_28,0,0,param_4,param_5);
    }
    else {
      uVar2 = func_0x0c4c85b0(param_3);
      iVar1 = FUN_0c198f38(param_1,uStack_24,uStack_28,param_3,uVar2,param_4,param_5);
    }
    FUN_0c1996f0(uStack_24,uStack_28);
    aod_alarm_cb(uStack_24);
  }
  return iVar1;
}


