// FUN_0c462134 @ 0xc462134  (thumb)

void FUN_0c462134(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb9c470,0x2cb9d7e0,0x2cd215d8);
  }
  else {
    if (iRam20110ce4 != 0) {
      aod_alarm_cb();
      iRam20110ce4 = 0;
    }
    uVar1 = func_0x0c4c8df0(0x200d1074);
    if (1 < uVar1) {
      iVar2 = func_0x0c4c9050(0x200d1074);
      if (iVar2 != 0) {
        FUN_0c130d20(6,0x2cb9c490,0x2cb9d7e0,0x2cd215d8,iVar2);
        func_0x0c4c7e88(0x200d1074,iVar2);
        func_0x0c4c7aa8(iVar2);
      }
      uVar3 = func_0x0c4c9050(0x200d1074);
      FUN_0c130d20(6,0x2cb9c4b4,0x2cb9d7e0,0x2cd215d8,uVar3);
      FUN_0c46209c(uVar3);
      return;
    }
    if ((uVar1 != 0) && (iVar2 = func_0x0c4c9050(0x200d1074), iVar2 != 0)) {
      FUN_0c130d20(6,0x2cb9c490,0x2cb9d7e0,0x2cd215d8,iVar2);
      func_0x0c4c7e88(0x200d1074,iVar2);
      func_0x0c4c7aa8(iVar2);
    }
    FUN_0c130d20(6,0x2cb9c4e0,0x2cb9d7e0,0x2cd215d8);
    FUN_0c2239dc(0x20110df8);
  }
  return;
}


