// FUN_0c53d688 @ 0xc53d688  (thumb)

void FUN_0c53d688(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined1 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int *unaff_r4;
  undefined4 *unaff_r5;
  uint uVar14;
  int unaff_r6;
  int iVar15;
  int iVar16;
  int *piVar17;
  undefined2 *puVar18;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  uint uVar19;
  undefined2 *puVar20;
  undefined4 unaff_r9;
  int *piVar21;
  undefined4 unaff_r10;
  int *piVar22;
  undefined4 uVar23;
  undefined4 *puVar24;
  undefined4 auStack_60 [2];
  undefined1 auStack_58 [52];
  
  *(undefined2 *)((int)unaff_r4 + 0x3a) = *(undefined2 *)(unaff_r6 + 0x36);
  puVar24 = (undefined4 *)register0x00000054;
  if (unaff_r4 < (int *)0xb8) {
    unaff_r5 = (undefined4 *)(uint)*(byte *)((int)unaff_r4 + 0xcd2);
    puVar24 = auStack_60;
    unaff_r7 = auStack_58;
    if (param_2 == 0) {
      auStack_60[0] = 0x2cbcd084;
LAB_0c53defc:
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f8d4);
      return;
    }
    if (unaff_r5 == (undefined4 *)0x0) {
      auStack_60[0] = 0x2cb47da8;
      goto LAB_0c53defc;
    }
    unaff_r4 = (int *)0x20119bc4;
    iRam20119bc8 = param_2;
    if ((puRam20119bc4 == (undefined4 *)0x0) &&
       (puRam20119bc4 = (undefined4 *)async_complete_screen_state_change(1,0xc0),
       puRam20119bc4 == (undefined4 *)0x0)) {
      auStack_60[0] = 0x2cbccafc;
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f8c0);
      return;
    }
    puVar11 = puRam20119bc4;
    uVar3 = FUN_0c125c38(0x2cbccb48);
    puVar2 = puRam20119bc4;
    *puVar11 = uVar3;
    puVar2[1] = 0x2cb31d9c;
    uVar3 = FUN_0c125c38(0x2cbcd2d0);
    puVar2[2] = uVar3;
    unaff_r10 = uRam2cd1a6d4;
    puVar11 = puRam20119bc4;
    uVar3 = FUN_0c125c38(uRam2cd1a6d4);
    puVar11[3] = uVar3;
    unaff_r9 = uRam2cd1a6cc;
    puVar11 = puRam20119bc4;
    uVar3 = FUN_0c125c38(uRam2cd1a6cc);
    puVar11[4] = uVar3;
    unaff_r8 = uRam2cd1a6d0;
  }
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(unaff_r8);
  *(undefined4 *)(iVar15 + 0x14) = uVar3;
  iVar15 = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x1c) = uRam2cd1a6c8;
  uVar3 = FUN_0c125c38(uRam2cd1a6c8);
  *(undefined4 *)(iVar15 + 0x18) = uVar3;
  iVar15 = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x18) = uRam2cd1a6e8;
  uVar3 = FUN_0c125c38(uRam2cd1a6e8);
  *(undefined4 *)(iVar15 + 0x1c) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(uRam2cd1a6e4);
  *(undefined4 *)(iVar15 + 0x20) = uVar3;
  iVar15 = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x14) = uRam2cd1a6e0;
  uVar3 = FUN_0c125c38(uRam2cd1a6e0);
  *(undefined4 *)(iVar15 + 0x24) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(0x2cbcd2e4);
  *(undefined4 *)(iVar15 + 0x28) = uVar3;
  iVar15 = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x10) = uRam2cd1a6b0;
  uVar3 = FUN_0c125c38(uRam2cd1a6b0);
  *(undefined4 *)(iVar15 + 0x2c) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(uRam2cd1a6ac);
  *(undefined4 *)(iVar15 + 0x30) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(uRam2cd1a6b8);
  *(undefined4 *)(iVar15 + 0x34) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(uRam2cd1a6b4);
  *(undefined4 *)(iVar15 + 0x38) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(0x2cbcd2f4);
  *(undefined4 *)(iVar15 + 0x3c) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(0x2cbcd308);
  *(undefined4 *)(iVar15 + 0x40) = uVar3;
  uVar3 = uRam2cd1a6a8;
  iVar15 = *unaff_r4;
  uVar4 = FUN_0c125c38(uRam2cd1a6a8);
  *(undefined4 *)(iVar15 + 0x44) = uVar4;
  *(undefined4 *)(unaff_r7 + 0xc) = uRam2cd1a608;
  iVar15 = *unaff_r4;
  uVar4 = FUN_0c125c38(uRam2cd1a608);
  *(undefined4 *)(iVar15 + 0x48) = uVar4;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(uVar3);
  *(undefined4 *)(iVar15 + 0x50) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(0x2cbcd320);
  *(undefined4 *)(iVar15 + 0x54) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(unaff_r10);
  *(undefined4 *)(iVar15 + 0x58) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(unaff_r9);
  *(undefined4 *)(iVar15 + 0x5c) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(unaff_r8);
  *(undefined4 *)(iVar15 + 0x60) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(*(undefined4 *)(unaff_r7 + 0x1c));
  *(undefined4 *)(iVar15 + 100) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(*(undefined4 *)(unaff_r7 + 0x18));
  *(undefined4 *)(iVar15 + 0x68) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(0x2cbe1664);
  *(undefined4 *)(iVar15 + 0x6c) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(*(undefined4 *)(unaff_r7 + 0x14));
  *(undefined4 *)(iVar15 + 0x70) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(uRam2cd1a6d8);
  *(undefined4 *)(iVar15 + 0x74) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(uRam2cd1a684);
  *(undefined4 *)(iVar15 + 0x78) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(0x2cb3bac0);
  *(undefined4 *)(iVar15 + 0x7c) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(*(undefined4 *)(unaff_r7 + 0x10));
  *(undefined4 *)(iVar15 + 0x80) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(0x2cbcd330);
  *(undefined4 *)(iVar15 + 0x84) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(0x2cbcd344);
  *(undefined4 *)(iVar15 + 0x88) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(0x2cbcd348);
  *(undefined4 *)(iVar15 + 0x8c) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(0x2cbcd34c);
  *(undefined4 *)(iVar15 + 0x90) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(0x2cbcd358);
  *(undefined4 *)(iVar15 + 0x94) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(uRam2cd1a680);
  *(undefined4 *)(iVar15 + 0x98) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(0x2cb94ac8);
  *(undefined4 *)(iVar15 + 0x9c) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(uRam2cd1a67c);
  *(undefined4 *)(iVar15 + 0xa0) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(uRam2cd1a678);
  *(undefined4 *)(iVar15 + 0xa4) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(0x2cbcd364);
  *(undefined4 *)(iVar15 + 0xa8) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(0x2cbcd370);
  *(undefined4 *)(iVar15 + 0xac) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(0x2cbabd38);
  *(undefined4 *)(iVar15 + 0xb0) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(0x2cbcd2f4);
  *(undefined4 *)(iVar15 + 0xb4) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(*(undefined4 *)(unaff_r7 + 0xc));
  *(undefined4 *)(iVar15 + 0xb8) = uVar3;
  iVar15 = *unaff_r4;
  uVar3 = FUN_0c125c38(uRam2cd1a6dc);
  *(undefined4 *)(iVar15 + 0xbc) = uVar3;
  func_0x0c4c8980(0x20119b68,0,0x58);
  piRam20119b9c = (int *)*unaff_r5;
  uRam20119ba0 = (undefined1)unaff_r5[1];
  uRam20119b98 = *(undefined1 *)(unaff_r5[3] + 8);
  puVar11 = (undefined4 *)unaff_r5[2];
  uRam20119ba4 = *puVar11;
  uRam20119ba8 = puVar11[1];
  uRam20119bac = puVar11[2];
  iRam20119bb0 = puVar11[3];
  piVar21 = (int *)unaff_r5[3];
  func_0x0c4c7f68(unaff_r7 + 0x24,0x2c);
  func_0x0c4c7f68(0x20119bb4,0x2c);
  if ((char)piVar21[2] == '\x03') {
    if (*piRam20119b9c == 0) {
      *puVar24 = 0x2cbcd238;
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f894);
LAB_0c53dfaa:
      iVar15 = 0;
    }
    else {
      iVar15 = FUN_0c9d6b50(*piRam20119b9c,uRam20119ba0,0x8800000);
      if (iVar15 == 0) goto LAB_0c53dfaa;
      uVar19 = *(uint *)(iVar15 + 0xc);
      iVar16 = *(int *)(iVar15 + 0x10);
      if (uVar19 != 0) goto LAB_0c53da68;
    }
    *(undefined4 *)(unaff_r7 + 0x18) = 0x20119b5c;
