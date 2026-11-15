// render_control_view @ 0xc16965c  (thumb)

undefined4 render_control_view(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (param_4 == -1) {
    uVar1 = 0x38;
    uVar5 = FUN_0c14ec14();
    iVar2 = (int)((ulonglong)uVar5 >> 0x20);
    if (iVar2 == 3) {
      uVar5 = FUN_0c14eba8(param_1,0x93);
    }
    else {
      uVar5 = startup_upgrade_fail_cb(param_1,iVar2,(int)uVar5,iVar2,uVar1);
    }
    iVar2 = (int)((ulonglong)uVar5 >> 0x20);
    uVar1 = (undefined4)uVar5;
    if (iVar2 != 6) {
      uVar6 = FUN_0c14ec14(param_1,iVar2,param_3,0xffffffff,0x35);
      iVar3 = (int)((ulonglong)uVar6 >> 0x20);
      if (iVar3 == 3) {
        uVar6 = FUN_0c14eba8(param_1,0x31);
      }
      else {
        uVar6 = startup_upgrade_fail_cb(param_1,iVar3,(int)uVar6,iVar3);
      }
      iVar3 = (int)((ulonglong)uVar6 >> 0x20);
      if (iVar3 != 6) {
        uVar7 = FUN_0c14aec4(uVar1,iVar2);
        uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
        if ((int)uVar7 == 0) {
          uVar7 = FUN_0c14aec4((int)uVar6,iVar3);
          uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
          if ((int)uVar7 == 0) {
            uVar5 = FUN_0c150206(param_1,0x2c62996e,uVar1,iVar2,0x2c657e06);
            uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        uVar1 = FUN_0c1507f4(param_1,uVar4,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar6);
        return uVar1;
      }
      FUN_0c14c0d0(param_1,6,uVar1,iVar2);
    }
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0c14d2cc();
  }
  return uVar1;
}


