// FUN_0c10d70c @ 0xc10d70c  (thumb)

undefined4 FUN_0c10d70c(int param_1,undefined4 param_2,undefined4 param_3,undefined *param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  int *piVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  undefined *puVar12;
  int iVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined *unaff_r4;
  undefined4 uVar16;
  int iVar17;
  uint uVar18;
  int *unaff_r5;
  undefined *unaff_r6;
  undefined1 *unaff_r7;
  undefined4 uVar19;
  int *piVar20;
  int *unaff_r8;
  undefined4 unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  undefined4 in_lr;
  bool bVar21;
  undefined4 *puVar22;
  
code_r0x0c10d70c:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  puVar22 = (undefined4 *)((int)register0x00000054 + -0xc);
  *puVar22 = unaff_r4;
  *(undefined **)((int)register0x00000054 + -0x10) = param_4;
  if (param_1 != 0) {
    param_1 = *(int *)(param_1 + 0xc);
    func_0x0c113a6c();
  }
  uVar16 = *puVar22;
  uVar19 = *(undefined4 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(int *)((int)register0x00000054 + -8) = unaff_r11;
  *puVar22 = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r9;
  *(int **)((int)register0x00000054 + -0x14) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x18) = uVar19;
  *(undefined **)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(int **)((int)register0x00000054 + -0x20) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x24) = uVar16;
  unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x98);
  if ((param_1 == 0) && (param_1 = func_0x0c113b0c(), param_1 == 0)) {
    uVar16 = 0x17c;
    uVar19 = 0x2cbda764;
    iRam2010131c = param_1;
LAB_0c10cea4:
    *(undefined4 *)((int)register0x00000054 + -0xa0) = uVar19;
    func_0x0c113ac4(2,0x2cbda5f4,uVar16,0x2cd810c4);
    return 0;
  }
  unaff_r9 = 0x20101308;
  iVar9 = *(int *)(param_1 + 0x24);
  iRam2010131c = param_1;
  if (((iVar9 == 0) || (*(int *)(iVar9 + 0x10) == 0)) || (*(int *)(iVar9 + 0xc) == 0)) {
    uVar16 = 0x183;
    uVar19 = 0x2cbda77c;
    goto LAB_0c10cea4;
  }
  func_0x0c113bcc(param_1,0x37,0);
  func_0x0c113dac(*(undefined4 *)(iRam2010131c + 0x2b8));
  if (*(int *)(iRam2010131c + 700) != 0) {
    func_0x0c113dac();
  }
  func_0x0c113dac(*(undefined4 *)(iRam2010131c + 0x2c4));
  func_0x0c113dac(*(undefined4 *)(iRam2010131c + 0x2c8));
  func_0x0c113dac(*(undefined4 *)(iRam2010131c + 0x2cc));
  if (*(int *)(iRam2010131c + 0x2b8) == 0) {
    *(undefined4 *)(iRam2010131c + 0x25c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xa0) = 0x2cbda78c;
    func_0x0c113ac4(2,0x2cbda5f4,0x197,0x2cd810c4);
    goto LAB_0c10d29e;
  }
  piVar6 = *(int **)(iRam2010131c + 0x25c);
  if (piVar6 == (int *)0x0) {
    if (*(char *)(iRam2010131c + 0x39) != '\x01') goto LAB_0c10d29e;
LAB_0c10d2c4:
    iVar9 = func_0x0c113c9c();
    if ((iVar9 != 0) &&
       (iVar2 = func_0x0c113a4c(iRam2010131c + 0x264), iVar9 = iRam2010131c, iVar2 == 0)) {
      func_0x0c113bcc(iRam2010131c,0x3d,0);
      if (*(code **)(iVar9 + 0x2c) == (code *)0x0) {
        do {
        } while (*(int *)(iVar9 + 0x30) != 0);
      }
      else {
        (**(code **)(iVar9 + 0x2c))(iVar9);
      }
      *(undefined4 *)(iVar9 + 0x34) = 0;
      func_0x0c113bcc(iVar9,0x3e);
      unaff_r8 = (int *)((int)register0x00000054 + -0x68);
      iVar9 = *(int *)(iRam2010131c + 0x1c);
      iVar2 = *(int *)(iRam2010131c + 0x24);
      if (iVar2 == iVar9) {
        iVar9 = *(int *)(iRam2010131c + 0x20);
      }
      unaff_r10 = (int *)func_0x0c113c8c();
      iVar11 = func_0x0c113c44(iRam2010131c);
      FUN_0c0c0dc0(unaff_r8,0,0x40);
      uVar4 = *(uint *)(iRam2010131c + 0x25c);
      iVar3 = iRam2010131c;
      if (uVar4 != 0) {
        *(int *)((int)register0x00000054 + -0x8c) = iVar11;
        *(int **)((int)register0x00000054 + -0x88) = unaff_r10;
        *(int *)((int)register0x00000054 + -0x84) = iVar9;
        *(int *)((int)register0x00000054 + -0x80) = iVar2;
        uVar18 = 0;
        do {
          if (*(char *)(iVar3 + uVar18 + 0x23c) == '\0') {
            iVar9 = func_0x0c113dec(iVar3 + 0x264);
            if (iVar9 != 0) {
              *(uint *)((int)register0x00000054 + -0x7c) = uVar18;
              do {
                iVar2 = func_0x0c113d8c(iRam2010131c + 0x264,iVar9);
                iVar3 = func_0x0c113c64(unaff_r8,iVar9,iRam2010131c + uVar18 * 0x10 + 0x3c);
                if (iVar3 != -1) {
                  if (0 < iVar3) {
                    piVar6 = unaff_r8;
                    do {
                      piVar15 = (int *)func_0x0c113b34(iRam2010131c + 0x264,iVar9);
                      iVar11 = *piVar6;
                      iVar17 = piVar6[1];
                      iVar8 = piVar6[2];
                      iVar13 = piVar6[3];
                      piVar6 = piVar6 + 4;
                      *piVar15 = iVar11;
                      piVar15[1] = iVar17;
                      piVar15[2] = iVar8;
                      piVar15[3] = iVar13;
                    } while (unaff_r8 + iVar3 * 4 != piVar6);
                  }
                  func_0x0c113a64(iRam2010131c + 0x264,iVar9);
                  func_0x0c113d4c(iVar9);
                }
                iVar9 = iVar2;
              } while (iVar2 != 0);
              uVar18 = *(uint *)((int)register0x00000054 + -0x7c);
            }
            uVar4 = *(uint *)(iRam2010131c + 0x25c);
            iVar3 = iRam2010131c;
          }
          uVar18 = uVar18 + 1 & 0xffff;
        } while (uVar18 < uVar4);
        iVar9 = *(int *)((int)register0x00000054 + -0x84);
        iVar2 = *(int *)((int)register0x00000054 + -0x80);
        iVar11 = *(int *)((int)register0x00000054 + -0x8c);
        unaff_r10 = *(int **)((int)register0x00000054 + -0x88);
      }
      *(undefined **)((int)register0x00000054 + -0x70) = (undefined *)((int)unaff_r10 + -1);
      *(int *)((int)register0x00000054 + -0x6c) = iVar11 + -1;
      *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
      unaff_r5 = (int *)func_0x0c113dec(iVar3 + 0x264);
      if (unaff_r5 == (int *)0x0) {
        unaff_r5 = (int *)0x0;
      }
      else {
        do {
          iVar3 = func_0x0c113a54(unaff_r5,unaff_r5,(undefined1 *)((int)register0x00000054 + -0x78))
          ;
          if (iVar3 != 0) {
            iVar3 = func_0x0c113dc4(iRam2010131c);
            if (iVar3 != 0) {
              func_0x0c113dcc(iRam2010131c,unaff_r5);
            }
            func_0x0c113bf4(iVar2,unaff_r5,iVar9,unaff_r5);
          }
          unaff_r5 = (int *)func_0x0c113d8c(iRam2010131c + 0x264,unaff_r5);
        } while (unaff_r5 != (int *)0x0);
      }
      func_0x0c113d2c(iRam2010131c + 0x264,0);
    }
    piVar6 = *(int **)(iRam2010131c + 0x25c);
    iVar9 = iRam2010131c;
  }
  else {
    iVar9 = iRam2010131c;
    if (*(char *)(iRam2010131c + 0x23c) == '\0') {
      unaff_r10 = (int *)0x0;
      goto LAB_0c10cf38;
    }
    unaff_r10 = (int *)0x0;
    while (unaff_r10 = (int *)((int)unaff_r10 + 1), unaff_r10 < piVar6) {
      if (*(char *)((int)unaff_r10 + iVar9 + 0x23c) == '\0') {
LAB_0c10cf38:
        piVar20 = (int *)((int)unaff_r10 * 0x10);
        piVar15 = (int *)0x0;
        *(int **)((int)register0x00000054 + -0x7c) = piVar20 + 0xe;
        unaff_r8 = piVar20;
        do {
          if ((*(char *)((int)piVar15 + iVar9 + 0x23c) == '\0') && (piVar15 != unaff_r10)) {
            unaff_r5 = (int *)((int)piVar15 * 0x10 + 0x3c);
            iVar9 = func_0x0c113e64((undefined *)((int)piVar20 + iVar9 + 0x3c),
                                    (undefined *)(iVar9 + (int)unaff_r5));
            if (iVar9 == 0) {
              piVar6 = *(int **)(iRam2010131c + 0x25c);
              iVar9 = iRam2010131c;
            }
            else {
              func_0x0c113cf4((undefined1 *)((int)register0x00000054 + -0x68),
                              (undefined *)((int)piVar20 + iRam2010131c + 0x3c),
                              (undefined *)(iRam2010131c + (int)unaff_r5));
              unaff_r8 = (int *)func_0x0c113e44((undefined1 *)((int)register0x00000054 + -0x68));
              iVar2 = func_0x0c113e44((undefined *)((int)piVar20 + iRam2010131c + 0x3c));
              iVar3 = func_0x0c113e44((undefined *)(iRam2010131c + (int)unaff_r5));
              iVar9 = iRam2010131c;
              if (unaff_r8 < (int *)(iVar2 + iVar3)) {
                uVar19 = *(undefined4 *)((int)register0x00000054 + -100);
                unaff_r5 = *(int **)((int)register0x00000054 + -0x60);
                iVar2 = iRam2010131c + *(int *)((int)register0x00000054 + -0x7c);
                uVar16 = *(undefined4 *)((int)register0x00000054 + -0x5c);
                *(undefined4 *)(iVar2 + 4) = *(undefined4 *)((int)register0x00000054 + -0x68);
                *(undefined4 *)(iVar2 + 8) = uVar19;
                *(int **)(iVar2 + 0xc) = unaff_r5;
                *(undefined4 *)(iVar2 + 0x10) = uVar16;
                *(undefined1 *)((int)piVar15 + iVar9 + 0x23c) = 1;
              }
              piVar6 = *(int **)(iVar9 + 0x25c);
            }
          }
          piVar15 = (int *)((int)piVar15 + 1);
        } while (piVar15 < piVar6);
      }
    }
    if (*(char *)(iVar9 + 0x39) == '\x01') goto LAB_0c10d2c4;
  }
  if (piVar6 == (int *)0x0) goto LAB_0c10d29e;
  func_0x0c113bcc(iVar9,0x39,0);
  unaff_r11 = iRam2010131c;
  iVar2 = *(int *)(iRam2010131c + 0x25c);
  iVar9 = iVar2 + -1;
  if (iVar9 < 0) {
    pbVar1 = (byte *)(iRam2010131c + 0x3a);
    *(byte *)(iRam2010131c + 0x38) = *(byte *)(iRam2010131c + 0x38) & 0xfe;
    *(byte *)(unaff_r11 + 0x3a) = *pbVar1 | 4;
    *(byte *)(unaff_r11 + 0x38) = *(byte *)(unaff_r11 + 0x38) & 0xfd;
  }
  else {
    pcVar10 = (char *)(iVar2 + 0x23c + iRam2010131c);
    do {
      pcVar10 = pcVar10 + -1;
      if (*pcVar10 == '\0') goto LAB_0c10d018;
      bVar21 = iVar9 != 0;
      iVar9 = iVar9 + -1;
    } while (bVar21);
    iVar9 = 0;
LAB_0c10d018:
    pbVar1 = (byte *)(iRam2010131c + 0x3a);
    *(byte *)(iRam2010131c + 0x38) = *(byte *)(iRam2010131c + 0x38) & 0xfe;
    *(byte *)(unaff_r11 + 0x3a) = *pbVar1 | 4;
    *(byte *)(unaff_r11 + 0x38) = *(byte *)(unaff_r11 + 0x38) & 0xfd;
    if (0 < iVar2) {
      *(int *)((int)register0x00000054 + -0x94) = iVar9;
      *(undefined4 *)((int)register0x00000054 + -0x7c) = 0;
      *(int *)((int)register0x00000054 + -0x80) = unaff_r11;
      do {
        if (*(char *)(*(int *)((int)register0x00000054 + -0x80) +
                      *(int *)((int)register0x00000054 + -0x7c) + 0x23c) == '\0') {
          if (*(int *)((int)register0x00000054 + -0x94) == *(int *)((int)register0x00000054 + -0x7c)
             ) {
            *(byte *)(*(int *)((int)register0x00000054 + -0x80) + 0x38) =
                 *(byte *)(*(int *)((int)register0x00000054 + -0x80) + 0x38) | 1;
          }
          iVar9 = *(int *)((int)register0x00000054 + -0x80);
          piVar6 = *(int **)(iVar9 + 0x2a8);
          *(byte *)(iVar9 + 0x38) = *(byte *)(iVar9 + 0x38) & 0xfd;
          *piVar6 = *(int *)(iVar9 + 0x24);
          if (*(char *)(iRam2010131c + 0x39) == '\0') {
            iVar9 = iVar9 + *(int *)((int)register0x00000054 + -0x7c) * 0x10;
            iVar11 = *(int *)(iVar9 + 0x44);
            iVar3 = *(int *)(iVar9 + 0x3c);
            iVar17 = *(int *)(iVar9 + 0x48);
            piVar15 = (int *)((iVar17 - *(int *)(iVar9 + 0x40)) + 1);
            *(int *)((int)register0x00000054 + -0x90) =
                 *(int *)((int)register0x00000054 + -0x7c) << 4;
            iVar2 = func_0x0c113c44();
            if (iVar17 < iVar2) {
              unaff_r8 = *(int **)(iVar9 + 0x48);
            }
            else {
              iVar2 = func_0x0c113c44(iRam2010131c);
              unaff_r8 = (int *)(iVar2 + -1);
            }
            iVar2 = iRam2010131c;
            iVar17 = func_0x0c113e94(*(undefined1 *)(iRam2010131c + 0x3b));
            if (iVar17 == 0) {
              uVar5 = *(undefined1 *)(iVar2 + 0x3b);
            }
            else {
              uVar5 = 0x10;
            }
            uVar4 = func_0x0c113d64((iVar11 - iVar3) + 1,uVar5);
            unaff_r10 = (int *)(*(uint *)(*(int *)(iVar2 + 0x24) + 0xc) / uVar4);
            if ((int)piVar15 <= (int)unaff_r10) {
              unaff_r10 = piVar15;
            }
            *(undefined4 *)((int)register0x00000054 + -100) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
            piVar15 = unaff_r10;
            do {
              piVar20 = (int *)((int)piVar15 + -1);
              *(int **)((int)register0x00000054 + -0x5c) = piVar20;
              func_0x0c113bcc(iRam2010131c,0x33,(undefined1 *)((int)register0x00000054 + -0x68));
              if (*(int *)((int)register0x00000054 + -0x5c) -
                  *(int *)((int)register0x00000054 + -100) < (int)unaff_r10) {
                if (0 < (int)piVar15) {
                  *(int *)((int)register0x00000054 + -0x84) =
                       *(int *)((int)register0x00000054 + -0x5c) + 1;
                  goto LAB_0c10d142;
                }
                break;
              }
              piVar15 = piVar20;
            } while (0 < (int)piVar20);
            *(undefined4 *)((int)register0x00000054 + -0xa0) = 0x2cbda7a8;
            func_0x0c113ac4(2,0x2cbda5f4,0x514,0x2cd810b8);
            *(undefined4 *)((int)register0x00000054 + -0x84) = 0;
LAB_0c10d142:
            unaff_r11 = *(int *)((int)register0x00000054 + -0x80) +
                        *(int *)((int)register0x00000054 + -0x90);
            puVar12 = *(undefined **)(unaff_r11 + 0x40);
            puVar7 = puVar12 + *(int *)((int)register0x00000054 + -0x84);
            piVar15 = (int *)(puVar7 + -1);
            if ((int)unaff_r8 < (int)piVar15) {
              if (unaff_r8 != (int *)0x0) {
LAB_0c10d1d4:
                iVar2 = *(int *)(iRam2010131c + 0x24);
                iVar11 = *(int *)(*(int *)((int)register0x00000054 + -0x80) +
                                  *(int *)((int)register0x00000054 + -0x90) + 0x3c);
                iVar3 = *(int *)(iVar9 + 0x44);
                piVar6[6] = iVar11;
                piVar6[7] = (int)puVar12;
                piVar6[2] = (int)puVar12;
                piVar6[3] = iVar3;
                piVar6[8] = iVar3;
                piVar6[9] = (int)unaff_r8;
                piVar6[0xb] = (int)puVar12;
                piVar6[0xc] = iVar3;
                piVar6[4] = (int)unaff_r8;
                piVar6[0xd] = (int)unaff_r8;
                unaff_r5 = (int *)0x0;
                *piVar6 = iVar2;
                piVar6[1] = iVar11;
                piVar6[10] = iVar11;
                param_4 = (undefined *)((int)unaff_r8 + (1 - (int)puVar12));
                iVar9 = piVar6[5];
                *(undefined4 *)((int)register0x00000054 + -0xa0) = 0;
                iVar9 = func_0x0c113b64(iVar2,(char)iVar9,(iVar3 - iVar11) + 1);
                unaff_r8 = piVar15;
                if (iVar9 != 0) {
                  *(byte *)(iRam2010131c + 0x38) = *(byte *)(iRam2010131c + 0x38) | 2;
                  FUN_0c10cb14(piVar6);
                  goto LAB_0c10d228;
                }
                goto LAB_0c10d6f6;
              }
              *(int *)((int)register0x00000054 + -0x80) = iRam2010131c;
              unaff_r5 = (int *)0x0;
            }
            else {
              *(undefined **)((int)register0x00000054 + -0x8c) = puVar7 + (1 - (int)(puVar12 + 1));
              *(int *)((int)register0x00000054 + -0x88) = (int)(puVar12 + 1) - (int)puVar7;
              do {
                while( true ) {
                  unaff_r10 = piVar15;
                  iVar11 = *(int *)(unaff_r11 + 0x3c);
                  iVar3 = *(int *)(iRam2010131c + 0x24);
                  iVar17 = *(int *)(iVar9 + 0x44);
                  *piVar6 = iVar3;
                  piVar6[1] = iVar11;
                  piVar6[3] = iVar17;
                  piVar6[4] = (int)unaff_r10;
                  piVar6[8] = iVar17;
                  piVar6[9] = (int)unaff_r10;
                  piVar6[0xc] = iVar17;
                  piVar6[0xd] = (int)unaff_r10;
                  piVar6[6] = iVar11;
                  piVar6[10] = iVar11;
                  iVar2 = piVar6[5];
                  puVar7 = (undefined *)(*(int *)((int)register0x00000054 + -0x88) + (int)unaff_r10)
                  ;
                  piVar6[2] = (int)puVar7;
                  piVar6[7] = (int)puVar7;
                  piVar6[0xb] = (int)puVar7;
                  *(undefined4 *)((int)register0x00000054 + -0xa0) = 0;
                  iVar2 = func_0x0c113b64(iVar3,(char)iVar2,(iVar17 - iVar11) + 1,
                                          *(undefined4 *)((int)register0x00000054 + -0x8c));
                  if (iVar2 == 0) {
                    param_4 = (undefined *)0x2cd810a0;
                    *(undefined4 *)((int)register0x00000054 + -0xa0) = 0x2cbda4e4;
                    *(undefined4 *)((int)register0x00000054 + -0x9c) = 0x2cbda628;
                    func_0x0c113ac4(3,0x2cbda5f4,0x318);
                    func_0x0c113d0c();
                    goto LAB_0c10d6f6;
                  }
                  if (unaff_r8 == unaff_r10) break;
                  FUN_0c10cb14(piVar6);
                  piVar15 = (int *)((int)unaff_r10 + *(int *)((int)register0x00000054 + -0x84));
                  if ((int)unaff_r8 < (int)unaff_r10 + *(int *)((int)register0x00000054 + -0x84)) {
                    puVar12 = (undefined *)((int)unaff_r10 + 1);
                    piVar15 = unaff_r8;
                    goto LAB_0c10d1d4;
                  }
                }
                *(byte *)(iRam2010131c + 0x38) = *(byte *)(iRam2010131c + 0x38) | 2;
                FUN_0c10cb14(piVar6);
                unaff_r5 = (int *)(*(int *)((int)register0x00000054 + -0x84) + (int)unaff_r8);
                piVar15 = unaff_r5;
              } while ((int)unaff_r5 <= (int)unaff_r8);
LAB_0c10d228:
              *(int *)((int)register0x00000054 + -0x80) = iRam2010131c;
              piVar15 = unaff_r8;
            }
            iVar2 = *(int *)(iRam2010131c + 0x25c);
            unaff_r8 = piVar15;
          }
          else {
            piVar6[1] = 0;
            piVar6[2] = 0;
            iVar9 = func_0x0c113dc4(iRam2010131c);
            if (iVar9 == 0) {
              iVar9 = func_0x0c113c8c(iRam2010131c);
              piVar6[3] = iVar9 + -1;
              iVar9 = func_0x0c113c44(iRam2010131c);
            }
            else {
              iVar9 = func_0x0c113ae4(iRam2010131c);
              piVar6[3] = iVar9 + -1;
              iVar9 = func_0x0c113e74(iRam2010131c);
            }
            piVar6[4] = iVar9 + -1;
            iVar2 = *piVar6;
            iVar3 = piVar6[1];
            bVar21 = (int)((uint)*(byte *)(iRam2010131c + 0x3a) << 0x1e) < 0;
            if (bVar21) {
              unaff_r5 = (int *)0x0;
            }
            if (!bVar21) {
              unaff_r5 = (int *)(uint)*(ushort *)(iVar2 + 8);
            }
            iVar11 = piVar6[3];
            param_4 = (undefined *)(((iVar9 + -1) - piVar6[2]) + 1);
            iVar9 = piVar6[5];
            *(int **)((int)register0x00000054 + -0xa0) = unaff_r5;
            iVar9 = func_0x0c113b64(iVar2,(char)iVar9,(iVar11 - iVar3) + 1);
            if (iVar9 == 0) goto LAB_0c10d6f6;
            if (*(char *)(iRam2010131c + 0x39) == '\x02') {
              iVar9 = func_0x0c113ae4();
              iVar2 = func_0x0c113e74(iRam2010131c);
              unaff_r5 = (int *)((int)register0x00000054 + -0x68);
              *(int *)((int)register0x00000054 + -0xa0) = iVar2 + -1;
              func_0x0c113b94(unaff_r5,0,0,iVar9 + -1);
              *(byte *)(iRam2010131c + 0x38) = *(byte *)(iRam2010131c + 0x38) | 2;
            }
            else {
              if (*(char *)(iRam2010131c + 0x39) != '\x01') {
                iVar2 = *(int *)(iRam2010131c + 0x25c);
                *(int *)((int)register0x00000054 + -0x80) = iRam2010131c;
                goto LAB_0c10d232;
              }
              unaff_r5 = (int *)(*(int *)((int)register0x00000054 + -0x80) +
                                 *(int *)((int)register0x00000054 + -0x7c) * 0x10 + 0x3c);
              *(byte *)(iRam2010131c + 0x38) =
                   *(byte *)(iRam2010131c + 0x38) & 0xfd |
                   (byte)((*(uint *)(iRam2010131c + 0x38) & 1) << 1);
            }
            iVar9 = unaff_r5[1];
            iVar2 = unaff_r5[2];
            iVar3 = unaff_r5[3];
            piVar6[6] = *unaff_r5;
            piVar6[7] = iVar9;
            piVar6[8] = iVar2;
            piVar6[9] = iVar3;
            iVar9 = unaff_r5[1];
            iVar2 = unaff_r5[2];
            iVar3 = unaff_r5[3];
            piVar6[10] = *unaff_r5;
            piVar6[0xb] = iVar9;
            piVar6[0xc] = iVar2;
            piVar6[0xd] = iVar3;
            FUN_0c10cb14(piVar6);
            *(int *)((int)register0x00000054 + -0x80) = iRam2010131c;
            iVar2 = *(int *)(iRam2010131c + 0x25c);
          }
        }
LAB_0c10d232:
        iVar9 = *(int *)((int)register0x00000054 + -0x7c);
        *(int *)((int)register0x00000054 + -0x7c) = iVar9 + 1;
        if (iVar2 <= iVar9 + 1) {
          unaff_r11 = *(int *)((int)register0x00000054 + -0x80);
          break;
        }
      } while( true );
    }
  }
  *(byte *)(unaff_r11 + 0x3a) = *(byte *)(unaff_r11 + 0x3a) & 0xfb;
  if (*(int *)(unaff_r11 + 0x25c) != 0) {
    func_0x0c113bcc(unaff_r11,0x3a,0);
    iVar2 = func_0x0c113c9c(iRam2010131c);
    iVar9 = iRam2010131c;
    if ((iVar2 != 0) && (*(char *)(iRam2010131c + 0x39) == '\x01')) {
      func_0x0c113bcc(iRam2010131c,0x3d,0);
      if (*(code **)(iVar9 + 0x2c) == (code *)0x0) {
        do {
        } while (*(int *)(iVar9 + 0x30) != 0);
      }
      else {
        (**(code **)(iVar9 + 0x2c))(iVar9);
      }
      uVar18 = 0;
      *(undefined4 *)(iVar9 + 0x34) = 0;
      func_0x0c113bcc(iVar9,0x3e,0);
      uVar4 = *(uint *)(iRam2010131c + 0x25c);
      iVar9 = iRam2010131c;
      if (uVar4 != 0) {
        do {
          while (*(char *)(iVar9 + uVar18 + 0x23c) != '\0') {
            uVar18 = uVar18 + 1;
            if (uVar4 <= uVar18) goto LAB_0c10d276;
          }
          puVar22 = (undefined4 *)func_0x0c113b2c(iVar9 + 0x264);
          iVar9 = iRam2010131c + uVar18 * 0x10;
          uVar16 = *(undefined4 *)(iVar9 + 0x40);
          uVar19 = *(undefined4 *)(iVar9 + 0x44);
          uVar14 = *(undefined4 *)(iVar9 + 0x48);
          *puVar22 = *(undefined4 *)(iVar9 + 0x3c);
          puVar22[1] = uVar16;
          puVar22[2] = uVar19;
          puVar22[3] = uVar14;
          uVar18 = uVar18 + 1;
          uVar4 = *(uint *)(iRam2010131c + 0x25c);
          iVar9 = iRam2010131c;
        } while (uVar18 < uVar4);
      }
    }
LAB_0c10d276:
    func_0x0c113ccc(iVar9 + 0x3c,0,0x200);
    func_0x0c113ccc(iRam2010131c + 0x23c,0,0x20);
    *(undefined4 *)(iRam2010131c + 0x25c) = 0;
  }
LAB_0c10d29e:
  func_0x0c113acc();
  func_0x0c113bcc(iRam2010131c,0x38,0);
  func_0x0c113c2c();
  return 1;
LAB_0c10d6f6:
  in_lr = 0xc10d6fb;
  FUN_0c10bcf0();
  unaff_r6 = &UNK_0c10d7a0;
  unaff_r4 = &UNK_0c10da94;
  param_1 = 0x30436a5;
  unaff_r5 = (int *)&UNK_0c10dadc;
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0xa0);
  goto code_r0x0c10d70c;
}


