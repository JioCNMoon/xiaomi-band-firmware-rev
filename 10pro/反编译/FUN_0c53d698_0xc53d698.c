// FUN_0c53d698 @ 0xc53d698  (thumb)

void FUN_0c53d698(undefined4 param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  undefined2 *puVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  char *pcVar18;
  undefined1 uVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  uint uVar23;
  int iVar24;
  int *piVar25;
  undefined2 *puVar26;
  undefined2 *puVar27;
  int *piVar28;
  uint uVar29;
  int *piVar30;
  int *piVar31;
  undefined4 uVar32;
  undefined4 auStack_34 [4];
  
  if (param_2 == 0) {
    uVar12 = 0x2cbcd084;
LAB_0c53defc:
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f8d4,uVar12);
    return;
  }
  if (param_3 == (undefined4 *)0x0) {
    uVar12 = 0x2cb47da8;
    goto LAB_0c53defc;
  }
  iRam20119bc8 = param_2;
  if ((piRam20119bc4 == (int *)0x0) &&
     (piRam20119bc4 = (int *)async_complete_screen_state_change(1,0xc0), piRam20119bc4 == (int *)0x0
     )) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f8c0,0x2cbccafc);
    return;
  }
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(0x2cbccb48);
  piVar25 = piRam20119bc4;
  *piVar30 = iVar9;
  piVar25[1] = 0x2cb31d9c;
  iVar9 = FUN_0c125c38(0x2cbcd2d0);
  piVar25[2] = iVar9;
  uVar5 = uRam2cd1a6d4;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uRam2cd1a6d4);
  piVar30[3] = iVar9;
  uVar3 = uRam2cd1a6cc;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uRam2cd1a6cc);
  piVar30[4] = iVar9;
  uVar4 = uRam2cd1a6d0;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uRam2cd1a6d0);
  piVar30[5] = iVar9;
  uVar2 = uRam2cd1a6c8;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uRam2cd1a6c8);
  piVar30[6] = iVar9;
  uVar7 = uRam2cd1a6e8;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uRam2cd1a6e8);
  piVar30[7] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uRam2cd1a6e4);
  piVar30[8] = iVar9;
  uVar6 = uRam2cd1a6e0;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uRam2cd1a6e0);
  piVar30[9] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(0x2cbcd2e4);
  piVar30[10] = iVar9;
  uVar32 = uRam2cd1a6b0;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uRam2cd1a6b0);
  piVar30[0xb] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uRam2cd1a6ac);
  piVar30[0xc] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uRam2cd1a6b8);
  piVar30[0xd] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uRam2cd1a6b4);
  piVar30[0xe] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(0x2cbcd2f4);
  piVar30[0xf] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(0x2cbcd308);
  piVar30[0x10] = iVar9;
  uVar16 = uRam2cd1a6a8;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uRam2cd1a6a8);
  piVar30[0x11] = iVar9;
  uVar12 = uRam2cd1a608;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uRam2cd1a608);
  piVar30[0x12] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uVar16);
  piVar30[0x14] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(0x2cbcd320);
  piVar30[0x15] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uVar5);
  piVar30[0x16] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uVar3);
  piVar30[0x17] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uVar4);
  piVar30[0x18] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uVar2);
  piVar30[0x19] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uVar7);
  piVar30[0x1a] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(0x2cbe1664);
  piVar30[0x1b] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uVar6);
  piVar30[0x1c] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uRam2cd1a6d8);
  piVar30[0x1d] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uRam2cd1a684);
  piVar30[0x1e] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(0x2cb3bac0);
  piVar30[0x1f] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uVar32);
  piVar30[0x20] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(0x2cbcd330);
  piVar30[0x21] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(0x2cbcd344);
  piVar30[0x22] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(0x2cbcd348);
  piVar30[0x23] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(0x2cbcd34c);
  piVar30[0x24] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(0x2cbcd358);
  piVar30[0x25] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uRam2cd1a680);
  piVar30[0x26] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(0x2cb94ac8);
  piVar30[0x27] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uRam2cd1a67c);
  piVar30[0x28] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uRam2cd1a678);
  piVar30[0x29] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(0x2cbcd364);
  piVar30[0x2a] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(0x2cbcd370);
  piVar30[0x2b] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(0x2cbabd38);
  piVar30[0x2c] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(0x2cbcd2f4);
  piVar30[0x2d] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uVar12);
  piVar30[0x2e] = iVar9;
  piVar30 = piRam20119bc4;
  iVar9 = FUN_0c125c38(uRam2cd1a6dc);
  piVar30[0x2f] = iVar9;
  func_0x0c4c8980(0x20119b68,0,0x58);
  piRam20119b9c = (int *)*param_3;
  uRam20119ba0 = (undefined1)param_3[1];
  uRam20119b98 = *(undefined1 *)(param_3[3] + 8);
  puVar20 = (undefined4 *)param_3[2];
  uRam20119ba4 = *puVar20;
  uRam20119ba8 = puVar20[1];
  uRam20119bac = puVar20[2];
  iRam20119bb0 = puVar20[3];
  piVar30 = (int *)param_3[3];
  func_0x0c4c7f68(auStack_34,0x2c);
  func_0x0c4c7f68(0x20119bb4,0x2c);
  if ((char)piVar30[2] == '\x03') {
    if (*piRam20119b9c == 0) {
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f894,0x2cbcd238);
    }
    else {
      iVar9 = FUN_0c9d6b50(*piRam20119b9c,uRam20119ba0,0x8800000);
      if (iVar9 != 0) {
        uVar29 = *(uint *)(iVar9 + 0xc);
        iVar24 = *(int *)(iVar9 + 0x10);
        if (uVar29 != 0) goto LAB_0c53da68;
        goto LAB_0c53db14;
      }
    }
    iVar9 = 0;
