// FUN_0c834ad4 @ 0xc834ad4  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c834ad4(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  int *piVar13;
  undefined8 uVar14;
  int *piStack_d4;
  int *piStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [64];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [88];
  
  iVar10 = func_0x0c597210(*(undefined4 *)(iRam20115ad4 + 0x10),0);
  iVar11 = *(int *)(iRam20115ad4 + 0x20);
  if (((iVar10 != 0) && (iVar11 != 0)) && (*(char *)(iVar11 + 0xc) == '\x01')) {
    func_0x0c5964b8(iVar10,0x8000);
    if (*(int *)(iVar11 + 0x78) != 0) {
      func_0x0c596a48(*(int *)(iVar11 + 0x78),0xd,0);
    }
    iVar4 = *(int *)(iVar11 + 0x70);
    if (iVar4 != 0) {
      func_0x0c596a48(iVar4,3,iVar11);
    }
    *(int *)(iVar11 + 0x70) = iVar10;
    *(int *)(iVar11 + 0x74) = iVar4;
    func_0x0c596a48(iVar10,1,iVar11);
    func_0x0c595e50(iVar10,0xc834861,0);
    iVar10 = iRam20115ad4;
    uVar14 = FUN_0c8fad24();
    *(undefined8 *)(iVar10 + 0x28) = uVar14;
    return;
  }
  if (iRam20115ad4 == 0) {
    return;
  }
  if (*(char *)(iRam20115ad4 + 0x24) != '\x01') {
    return;
  }
  iVar10 = *(int *)(iRam20115ad4 + 0x10);
  if (iVar10 == 0) {
    return;
  }
  *(undefined1 *)(iRam20115ad4 + 0x24) = 0;
  func_0x0c5964a8(iVar10,0xc834861);
  func_0x0c596cf0(uRam20115ae4,1);
  func_0x0c596cf0(*(undefined4 *)(iRam20115ad4 + 8),1);
  func_0x0c596cf0(*(undefined4 *)(iRam20115ad4 + 0xc),1);
  iVar11 = FUN_0c895d3c(iRam201159f8);
  if (iVar11 != 0) {
    if (*(int *)(iVar11 + 0x30) == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = *(int *)(iVar11 + 0x28);
    }
  }
  FUN_0ca4ecfc(0x20115a0c,iVar11 + 8,0x40);
  iVar11 = iRam201159f8;
  cVar1 = *(char *)(iRam20115ad4 + 0x14);
  if (cVar1 == '\0') {
    FUN_0ca4ef40(6,0,0x2ccb2eb8,0x2ccb2eac,0x2cded800);
  }
  else {
    iVar4 = FUN_0c895cec(iRam201159f8);
    iVar11 = *(int *)(iVar11 + 0x90);
    if ((iRam2011598c == 0) ||
       (piVar5 = (int *)(**(code **)(iRam2011598c + 0xd4))(iRam2011598c), piVar5 == (int *)0x0)) {
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded800,0x2cc6ebdc);
    }
    else {
      piVar13 = (int *)*piVar5;
      if (piVar5 != piVar13) {
        cVar12 = '\0';
        piStack_d4 = (int *)0x0;
        cVar3 = '\0';
        piStack_cc = (int *)0x0;
        do {
          while (cVar2 = (char)piVar13[0x22], cRam20115ae8 != '\0') {
            if ((cVar2 == '\x02') && (iVar6 = func_0x0c597140(piVar13 + 2,0x2011590c), iVar6 != 0))
            goto LAB_0c83440a;
LAB_0c8343e6:
            piVar13 = (int *)*piVar13;
            if (piVar5 == piVar13) goto LAB_0c834446;
          }
          if ((cVar2 == '\x02') || ((cVar2 == '\0' && (*(char *)((int)piVar13 + 0x91) != '\0'))))
          goto LAB_0c8343e6;
LAB_0c83440a:
          iVar6 = func_0x0c597140(piVar13 + 2,0x20115a4c);
          if (iVar6 == 0) {
            piStack_cc = piVar13;
            cVar3 = cVar1;
          }
          iVar6 = func_0x0c597140(piVar13 + 2,0x20115a0c);
          if (iVar6 == 0) {
            piStack_d4 = piVar13;
          }
          piVar13 = (int *)*piVar13;
          if (iVar6 == 0) {
            cVar12 = cVar1;
          }
        } while (piVar5 != piVar13);
LAB_0c834446:
        if ((cVar12 != '\0') && (cVar3 != '\0')) {
          if (((iVar4 == iVar11 + -1) || (cRam20115ae0 != '\0')) && (cRam20115ad8 != '\0')) {
            FUN_0ca4ef40(6,0,0x2ccb2edc,0x2ccb2ed4,0x2cded800);
            piVar5 = (int *)piStack_cc[1];
            *(int **)(*piStack_cc + 4) = piVar5;
            cRam20115ae0 = '\0';
            *piVar5 = *piStack_cc;
            *piStack_cc = 0;
            piStack_cc[1] = 0;
            *(int **)(*piStack_d4 + 4) = piStack_cc;
            piStack_cc[1] = (int)piStack_d4;
            *piStack_cc = *piStack_d4;
            *piStack_d4 = (int)piStack_cc;
          }
          else {
            FUN_0ca4ef40(6,0,0x2ccb2f04,0x2ccb2ed4,0x2cded800);
            piVar5 = (int *)piStack_cc[1];
            *(int **)(*piStack_cc + 4) = piVar5;
            *piVar5 = *piStack_cc;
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
    uVar7 = (**(code **)(iRam2011598c + 0xd8))(iRam2011598c,1);
    if (iRam2011598c != 0) {
      iVar11 = (**(code **)(iRam2011598c + 0xd8))(iRam2011598c,0);
      uVar7 = uVar7 + iVar11;
    }
    iVar11 = iRam201159f8;
    if (3 < uVar7) {
      func_0x0c596e18(auStack_b8,0,0x40);
      uStack_c8 = 0xc832779;
      uStack_c4 = 0xc832329;
      uStack_c0 = 0xc832169;
      uStack_bc = 0xc8320e1;
      FUN_0c894748(iVar11,&uStack_c8);
      uVar8 = FUN_0c831424();
      iVar11 = iRam201159f8;
      if (cRam20115ae8 == '\0') {
        func_0x0c596e18(auStack_70,0,0x48);
        uStack_78 = 0xc83334d;
        uStack_74 = 0xc830d69;
        uVar9 = FUN_0c894748(iVar11,&uStack_78);
        FUN_0c899fe8(uVar9,0);
      }
      iVar11 = iRam201159f8;
      *(undefined1 *)(iRam20115ad4 + 0x14) = 0;
      FUN_0c894fec(iVar11,uVar8);
      FUN_0c8975ec(iRam201159f8,uVar8);
      goto LAB_0c83458c;
    }
  }
  FUN_0c895248(iRam201159f8);
  FUN_0c831508(iRam201159f8);
  uVar8 = FUN_0c831424();
  iVar11 = iRam201159f8;
  if (cRam20115ae8 == '\0') {
    func_0x0c596e18(auStack_70,0,0x48);
    uStack_78 = 0xc83334d;
    uStack_74 = 0xc830d69;
    uVar9 = FUN_0c894748(iVar11,&uStack_78);
    FUN_0c899fe8(uVar9,0);
  }
  FUN_0c894fec(iRam201159f8,uVar8);
LAB_0c83458c:
  uRam20115ae1 = 0;
  FUN_0c832cb0();
  uRam20115adc = 0;
  cRam20115ad8 = 0;
  cRam20115ae0 = 0;
  func_0x0c5972e0(iVar10,&uStack_78);
  FUN_0c8325dc(iVar10,0,0);
  func_0x0c5972e8(uRam20115ae4);
  func_0x0c596148(uRam201159f4);
  func_0x0c596470(uRam201159f4);
  return;
}


