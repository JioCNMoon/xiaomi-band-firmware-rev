// FUN_0c550c1c @ 0xc550c1c  (thumb)

void FUN_0c550c1c(void)

{
  short sVar1;
  undefined1 uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char acStack_30 [12];
  
  FUN_0c5458fc();
  iVar4 = FUN_0c544f20();
  if ((iVar4 == 0) && (iVar4 = touch_attr(), sVar3 = sRam2011ae44, iVar4 != 0)) {
    iVar4 = FUN_0c543448();
    iVar4 = FUN_0c543ee8(iVar4 + 0x198e);
    if (iVar4 == 0) {
      FUN_0c130d20(4,0x2cbd34f0,0x2cbd229c,0x2cd360b4);
      return;
    }
    sVar1 = *(short *)(iVar4 + 0x3be);
    uVar5 = FUN_0c545c94();
    FUN_0c130d20(6,0x2cbd350c,0x2cbd229c,0x2cd360b4,(int)sVar1,uVar5);
    sVar1 = *(short *)(iVar4 + 0x17c);
    uVar6 = FUN_0c54589c(iVar4);
    FUN_0c130d20(6,0x2cbd3530,0x2cbd229c,0x2cd360b4,(int)sVar1,uVar6,uRam2011ae50);
    sVar1 = *(short *)(iVar4 + 200);
    iVar7 = FUN_0c548460(iVar4);
    iVar8 = FUN_0c5484e0(iVar4);
    iVar9 = FUN_0c548580(iVar4);
    iVar10 = FUN_0c548620(iVar4);
    iVar11 = FUN_0c54864c(iVar4);
    iVar12 = FUN_0c548708(iVar4);
    iVar13 = FUN_0c54865c(iVar4);
    if (sRam2011ae3c == sVar1) {
      iVar16 = -(uint)(sVar3 == 0);
    }
    else {
      iVar16 = 0;
      sRam2011ae3c = sVar1;
    }
    iVar14 = (int)sRam2011ae3e;
    if (iVar14 != iVar7) {
      sRam2011ae3e = (short)iVar7;
    }
    iVar15 = (int)sRam2011ae42;
    if (iVar14 != iVar7) {
      iVar16 = 0;
    }
    if (iVar15 != iVar9) {
      sRam2011ae42 = (short)iVar9;
    }
    iVar7 = (int)sRam2011ae40;
    if (iVar15 != iVar9) {
      iVar16 = 0;
    }
    if (iVar7 != iVar8) {
      sRam2011ae40 = (short)iVar8;
    }
    if (iVar7 != iVar8) {
      iVar16 = 0;
    }
    if (sRam2011ae46 != iVar10) {
      iVar16 = 0;
      sRam2011ae46 = (short)iVar10;
    }
    if (sRam2011ae48 != iVar11) {
      iVar16 = 0;
      sRam2011ae48 = (short)iVar11;
    }
    if (sRam2011ae4a != iVar12) {
      iVar16 = 0;
      sRam2011ae4a = (short)iVar12;
    }
    uVar2 = (undefined1)uVar6;
    if (sRam2011ae4c == iVar13) {
      if (uVar5 == uRam2011ae4e) {
        func_0x0c4c8db0(0x2011b2d4,iVar4 + 0x17c,0x242);
        uRam2011ae50 = uVar2;
        if (iVar16 == 0) {
          sRam2011ae44 = 0;
          uRam2011b516 = 0x1010101;
          uRam2011b51a = 0x1010101;
          uRam2011b51e = 1;
          return;
        }
        return;
      }
    }
    else {
      sRam2011ae4c = (short)iVar13;
      if (uVar5 == uRam2011ae4e) {
        func_0x0c4c8db0(0x2011b2d4,iVar4 + 0x17c,0x242);
        sRam2011ae44 = 0;
        uRam2011ae50 = uVar2;
        uRam2011b516 = 0x1010101;
        uRam2011b51a = 0x1010101;
        uRam2011b51e = 1;
        return;
      }
    }
    func_0x0c4c8db0(0x2011ae52,iVar4 + 0x3be,0x482);
    uRam2011ae4e = (ushort)uVar5;
    func_0x0c4c8db0(0x2011b2d4,iVar4 + 0x17c,0x242);
    uRam2011b51e = 1;
    uRam2011b51a = 0x1010101;
    uRam2011b516 = 0x1010101;
    uRam2011ae50 = uVar2;
    sRam2011ae44 = 0;
    return;
  }
  readjust_scroll(acStack_30,1);
  if (acStack_30[0] == '\x02') {
    if (sRam2011ae44 == 2) {
      return;
    }
    sRam2011ae44 = 2;
    uRam2011b516 = 0x1010101;
    uRam2011b51a = 0x1010101;
    uRam2011b51e = 1;
    return;
  }
  if (sRam2011ae44 == 1) {
    return;
  }
  sRam2011ae44 = 1;
  uRam2011b516 = 0x1010101;
  uRam2011b51a = 0x1010101;
  uRam2011b51e = 1;
  return;
}


