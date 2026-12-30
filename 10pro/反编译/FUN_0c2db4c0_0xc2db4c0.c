// FUN_0c2db4c0 @ 0xc2db4c0  (thumb)

int FUN_0c2db4c0(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  
  if (iRam200c9e4c == -0x15eb6a46) {
    return 0;
  }
  if (iRam200c9e40 == 0) {
    FUN_0c2db358(6,0x2ccfe328);
    if (uRam200c9e1c == 1) {
      if (iRam200c9e4c == -0x15eb6a46) {
        return 0;
      }
      goto LAB_0c2db580;
    }
LAB_0c2db4dc:
    if (iRam200c9e14 == 0) {
      iVar1 = FUN_0c2db358(3,0x2ccfe454);
      if (iVar1 != 0) {
        return iVar1;
      }
      pcVar3 = (code *)&UNK_0c3913fd;
      iVar4 = 0x2ccfe454;
    }
    else {
      pcVar3 = *(code **)(iRam200c9e14 + 8);
      iVar4 = iRam200c9e14;
    }
    iVar1 = (*pcVar3)(3);
    if (iVar1 == 0) {
      return -0x18;
    }
    (**(code **)(iVar4 + 0x10))();
    if (iRam200c9e4c == -0x15eb6a46) {
      iVar5 = 0;
      goto LAB_0c2db556;
    }
    if ((iRam200c9dd4 == 0) && (iVar5 = FUN_0c2db358(1), iVar5 != 0)) goto LAB_0c2db556;
LAB_0c2db500:
    iVar5 = iRam200c9e14;
    if (uRam200c9e1c < 2) goto LAB_0c2db51c;
    iVar2 = (**(code **)(iRam200c9e14 + 8))(1);
    if (iVar2 != 0) {
      iRam200c9dd0 = iVar5;
      iRam200c9de8 = iVar2;
      goto LAB_0c2db51c;
    }
    iVar5 = -0x17;
  }
  else {
    if (uRam200c9e1c != 1) goto LAB_0c2db4dc;
LAB_0c2db580:
    if (iRam200c9dd4 == 0) {
      iVar1 = FUN_0c2db358(1,0);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = 0;
      iVar4 = 0;
      goto LAB_0c2db500;
    }
    iVar1 = 0;
    iVar4 = iVar1;
LAB_0c2db51c:
    uRam200c9e24 = 0;
    uRam200c9e38 = 0;
    uRam200c9e30 = 4;
    uRam200c9e34 = 0;
    uRam200c9e28 = 0;
    uRam200c9e20 = 0x200c9dd0;
    FUN_0c2db358(7,0x2ccfe160);
    FUN_0c2db358(7,0x2ccfe100);
    if (iRam200c9e3c < 0x200) {
      FUN_0c2db358(8,0x1000);
    }
    iVar5 = 0;
    iRam200c9e4c = -0x15eb6a46;
  }
  if (iVar1 == 0) {
    return iVar5;
  }
LAB_0c2db556:
  (**(code **)(iVar4 + 0x18))(iVar1);
  return iVar5;
}


