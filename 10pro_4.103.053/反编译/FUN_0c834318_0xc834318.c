// FUN_0c834318 @ 0xc834318  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c834318(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char cVar12;
  int *piVar13;
  int *piStack_d4;
  int *piStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [64];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [76];
  
  if (iRam20115ad4 == 0) {
    return;
  }
  if (*(char *)(iRam20115ad4 + 0x24) != '\x01') {
    return;
  }
  iVar4 = *(int *)(iRam20115ad4 + 0x10);
  if (iVar4 == 0) {
    return;
  }
  *(undefined1 *)(iRam20115ad4 + 0x24) = 0;
  func_0x0c5964a8(iVar4,&UNK_0c834861);
  func_0x0c596cf0(uRam20115ae4,1);
  func_0x0c596cf0(*(undefined4 *)(iRam20115ad4 + 8),1);
  func_0x0c596cf0(*(undefined4 *)(iRam20115ad4 + 0xc),1);
  iVar5 = FUN_0c895d3c(iRam201159f8);
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 0x30) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + 0x28);
    }
  }
  FUN_0ca4ecfc(0x20115a0c,iVar5 + 8,0x40);
  iVar5 = iRam201159f8;
  cVar1 = *(char *)(iRam20115ad4 + 0x14);
  if (cVar1 == '\0') {
    FUN_0ca4ef40(6,0,0x2ccb2eb8,0x2ccb2eac,0x2cded800);
  }
  else {
    iVar6 = FUN_0c895cec(iRam201159f8);
    iVar5 = *(int *)(iVar5 + 0x90);
    if ((iRam2011598c == 0) ||
       (piVar7 = (int *)(**(code **)(iRam2011598c + 0xd4))(iRam2011598c), piVar7 == (int *)0x0)) {
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded800,0x2cc6ebdc);
    }
    else {
      piVar13 = (int *)*piVar7;
      if (piVar7 != piVar13) {
        cVar12 = '\0';
        piStack_d4 = (int *)0x0;
        cVar3 = '\0';
        piStack_cc = (int *)0x0;
        do {
          while (cVar2 = (char)piVar13[0x22], cRam20115ae8 != '\0') {
            if ((cVar2 == '\x02') && (iVar8 = func_0x0c597140(piVar13 + 2,0x2011590c), iVar8 != 0))
            goto LAB_0c83440a;
LAB_0c8343e6:
            piVar13 = (int *)*piVar13;
            if (piVar7 == piVar13) goto LAB_0c834446;
          }
          if ((cVar2 == '\x02') || ((cVar2 == '\0' && (*(char *)((int)piVar13 + 0x91) != '\0'))))
          goto LAB_0c8343e6;
LAB_0c83440a:
          iVar8 = func_0x0c597140(piVar13 + 2,0x20115a4c);
          if (iVar8 == 0) {
            piStack_cc = piVar13;
            cVar3 = cVar1;
          }
          iVar8 = func_0x0c597140(piVar13 + 2,0x20115a0c);
          if (iVar8 == 0) {
            piStack_d4 = piVar13;
          }
          piVar13 = (int *)*piVar13;
          if (iVar8 == 0) {
            cVar12 = cVar1;
          }
        } while (piVar7 != piVar13);
LAB_0c834446:
        if ((cVar12 != '\0') && (cVar3 != '\0')) {
          if (((iVar6 == iVar5 + -1) || (cRam20115ae0 != '\0')) && (cRam20115ad8 != '\0')) {
            FUN_0ca4ef40(6,0,0x2ccb2edc,0x2ccb2ed4,0x2cded800);
            piVar7 = (int *)piStack_cc[1];
            *(int **)(*piStack_cc + 4) = piVar7;
            cRam20115ae0 = '\0';
            *piVar7 = *piStack_cc;
            *piStack_cc = 0;
            piStack_cc[1] = 0;
            *(int **)(*piStack_d4 + 4) = piStack_cc;
            piStack_cc[1] = (int)piStack_d4;
            *piStack_cc = *piStack_d4;
            *piStack_d4 = (int)piStack_cc;
          }
          else {
            FUN_0ca4ef40(6,0,0x2ccb2f04,0x2ccb2ed4,0x2cded800);
            piVar7 = (int *)piStack_cc[1];
            *(int **)(*piStack_cc + 4) = piVar7;
            *piVar7 = *piStack_cc;
            *piStack_cc = 0;
            piStack_cc[1] = 0;
            *(int **)piStack_d4[1] = piStack_cc;
            *piStack_cc = (int)piStack_d4;
            piStack_cc[1] = piStack_d4[1];
            piStack_d4[1] = (int)piStack_cc;
          }
        }
      }
    }
  }
  func_0x0c595e38(iRam201159f8,0);
  func_0x0c5964c0(iRam201159f8,0x150);
  func_0x0c596128(iRam201159f8,0);
  func_0x0c5975c0(iRam201159f8,0x2e,0);
  func_0x0c595bc8(iRam201159f8,0x2e,0);
  func_0x0c597180(iRam201159f8,0xe,0);
  if (iRam2011598c != 0) {
    uVar9 = (**(code **)(iRam2011598c + 0xd8))(iRam2011598c,1);
    if (iRam2011598c != 0) {
      iVar5 = (**(code **)(iRam2011598c + 0xd8))(iRam2011598c,0);
      uVar9 = uVar9 + iVar5;
    }
    iVar5 = iRam201159f8;
    if (3 < uVar9) {
      func_0x0c596e18(auStack_b8,0,0x40);
      uStack_c8 = 0xc832779;
      uStack_c4 = 0xc832329;
      uStack_c0 = 0xc832169;
      uStack_bc = 0xc8320e1;
      FUN_0c894748(iVar5,&uStack_c8);
      uVar10 = FUN_0c831424();
      iVar5 = iRam201159f8;
      if (cRam20115ae8 == '\0') {
        func_0x0c596e18(auStack_70,0,0x48);
        uStack_78 = 0xc83334d;
        uStack_74 = 0xc830d69;
        uVar11 = FUN_0c894748(iVar5,&uStack_78);
        FUN_0c899fe8(uVar11,0);
      }
      iVar5 = iRam201159f8;
      *(undefined1 *)(iRam20115ad4 + 0x14) = 0;
      FUN_0c894fec(iVar5,uVar10);
      FUN_0c8975ec(iRam201159f8,uVar10);
      goto LAB_0c83458c;
    }
  }
  FUN_0c895248(iRam201159f8);
  FUN_0c831508(iRam201159f8);
  uVar10 = FUN_0c831424();
  iVar5 = iRam201159f8;
  if (cRam20115ae8 == '\0') {
    func_0x0c596e18(auStack_70,0,0x48);
    uStack_78 = 0xc83334d;
    uStack_74 = 0xc830d69;
    uVar11 = FUN_0c894748(iVar5,&uStack_78);
    FUN_0c899fe8(uVar11,0);
  }
  FUN_0c894fec(iRam201159f8,uVar10);
LAB_0c83458c:
  uRam20115ae1 = 0;
  FUN_0c832cb0();
  uRam20115adc = 0;
  cRam20115ad8 = 0;
  cRam20115ae0 = 0;
  func_0x0c5972e0(iVar4,&uStack_78);
  FUN_0c8325dc(iVar4,0,0);
  func_0x0c5972e8(uRam20115ae4);
  func_0x0c596148(uRam201159f4);
  func_0x0c596470(uRam201159f4);
  return;
}


