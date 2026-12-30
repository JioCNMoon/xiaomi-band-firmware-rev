// FUN_0c41c0f0 @ 0xc41c0f0  (thumb)

void FUN_0c41c0f0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = 0;
  FUN_0c130d20(4,0x2cb8f17c,0x2cb8e884,0x2cd1d128);
  uRam2010e7b8 = 0;
  FUN_0c981584(0x1e0005,0,1);
  FUN_0c130d20(4,0x2cb911e4,0x2cb8e884,0x2cd1d128,uRam2010e7b8);
  SA2SCAN();
  uRam2010e7a4 = 0;
  uRam2010e7a8 = 0;
  uRam2010e7ac = 0;
  uRam2010e7b0 = 0;
  FUN_0c130d20(4,0x2cb85f48,0x2cb8e884,0x2cd1d114);
  uVar5 = (uint)bRam2010e785;
  FUN_0c130d20(4,0x2cb91204,0x2cb8e884,0x2cd1d114,uVar5);
  iVar2 = iRam2010e790;
  iVar3 = iRam2010e78c;
  bRam2010e785 = 0;
  if (iRam2010e790 == 0) {
    FUN_0c130d20(4,0x2cb91230,0x2cb8e884,0x2cd1d114,uVar5);
  }
  else {
    if (iRam2010e78c != 0) {
      do {
        iVar1 = iVar4 * 8;
        iVar4 = iVar4 + 1;
        aod_alarm_cb(*(undefined4 *)(iVar2 + iVar1));
      } while (iVar4 != iVar3);
    }
    aod_alarm_cb(iVar2);
    iRam2010e790 = 0;
    iRam2010e78c = 0;
    uRam2010e788 = 0;
    FUN_0c130d20(4,0x2cb902e0,0x2cb8e884,0x2cd1d114,uVar5);
  }
  FUN_0c415aa0();
  FUN_0c130d20(4,0x2cb8fff4,0x2cb8e884,0x2cd1d128,cRam2010e55f);
  if (cRam2010e55f != '\0') {
    cRam2010e55f = '\0';
  }
  FUN_0c130d20(4,0x2cb91258,0x2cb8e884,0x2cd1d128,cRam2010e7c0);
  if (cRam2010e7c0 != '\0') {
    cRam2010e7c0 = '\0';
  }
  SeApi_Set_DefaulCard_lower_layer(0x2cb91284);
  uVar6 = (uint)bRam2010e570;
  uVar5 = (uint)bRam2010e560;
  FUN_0c130d20(4,0x2cb9045c,0x2cb8e884,0x2cd1d128,uVar5,uVar6);
  if (bRam2010e560 != 0) {
    FUN_0c9d9d20(0x2cb900bc,0,3);
  }
  if (bRam2010e570 != 0) {
    FUN_0c9d9d20(0x2cb90498,0,3);
  }
  if (iRam2010e7bc != 0) {
    FUN_0c130d20(4,0x2cb912a0,0x2cb8e884,0x2cd1d128,uVar5,uVar6);
    FUN_0c9b2d64(iRam2010e7bc,2);
    FUN_0c9b2cbc(iRam2010e7bc,1);
    FUN_0c9b2d10(iRam2010e7bc,1);
    FUN_0c9b2bfc(iRam2010e7bc);
    FUN_0c9b2acc(iRam2010e7bc);
    iRam2010e7bc = 0;
  }
  if (iRam2010e794 != 0) {
    FUN_0c9e528c();
    iRam2010e794 = 0;
  }
  if (iRam2010e79c != 0) {
    func_0x0c4c8c08();
    iRam2010e79c = 0;
  }
  if (iRam2010e77c != 0) {
    func_0x0c4c8c08();
    iRam2010e77c = 0;
  }
  if (iRam2010e780 != 0) {
    func_0x0c4c8c08();
    iRam2010e780 = 0;
  }
  if (iRam2010e778 != 0) {
    FUN_0c130d20(4,0x2cb912d4,0x2cb8e884,0x2cd1d128);
    func_0x0c4c8c08(iRam2010e778);
    iRam2010e778 = 0;
  }
  uRam2010e770 = 0;
  if (iRam2010e798 != 0) {
    FUN_0c98151c();
    iRam2010e798 = 0;
  }
  FUN_0c981584(0x1e0006,0,1);
  iVar3 = miwear_start_alarm();
  if (iVar3 == 0) {
    return;
  }
  bloodoxygen();
  return;
}


