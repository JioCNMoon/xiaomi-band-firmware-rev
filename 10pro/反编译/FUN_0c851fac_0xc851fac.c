// FUN_0c851fac @ 0xc851fac  (thumb)

undefined8 FUN_0c851fac(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined8 uVar4;
  
  if (param_2 == 0) {
    FUN_0c1ce8e8(param_1,0x2cca4f98);
    uVar4 = 0x600000000;
  }
  else {
    iVar1 = func_0x0c4c85b0(param_2);
    if (iVar1 == 0) {
      return 0x300000000;
    }
    iVar2 = app_mijia_create_warning2_page(param_2,iVar1);
    if (iVar2 == 0) {
      uVar4 = show_morning_repot(param_1,param_2,iVar1,0x2cca4fb4,0);
    }
    else {
      uVar4 = show_morning_repot(param_1,param_2,iVar1,0x2cca4fb4,0x21);
      uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar1 = FUN_0c7d6290();
      if (iVar1 == 0) {
        FUN_0c8503b8(param_1,1,(int)uVar4,uVar3,1,0);
        uVar4 = FUN_0c7d6ab8(param_1,extraout_r1,(int)uVar4,uVar3);
      }
    }
  }
  return uVar4;
}