LAB_0c53db14:
    if ((char)piVar30[2] != '\x03') goto LAB_0c53db1e;
  }
  else {
    uVar29 = piVar30[3];
    iVar24 = piVar30[4];
    if (uVar29 != 0) {
      iVar9 = 0;
LAB_0c53da68:
      uVar23 = 0;
      piVar25 = (int *)(iVar24 + -4);
      do {
        while( true ) {
          piVar25 = piVar25 + 1;
          iVar24 = *piVar25;
          if (*piRam20119b9c != 0) break;
          FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f894,0x2cbcd238);
LAB_0c53dd5e:
          FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f87c,0x2cb45714);
LAB_0c53dafa:
          uVar23 = uVar23 + 1;
          FUN_0c130d20(3,0x2cbcd380,0x2cb988f8,0x2cd2f8ac);
          if (uVar29 <= uVar23) goto LAB_0c53db14;
        }
        iVar10 = FUN_0c9d6b50(*piRam20119b9c,uRam20119ba0,iVar24);
        if (iVar10 == 0) goto LAB_0c53dd5e;
        cVar1 = *(char *)(iVar10 + 0x2c);
        if (*piRam20119b9c != 0) {
          FUN_0c9d6b7c(*piRam20119b9c,uRam20119ba0,iVar24);
          if (cVar1 != '\x13') goto LAB_0c53da84;
          goto LAB_0c53dafa;
        }
        FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f8e0,0x2cbcd238);
        if (cVar1 == '\x13') goto LAB_0c53dafa;
LAB_0c53da84:
        iVar24 = func_0x0c4c91a0(auStack_34);
        func_0x0c4c8980(iVar24,0,0x2c);
        *(char *)(iVar24 + 1) = cVar1;
        iVar10 = *piVar25;
        *(int *)(iVar24 + 4) = iVar10;
        if (iVar10 == iRam20119bb0) {
          uRam20119b5c = uVar23;
        }
        uVar23 = uVar23 + 1;
      } while (uVar23 < uVar29);
      goto LAB_0c53db14;
    }
    iVar9 = 0;
