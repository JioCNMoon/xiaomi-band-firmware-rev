// panel_state_register @ 0xc82d454  (thumb)

undefined4 panel_state_register(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((iRam201157a0 == 0) || (iVar1 = (**(code **)(iRam201157a0 + 0xdc))(iRam201157a0), iVar1 == 0))
  {
    FUN_0ca4ef40(3,0,0x2ccb2150,0x2ccb1358,0x2cded200);
    return 0xffffffff;
  }
  if (iRam201157a0 != 0) {
    (**(code **)(iRam201157a0 + 0x14))();
  }
  if ((iVar1 == iRam20115830) && (param_1 == 0)) {
    FUN_0ca4ef40(6,0,0x2ccb2170,0x2ccb1358,0x2cded1e8,0);
    return 0;
  }
  iRam20115830 = iVar1;
  if (iRam201157a0 == 0) {
    iVar3 = iRam201157a0;
    if (iRam20115834 != 0) goto LAB_0c82c226;
  }
  else {
    (**(code **)(iRam201157a0 + 0x198))(iRam201157a0,iVar1);
    iVar3 = iRam20115834;
    if ((iRam20115834 != 0) && (iVar3 = iRam201157a0, iRam201157a0 != 0)) {
      (**(code **)(iRam201157a0 + 0xc4))();
      iRam20115834 = 0;
      iVar3 = iRam20115834;
      if (iRam201157a0 != 0) {
        (**(code **)(iRam201157a0 + 0x19c))();
        iVar3 = iRam20115834;
      }
    }
LAB_0c82c226:
    iRam20115834 = iVar3;
    if (iRam20115830 == 0) {
      return 0xffffffff;
    }
  }
  iVar3 = iRam20115830 + 8;
  FUN_0ca4ef40(6,0,0x2ccb218c,0x2ccb1358,0x2cded1e8,iVar3);
  uVar2 = 0x2ccb1580;
  if (cRam201157e8 != '\0') {
    uVar2 = 0x201157e8;
  }
  if (cRam20115828 == '\0') {
    if (iRam201157a0 == 0) {
      iRam20115834 = iRam201157a0;
    }
    else {
      iRam20115834 = (**(code **)(iRam201157a0 + 0xc0))(iRam201157a0,uRam2011583c,iRam20115830 + 8);
      if (iRam201157a0 != 0) {
        (**(code **)(iRam201157a0 + 0x19c))();
      }
    }
    if ((cRam201157a4 == '\0') && (*(short *)(iVar1 + 0xbc) == 3)) {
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
    iRam20115834 = (**(code **)(iRam201157a0 + 0xc0))(iRam201157a0,uRam2011583c,uVar2);
    if (iRam201157a0 != 0) {
      (**(code **)(iRam201157a0 + 0x19c))();
    }
  }
  if (iRam20115834 != 0) {
    if ((cRam2011582a != '\0') &&
       (FUN_0ca4ef40(6,0,0x2ccb21e0,0x2ccb1358,0x2cded1e8,iVar3), iRam201157a0 != 0)) {
      (**(code **)(iRam201157a0 + 0x84))(iRam201157a0,iRam20115834,1);
    }
    return 0;
  }
LAB_0c82c30a:
  FUN_0ca4ef40(3,0,0x2ccb21bc,0x2ccb1358,0x2cded1e8,iVar3);
  iRam20115830 = 0;
  if (iRam201157a0 != 0) {
    (**(code **)(iRam201157a0 + 0x198))();
  }
  return 0xffffffff;
}