LAB_0c53db14:
    if ((char)piVar21[2] != '\x03') goto LAB_0c53db1e;
  }
  else {
    uVar19 = piVar21[3];
    iVar16 = piVar21[4];
    if (uVar19 != 0) {
      iVar15 = 0;
LAB_0c53da68:
      uVar14 = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0x20119b5c;
      *(int **)(unaff_r7 + 0x1c) = piVar21;
      piVar21 = (int *)(iVar16 + -4);
      *(int *)(unaff_r7 + 0x14) = iVar15;
      do {
        while( true ) {
          piVar21 = piVar21 + 1;
          iVar15 = *piVar21;
          if (*piRam20119b9c != 0) break;
          *puVar24 = 0x2cbcd238;
          FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f894);
LAB_0c53dd5e:
          *puVar24 = 0x2cb45714;
          FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f87c);
LAB_0c53dafa:
          uVar14 = uVar14 + 1;
          FUN_0c130d20(3,0x2cbcd380,0x2cb988f8,0x2cd2f8ac);
          if (uVar19 <= uVar14) goto LAB_0c53db0c;
        }
        iVar16 = FUN_0c9d6b50(*piRam20119b9c,uRam20119ba0,iVar15);
        if (iVar16 == 0) goto LAB_0c53dd5e;
        cVar1 = *(char *)(iVar16 + 0x2c);
        if (*piRam20119b9c != 0) {
          FUN_0c9d6b7c(*piRam20119b9c,uRam20119ba0,iVar15);
          if (cVar1 != '\x13') goto LAB_0c53da84;
          goto LAB_0c53dafa;
        }
        *puVar24 = 0x2cbcd238;
        FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f8e0);
        if (cVar1 == '\x13') goto LAB_0c53dafa;
