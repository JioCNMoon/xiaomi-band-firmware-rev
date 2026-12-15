// FUN_0c82cf88 @ 0xc82cf88  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c82c2e6) */

undefined4 FUN_0c82cf88(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  
  if (((((cRam2011579c == '\0') || (cRam20115829 == '\0')) || (cRam2011579d == '\0')) ||
      ((iRam20115834 == 0 || (iRam20115830 == 0)))) ||
     ((iRam2011583c == 0 || (cRam2011582a == '\0')))) {
    return param_1;
  }
  cRam2011579c = 0;
  uVar3 = (uint)bRam20115828;
  uVar1 = FUN_0ca4ef40(6,0,0x2ccb24f4,0x2ccb1358,0x2cded0cc,uVar3);
  iVar2 = iRam201157a0;
  if (bRam20115828 == 0) {
    if (cRam201157a8 == '\0') {
      return uVar1;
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
      iVar2 = (**(code **)(iRam201157a0 + 0xc0))(iRam201157a0,iRam2011583c,0x201157a8);
      if (iVar2 != 0) {
        if (iRam201157a0 == 0) {
          iRam20115830 = iRam201157a0;
          iRam20115834 = iVar2;
          return 0;
        }
        iRam20115830 = (**(code **)(iRam201157a0 + 0x68))(iRam201157a0,0x201157a8);
        if (iRam201157a0 == 0) {
          iRam20115834 = iVar2;
          return 0;
        }
        (**(code **)(iRam201157a0 + 0x198))();
        if (iRam201157a0 == 0) {
          iRam20115834 = iVar2;
          return 0;
        }
        iRam20115834 = iVar2;
        (**(code **)(iRam201157a0 + 0x19c))(iRam201157a0,iVar2);
        if (iRam201157a0 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c82ced8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar1 = (**(code **)(iRam201157a0 + 0x84))(iRam201157a0,iRam20115834,1);
          return uVar1;
        }
        return 0;
      }
      iRam20115834 = iVar2;
      if (iRam201157a0 != 0) {
        (**(code **)(iRam201157a0 + 0x19c))(iRam201157a0,0);
        iRam20115830 = iVar2;
        if (iRam201157a0 != 0) {
          (**(code **)(iRam201157a0 + 0x198))(iRam201157a0,0);
        }
        goto LAB_0c82cefa;
      }
    }
    iRam20115830 = 0;
LAB_0c82cefa:
    uVar1 = FUN_0ca4ef40(3,0,0x2ccb21bc,0x2ccb1358,0x2cded0cc,uVar3);
    return uVar1;
  }
  if ((*(char *)(iRam20115830 + 8) != '\0') && (iRam201157a0 != 0)) {
    iVar4 = iRam20115830 + 8;
    pcVar5 = *(code **)(iRam201157a0 + 0x17c);
    uVar1 = func_0x0c5975d8(iVar4);
    (*pcVar5)(iVar2,iVar4,uVar1);
  }
  if ((iRam201157a0 == 0) || (iVar2 = (**(code **)(iRam201157a0 + 0xdc))(iRam201157a0), iVar2 == 0))
  {
    FUN_0ca4ef40(3,0,0x2ccb2150,0x2ccb1358,0x2cded200,uVar3);
    return 0xffffffff;
  }
  if (iRam201157a0 != 0) {
    (**(code **)(iRam201157a0 + 0x14))();
  }
  iRam20115830 = iVar2;
  if (iRam201157a0 == 0) {
    iVar4 = iRam201157a0;
    if (iRam20115834 != 0) goto LAB_0c82c226;
  }
  else {
    (**(code **)(iRam201157a0 + 0x198))(iRam201157a0,iVar2);
    iVar4 = iRam20115834;
    if ((iRam20115834 != 0) && (iVar4 = iRam201157a0, iRam201157a0 != 0)) {
      (**(code **)(iRam201157a0 + 0xc4))();
      iRam20115834 = 0;
      iVar4 = iRam20115834;
      if (iRam201157a0 != 0) {
        (**(code **)(iRam201157a0 + 0x19c))();
        iVar4 = iRam20115834;
      }
    }
LAB_0c82c226:
    iRam20115834 = iVar4;
    if (iRam20115830 == 0) {
      return 0xffffffff;
    }
  }
  iVar4 = iRam20115830 + 8;
  FUN_0ca4ef40(6,0,0x2ccb218c,0x2ccb1358,0x2cded1e8,iVar4);
  uVar1 = 0x2ccb1580;
  if (cRam201157e8 != '\0') {
    uVar1 = 0x201157e8;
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
    if ((cRam201157a4 == '\0') && (*(short *)(iVar2 + 0xbc) == 3)) {
      uVar1 = FUN_0ca41974(0x2ccb21ac);
      FUN_0c910728();
      FUN_0c911020(uVar1,2000);
    }
  }
  else {
    if (iRam201157a0 == 0) {
      iRam20115834 = iRam201157a0;
      goto LAB_0c82c30a;
    }
    iRam20115834 = (**(code **)(iRam201157a0 + 0xc0))(iRam201157a0,iRam2011583c,uVar1);
    if (iRam201157a0 != 0) {
      (**(code **)(iRam201157a0 + 0x19c))();
    }
  }
  if (iRam20115834 != 0) {
    if ((cRam2011582a != '\0') &&
       (FUN_0ca4ef40(6,0,0x2ccb21e0,0x2ccb1358,0x2cded1e8,iVar4), iRam201157a0 != 0)) {
      (**(code **)(iRam201157a0 + 0x84))(iRam201157a0,iRam20115834,1);
    }
    return 0;
  }
LAB_0c82c30a:
  FUN_0ca4ef40(3,0,0x2ccb21bc,0x2ccb1358,0x2cded1e8,iVar4);
  iRam20115830 = 0;
  if (iRam201157a0 != 0) {
    (**(code **)(iRam201157a0 + 0x198))();
  }
  return 0xffffffff;
}


