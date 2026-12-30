// FUN_0c4062cc @ 0xc4062cc  (thumb)

int FUN_0c4062cc(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb8997c,0x2cb8991c,0x2cd1a520);
  }
  else {
    iVar1 = FUN_0c110a98(param_1,0x401);
    if (iVar1 < 0) {
      FUN_0c130d20(6,0x2cb89940,0x2cb8991c,0x2cd1a520,param_1);
    }
    else {
      uVar7 = FUN_0c110524(iVar1,2,0,0,2);
      iVar5 = (int)((ulonglong)uVar7 >> 0x20);
      uVar2 = (uint)uVar7;
      uVar7 = async_complete_screen_state_change(uVar2 + 1);
      iVar3 = (int)uVar7;
      if (iVar3 != 0) {
        uVar6 = 0;
        FUN_0c110524(iVar1,(int)((ulonglong)uVar7 >> 0x20),0,0,0);
        if ((int)(uint)(uVar2 == 0) <= iVar5) {
          do {
            iVar4 = FUN_0c11129c(iVar1,iVar3 + uVar6,uVar2 - uVar6);
            uVar6 = uVar6 + iVar4;
            if (iVar4 < 1) {
              aod_alarm_cb(iVar3);
              FUN_0c0f9e48(iVar1);
              FUN_0c130d20(6,0x2cb899b8,0x2cb8991c,0x2cd1a520,param_1);
              return 0;
            }
          } while (-iVar5 < (int)(uint)(uVar6 < uVar2));
        }
        FUN_0c0f9e48(iVar1);
        return iVar3;
      }
      FUN_0c0f9e48(iVar1);
      FUN_0c130d20(3,0x2cb89994,0x2cb8991c,0x2cd1a520);
    }
  }
  return 0;
}