LAB_0c53da84:
        iVar15 = func_0x0c4c91a0(unaff_r7 + 0x24);
        func_0x0c4c8980(iVar15,0,0x2c);
        *(char *)(iVar15 + 1) = cVar1;
        iVar16 = *piVar21;
        *(int *)(iVar15 + 4) = iVar16;
        if (iVar16 == iRam20119bb0) {
          **(uint **)(unaff_r7 + 0x18) = uVar14;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar19);
LAB_0c53db0c:
      piVar21 = *(int **)(unaff_r7 + 0x1c);
      iVar15 = *(int *)(unaff_r7 + 0x14);
      goto LAB_0c53db14;
    }
    *(undefined4 *)(unaff_r7 + 0x18) = 0x20119b5c;
    iVar15 = 0;
LAB_0c53db1e:
    if (*piVar21 != 0x8800000) goto LAB_0c53db2a;
  }
  iVar16 = (**(code **)(iRam200eb658 + 0x14))();
  if (iVar16 == 0) {
    FUN_0c130d20(4,0x2cb99230,0x2cb988f8,0x2cd2f864);
  }
  else {
    puVar7 = (undefined2 *)func_0x0c4c7a40(iVar16 << 1);
    if (puVar7 == (undefined2 *)0x0) {
      FUN_0c130d20(4,0x2cb99250,0x2cb988f8,0x2cd2f864);
    }
    else {
      iVar16 = (**(code **)(iRam200eb658 + 0x20))(puVar7,iVar16 << 1,4);
      if (iVar16 == 0) {
        FUN_0c130d20(4,0x2cb99230,0x2cb988f8,0x2cd2f864);
      }
      else {
        puVar20 = puVar7 + iVar16;
        *(int *)(unaff_r7 + 8) = iVar15;
        *(undefined2 **)(unaff_r7 + 4) = puVar7;
        do {
          puVar18 = puVar7 + 1;
          iVar15 = (**(code **)(iRam200eb658 + 0x78))(*puVar7);
          if (iVar15 != 0) {
            piVar21 = (int *)func_0x0c4c7a40(iVar15 << 2);
            if (piVar21 == (int *)0x0) {
              puVar7 = *(undefined2 **)(unaff_r7 + 4);
              iVar15 = *(int *)(unaff_r7 + 8);
              FUN_0c130d20(4,0x2cb99250,0x2cb988f8,0x2cd2f864);
              goto LAB_0c53dec6;
            }
            iVar15 = (**(code **)(iRam200eb658 + 0x7c))(*puVar7,piVar21,iVar15);
            if (iVar15 != 0) {
              *(undefined2 **)(unaff_r7 + 0x10) = puVar18;
              *(undefined2 **)(unaff_r7 + 0x14) = puVar20;
              *(int **)(unaff_r7 + 0x1c) = piVar21 + iVar15;
              *(int **)(unaff_r7 + 0xc) = piVar21;
              do {
                piVar17 = piVar21 + 1;
                pcVar9 = (char *)*piVar21;
                if ((((pcVar9 != (char *)0x0) && (*pcVar9 == '\n')) &&
                    (iVar15 = (**(code **)(pcVar9 + 0x28))(0), iVar15 != 0)) &&
                   ((*(code **)(*piVar21 + 0x30) != (code *)0x0 &&
                    (iVar15 = (**(code **)(*piVar21 + 0x30))(0), iVar15 != 0)))) {
                  uVar3 = (**(code **)(*piVar21 + 0x30))(0);
                  iVar15 = 0;
                  piVar22 = (int *)*unaff_r4;
                  do {
                    piVar22 = piVar22 + 1;
                    if ((*piVar22 != 0) && (iVar16 = func_0x0c4c9518(uVar3), iVar16 == 0)) {
                      iVar16 = func_0x0c4c91a0(unaff_r7 + 0x24);
                      func_0x0c4c8980(iVar16,0,0x2c);
                      *(char *)(iVar16 + 1) = (char)iVar15;
                      *(undefined1 *)(iVar16 + 2) = 1;
                      *(undefined4 *)(iVar16 + 4) = *(undefined4 *)(*piVar21 + 4);
                      break;
                    }
                    iVar15 = iVar15 + 1;
                  } while (iVar15 != 0x13);
                }
                piVar21 = piVar17;
              } while (*(int **)(unaff_r7 + 0x1c) != piVar17);
              puVar18 = *(undefined2 **)(unaff_r7 + 0x10);
              puVar20 = *(undefined2 **)(unaff_r7 + 0x14);
              piVar21 = *(int **)(unaff_r7 + 0xc);
            }
            func_0x0c4c7aa8(piVar21);
          }
          puVar7 = puVar18;
        } while (puVar20 != puVar18);
        puVar7 = *(undefined2 **)(unaff_r7 + 4);
        iVar15 = *(int *)(unaff_r7 + 8);
      }
LAB_0c53dec6:
      func_0x0c4c7aa8(puVar7);
    }
  }
