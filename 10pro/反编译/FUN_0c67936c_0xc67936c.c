// FUN_0c67936c @ 0xc67936c  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c67936c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_4c;
  int iStack_44;
  uint auStack_40 [3];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c130d20(6,0x2cc19dcc,0x2cd529bc);
  iStack_44 = 0;
  auStack_40[0] = 0;
  auStack_40[1] = 5;
  auStack_40[2] = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  if (param_2 == 0) {
    FUN_0c130d20(6,0x2cc1bee4,0x2cd529bc);
    iVar1 = FUN_0c65e1d0(0);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cc1acc8,0x2cd529bc,0x2cc1acb0,0x2cc1acf0);
      return -1;
    }
    if (param_1 == 0) goto LAB_0c6795a4;
    uStack_34 = CONCAT31(uStack_34._1_3_,0x3f);
    FUN_0c6772ac(auStack_40 + 1);
    iVar1 = func_0x0c4c9518(param_1,0x2cbeffe8);
    if (iVar1 == 0) {
      aod_alarm_cb(param_1);
      FUN_0c130d20(6,0x2cc1bf18,0x2cd529bc);
      return 0;
    }
  }
  else if (param_1 == 0) {
LAB_0c6795a4:
    FUN_0c130d20(3,0x2cc19eac,0x2cd529bc,0x2cb47da8);
    return -1;
  }
  if ((cRam20128b30 == '\0') && (iVar1 = FUN_0c65ee24(1), iVar1 != 0)) {
    FUN_0c130d20(3,0x2cc1bfb0,0x2cd529bc,iVar1);
    aod_alarm_cb(param_1);
  }
  else {
    iVar1 = async_complete_screen_state_change(0xff,1);
    if (iVar1 != 0) {
      if ((cRam20128b30 == '\0') &&
         (iStack_4c = FUN_0c65e7e8(0x200e0bfc,0xf,iVar1,0xff,&iStack_44,10000), iStack_4c != 0)) {
        iVar3 = -1;
        FUN_0c65ee24(0);
        iVar2 = 0;
LAB_0c6794e4:
        FUN_0c130d20(3,0x2cc1bfb0,0x2cd529bc,iStack_4c);
      }
      else {
        if (param_2 != 0) {
          cRam200e0bf4 = cRam200e0bf4 + '\x01';
        }
        iVar2 = FUN_0c676b78(0x200e0bf4,param_1,0,auStack_40);
        func_0x0c4c8980(iVar1,0,0xff);
        iStack_4c = FUN_0c65e7e8(iVar2,auStack_40[0] & 0xffff,iVar1,0xff,&iStack_44,10000);
        FUN_0c130d20(6,0x2cc1bf44,0x2cd529bc,iStack_4c,iStack_44);
        if ((((iStack_4c == 0) && (1 < iStack_44)) && (*(char *)(iStack_44 + iVar1 + -1) == '\0'))
           && (*(char *)(iStack_44 + iVar1 + -2) == -0x70)) {
          iVar3 = FUN_0c5b196c();
          if (iVar3 != 0) {
            iVar3 = 1;
          }
          iVar3 = -iVar3;
          if (iRam200e0ba0 == 0x502) {
LAB_0c679538:
            if (param_2 != 0) {
              cRam200e0bdc = cRam200e0bdc + '\x01';
            }
            FUN_0c65e7e8(0x200e0bdc,5,iVar1,0xff,&iStack_44,10000);
            FUN_0c130d20(6,0x2cc1a85c,0x2cd529bc);
            goto LAB_0c67948e;
          }
          FUN_0c65ee24(0);
        }
        else {
          FUN_0c130d20(3,0x2cc1bf88,0x2cd529bc);
          iVar3 = -1;
          if (iRam200e0ba0 == 0x502) goto LAB_0c679538;
LAB_0c67948e:
          FUN_0c65ee24(0);
          if (iStack_4c != 0) goto LAB_0c6794e4;
        }
      }
      aod_alarm_cb(iVar1);
      aod_alarm_cb(param_1);
      if (iVar2 != 0) {
        aod_alarm_cb(iVar2);
      }
      goto LAB_0c6793c8;
    }
    FUN_0c130d20(3,0x2cc19eac,0x2cd529bc,0x2cc1bf38);
    aod_alarm_cb(param_1);
  }
  iVar3 = -1;
LAB_0c6793c8:
  if ((param_2 == 0) && (iVar1 = FUN_0c65e1d0(0x4c0), iVar1 != 0)) {
    FUN_0c130d20(3,0x2cc1acc8,0x2cd529bc,0x2cc1ad00,0x2cc1acf0);
    return -1;
  }
  FUN_0c130d20(6,0x2cc19f90,0x2cd529bc);
  return iVar3;
}


