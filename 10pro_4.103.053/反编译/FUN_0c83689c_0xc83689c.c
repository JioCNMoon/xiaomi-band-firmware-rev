// FUN_0c83689c @ 0xc83689c  (thumb)

int FUN_0c83689c(char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam20115d48;
  if (param_1 == (char *)0x0) {
    FUN_0ca4ef40(4,0,0x2ccb3334,0x2ccbb310,0x2cdedb84);
  }
  else if (iRam20115d48 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310,0x2cdedb84);
  }
  else {
    if (*param_1 != '\0') {
      if ((*(char *)(iRam20115d48 + 0x560) != '\0') &&
         (iVar1 = FUN_0c83d544(iRam20115d48 + 0x560,param_1), iVar1 == 0)) {
LAB_0c836968:
        return iVar1 + 0x4bc + iVar2;
      }
      iVar2 = iRam20115d48;
      if ((*(char *)(iRam20115d48 + 0x2770) != '\0') &&
         (iVar1 = FUN_0c83d544(iRam20115d48 + 0x2770,param_1), iVar1 == 0)) {
        iVar1 = 0x2210;
        goto LAB_0c836968;
      }
      iVar2 = iRam20115d48;
      if ((*(char *)(iRam20115d48 + 0x4980) != '\0') &&
         (iVar1 = FUN_0c83d544(iRam20115d48 + 0x4980,param_1), iVar1 == 0)) {
        iVar1 = 0x4420;
        goto LAB_0c836968;
      }
      iVar2 = iRam20115d48;
      if ((*(char *)(iRam20115d48 + 0x6b90) != '\0') &&
         (iVar1 = FUN_0c83d544(iRam20115d48 + 0x6b90,param_1), iVar1 == 0)) {
        iVar1 = 0x6630;
        goto LAB_0c836968;
      }
      iVar2 = iRam20115d48;
      if ((*(char *)(iRam20115d48 + 0x8da0) != '\0') &&
         (iVar1 = FUN_0c83d544(iRam20115d48 + 0x8da0,param_1), iVar1 == 0)) {
        iVar1 = 0x8840;
        goto LAB_0c836968;
      }
      iVar2 = iRam20115d48;
      if ((*(char *)(iRam20115d48 + 0xafb0) != '\0') &&
         (iVar1 = FUN_0c83d544(iRam20115d48 + 0xafb0,param_1), iVar1 == 0)) {
        iVar1 = 0xaa50;
        goto LAB_0c836968;
      }
      iVar2 = iRam20115d48;
      if ((*(char *)(iRam20115d48 + 0xd1c0) != '\0') &&
         (iVar1 = FUN_0c83d544(iRam20115d48 + 0xd1c0,param_1), iVar1 == 0)) {
        iVar1 = 0xcc60;
        goto LAB_0c836968;
      }
      iVar2 = iRam20115d48;
      if ((*(char *)(iRam20115d48 + 0xf3d0) != '\0') &&
         (iVar1 = FUN_0c83d544(iRam20115d48 + 0xf3d0,param_1), iVar1 == 0)) {
        iVar1 = 0xee70;
        goto LAB_0c836968;
      }
      iVar2 = iRam20115d48;
      if ((*(char *)(iRam20115d48 + 0x115e0) != '\0') &&
         (iVar1 = FUN_0c83d544(iRam20115d48 + 0x115e0,param_1), iVar1 == 0)) {
        iVar1 = 0x11080;
        goto LAB_0c836968;
      }
      iVar2 = iRam20115d48;
      if ((*(char *)(iRam20115d48 + 0x137f0) != '\0') &&
         (iVar1 = FUN_0c83d544(iRam20115d48 + 0x137f0,param_1), iVar1 == 0)) {
        iVar1 = 0x13290;
        goto LAB_0c836968;
      }
    }
    FUN_0ca4ef40(4,0,0x2ccb334c,0x2ccbb310,0x2cdedb84,param_1);
  }
  return 0;
}