LAB_0c53db1e:
    if (*piVar30 != 0x8800000) goto LAB_0c53db2a;
  }
  iVar24 = (**(code **)(iRam200eb658 + 0x14))();
  if (iVar24 == 0) {
    FUN_0c130d20(4,0x2cb99230,0x2cb988f8,0x2cd2f864);
  }
  else {
    puVar14 = (undefined2 *)func_0x0c4c7a40(iVar24 << 1);
    if (puVar14 == (undefined2 *)0x0) {
      FUN_0c130d20(4,0x2cb99250,0x2cb988f8,0x2cd2f864);
    }
    else {
      iVar24 = (**(code **)(iRam200eb658 + 0x20))(puVar14,iVar24 << 1,4);
      if (iVar24 == 0) {
        FUN_0c130d20(4,0x2cb99230,0x2cb988f8,0x2cd2f864);
      }
      else {
        puVar26 = puVar14;
        do {
          puVar27 = puVar26 + 1;
          iVar10 = (**(code **)(iRam200eb658 + 0x78))(*puVar26);
          if (iVar10 != 0) {
            piVar30 = (int *)func_0x0c4c7a40(iVar10 << 2);
            if (piVar30 == (int *)0x0) {
              FUN_0c130d20(4,0x2cb99250,0x2cb988f8,0x2cd2f864);
              break;
            }
            iVar10 = (**(code **)(iRam200eb658 + 0x7c))(*puVar26,piVar30,iVar10);
            if (iVar10 != 0) {
              piVar25 = piVar30;
              do {
                piVar28 = piVar25 + 1;
                pcVar18 = (char *)*piVar25;
                if ((((pcVar18 != (char *)0x0) && (*pcVar18 == '\n')) &&
                    (iVar13 = (**(code **)(pcVar18 + 0x28))(0), iVar13 != 0)) &&
                   ((*(code **)(*piVar25 + 0x30) != (code *)0x0 &&
                    (iVar13 = (**(code **)(*piVar25 + 0x30))(0), iVar13 != 0)))) {
                  uVar12 = (**(code **)(*piVar25 + 0x30))(0);
                  iVar13 = 0;
                  piVar31 = piRam20119bc4;
                  do {
                    piVar31 = piVar31 + 1;
                    if ((*piVar31 != 0) && (iVar15 = func_0x0c4c9518(uVar12), iVar15 == 0)) {
                      iVar15 = func_0x0c4c91a0(auStack_34);
                      func_0x0c4c8980(iVar15,0,0x2c);
                      *(char *)(iVar15 + 1) = (char)iVar13;
                      *(undefined1 *)(iVar15 + 2) = 1;
                      *(undefined4 *)(iVar15 + 4) = *(undefined4 *)(*piVar25 + 4);
                      break;
                    }
                    iVar13 = iVar13 + 1;
                  } while (iVar13 != 0x13);
                }
                piVar25 = piVar28;
              } while (piVar30 + iVar10 != piVar28);
            }
            func_0x0c4c7aa8(piVar30);
          }
          puVar26 = puVar27;
        } while (puVar14 + iVar24 != puVar27);
      }
      func_0x0c4c7aa8(puVar14);
    }
  }
