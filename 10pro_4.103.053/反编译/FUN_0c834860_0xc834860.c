// FUN_0c834860 @ 0xc834860  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c834860(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  char cVar13;
  int *piVar14;
  undefined8 uVar15;
  longlong lVar16;
  int *piStack_d4;
  int *piStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [64];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [40];
  undefined4 uStack_48;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar7 = func_0x0c596998();
  uVar12 = iVar7 - 1U & 0xffff;
  if ((2 < uVar12) && (iVar7 != 8)) {
    return;
  }
  if (*(char *)(iRam20115ad4 + 0x24) != '\x01') {
    return;
  }
  iVar7 = func_0x0c5976f0(param_1);
  if ((iVar7 == 0) || (iRam20115ae4 == 0)) {
    uStack_48 = 0x2cded810;
    FUN_0ca4ef40(6,0,0x2ccb2f4c,0x2ccb2c94);
    if (iRam20115ad4 == 0) {
      return;
    }
    if (*(char *)(iRam20115ad4 + 0x24) != '\x01') {
      return;
    }
    iVar7 = *(int *)(iRam20115ad4 + 0x10);
    if (iVar7 == 0) {
      return;
    }
    *(undefined1 *)(iRam20115ad4 + 0x24) = 0;
    func_0x0c5964a8(iVar7,0xc834861);
    func_0x0c596cf0(iRam20115ae4,1);
    func_0x0c596cf0(*(undefined4 *)(iRam20115ad4 + 8),1);
    func_0x0c596cf0(*(undefined4 *)(iRam20115ad4 + 0xc),1);
    iVar8 = FUN_0c895d3c(iRam201159f8);
    if (iVar8 != 0) {
      if (*(int *)(iVar8 + 0x30) == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *(int *)(iVar8 + 0x28);
      }
    }
    FUN_0ca4ecfc(0x20115a0c,iVar8 + 8,0x40);
    iVar8 = iRam201159f8;
    cVar1 = *(char *)(iRam20115ad4 + 0x14);
    if (cVar1 == '\0') {
      FUN_0ca4ef40(6,0,0x2ccb2eb8,0x2ccb2eac,0x2cded800);
    }
    else {
      iVar9 = FUN_0c895cec(iRam201159f8);
      iVar8 = *(int *)(iVar8 + 0x90);
      if ((iRam2011598c == 0) ||
         (piVar4 = (int *)(**(code **)(iRam2011598c + 0xd4))(iRam2011598c), piVar4 == (int *)0x0)) {
        FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded800,0x2cc6ebdc);
      }
      else {
        piVar14 = (int *)*piVar4;
        if (piVar4 != piVar14) {
          cVar13 = '\0';
          piStack_d4 = (int *)0x0;
          cVar3 = '\0';
          piStack_cc = (int *)0x0;
          do {
            while (cVar2 = (char)piVar14[0x22], cRam20115ae8 != '\0') {
              if ((cVar2 != '\x02') ||
                 (iVar11 = func_0x0c597140(piVar14 + 2,0x2011590c), iVar11 == 0)) goto LAB_0c8343e6;
LAB_0c83440a:
              iVar11 = func_0x0c597140(piVar14 + 2,0x20115a4c);
              if (iVar11 == 0) {
                piStack_cc = piVar14;
                cVar3 = cVar1;
              }
              iVar11 = func_0x0c597140(piVar14 + 2,0x20115a0c);
              if (iVar11 == 0) {
                piStack_d4 = piVar14;
              }
              piVar14 = (int *)*piVar14;
              if (iVar11 == 0) {
                cVar13 = cVar1;
              }
              if (piVar4 == piVar14) goto LAB_0c834446;
            }
            if ((cVar2 != '\x02') && ((cVar2 != '\0' || (*(char *)((int)piVar14 + 0x91) == '\0'))))
            goto LAB_0c83440a;
LAB_0c8343e6:
            piVar14 = (int *)*piVar14;
          } while (piVar4 != piVar14);
LAB_0c834446:
          if ((cVar13 != '\0') && (cVar3 != '\0')) {
            if (((iVar9 == iVar8 + -1) || (cRam20115ae0 != '\0')) && (cRam20115ad8 != '\0')) {
              FUN_0ca4ef40(6,0,0x2ccb2edc,0x2ccb2ed4,0x2cded800);
              piVar4 = (int *)piStack_cc[1];
              *(int **)(*piStack_cc + 4) = piVar4;
              cRam20115ae0 = '\0';
              *piVar4 = *piStack_cc;
              *piStack_cc = 0;
              piStack_cc[1] = 0;
              *(int **)(*piStack_d4 + 4) = piStack_cc;
              piStack_cc[1] = (int)piStack_d4;
              *piStack_cc = *piStack_d4;
              *piStack_d4 = (int)piStack_cc;
            }
            else {
              FUN_0ca4ef40(6,0,0x2ccb2f04,0x2ccb2ed4,0x2cded800);
              piVar4 = (int *)piStack_cc[1];
              *(int **)(*piStack_cc + 4) = piVar4;
              *piVar4 = *piStack_cc;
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
      uVar12 = (**(code **)(iRam2011598c + 0xd8))(iRam2011598c,1);
      if (iRam2011598c != 0) {
        iVar8 = (**(code **)(iRam2011598c + 0xd8))(iRam2011598c,0);
        uVar12 = uVar12 + iVar8;
      }
      iVar8 = iRam201159f8;
      if (3 < uVar12) {
        func_0x0c596e18(auStack_b8,0,0x40);
        uStack_c8 = 0xc832779;
        uStack_c4 = 0xc832329;
        uStack_c0 = 0xc832169;
        uStack_bc = 0xc8320e1;
        FUN_0c894748(iVar8,&uStack_c8);
        uVar5 = FUN_0c831424();
        iVar8 = iRam201159f8;
        if (cRam20115ae8 == '\0') {
          func_0x0c596e18(auStack_70,0,0x48);
          uStack_78 = 0xc83334d;
          uStack_74 = 0xc830d69;
          uVar6 = FUN_0c894748(iVar8,&uStack_78);
          FUN_0c899fe8(uVar6,0);
        }
        iVar8 = iRam201159f8;
        *(undefined1 *)(iRam20115ad4 + 0x14) = 0;
        FUN_0c894fec(iVar8,uVar5);
        FUN_0c8975ec(iRam201159f8,uVar5);
        goto LAB_0c83458c;
      }
    }
    FUN_0c895248(iRam201159f8);
    FUN_0c831508(iRam201159f8);
    uVar5 = FUN_0c831424();
    iVar8 = iRam201159f8;
    if (cRam20115ae8 == '\0') {
      func_0x0c596e18(auStack_70,0,0x48);
      uStack_78 = 0xc83334d;
      uStack_74 = 0xc830d69;
      uVar6 = FUN_0c894748(iVar8,&uStack_78);
      FUN_0c899fe8(uVar6,0);
    }
    FUN_0c894fec(iRam201159f8,uVar5);
LAB_0c83458c:
    uRam20115ae1 = 0;
    FUN_0c832cb0();
    iRam20115adc = 0;
    cRam20115ad8 = 0;
    cRam20115ae0 = 0;
    func_0x0c5972e0(iVar7,&uStack_78);
    FUN_0c8325dc(iVar7,0,0);
    func_0x0c5972e8(iRam20115ae4);
    func_0x0c596148(uRam201159f4);
    func_0x0c596470(uRam201159f4);
    return;
  }
  iStack_38 = iRam201159f8;
  uStack_34 = func_0x0c595b88(param_1);
  iStack_3c = func_0x0c596de8(iRam20115ae4);
  iVar8 = func_0x0c596fa0(iRam20115ae4);
  func_0x0c5968d0(uStack_34,&iStack_30);
  iVar9 = FUN_0c895cec(iRam201159f8);
  if (iRam2011598c == 0) {
    if (iVar9 != 0) goto LAB_0c834952;
    iVar9 = *(int *)(iVar7 + 0x1c);
    if (iVar9 + 0x50 < 0 != SCARRY4(iVar9,0x50)) goto LAB_0c8349a8;
    if ((iVar9 < 0xb5) || (iRam20115adc != 3)) goto LAB_0c83495e;
  }
  else {
    uVar10 = (**(code **)(iRam2011598c + 0xd8))(iRam2011598c,1);
    if (iRam2011598c != 0) {
      iVar11 = (**(code **)(iRam2011598c + 0xd8))(iRam2011598c,0);
      uVar10 = uVar10 + iVar11;
    }
    if (iVar9 == 0) {
      iVar9 = *(int *)(iVar7 + 0x1c);
      if (iVar9 + 0x50 < 0 != SCARRY4(iVar9,0x50)) {
        iRam20115adc = 3;
        if (2 < uVar10) goto LAB_0c83495e;
LAB_0c8349a8:
        iRam20115adc = 3;
        cRam20115ad8 = '\0';
        goto LAB_0c83495e;
      }
      if ((iVar9 < 0xb5) || (iRam20115adc != 3)) goto LAB_0c83495e;
      if (2 < uVar10) {
        cRam20115ad8 = '\0';
        iRam20115adc = 0;
        goto LAB_0c83495e;
      }
    }
    else {
LAB_0c834952:
      if (iVar9 != *(int *)(iStack_38 + 0x90) + -1) goto LAB_0c83495e;
      iVar9 = *(int *)(iVar7 + 0x1c);
      if (iVar9 < 0xb5) {
        if ((iVar9 + 0x50 < 0 != SCARRY4(iVar9,0x50)) && (iRam20115adc == 1)) {
          iRam20115adc = 2;
        }
        goto LAB_0c83495e;
      }
    }
  }
  iRam20115adc = 1;
LAB_0c83495e:
  if (uVar12 < 2) {
    func_0x0c595e38(iVar7,iStack_30 - iStack_3c / 2,iStack_2c - iVar8 / 2);
    iVar7 = *(int *)(iVar7 + 0x1c);
    if (iVar7 + 0x50 < 0 == SCARRY4(iVar7,0x50)) {
      iVar8 = iRam20115ad4;
      if (0xb4 < iVar7) {
        lVar16 = FUN_0c8fad24();
        lVar16 = lVar16 - *(longlong *)(iRam20115ad4 + 0x28);
        if ((int)((ulonglong)lVar16 >> 0x20) < (int)(uint)((uint)lVar16 < 600)) {
          return;
        }
        FUN_0c89594c(iRam201159f8,0);
        FUN_0c831360(*(undefined4 *)(iStack_38 + 0x90));
        iVar7 = iRam20115adc;
        iVar8 = iRam20115ad4;
        *(undefined1 *)(iRam20115ad4 + 0x14) = 1;
        if (iVar7 == 1) {
          cRam20115ae0 = '\x01';
          cRam20115ad8 = '\x01';
          func_0x0c595e38(iRam201159f8,0xffffff46,0);
          iVar8 = iRam20115ad4;
        }
      }
    }
    else {
      lVar16 = FUN_0c8fad24();
      lVar16 = lVar16 - *(longlong *)(iRam20115ad4 + 0x28);
      if ((int)((ulonglong)lVar16 >> 0x20) < (int)(uint)((uint)lVar16 < 600)) {
        return;
      }
      FUN_0c895670(iRam201159f8,0);
      FUN_0c831360(*(undefined4 *)(iStack_38 + 0x90));
      iVar7 = iRam20115adc;
      iVar8 = iRam20115ad4;
      *(undefined1 *)(iRam20115ad4 + 0x14) = 1;
      if (iVar7 == 3) {
        cRam20115ae0 = '\0';
        func_0x0c595e38(iRam201159f8,0);
        iVar8 = iRam20115ad4;
      }
    }
    uVar15 = FUN_0c8fad24();
    *(undefined8 *)(iVar8 + 0x28) = uVar15;
  }
  else {
    FUN_0c834318();
  }
  return;
}