LAB_0c53db2a:
  uVar19 = 0;
  *(int *)(unaff_r7 + 0x1c) = iVar15;
  do {
    for (puVar11 = (undefined4 *)func_0x0c4c9050(unaff_r7 + 0x24); puVar11 != (undefined4 *)0x0;
        puVar11 = (undefined4 *)func_0x0c4c8810(unaff_r7 + 0x24,puVar11)) {
      while (*(byte *)((int)puVar11 + 1) == uVar19) {
        puVar5 = (undefined4 *)func_0x0c4c91a0(0x20119bb4);
        puVar2 = puVar5;
        puVar13 = puVar11;
        do {
          puVar12 = puVar13;
          puVar8 = puVar2;
          uVar23 = puVar12[1];
          uVar3 = puVar12[2];
          uVar4 = puVar12[3];
          puVar13 = puVar12 + 4;
          *puVar8 = *puVar12;
          puVar8[1] = uVar23;
          puVar8[2] = uVar3;
          puVar8[3] = uVar4;
          puVar2 = puVar8 + 4;
        } while (puVar13 != puVar11 + 8);
        uVar3 = puVar12[5];
        uVar4 = puVar12[6];
        puVar8[4] = *puVar13;
        puVar8[5] = uVar3;
        puVar8[6] = uVar4;
        if (*(char *)((int)puVar5 + 2) == '\0') {
          if (*piRam20119b9c == 0) {
            *puVar24 = 0x2cbcd238;
            FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f894);
            iVar15 = 0;
          }
          else {
            iVar15 = FUN_0c9d6b50(*piRam20119b9c,uRam20119ba0,puVar5[1]);
          }
          puVar5[2] = iVar15;
          iVar16 = FUN_0c9d5ee8(iVar15);
          if (iVar16 == 0) goto LAB_0c53dd22;
LAB_0c53dbb2:
          if (-1 < *(char *)(iVar15 + 0x45)) {
            iVar16 = FUN_0c125c38(iVar15 + 8);
          }
          iVar6 = func_0x0c4c85b0();
          iVar15 = iVar16;
          iVar16 = iVar6;
        }
        else {
          iVar15 = puVar5[2];
          iVar16 = FUN_0c9d5ee8(iVar15);
          if (iVar16 != 0) goto LAB_0c53dbb2;
LAB_0c53dd22:
          iVar15 = 0x2cb31d9c;
        }
        uVar3 = Keyboard(0x2010cf28);
        iVar15 = func_0x0c4c8c18(iVar15,iVar16,uVar3,0);
        if (puVar5[2] != 0) {
          if (*piRam20119b9c == 0) {
            *puVar24 = 0x2cbcd238;
            FUN_0c130d20(3,0x2cb88760,0x2cb988f8);
          }
          else {
            FUN_0c9d6b7c(*piRam20119b9c,uRam20119ba0,puVar5[1]);
          }
          puVar5[2] = 0;
        }
        if (iVar15 < 0x9a) {
          *(undefined1 *)puVar5 = 0;
          break;
        }
        if (iVar15 - 0x9aU < 0x99) {
          uVar10 = 1;
        }
        else {
          uVar10 = 2;
        }
        *(undefined1 *)puVar5 = uVar10;
        puVar11 = (undefined4 *)func_0x0c4c8810(unaff_r7 + 0x24,puVar11);
        if (puVar11 == (undefined4 *)0x0) goto LAB_0c53dc20;
      }
    }