LAB_0c53db2a:
  uVar29 = 0;
  do {
    for (puVar20 = (undefined4 *)func_0x0c4c9050(auStack_34); puVar20 != (undefined4 *)0x0;
        puVar20 = (undefined4 *)func_0x0c4c8810(auStack_34,puVar20)) {
      while (*(byte *)((int)puVar20 + 1) == uVar29) {
        puVar11 = (undefined4 *)func_0x0c4c91a0(0x20119bb4);
        puVar8 = puVar11;
        puVar22 = puVar20;
        do {
          puVar21 = puVar22;
          puVar17 = puVar8;
          uVar32 = puVar21[1];
          uVar12 = puVar21[2];
          uVar16 = puVar21[3];
          puVar22 = puVar21 + 4;
          *puVar17 = *puVar21;
          puVar17[1] = uVar32;
          puVar17[2] = uVar12;
          puVar17[3] = uVar16;
          puVar8 = puVar17 + 4;
        } while (puVar22 != puVar20 + 8);
        uVar12 = puVar21[5];
        uVar16 = puVar21[6];
        puVar17[4] = *puVar22;
        puVar17[5] = uVar12;
        puVar17[6] = uVar16;
        if (*(char *)((int)puVar11 + 2) == '\0') {
          if (*piRam20119b9c == 0) {
            FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f894,0x2cbcd238);
            iVar24 = 0;
          }
          else {
            iVar24 = FUN_0c9d6b50(*piRam20119b9c,uRam20119ba0,puVar11[1]);
          }
          puVar11[2] = iVar24;
          iVar10 = FUN_0c9d5ee8(iVar24);
          if (iVar10 == 0) goto LAB_0c53dd22;
LAB_0c53dbb2:
          if (-1 < *(char *)(iVar24 + 0x45)) {
            iVar10 = FUN_0c125c38(iVar24 + 8);
          }
          iVar13 = func_0x0c4c85b0();
          iVar24 = iVar10;
          iVar10 = iVar13;
        }
        else {
          iVar24 = puVar11[2];
          iVar10 = FUN_0c9d5ee8(iVar24);
          if (iVar10 != 0) goto LAB_0c53dbb2;
LAB_0c53dd22:
          iVar24 = 0x2cb31d9c;
        }
        uVar12 = Keyboard(0x2010cf28);
        iVar24 = func_0x0c4c8c18(iVar24,iVar10,uVar12,0);
        if (puVar11[2] != 0) {
          if (*piRam20119b9c == 0) {
            FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f8e0,0x2cbcd238);
          }
          else {
            FUN_0c9d6b7c(*piRam20119b9c,uRam20119ba0,puVar11[1]);
          }
          puVar11[2] = 0;
        }
        if (iVar24 < 0x9a) {
          *(undefined1 *)puVar11 = 0;
          break;
        }
        if (iVar24 - 0x9aU < 0x99) {
          uVar19 = 1;
        }
        else {
          uVar19 = 2;
        }
        *(undefined1 *)puVar11 = uVar19;
        puVar20 = (undefined4 *)func_0x0c4c8810(auStack_34,puVar20);
        if (puVar20 == (undefined4 *)0x0) goto LAB_0c53dc20;
      }
    }
LAB_0c53dc20:
    uVar29 = uVar29 + 1;
    if (uVar29 == 0x13) {
      while( true ) {
        iVar24 = func_0x0c4c8370(auStack_34);
        if (iVar24 != 0) break;
        uVar12 = func_0x0c4c9050(auStack_34);
        func_0x0c4c7e88(auStack_34,uVar12);
        aod_alarm_cb(uVar12);
      }
      if (iVar9 != 0) {
        if (*piRam20119b9c == 0) {
          FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f8e0,0x2cbcd238);
        }
        else {
          FUN_0c9d6b7c(*piRam20119b9c,uRam20119ba0,0x8800000);
        }
      }
      iVar9 = iRam20119bc8;
      uVar12 = FUN_0c125c38(0x2cbccb48);
      FUN_0c9a7260(iVar9,uVar12,1,&UNK_0c5fc905,0);
      uVar12 = FUN_0c99c708(iRam20119bc8);
      auStack_34[0] = CONCAT13(auStack_34[0]._3_1_,0xffffff);
      FUN_0c40a9a4(uVar12,auStack_34[0]);
      func_0x0c4c9188(iRam20119bc8,2,0,0);
      uRam20119b68 = FUN_0c53ccb0(iRam20119bc8);
      uVar12 = func_0x0c4c8df0(0x20119bb4);
      FUN_0c99c430(uRam20119b68,uRam20119b5c,uVar12);
      FUN_0c99d07c(uRam20119b68);
      uRam20119bc0 = FUN_0c981450(0x20003,&UNK_0c5fcc3d,0,0);
      return;
    }
  } while( true );
}


