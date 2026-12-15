// FUN_0c82d198 @ 0xc82d198  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c82c2e6) */

int FUN_0c82d198(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  
  if ((((cRam2011579d == '\0') || (param_1 = func_0x0c596428(param_2), iRam20115834 == 0)) ||
      (iRam20115830 == 0)) || ((iRam2011583c == 0 || (iRam201157a0 == 0)))) {
    return param_1;
  }
  bRam20115828 = param_1 != 0;
  if (!(bool)bRam20115828) {
    iVar3 = FUN_0c86f6d4();
    if (iVar3 != 0) {
      (**(code **)(iRam201157a0 + 0x154))();
    }
    iVar3 = (**(code **)(iRam201157a0 + 0x178))();
    if (cRam201157a8 == '\0') {
      return iVar3;
    }
  }
  uRam2011579c = 1;
  FUN_0c390d98(0xc82cf89,0);
  iVar3 = FUN_0c390d64(0xc82cf89,0);
  if (iVar3 == 1) {
    return 1;
  }
  uRam2011579c = 0;
  uVar4 = (uint)bRam20115828;
  iVar1 = FUN_0ca4ef40(6,0,0x2ccb24f4,0x2ccb1358,0x2cded0cc,uVar4);
  iVar3 = iRam201157a0;
  if (bRam20115828 == 0) {
    if (cRam201157a8 == '\0') {
      return iVar1;
    }
    if (iRam201157a0 == 0) {
      iRam20115834 = iRam201157a0;
    }
    else {
      (**(code **)(iRam201157a0 + 0xc4))(iRam201157a0,iRam20115834);
      if (iRam201157a0 == 0) {
        iRam20115830 = iRam201157a0;
        iRam20115834 = iRam201157a0;
        goto LAB_0c82cefa;
      }
      iVar3 = (**(code **)(iRam201157a0 + 0xc0))(iRam201157a0,iRam2011583c,0x201157a8);
      if (iVar3 != 0) {
        if (iRam201157a0 == 0) {
          iRam20115830 = iRam201157a0;
          iRam20115834 = iVar3;
          return 0;
        }
        iRam20115830 = (**(code **)(iRam201157a0 + 0x68))(iRam201157a0,0x201157a8);
        if (iRam201157a0 == 0) {
          iRam20115834 = iVar3;
          return 0;
        }
        (**(code **)(iRam201157a0 + 0x198))();
        if (iRam201157a0 == 0) {
          iRam20115834 = iVar3;
          return 0;
        }
        iRam20115834 = iVar3;
        (**(code **)(iRam201157a0 + 0x19c))(iRam201157a0,iVar3);
        if (iRam201157a0 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c82ced8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar3 = (**(code **)(iRam201157a0 + 0x84))(iRam201157a0,iRam20115834,1);
          return iVar3;
        }
        return 0;
      }
      iRam20115834 = iVar3;
      if (iRam201157a0 != 0) {
        (**(code **)(iRam201157a0 + 0x19c))(iRam201157a0,0);
        iRam20115830 = iVar3;
        if (iRam201157a0 != 0) {
          (**(code **)(iRam201157a0 + 0x198))(iRam201157a0,0);
        }
        goto LAB_0c82cefa;
      }
    }
    iRam20115830 = 0;
LAB_0c82cefa:
    iVar3 = FUN_0ca4ef40(3,0,0x2ccb21bc,0x2ccb1358,0x2cded0cc,uVar4);
    return iVar3;
  }
  if ((*(char *)(iRam20115830 + 8) != '\0') && (iRam201157a0 != 0)) {
    iVar1 = iRam20115830 + 8;
    pcVar5 = *(code **)(iRam201157a0 + 0x17c);
    uVar2 = func_0x0c5975d8(iVar1);
    (*pcVar5)(iVar3,iVar1,uVar2);
  }
  if ((iRam201157a0 == 0) || (iVar3 = (**(code **)(iRam201157a0 + 0xdc))(iRam201157a0), iVar3 == 0))
  {
    FUN_0ca4ef40(3,0,0x2ccb2150,0x2ccb1358,0x2cded200,uVar4);
    return -1;
  }
  if (iRam201157a0 != 0) {
    (**(code **)(iRam201157a0 + 0x14))();
  }
  iRam20115830 = iVar3;
  if (iRam201157a0 == 0) {
    iVar1 = iRam201157a0;
    if (iRam20115834 != 0) goto LAB_0c82c226;
  }
  else {
    (**(code **)(iRam201157a0 + 0x198))(iRam201157a0,iVar3);
    iVar1 = iRam20115834;
    if ((iRam20115834 != 0) && (iVar1 = iRam201157a0, iRam201157a0 != 0)) {
      (**(code **)(iRam201157a0 + 0xc4))();
      iRam20115834 = 0;
      iVar1 = iRam20115834;
      if (iRam201157a0 != 0) {
        (**(code **)(iRam201157a0 + 0x19c))();
        iVar1 = iRam20115834;
      }
    }
LAB_0c82c226:
    iRam20115834 = iVar1;
    if (iRam20115830 == 0) {
      return -1;
    }
  }
  iVar1 = iRam20115830 + 8;
  FUN_0ca4ef40(6,0,0x2ccb218c,0x2ccb1358,0x2cded1e8,iVar1);
  uVar2 = 0x2ccb1580;
  if (cRam201157e8 != '\0') {
    uVar2 = 0x201157e8;
  }
  if (bRam20115828 == 0) {
    if (iRam201157a0 == 0) {
      iRam20115834 = iRam201157a0;
    }
    else {
      iRam20115834 = (**(code **)(iRam201157a0 + 0xc0))(iRam201157a0,iRam2011583c,iRam20115830 + 8);
      if (iRam201157a0 != 0) {
        (**(code **)(iRam201157a0 + 0x19c))();
      }
    }
    if ((cRam201157a4 == '\0') && (*(short *)(iVar3 + 0xbc) == 3)) {
      uVar2 = FUN_0ca41974(0x2ccb21ac);
      FUN_0c910728();
      FUN_0c911020(uVar2,2000);
    }
  }
  else {
    if (iRam201157a0 == 0) {
      iRam20115834 = iRam201157a0;
      goto LAB_0c82c30a;
    }
    iRam20115834 = (**(code **)(iRam201157a0 + 0xc0))(iRam201157a0,iRam2011583c,uVar2);
    if (iRam201157a0 != 0) {
      (**(code **)(iRam201157a0 + 0x19c))();
    }
  }
  if (iRam20115834 != 0) {
    if ((cRam2011582a != '\0') &&
       (FUN_0ca4ef40(6,0,0x2ccb21e0,0x2ccb1358,0x2cded1e8,iVar1), iRam201157a0 != 0)) {
      (**(code **)(iRam201157a0 + 0x84))(iRam201157a0,iRam20115834,1);
    }
    return 0;
  }
LAB_0c82c30a:
  FUN_0ca4ef40(3,0,0x2ccb21bc,0x2ccb1358,0x2cded1e8,iVar1);
  iRam20115830 = 0;
  if (iRam201157a0 != 0) {
    (**(code **)(iRam201157a0 + 0x198))();
  }
  return -1;
}


