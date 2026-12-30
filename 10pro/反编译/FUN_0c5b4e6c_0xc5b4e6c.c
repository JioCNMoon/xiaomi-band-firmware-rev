// FUN_0c5b4e6c @ 0xc5b4e6c  (thumb)

void FUN_0c5b4e6c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,0x2cd3f85c);
  if (param_1 == 0) {
    uVar3 = 0x2cbcd084;
LAB_0c5b4f68:
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f85c,uVar3);
    return;
  }
  if (param_2 == (int *)0x0) {
    uVar3 = 0x2cbda394;
    goto LAB_0c5b4f68;
  }
  iVar2 = param_2[2];
  FUN_0c130d20(4,0x2cbeccdc,0x2cbe9948,0x2cd3f85c,iVar2);
  if ((iRam2012004c == 0) || (cRam20120041 != '\0')) {
    if (7 < param_2[9] - 2U) {
      iVar4 = *param_2;
      if (iVar4 != 0) goto LAB_0c5b4eec;
      goto LAB_0c5b4f0a;
    }
  }
  else {
    iVar4 = *param_2;
    iVar1 = func_0x0c4c9518(iRam2012004c,iVar4);
    if (cRam20120048 == '\0') {
      if (iVar1 != 0) {
        return;
      }
    }
    else if (iVar1 == 0) {
      return;
    }
    if (7 < param_2[9] - 2U) {
LAB_0c5b4eec:
      iVar1 = func_0x0c4c9518(iVar4,0x2cbe9d88);
      if (((iVar1 == 0) || (iVar4 = FUN_0c5bbf2c(iVar4,0), iVar4 != 0)) ||
         (iVar4 = func_0x0c4c9518(*param_2,0x2cbec3e4), iVar4 == 0)) {
        FUN_0c5b3b70(param_1,param_2);
        return;
      }
LAB_0c5b4f0a:
      iVar4 = FUN_0c3ff490();
      if ((iVar4 == 0) && (cRam20120041 != '\0')) {
        if (iRam20120044 != 0) {
          aod_alarm_cb();
          iRam20120044 = 0;
        }
        FUN_0c5b18c8(0x20120044);
      }
      if ((iRam20120044 == 0) || (cRam200dcc3c == '\0')) {
        FUN_0c5b4bac(param_1,param_2);
        if ((iRam2012003c != 0) && (iVar4 = func_0x0c4c81c0(iRam2012003c,1), iVar4 != 0)) {
          func_0x0c4c91b0(iRam2012003c,1);
        }
        if ((iRam20120038 != 0) && (iVar4 = func_0x0c4c81c0(iRam20120038,1), iVar4 != 0)) {
          func_0x0c4c91b0(iRam20120038,1);
        }
      }
      else {
        FUN_0c5b459c(uRam2012006c,0);
        FUN_0c5b3b70(param_1,param_2);
      }
      cRam200dcc3c = '\0';
      goto LAB_0c5b4ece;
    }
  }
  FUN_0c130d20(3,0x2cbeca24,0x2cbe9948,0x2cd3f85c,iVar2);
LAB_0c5b4ece:
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3f85c,iVar2);
  return;
}


