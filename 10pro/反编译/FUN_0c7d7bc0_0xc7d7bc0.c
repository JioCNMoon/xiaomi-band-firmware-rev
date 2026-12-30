// FUN_0c7d7bc0 @ 0xc7d7bc0  (thumb)

/* WARNING: Type propagation algorithm not settling */

bool FUN_0c7d7bc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  if (param_4 == 1) {
    if (param_6 != 1) {
      return false;
    }
    uVar5 = FUN_0c1bdb74();
    iVar1 = FUN_0c1bdb74(param_1,(int)((ulonglong)uVar5 >> 0x20),param_5,1);
    return 0 < (int)uVar5 == 0 < iVar1;
  }
  if (param_4 == 0 && param_6 == 0) {
    uStack_28 = 0;
    uStack_20 = 0;
    iVar1 = FUN_0c1c54a8(param_1,&uStack_28);
    if (iVar1 != 0) {
      return false;
    }
    iVar1 = FUN_0c1c54a8(param_1,&uStack_20,param_5,param_6);
    if (iVar1 != 0) {
      return false;
    }
    return uStack_28._4_4_ == uStack_20._4_4_ && (int)uStack_28 == (int)uStack_20;
  }
  if (0x11 < param_4 + 0xbU) {
    if (param_6 + 0xbU < 0x12) {
      return false;
    }
    uStack_28 = 0;
    uStack_20 = 0;
    iVar1 = FUN_0c1c573c(param_1,&uStack_28);
    if (iVar1 != 0) {
      return false;
    }
    iVar1 = FUN_0c1c573c(param_1,&uStack_20,param_5,param_6);
    if (iVar1 != 0) {
      return false;
    }
    iVar1 = FUN_0c67e37c((int)uStack_28,uStack_28._4_4_,(int)uStack_20,uStack_20._4_4_);
    if (iVar1 != 0) {
      return true;
    }
    return false;
  }
  if (param_4 != -7) {
    return false;
  }
  if (param_6 != -7) {
    return false;
  }
  iVar1 = FUN_0c1d460c(param_1,0,param_3,0xfffffff9,0);
  iVar2 = FUN_0c1d460c(param_1,0,param_5,0xfffffff9,0);
  if (iVar1 == 0) {
    if (iVar2 == 0) {
      return false;
    }
  }
  else {
    if (iVar2 == 0) {
      FUN_0c1b8848(param_1,iVar1);
      return false;
    }
    iVar3 = func_0x0c4c9518(iVar1,iVar2);
    if (iVar3 == 0) {
      FUN_0c1b8848(param_1,iVar1);
      bVar4 = true;
      goto LAB_0c7d7cb2;
    }
    FUN_0c1b8848(param_1,iVar1);
  }
  bVar4 = false;
LAB_0c7d7cb2:
  FUN_0c1b8848(param_1,iVar2);
  return bVar4;
}


