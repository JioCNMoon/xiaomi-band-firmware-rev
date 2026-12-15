// FUN_0c85f538 @ 0xc85f538  (thumb)

undefined4 FUN_0c85f538(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iRam2011669c = FUN_0c34b30c();
  if (iRam2011669c == 0) {
    FUN_0ca4ef40(3,0,0x2ccbf414,0x2ccbf344,0x2cdf8870);
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0c34b3d4(iRam2011669c,param_1);
    FUN_0c34abd0(iRam2011669c,0x2cdf888c);
    iVar1 = FUN_0c34ad0c(iRam2011669c);
    if ((iVar1 == 4) && (cRam201166a0 != '\x04')) {
      FUN_0ca4ef40(6,0,0x2ccbf39c,0x2ccbf344,0x2cdf8808);
      uRam20116698 = FUN_0c8ee498(0x2ce0684c,0xc85f4c1,0);
    }
    uVar2 = 0;
    cRam201166a0 = (char)iVar1;
  }
  return uVar2;
}


