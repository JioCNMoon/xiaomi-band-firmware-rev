// FUN_0c10ce7c @ 0xc10ce7c  (thumb)

undefined4 FUN_0c10ce7c(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined *puVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  undefined *puVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 unaff_r4;
  undefined4 uVar17;
  int *piVar18;
  int *unaff_r5;
  int iVar19;
  uint uVar20;
  undefined *unaff_r6;
  undefined4 unaff_r7;
  int *unaff_r8;
  int *piVar21;
  undefined4 unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  undefined4 in_lr;
  bool bVar22;
  
code_r0x0c10ce7c:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r11;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r9;
  *(int **)((int)register0x00000054 + -0x14) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined **)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(int **)((int)register0x00000054 + -0x20) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_r4;
  if ((param_1 == 0) && (param_1 = func_0x0c113b0c(), param_1 == 0)) {
    uVar7 = 0x17c;
    uVar17 = 0x2cbda764;
    iRam2010131c = param_1;
LAB_0c10cea4:
    *(undefined4 *)((int)register0x00000054 + -0xa0) = uVar17;
    func_0x0c113ac4(2,0x2cbda5f4,uVar7,0x2cd810c4);
    return 0;
  }
  unaff_r9 = 0x20101308;
  iVar11 = *(int *)(param_1 + 0x24);
  iRam2010131c = param_1;
  if (((iVar11 == 0) || (*(int *)(iVar11 + 0x10) == 0)) || (*(int *)(iVar11 + 0xc) == 0)) {
    uVar7 = 0x183;
    uVar17 = 0x2cbda77c;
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
  piVar8 = *(int **)(iRam2010131c + 0x25c);
  if (piVar8 == (int *)0x0) {
    if (*(char *)(iRam2010131c + 0x39) != '\x01') goto LAB_0c10d29e;
LAB_0c10d2c4:
    iVar11 = func_0x0c113c9c();
    if ((iVar11 != 0) &&
       (iVar2 = func_0x0c113a4c(iRam2010131c + 0x264), iVar11 = iRam2010131c, iVar2 == 0)) {
      func_0x0c113bcc(iRam2010131c,0x3d,0);
      if (*(code **)(iVar11 + 0x2c) == (code *)0x0) {
        do {
        } while (*(int *)(iVar11 + 0x30) != 0);
      }
      else {
        (**(code **)(iVar11 + 0x2c))(iVar11);
      }
      *(undefined4 *)(iVar11 + 0x34) = 0;
      func_0x0c113bcc(iVar11,0x3e);
      unaff_r8 = (int *)((int)register0x00000054 + -0x68);
      iVar11 = *(int *)(iRam2010131c + 0x1c);
      iVar2 = *(int *)(iRam2010131c + 0x24);
      if (iVar2 == iVar11) {
        iVar11 = *(int *)(iRam2010131c + 0x20);
      }
      unaff_r10 = (int *)func_0x0c113c8c();
      iVar13 = func_0x0c113c44(iRam2010131c);
      FUN_0c0c0dc0(unaff_r8,0,0x40);
      uVar4 = *(uint *)(iRam2010131c + 0x25c);
      iVar3 = iRam2010131c;
      if (uVar4 != 0) {
        *(int *)((int)register0x00000054 + -0x8c) = iVar13;
        *(int **)((int)register0x00000054 + -0x88) = unaff_r10;
        *(int *)((int)register0x00000054 + -0x84) = iVar11;
        *(int *)((int)register0x00000054 + -0x80) = iVar2;
        uVar20 = 0;
        do {
          if (*(char *)(iVar3 + uVar20 + 0x23c) == '\0') {
            iVar11 = func_0x0c113dec(iVar3 + 0x264);
            if (iVar11 != 0) {
              *(uint *)((int)register0x00000054 + -0x7c) = uVar20;
              do {
                iVar2 = func_0x0c113d8c(iRam2010131c + 0x264,iVar11);
                iVar3 = func_0x0c113c64(unaff_r8,iVar11,iRam2010131c + uVar20 * 0x10 + 0x3c);
                if (iVar3 != -1) {
                  if (0 < iVar3) {
                    piVar8 = unaff_r8;
                    do {
                      piVar18 = (int *)func_0x0c113b34(iRam2010131c + 0x264,iVar11);
                      iVar13 = *piVar8;
                      iVar19 = piVar8[1];
                      iVar10 = piVar8[2];
                      iVar15 = piVar8[3];
                      piVar8 = piVar8 + 4;
                      *piVar18 = iVar13;
                      piVar18[1] = iVar19;
                      piVar18[2] = iVar10;
                      piVar18[3] = iVar15;
                    } while (unaff_r8 + iVar3 * 4 != piVar8);
                  }
                  func_0x0c113a64(iRam2010131c + 0x264,iVar11);
                  func_0x0c113d4c(iVar11);
                }
                iVar11 = iVar2;
              } while (iVar2 != 0);
              uVar20 = *(uint *)((int)register0x00000054 + -0x7c);
            }
            uVar4 = *(uint *)(iRam2010131c + 0x25c);
            iVar3 = iRam2010131c;
          }
          uVar20 = uVar20 + 1 & 0xffff;
        } while (uVar20 < uVar4);
        iVar11 = *(int *)((int)register0x00000054 + -0x84);
        iVar2 = *(int *)((int)register0x00000054 + -0x80);
        iVar13 = *(int *)((int)register0x00000054 + -0x8c);
        unaff_r10 = *(int **)((int)register0x00000054 + -0x88);
      }
      *(undefined **)((int)register0x00000054 + -0x70) = (undefined *)((int)unaff_r10 + -1);
      *(int *)((int)register0x00000054 + -0x6c) = iVar13 + -1;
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
            func_0x0c113bf4(iVar2,unaff_r5,iVar11,unaff_r5);
          }
          unaff_r5 = (int *)func_0x0c113d8c(iRam2010131c + 0x264,unaff_r5);
        } while (unaff_r5 != (int *)0x0);
      }
      func_0x0c113d2c(iRam2010131c + 0x264,0);
    }
    piVar8 = *(int **)(iRam2010131c + 0x25c);
    iVar11 = iRam2010131c;
  }
  else {
    iVar11 = iRam2010131c;
    if (*(char *)(iRam2010131c + 0x23c) == '\0') {
      unaff_r10 = (int *)0x0;
      goto LAB_0c10cf38;
    }
    unaff_r10 = (int *)0x0;
    while (unaff_r10 = (int *)((int)unaff_r10 + 1), unaff_r10 < piVar8) {
      if (*(char *)((int)unaff_r10 + iVar11 + 0x23c) == '\0') {
LAB_0c10cf38:
        piVar21 = (int *)((int)unaff_r10 * 0x10);
        piVar18 = (int *)0x0;
        *(int **)((int)register0x00000054 + -0x7c) = piVar21 + 0xe;
        unaff_r8 = piVar21;
        do {
          if ((*(char *)((int)piVar18 + iVar11 + 0x23c) == '\0') && (piVar18 != unaff_r10)) {
            unaff_r5 = (int *)((int)piVar18 * 0x10 + 0x3c);
            iVar11 = func_0x0c113e64((undefined *)((int)piVar21 + iVar11 + 0x3c),
                                     (undefined *)(iVar11 + (int)unaff_r5));
            if (iVar11 == 0) {
              piVar8 = *(int **)(iRam2010131c + 0x25c);
              iVar11 = iRam2010131c;
            }
            else {
              func_0x0c113cf4((undefined1 *)((int)register0x00000054 + -0x68),
                              (undefined *)((int)piVar21 + iRam2010131c + 0x3c),
                              (undefined *)(iRam2010131c + (int)unaff_r5));
              unaff_r8 = (int *)func_0x0c113e44((undefined1 *)((int)register0x00000054 + -0x68));
              iVar2 = func_0x0c113e44((undefined *)((int)piVar21 + iRam2010131c + 0x3c));
              iVar3 = func_0x0c113e44((undefined *)(iRam2010131c + (int)unaff_r5));
              iVar11 = iRam2010131c;
              if (unaff_r8 < (int *)(iVar2 + iVar3)) {
                uVar17 = *(undefined4 *)((int)register0x00000054 + -100);
                unaff_r5 = *(int **)((int)register0x00000054 + -0x60);
                iVar2 = iRam2010131c + *(int *)((int)register0x00000054 + -0x7c);
                uVar7 = *(undefined4 *)((int)register0x00000054 + -0x5c);
                *(undefined4 *)(iVar2 + 4) = *(undefined4 *)((int)register0x00000054 + -0x68);
                *(undefined4 *)(iVar2 + 8) = uVar17;
                *(int **)(iVar2 + 0xc) = unaff_r5;
                *(undefined4 *)(iVar2 + 0x10) = uVar7;
                *(undefined1 *)((int)piVar18 + iVar11 + 0x23c) = 1;
              }
              piVar8 = *(int **)(iVar11 + 0x25c);
            }
          }
          piVar18 = (int *)((int)piVar18 + 1);
        } while (piVar18 < piVar8);
      }
    }
    if (*(char *)(iVar11 + 0x39) == '\x01') goto LAB_0c10d2c4;
  }
  if (piVar8 == (int *)0x0) goto LAB_0c10d29e;
  func_0x0c113bcc(iVar11,0x39,0);
  unaff_r11 = iRam2010131c;
  iVar2 = *(int *)(iRam2010131c + 0x25c);
  iVar11 = iVar2 + -1;
  if (iVar11 < 0) {
    pbVar1 = (byte *)(iRam2010131c + 0x3a);
    *(byte *)(iRam2010131c + 0x38) = *(byte *)(iRam2010131c + 0x38) & 0xfe;
    *(byte *)(unaff_r11 + 0x3a) = *pbVar1 | 4;
    *(byte *)(unaff_r11 + 0x38) = *(byte *)(unaff_r11 + 0x38) & 0xfd;
  }
  else {
    pcVar12 = (char *)(iVar2 + 0x23c + iRam2010131c);
    do {
      pcVar12 = pcVar12 + -1;
      if (*pcVar12 == '\0') goto LAB_0c10d018;
      bVar22 = iVar11 != 0;
      iVar11 = iVar11 + -1;
    } while (bVar22);
    iVar11 = 0;
LAB_0c10d018:
    pbVar1 = (byte *)(iRam2010131c + 0x3a);
    *(byte *)(iRam2010131c + 0x38) = *(byte *)(iRam2010131c + 0x38) & 0xfe;
    *(byte *)(unaff_r11 + 0x3a) = *pbVar1 | 4;
    *(byte *)(unaff_r11 + 0x38) = *(byte *)(unaff_r11 + 0x38) & 0xfd;
    if (0 < iVar2) {
      *(int *)((int)register0x00000054 + -0x94) = iVar11;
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
          iVar11 = *(int *)((int)register0x00000054 + -0x80);
          piVar8 = *(int **)(iVar11 + 0x2a8);
          *(byte *)(iVar11 + 0x38) = *(byte *)(iVar11 + 0x38) & 0xfd;
          *piVar8 = *(int *)(iVar11 + 0x24);
          if (*(char *)(iRam2010131c + 0x39) == '\0') {
            iVar11 = iVar11 + *(int *)((int)register0x00000054 + -0x7c) * 0x10;
            iVar13 = *(int *)(iVar11 + 0x44);
            iVar3 = *(int *)(iVar11 + 0x3c);
            iVar19 = *(int *)(iVar11 + 0x48);
            piVar18 = (int *)((iVar19 - *(int *)(iVar11 + 0x40)) + 1);
            *(int *)((int)register0x00000054 + -0x90) =
                 *(int *)((int)register0x00000054 + -0x7c) << 4;
            iVar2 = func_0x0c113c44();
            if (iVar19 < iVar2) {
              unaff_r8 = *(int **)(iVar11 + 0x48);
            }
            else {
              iVar2 = func_0x0c113c44(iRam2010131c);
              unaff_r8 = (int *)(iVar2 + -1);
            }
            iVar2 = iRam2010131c;
            iVar19 = func_0x0c113e94(*(undefined1 *)(iRam2010131c + 0x3b));
            if (iVar19 == 0) {
              uVar6 = *(undefined1 *)(iVar2 + 0x3b);
            }
            else {
              uVar6 = 0x10;
            }
            uVar4 = func_0x0c113d64((iVar13 - iVar3) + 1,uVar6);
            unaff_r10 = (int *)(*(uint *)(*(int *)(iVar2 + 0x24) + 0xc) / uVar4);
            if ((int)piVar18 <= (int)unaff_r10) {
              unaff_r10 = piVar18;
            }
            *(undefined4 *)((int)register0x00000054 + -100) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
            piVar18 = unaff_r10;
            do {
              piVar21 = (int *)((int)piVar18 + -1);
              *(int **)((int)register0x00000054 + -0x5c) = piVar21;
              func_0x0c113bcc(iRam2010131c,0x33,(undefined1 *)((int)register0x00000054 + -0x68));
              if (*(int *)((int)register0x00000054 + -0x5c) -
                  *(int *)((int)register0x00000054 + -100) < (int)unaff_r10) {
                if (0 < (int)piVar18) {
                  *(int *)((int)register0x00000054 + -0x84) =
                       *(int *)((int)register0x00000054 + -0x5c) + 1;
                  goto LAB_0c10d142;
                }
                break;
              }
              piVar18 = piVar21;
            } while (0 < (int)piVar21);
            *(undefined4 *)((int)register0x00000054 + -0xa0) = 0x2cbda7a8;
            func_0x0c113ac4(2,0x2cbda5f4,0x514,0x2cd810b8);
            *(undefined4 *)((int)register0x00000054 + -0x84) = 0;
LAB_0c10d142:
            unaff_r11 = *(int *)((int)register0x00000054 + -0x80) +
                        *(int *)((int)register0x00000054 + -0x90);
            puVar14 = *(undefined **)(unaff_r11 + 0x40);
            puVar9 = puVar14 + *(int *)((int)register0x00000054 + -0x84);
            piVar18 = (int *)(puVar9 + -1);
            if ((int)unaff_r8 < (int)piVar18) {
              if (unaff_r8 != (int *)0x0) {
LAB_0c10d1d4:
                iVar2 = *(int *)(iRam2010131c + 0x24);
                iVar13 = *(int *)(*(int *)((int)register0x00000054 + -0x80) +
                                  *(int *)((int)register0x00000054 + -0x90) + 0x3c);
                iVar3 = *(int *)(iVar11 + 0x44);
                piVar8[6] = iVar13;
                piVar8[7] = (int)puVar14;
                piVar8[2] = (int)puVar14;
                piVar8[3] = iVar3;
                piVar8[8] = iVar3;
                piVar8[9] = (int)unaff_r8;
                piVar8[0xb] = (int)puVar14;
                piVar8[0xc] = iVar3;
                piVar8[4] = (int)unaff_r8;
                piVar8[0xd] = (int)unaff_r8;
                unaff_r5 = (int *)0x0;
                *piVar8 = iVar2;
                piVar8[1] = iVar13;
                piVar8[10] = iVar13;
                puVar9 = (undefined *)((int)unaff_r8 + (1 - (int)puVar14));
                iVar11 = piVar8[5];
                *(undefined4 *)((int)register0x00000054 + -0xa0) = 0;
                iVar11 = func_0x0c113b64(iVar2,(char)iVar11,(iVar3 - iVar13) + 1);
                unaff_r8 = piVar18;
                if (iVar11 != 0) {
                  *(byte *)(iRam2010131c + 0x38) = *(byte *)(iRam2010131c + 0x38) | 2;
                  FUN_0c10cb14(piVar8);
                  goto LAB_0c10d228;
                }
                goto LAB_0c10d6f6;
              }
              *(int *)((int)register0x00000054 + -0x80) = iRam2010131c;
              unaff_r5 = (int *)0x0;
            }
            else {
              *(undefined **)((int)register0x00000054 + -0x8c) = puVar9 + (1 - (int)(puVar14 + 1));
              *(int *)((int)register0x00000054 + -0x88) = (int)(puVar14 + 1) - (int)puVar9;
              do {
                while( true ) {
                  unaff_r10 = piVar18;
                  iVar13 = *(int *)(unaff_r11 + 0x3c);
                  iVar3 = *(int *)(iRam2010131c + 0x24);
                  iVar19 = *(int *)(iVar11 + 0x44);
                  *piVar8 = iVar3;
                  piVar8[1] = iVar13;
                  piVar8[3] = iVar19;
                  piVar8[4] = (int)unaff_r10;
                  piVar8[8] = iVar19;
                  piVar8[9] = (int)unaff_r10;
                  piVar8[0xc] = iVar19;
                  piVar8[0xd] = (int)unaff_r10;
                  piVar8[6] = iVar13;
                  piVar8[10] = iVar13;
                  iVar2 = piVar8[5];
                  puVar9 = (undefined *)(*(int *)((int)register0x00000054 + -0x88) + (int)unaff_r10)
                  ;
                  piVar8[2] = (int)puVar9;
                  piVar8[7] = (int)puVar9;
                  piVar8[0xb] = (int)puVar9;
                  *(undefined4 *)((int)register0x00000054 + -0xa0) = 0;
                  iVar2 = func_0x0c113b64(iVar3,(char)iVar2,(iVar19 - iVar13) + 1,
                                          *(undefined4 *)((int)register0x00000054 + -0x8c));
                  if (iVar2 == 0) {
                    puVar9 = (undefined *)0x2cd810a0;
                    *(undefined4 *)((int)register0x00000054 + -0xa0) = 0x2cbda4e4;
                    *(undefined4 *)((int)register0x00000054 + -0x9c) = 0x2cbda628;
                    func_0x0c113ac4(3,0x2cbda5f4,0x318);
                    func_0x0c113d0c();
                    goto LAB_0c10d6f6;
                  }
                  if (unaff_r8 == unaff_r10) break;
                  FUN_0c10cb14(piVar8);
                  piVar18 = (int *)((int)unaff_r10 + *(int *)((int)register0x00000054 + -0x84));
                  if ((int)unaff_r8 < (int)unaff_r10 + *(int *)((int)register0x00000054 + -0x84)) {
                    puVar14 = (undefined *)((int)unaff_r10 + 1);
                    piVar18 = unaff_r8;
                    goto LAB_0c10d1d4;
                  }
                }
                *(byte *)(iRam2010131c + 0x38) = *(byte *)(iRam2010131c + 0x38) | 2;
                FUN_0c10cb14(piVar8);
                unaff_r5 = (int *)(*(int *)((int)register0x00000054 + -0x84) + (int)unaff_r8);
                piVar18 = unaff_r5;
              } while ((int)unaff_r5 <= (int)unaff_r8);
LAB_0c10d228:
              *(int *)((int)register0x00000054 + -0x80) = iRam2010131c;
              piVar18 = unaff_r8;
            }
            iVar2 = *(int *)(iRam2010131c + 0x25c);
            unaff_r8 = piVar18;
          }
          else {
            piVar8[1] = 0;
            piVar8[2] = 0;
            iVar11 = func_0x0c113dc4(iRam2010131c);
            if (iVar11 == 0) {
              iVar11 = func_0x0c113c8c(iRam2010131c);
              piVar8[3] = iVar11 + -1;
              iVar11 = func_0x0c113c44(iRam2010131c);
            }
            else {
              iVar11 = func_0x0c113ae4(iRam2010131c);
              piVar8[3] = iVar11 + -1;
              iVar11 = func_0x0c113e74(iRam2010131c);
            }
            piVar8[4] = iVar11 + -1;
            iVar2 = *piVar8;
            iVar3 = piVar8[1];
            bVar22 = (int)((uint)*(byte *)(iRam2010131c + 0x3a) << 0x1e) < 0;
            if (bVar22) {
              unaff_r5 = (int *)0x0;
            }
            if (!bVar22) {
              unaff_r5 = (int *)(uint)*(ushort *)(iVar2 + 8);
            }
            iVar13 = piVar8[3];
            puVar9 = (undefined *)(((iVar11 + -1) - piVar8[2]) + 1);
            iVar11 = piVar8[5];
            *(int **)((int)register0x00000054 + -0xa0) = unaff_r5;
            iVar11 = func_0x0c113b64(iVar2,(char)iVar11,(iVar13 - iVar3) + 1);
            if (iVar11 == 0) goto LAB_0c10d6f6;
            if (*(char *)(iRam2010131c + 0x39) == '\x02') {
              iVar11 = func_0x0c113ae4();
              iVar2 = func_0x0c113e74(iRam2010131c);
              unaff_r5 = (int *)((int)register0x00000054 + -0x68);
              *(int *)((int)register0x00000054 + -0xa0) = iVar2 + -1;
              func_0x0c113b94(unaff_r5,0,0,iVar11 + -1);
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
            iVar11 = unaff_r5[1];
            iVar2 = unaff_r5[2];
            iVar3 = unaff_r5[3];
            piVar8[6] = *unaff_r5;
            piVar8[7] = iVar11;
            piVar8[8] = iVar2;
            piVar8[9] = iVar3;
            iVar11 = unaff_r5[1];
            iVar2 = unaff_r5[2];
            iVar3 = unaff_r5[3];
            piVar8[10] = *unaff_r5;
            piVar8[0xb] = iVar11;
            piVar8[0xc] = iVar2;
            piVar8[0xd] = iVar3;
            FUN_0c10cb14(piVar8);
            *(int *)((int)register0x00000054 + -0x80) = iRam2010131c;
            iVar2 = *(int *)(iRam2010131c + 0x25c);
          }
        }
LAB_0c10d232:
        iVar11 = *(int *)((int)register0x00000054 + -0x7c);
        *(int *)((int)register0x00000054 + -0x7c) = iVar11 + 1;
        if (iVar2 <= iVar11 + 1) {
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
    iVar11 = iRam2010131c;
    if ((iVar2 != 0) && (*(char *)(iRam2010131c + 0x39) == '\x01')) {
      func_0x0c113bcc(iRam2010131c,0x3d,0);
      if (*(code **)(iVar11 + 0x2c) == (code *)0x0) {
        do {
        } while (*(int *)(iVar11 + 0x30) != 0);
      }
      else {
        (**(code **)(iVar11 + 0x2c))(iVar11);
      }
      uVar20 = 0;
      *(undefined4 *)(iVar11 + 0x34) = 0;
      func_0x0c113bcc(iVar11,0x3e,0);
      uVar4 = *(uint *)(iRam2010131c + 0x25c);
      iVar11 = iRam2010131c;
      if (uVar4 != 0) {
        do {
          while (*(char *)(iVar11 + uVar20 + 0x23c) == '\0') {
            puVar5 = (undefined4 *)func_0x0c113b2c(iVar11 + 0x264);
            iVar11 = iRam2010131c + uVar20 * 0x10;
            uVar7 = *(undefined4 *)(iVar11 + 0x40);
            uVar17 = *(undefined4 *)(iVar11 + 0x44);
            uVar16 = *(undefined4 *)(iVar11 + 0x48);
            *puVar5 = *(undefined4 *)(iVar11 + 0x3c);
            puVar5[1] = uVar7;
            puVar5[2] = uVar17;
            puVar5[3] = uVar16;
            uVar20 = uVar20 + 1;
            uVar4 = *(uint *)(iRam2010131c + 0x25c);
            iVar11 = iRam2010131c;
            if (uVar4 <= uVar20) goto LAB_0c10d276;
          }
          uVar20 = uVar20 + 1;
        } while (uVar20 < uVar4);
      }
    }
LAB_0c10d276:
    func_0x0c113ccc(iVar11 + 0x3c,0,0x200);
    func_0x0c113ccc(iRam2010131c + 0x23c,0,0x20);
    *(undefined4 *)(iRam2010131c + 0x25c) = 0;
  }
LAB_0c10d29e:
  func_0x0c113acc();
  func_0x0c113bcc(iRam2010131c,0x38,0);
  func_0x0c113c2c();
  return 1;
LAB_0c10d6f6:
  uVar7 = 0xc10d6fb;
  FUN_0c10bcf0();
  param_1 = iRam030436b1;
  unaff_r6 = &UNK_0c10d7a0;
  unaff_r5 = (int *)&UNK_0c10dadc;
  *(undefined4 *)((int)register0x00000054 + -0xa4) = uVar7;
  *(undefined1 **)((int)register0x00000054 + -0xa8) =
       (undefined1 *)((int)register0x00000054 + -0x98);
  *(undefined4 *)((int)register0x00000054 + -0xac) = &UNK_0c10da94;
  *(undefined **)((int)register0x00000054 + -0xb0) = puVar9;
  func_0x0c113a6c();
  unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0xac);
  unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0xa8);
  in_lr = *(undefined4 *)((int)register0x00000054 + -0xa4);
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0xa0);
  goto code_r0x0c10ce7c;
}