LAB_0c53dc20:
    uVar19 = uVar19 + 1;
    if (uVar19 == 0x13) {
      iVar15 = *(int *)(unaff_r7 + 0x1c);
      while (iVar16 = func_0x0c4c8370(unaff_r7 + 0x24), iVar16 == 0) {
        uVar3 = func_0x0c4c9050(unaff_r7 + 0x24);
        func_0x0c4c7e88(unaff_r7 + 0x24,uVar3);
        aod_alarm_cb(uVar3);
      }
      if (iVar15 != 0) {
        if (*piRam20119b9c == 0) {
          *puVar24 = 0x2cbcd238;
          FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f8e0);
        }
        else {
          FUN_0c9d6b7c(*piRam20119b9c,uRam20119ba0,0x8800000);
        }
      }
      iVar15 = iRam20119bc8;
      uVar3 = FUN_0c125c38(0x2cbccb48);
      *puVar24 = 0;
      FUN_0c9a7260(iVar15,uVar3,1,&UNK_0c5fc905);
      uVar3 = FUN_0c99c708(iRam20119bc8);
      *(undefined2 *)(unaff_r7 + 0x24) = 0xffff;
      unaff_r7[0x26] = 0xff;
      FUN_0c40a9a4(uVar3,*(undefined4 *)(unaff_r7 + 0x24));
      func_0x0c4c9188(iRam20119bc8,2,0,0);
      uRam20119b68 = FUN_0c53ccb0(iRam20119bc8);
      uVar3 = func_0x0c4c8df0(0x20119bb4);
      FUN_0c99c430(uRam20119b68,**(undefined4 **)(unaff_r7 + 0x18),uVar3);
      FUN_0c99d07c(uRam20119b68);
      uRam20119bc0 = FUN_0c981450(0x20003,&UNK_0c5fcc3d,0,0);
      return;
    }
  } while( true );
}


