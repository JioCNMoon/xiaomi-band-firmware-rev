// FUN_0c713e78 @ 0xc713e78  (thumb)

int FUN_0c713e78(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0ca4ef40(6,0,0x2cc7bd80,0x2cc452d0,0x2cdd66d0,param_1);
  if (cRam2010a3d0 != '\x02') {
    FUN_0ca4ef40(3,0,0x2cc7bc54,0x2cc452d0,0x2cdd66d0,cRam2010a3d0);
    if ((iRam2010a380 != 0) && (FUN_0ca2a488(), iRam2010a380 != 0)) {
      iRam2010a380 = 0;
      FUN_0ca57f88();
    }
    iRam2010a380 = FUN_0ca4e878(param_1);
    FUN_0ca6c144(1,0x2010a368,0xc7139a1,0x2010a380,0,0);
    return -1;
  }
  cRam2010a3d0 = 3;
  if (iRam200fdf10 == 0) {
    FUN_0ca3dfe4(0x2cc7bda8,0x127);
  }
  else {
    iVar1 = FUN_0c7150e8(0x2010a390);
    if (iVar1 == 0) {
      iVar1 = FUN_0c718918(iRam200fdf10,param_1,0xc713b3d);
      if (iVar1 == 0) {
        return 0;
      }
      goto LAB_0c713f06;
    }
    FUN_0ca4ef40(6,0,0x2cc7bdf0,0x2cc452d0,0x2cdd66d0,0x2010a390);
    iVar1 = FUN_0c714bc8(0x2010a390);
    if (iVar1 != 0) {
      uVar2 = FUN_0ca4e878(param_1);
      FUN_0c714448(iVar1,0xc713a71,uVar2);
      FUN_0c714a2c(iVar1);
      return 0;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc7be14,0x2cc452d0,0x2cdd66d0,0x2010a390);
  iVar1 = -1;
LAB_0c713f06:
  if ((iRam2010a380 != 0) && (FUN_0ca2a488(), iRam2010a380 != 0)) {
    iRam2010a380 = 0;
    FUN_0ca57f88();
  }
  iRam2010a380 = FUN_0ca4e878(param_1);
  FUN_0ca6c144(1,0x2010a368,0xc7139a1,0x2010a380,0);
  FUN_0c7180d0(0x2010a390,1);
  cRam2010a3d0 = 0;
  return iVar1;
}


