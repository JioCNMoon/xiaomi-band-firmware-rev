// FUN_0c375b68 @ 0xc375b68  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c375b68(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   uint param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  char *pcVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  ushort *puVar22;
  int *piVar23;
  undefined4 *puVar24;
  uint *unaff_r6;
  undefined4 *puVar25;
  uint *puVar26;
  uint uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  char cVar30;
  char cVar31;
  undefined8 uVar32;
  int iStack_234;
  int iStack_230;
  undefined4 auStack_224 [12];
  ushort uStack_1f4;
  undefined4 *puStack_1f0;
  ushort uStack_1dc;
  int iStack_1d8;
  short *psStack_1d4;
  undefined1 auStack_1cc [164];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_e4 [132];
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  if (param_5 == 0) {
    return param_1;
  }
  FUN_0c3792ec(param_5);
  uVar14 = *param_1;
  if (uVar14 != 3) {
    if (uVar14 == 4) {
      iVar7 = FUN_0c377850(param_5,&uStack_128,auStack_1cc);
      cVar30 = iVar7 < 0;
      cVar31 = '\0';
      if (iVar7 != 0) {
        FUN_0c37559c(uStack_128);
        FUN_0ca57f88(uStack_128);
      }
    }
    else {
      cVar31 = SBORROW4(uVar14,1);
      cVar30 = (int)(uVar14 - 1) < 0;
      if (uVar14 == 1) {
        iVar7 = iRam201032ac;
        if (iRam201032ac == 0) {
          iVar7 = FUN_0c3742ac();
          cVar30 = iVar7 < 0;
          cVar31 = '\0';
          if (iVar7 == 0) goto LAB_0c375b96;
        }
        iVar20 = iVar7 + 0x1058;
        iVar7 = iVar7 + 0x1028;
        FUN_0c2799f4(iVar20);
        iVar19 = FUN_0c377a58(param_5,iVar7,0);
        cVar31 = '\0';
        if (iVar19 == 0) {
          FUN_0c279a10(iVar20);
          cVar30 = '\0';
          FUN_0ca4ef40(3,0,0x2cc08110,0x2cda25a0,0x571);
        }
        else {
          FUN_0ca4ef40(6,0,0x2cc08144,0x2cda25a0,0x575,iVar7);
          iVar19 = FUN_0c377174();
          FUN_0c279a10(iVar20);
          cVar31 = '\0';
          if (iVar19 == 0) {
            cVar30 = '\0';
            FUN_0ca4ef40(3,0,0x2cc08170,0x2cda25a0,0x57a,iVar7);
          }
          else {
            uStack_128 = uRam2cda2868;
            uStack_124 = uRam2cda286c;
            uStack_120 = uRam2cda2870;
            uStack_11c = uRam2cda2874;
            iVar7 = iRam201032ac;
            if (iRam201032ac == 0) {
              iVar7 = FUN_0c3742ac();
              cVar30 = iVar7 < 0;
              cVar31 = '\0';
              if (iVar7 == 0) goto LAB_0c375b96;
            }
            cVar31 = '\0';
            cVar30 = '\0';
            (**(code **)(*(int *)(iVar7 + 0x1050) + 0x40))(param_4,iVar19,&uStack_128);
          }
        }
      }
    }
    goto LAB_0c375b96;
  }
  func_0x0c596e18(auStack_224 + 3,0,0x4c);
  iVar7 = FUN_0c377694(param_5,auStack_224 + 3);
  cVar31 = '\0';
  if (iVar7 == 0) {
    cVar30 = '\0';
    FUN_0ca4ef40(3,0,0x2cc080d4,0x2cda25e4,0x5a3);
    goto LAB_0c375b96;
  }
  FUN_0ca4ef40(6,0,0x2cc07e68,0x2cda25d0,0x4c6,auStack_224[3]);
  if ((psStack_1d4 == (short *)0x0) || (*psStack_1d4 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc07e9c,0x2cda25d0,0x4c8,auStack_224[3]);
  }
  else {
    func_0x0c596e18(&uStack_128,0,0x100);
    FUN_0c377444(auStack_224 + 3,&uStack_128);
    FUN_0c3753e8(auStack_e4,&uStack_128);
    FUN_0ca4ef40(6,0,0x2cc07ec8,0x2cda25d0,0x4d3,uStack_1f4);
    uVar14 = (uint)uStack_1f4;
    if (uVar14 != 0) {
      if (puStack_1f0 == (undefined4 *)0x0) {
        iVar19 = 0;
        iVar20 = 0;
        goto LAB_0c375dbe;
      }
      iVar19 = 0;
      iVar20 = 0;
      puVar24 = puStack_1f0;
      while( true ) {
        pcVar11 = (char *)*puVar24;
        if ((pcVar11 != (char *)0x0) && (*pcVar11 != '\0')) {
          FUN_0ca4ef40(6,0,0x2cc07f14,0x2cda25d0,0x4db,pcVar11);
          func_0x0c596e18(auStack_1cc,0,0xa4);
          FUN_0c3775f0(puVar24,auStack_1cc);
          FUN_0c375824(auStack_e4,auStack_1cc);
          uVar14 = (uint)uStack_1f4;
        }
LAB_0c375dbe:
        iVar19 = iVar19 + 1;
        iVar20 = iVar20 + 0xc;
        if ((int)uVar14 <= iVar19) break;
        puVar24 = (undefined4 *)((int)puStack_1f0 + iVar20);
      }
    }
    FUN_0ca4ef40(6,0,0x2cc07eec,0x2cda25d0,0x4e2,uStack_1dc);
    iVar19 = iRam201032ac;
    if ((iRam201032ac == 0) && (iVar19 = FUN_0c3742ac(), iVar19 == 0)) {
      iVar19 = 0;
    }
    else {
      iVar19 = iVar19 + 0x1008;
    }
    uVar14 = func_0x0c5975d8(iVar19);
    iStack_234 = iRam201032ac;
    iVar19 = iRam201032ac;
    if (((iRam201032ac == 0) &&
        (iStack_234 = FUN_0c3742ac(), iVar19 = iRam201032ac, iRam201032ac == 0)) &&
       (iVar19 = FUN_0c3742ac(), iVar19 == 0)) {
      iVar7 = 0;
    }
    else {
      iVar20 = iVar19 + 0x1058;
      FUN_0c2799f4(iVar20);
      iVar19 = func_0x0c597140(iVar19 + 0x1028,auStack_e4);
      if (iVar19 == 0) {
        FUN_0c279a10(iVar20);
        FUN_0ca4ef40(6,0,0x2cc07f44,0x2cda25d0,0x4e9);
      }
      else {
        FUN_0c279a10(iVar20);
        iVar7 = 0;
      }
    }
    if (uStack_1dc != 0) {
      iStack_230 = 0;
      do {
        uVar28 = *(undefined4 *)(iStack_1d8 + iStack_230 * 0x4c);
        iVar19 = iStack_1d8 + iStack_230 * 0x4c;
        FUN_0ca4ef40(6,0,0x2cc07fa4,0x2cda25d0,0x4ef,uVar28);
        puVar22 = *(ushort **)(iVar19 + 0x44);
        if ((puVar22 == (ushort *)0x0) || (uVar10 = (uint)*puVar22, uVar10 == 0)) {
          FUN_0ca4ef40(3,0,0x2cc07e9c,0x2cda25d0,0x4f1,uVar28);
        }
        else {
          uVar13 = uVar14;
          if ((int)uVar10 <= (int)uVar14) {
            uVar13 = uVar10;
          }
          iVar20 = iRam201032ac;
          if ((iRam201032ac == 0) && (iVar20 = FUN_0c3742ac(), iVar20 == 0)) {
            iVar20 = 0;
          }
          else {
            iVar20 = iVar20 + 0x1008;
          }
          iVar20 = FUN_0ca4ed90(puVar22 + 1,iVar20,uVar13);
          if (iVar20 == 0) {
            FUN_0ca4ef40(6,0,0x2cc07fd8,0x2cda25d0,0x4fa,uVar28);
          }
          else {
            func_0x0c596e18(&uStack_128,0,0x100);
            FUN_0c377444(iVar19,&uStack_128);
            FUN_0c3753e8(auStack_e4,&uStack_128);
            if (iVar7 != 0) {
              auStack_224[0] = 0;
              auStack_224[1] = 0;
              auStack_224[2] = 0;
              uVar10 = (uint)**(ushort **)(iVar19 + 0x44);
              if (10 < uVar10) {
                uVar10 = 0xb;
              }
              func_0x0c595e30(auStack_224,*(ushort **)(iVar19 + 0x44) + 1,uVar10);
              *(undefined1 *)((int)auStack_224 + uVar10) = 0;
              FUN_0ca4ef40(6,0,0x2cc08008,0x2cda25d0,0x509,auStack_224);
              FUN_0c3759d0(iStack_234 + 0x1028,auStack_224);
            }
            pcVar11 = (char *)(uint)*(ushort *)(iVar19 + 0x24);
            FUN_0ca4ef40(6,0,0x2cc08040,0x2cda25d0,0x50d,pcVar11);
            if (*(short *)(iVar19 + 0x24) != 0) {
              puVar24 = *(undefined4 **)(iVar19 + 0x28);
              if (puVar24 == (undefined4 *)0x0) {
                iVar20 = 0;
                iVar4 = 0;
                goto LAB_0c37660a;
              }
              iVar20 = 0;
              iVar4 = 0;
              while( true ) {
                pcVar18 = (char *)*puVar24;
                if ((pcVar18 == (char *)0x0) || (*pcVar18 == '\0')) {
LAB_0c37660a:
                  pcVar18 = pcVar11;
                  FUN_0ca4ef40(6,0,0x2cc08074,0x2cda25d0,0x512,pcVar18);
                }
                else {
                  FUN_0ca4ef40(6,0,0x2cc07f14,0x2cda25d0,0x516,pcVar18);
                  func_0x0c596e18(auStack_1cc,0,0xa4);
                  FUN_0c3775f0(puVar24,auStack_1cc);
                  FUN_0c375824(auStack_e4,auStack_1cc);
                }
                iVar4 = iVar4 + 1;
                iVar20 = iVar20 + 0xc;
                if ((int)(uint)*(ushort *)(iVar19 + 0x24) <= iVar4) break;
                puVar24 = (undefined4 *)(*(int *)(iVar19 + 0x28) + iVar20);
                pcVar11 = pcVar18;
              }
            }
          }
        }
        iStack_230 = iStack_230 + 1;
      } while (iStack_230 < (int)(uint)uStack_1dc);
    }
  }
  iVar7 = iRam201032ac;
  if (iRam201032ac == 0) {
    iVar7 = FUN_0c3742ac();
    cVar31 = '\0';
    cVar30 = iVar7 < 0;
    if (iVar7 != 0) goto LAB_0c375c8c;
  }
  else {
LAB_0c375c8c:
    FUN_0c279a90(iVar7 + 0x1074);
    iVar19 = iVar7;
    do {
      iVar20 = iRam201032ac;
      for (piVar21 = *(int **)(iVar19 + 0x800); iRam201032ac = iVar20, piVar21 != (int *)0x0;
          piVar21 = (int *)*piVar21) {
        puVar24 = (undefined4 *)piVar21[0x43];
        if (puVar24 != (undefined4 *)0x0) {
          puVar25 = (undefined4 *)*puVar24;
          do {
            switch(*(undefined1 *)(puVar24 + 0x2a)) {
            case 2:
              puVar15 = puVar24 + 1;
              iVar20 = FUN_0c374880(puVar15);
              if (iVar20 != 0) {
                for (piVar23 = *(int **)(iVar20 + 0xc); piVar23 != (int *)0x0;
                    piVar23 = (int *)*piVar23) {
                  if (0 < piVar23[3]) {
                    iVar20 = 0;
                    piVar3 = piVar23 + 3;
                    do {
                      piVar3 = piVar3 + 1;
                      iVar20 = iVar20 + 1;
                      if (piVar21[3] == *piVar3) {
                        uVar14 = piVar23[2];
                        if ((uVar14 - 1 < 0xfffffffd || uVar14 == 0xfffffffe) &&
                           ((uVar14 & piVar21[0x18]) == 0)) {
                          FUN_0ca4ef40(6,0,0x2cc07a38,0x2cda27e0,0xf8,piVar21[0x18]);
                          goto LAB_0c376162;
                        }
                        iVar20 = FUN_0c36f068(6,2,0x100);
                        if (iVar20 != 0) {
                          func_0x0c595e30(iVar20 + 0xc,puVar15,0xa4);
                          func_0x0c595e30(iVar20 + 0xb0,piVar21 + 3,0x58);
                          *(undefined4 *)(iVar20 + 0x108) = 0;
                          uVar28 = FUN_0c372660();
                          FUN_0c36ee34(uVar28,iVar20,piVar23[1]);
                          FUN_0c36f0a4(iVar20);
                        }
                        goto LAB_0c376196;
                      }
                    } while (iVar20 != piVar23[3]);
                  }
                  FUN_0ca4ef40(6,0,0x2cc079f8,0x2cda27fc,0xe9,piVar21[3]);
LAB_0c376162:
                  FUN_0ca4ef40(6,0,0x2cc07a88,0x2cda2810,0x112,piVar21 + 0x14,piVar21[3],
                               piVar21[0x18]);
                  FUN_0ca4ef40(6,0,0x2cc07ae4,0x2cda2810,0x117,puVar15);
LAB_0c376196:
                }
              }
              break;
            case 3:
              puVar15 = puVar24 + 1;
              iVar20 = FUN_0c374880(puVar15);
              if (iVar20 != 0) {
                for (piVar23 = *(int **)(iVar20 + 0xc); piVar23 != (int *)0x0;
                    piVar23 = (int *)*piVar23) {
                  if (0 < piVar23[3]) {
                    iVar20 = 0;
                    piVar3 = piVar23 + 3;
                    do {
                      piVar3 = piVar3 + 1;
                      iVar20 = iVar20 + 1;
                      if (piVar21[3] == *piVar3) {
                        uVar14 = piVar23[2];
                        if ((uVar14 - 1 < 0xfffffffd || uVar14 == 0xfffffffe) &&
                           ((uVar14 & piVar21[0x18]) == 0)) {
                          FUN_0ca4ef40(6,0,0x2cc07a38,0x2cda27e0,0xf8,piVar21[0x18]);
                          goto LAB_0c37607c;
                        }
                        iVar20 = FUN_0c36f068(6,3,0x100);
                        if (iVar20 != 0) {
                          func_0x0c595e30(iVar20 + 0xc,puVar15,0xa4);
                          func_0x0c595e30(iVar20 + 0xb0,piVar21 + 3,0x58);
                          *(undefined4 *)(iVar20 + 0x108) = 3;
                          uVar28 = FUN_0c372660();
                          FUN_0c36ee34(uVar28,iVar20,piVar23[1]);
                          FUN_0c36f0a4(iVar20);
                        }
                        goto LAB_0c3760b0;
                      }
                    } while (piVar23[3] != iVar20);
                  }
                  FUN_0ca4ef40(6,0,0x2cc079f8,0x2cda27fc,0xe9,piVar21[3]);
LAB_0c37607c:
                  FUN_0ca4ef40(6,0,0x2cc07a88,0x2cda2810,0x112,piVar21 + 0x14,piVar21[3],
                               piVar21[0x18]);
                  FUN_0ca4ef40(6,0,0x2cc07ae4,0x2cda2810,0x117,puVar15);
LAB_0c3760b0:
                }
              }
              puVar15 = (undefined4 *)piVar21[0x43];
              if (puVar15 != (undefined4 *)0x0) {
                if (puVar24 != puVar15) {
LAB_0c37638e:
                  puVar12 = (undefined4 *)*puVar15;
                  puVar1 = puVar15;
                  do {
                    if (puVar24 == puVar12) {
                      puVar15 = puVar24;
                      if (piVar21[0x43] == 0) goto LAB_0c37638e;
                      if (puVar24 == (undefined4 *)piVar21[0x44]) {
                        uVar28 = 0;
                      }
                      else {
                        uVar28 = *puVar24;
                      }
                      if (puVar24 == (undefined4 *)piVar21[0x44]) {
                        piVar21[0x44] = (int)puVar1;
                      }
                      *puVar1 = uVar28;
                      *puVar12 = 0;
                      puVar12 = (undefined4 *)*puVar1;
                    }
                    puVar1 = puVar12;
                    if (puVar1 == (undefined4 *)0x0) goto LAB_0c375f3e;
                    puVar12 = (undefined4 *)*puVar1;
                  } while( true );
                }
                piVar21[0x43] = *puVar24;
                puVar15 = (undefined4 *)piVar21[0x44];
joined_r0x0c375f3a:
                if (puVar24 == puVar15) {
                  piVar21[0x44] = 0;
                }
              }
              goto LAB_0c375f3e;
            case 4:
              puVar15 = puVar24 + 1;
              iVar20 = FUN_0c374880(puVar15);
              if ((iVar20 != 0) && (piVar23 = *(int **)(iVar20 + 0xc), piVar23 != (int *)0x0)) {
                iVar20 = piVar23[3];
                iVar4 = piVar21[3];
                do {
                  if (0 < iVar20) {
                    iVar9 = 0;
                    piVar3 = piVar23 + 3;
                    do {
                      piVar3 = piVar3 + 1;
                      iVar9 = iVar9 + 1;
                      if (iVar4 == *piVar3) {
                        uVar14 = piVar23[2];
                        if ((uVar14 - 1 < 0xfffffffd || uVar14 == 0xfffffffe) &&
                           ((uVar14 & piVar21[0x18]) == 0)) {
                          FUN_0ca4ef40(6,0,0x2cc07a38,0x2cda27e0,0xf8,piVar21[0x18]);
                          goto LAB_0c375fba;
                        }
                        iVar20 = FUN_0c36f068(6,5,0x100);
                        if (iVar20 != 0) {
                          func_0x0c595e30(iVar20 + 0xc,puVar15,0xa4);
                          func_0x0c595e30(iVar20 + 0xb0,piVar21 + 3,0x58);
                          *(undefined4 *)(iVar20 + 0x108) = 0;
                          uVar28 = FUN_0c372660();
                          FUN_0c36ee34(uVar28,iVar20,piVar23[1]);
                          FUN_0c36f0a4(iVar20);
                        }
                        goto LAB_0c375fee;
                      }
                    } while (iVar9 != iVar20);
                  }
                  FUN_0ca4ef40(6,0,0x2cc079f8,0x2cda27fc,0xe9,iVar4);
LAB_0c375fba:
                  FUN_0ca4ef40(6,0,0x2cc07a88,0x2cda2810,0x112,piVar21 + 0x14,piVar21[3],
                               piVar21[0x18]);
                  FUN_0ca4ef40(6,0,0x2cc07ae4,0x2cda2810,0x117,puVar15);
LAB_0c375fee:
                  piVar23 = (int *)*piVar23;
                  if (piVar23 == (int *)0x0) break;
                  iVar20 = piVar23[3];
                  iVar4 = piVar21[3];
                } while( true );
              }
              break;
            case 5:
              puVar15 = (undefined4 *)piVar21[0x43];
              if (puVar15 != (undefined4 *)0x0) {
                if (puVar24 != puVar15) {
LAB_0c376356:
                  puVar12 = (undefined4 *)*puVar15;
                  puVar1 = puVar15;
                  do {
                    if (puVar24 == puVar12) {
                      puVar15 = puVar24;
                      if (piVar21[0x43] == 0) goto LAB_0c376356;
                      if (puVar24 == (undefined4 *)piVar21[0x44]) {
                        uVar28 = 0;
                      }
                      else {
                        uVar28 = *puVar24;
                      }
                      if (puVar24 == (undefined4 *)piVar21[0x44]) {
                        piVar21[0x44] = (int)puVar1;
                      }
                      *puVar1 = uVar28;
                      *puVar12 = 0;
                      puVar12 = (undefined4 *)*puVar1;
                    }
                    puVar1 = puVar12;
                    if (puVar1 == (undefined4 *)0x0) goto LAB_0c375f3e;
                    puVar12 = (undefined4 *)*puVar1;
                  } while( true );
                }
                puVar15 = (undefined4 *)piVar21[0x44];
                piVar21[0x43] = (int)puVar25;
                goto joined_r0x0c375f3a;
              }
LAB_0c375f3e:
              FUN_0ca57f88(puVar24);
LAB_0c375f44:
              if (puVar25 != (undefined4 *)0x0) goto LAB_0c375f4c;
              goto LAB_0c3761ae;
            default:
              goto LAB_0c375f44;
            }
            *(undefined1 *)(puVar24 + 0x2a) = 1;
            if (puVar25 == (undefined4 *)0x0) break;
LAB_0c375f4c:
            puVar24 = puVar25;
            puVar25 = (undefined4 *)*puVar25;
          } while( true );
        }
LAB_0c3761ae:
        iVar20 = iRam201032ac;
      }
      iVar19 = iVar19 + 8;
    } while (iVar7 + 0x800 != iVar19);
    if (iVar20 == 0) {
      iVar20 = FUN_0c3742ac();
      cVar31 = '\0';
      cVar30 = iVar20 < 0;
      if (iVar20 != 0) goto LAB_0c3761da;
    }
    else {
LAB_0c3761da:
      cVar31 = '\0';
      iVar19 = FUN_0c370e70(iVar7 + 0x1028);
      cVar30 = false;
      piVar21 = *(int **)(iVar20 + (((uint)(iVar19 * 0x61c88647) >> 0x18) + 0x100) * 8);
      while (piVar21 != (int *)0x0) {
        iVar19 = func_0x0c597140(iVar7 + 0x1028,piVar21[2]);
        if (iVar19 == 0) {
          piVar23 = (int *)piVar21[0x45];
          cVar30 = (int)piVar23 < 0;
          cVar31 = '\0';
          if (piVar23 != (int *)0x0) {
            piVar3 = (int *)*piVar23;
            goto LAB_0c376220;
          }
          break;
        }
        piVar21 = (int *)*piVar21;
        cVar30 = (int)piVar21 < 0;
        cVar31 = '\0';
      }
    }
LAB_0c3763d4:
    FUN_0c279aac(iVar7 + 0x1074);
  }
  FUN_0caa95fc(0x2cda2a18,auStack_224 + 3);
LAB_0c375b96:
  puVar6 = puRam20133f48;
  uVar14 = 0x20133f48;
  if (param_5 == 0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar28 = 0xca56dc5;
    uVar32 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar32 >> 0x20);
    puVar8 = (uint *)uVar32;
    if (cVar30 != cVar31) goto code_r0x0ca56e66;
    puVar26 = &uStack_28;
    uVar10 = puVar8[1] & 0xfffffffc;
    uStack_28 = uVar14;
    if ((puVar8[1] & 1) == 0) {
      if (0xf < uVar10) {
        param_5 = puVar8[3];
        puVar6 = *(uint **)(param_5 + 8);
        if (puVar6 != puVar8) goto LAB_0ca56e2e;
        param_5 = *(uint *)(param_5 + 4);
        if (uVar10 < (param_5 & 0xfffffffc)) goto LAB_0ca56e36;
        param_5 = puVar6[2];
        if (param_5 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar32 >> 0x20);
        *(uint *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + uVar10;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar6 = *(uint **)((int)uVar32 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar6) {
          *(uint *)(iVar7 + 0xc) = uVar10;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar10) {
      puVar6 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar6;
      *(uint *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + uVar10;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar32 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_5 + 0xc);
      cVar30 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (*(uint *)(param_5 + 4) < 4) goto LAB_0ca56e04;
        param_5 = *(uint *)(param_5 + 4) & 0xfffffffc;
        cVar30 = SBORROW4(param_5,uVar10);
        if (uVar10 <= param_5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar31 = '\0';
      uVar28 = 0xca56e63;
      uVar32 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar26;
      if (cVar31 != cVar30) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar32 >> 0x20);
      puVar8 = (uint *)uVar32;
      *(undefined4 *)((int)puVar5 + -4) = uVar28;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar6;
      *(uint *)((int)puVar5 + -0x14) = param_5;
      param_5 = 0;
      puVar26 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar19 = *(int *)(iVar7 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar20 = *(int *)(iVar7 + 0x18);
      uVar28 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar19 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar20 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar28);
      uVar10 = *(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c);
      cVar30 = SBORROW4(uVar10,*(uint *)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (uVar10 == *(uint *)((int)puVar5 + -0x50)) {
        uVar14 = *(uint *)((int)puVar5 + -0x4c);
        uVar10 = *(uint *)((int)puVar5 + -0x48);
        uVar13 = *(uint *)((int)puVar5 + -0x44);
        *puVar8 = *(uint *)((int)puVar5 + -0x50);
        puVar8[1] = uVar14;
        puVar8[2] = uVar10;
        puVar8[3] = uVar13;
        uVar14 = *(uint *)((int)puVar5 + -0x3c);
        uVar10 = *(uint *)((int)puVar5 + -0x38);
        puVar8[4] = *(uint *)((int)puVar5 + -0x40);
        puVar8[5] = uVar14;
        puVar8[6] = uVar10;
        return puVar8;
      }
      uVar29 = 0xca56ef3;
      uVar28 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      if (cVar30 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar29;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar28,(undefined1 *)((int)puVar5 + -0x7c));
        *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
        *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
        *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
        *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
        *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
        puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar6[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar7 = FUN_0ca42594(puVar6);
    if (iVar7 < 0) {
      uVar10 = 0;
      iVar7 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,param_5);
      uVar10 = *(uint *)(param_5 - 4);
      unaff_r6 = (uint *)(uVar10 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar14 = 0x2ce28000;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        uStack_60 = param_5;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar7 = FUN_0ca42720(puVar6);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      *(uint *)(param_5 - 4) = uVar10 & 0xfffffffe;
      uVar10 = uVar10 & 0xfffffffc;
      iVar7 = param_5 - 8;
      puVar6[7] = puVar6[7] - uVar10;
      puVar5 = (uint *)(iVar7 + uVar10);
      uVar14 = puVar5[1];
      if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar14 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar5 = uVar10;
        puVar5[1] = uVar14 | 2;
      }
      else {
        uVar14 = uVar14 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar5 + uVar14);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar5 + uVar14) != uVar14) goto LAB_0ca56cd8;
        uVar13 = puVar5[3];
        if (uVar13 == 0) goto LAB_0ca56d04;
        uVar27 = puVar5[2];
        *(uint *)(uVar13 + 8) = uVar27;
        if (uVar27 != 0) {
          *(uint *)(uVar27 + 0xc) = puVar5[3];
        }
        uVar10 = uVar10 + uVar14;
        *(uint *)(param_5 - 4) = *(uint *)(param_5 - 4) & 3 | uVar10;
        *unaff_r6 = uVar10;
        puVar5 = unaff_r6;
      }
      if (*(int *)(param_5 - 4) << 0x1e < 0) {
        iVar7 = iVar7 - *(uint *)(param_5 - 8);
        uVar14 = *(uint *)(iVar7 + 4);
        unaff_r6 = (uint *)(uVar14 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_5 - 8) != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar13 = *(uint *)(iVar7 + 0xc);
        if (uVar13 == 0) goto LAB_0ca56d0c;
        iVar19 = *(int *)(iVar7 + 8);
        *(int *)(uVar13 + 8) = iVar19;
        if (iVar19 != 0) {
          *(undefined4 *)(iVar19 + 0xc) = *(undefined4 *)(iVar7 + 0xc);
        }
        uVar10 = uVar10 + (uVar14 & 0xfffffffc);
        *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 3 | uVar10;
        *puVar5 = uVar10;
      }
      uVar10 = *(uint *)(iVar7 + 4);
      uVar13 = uVar10 & 0xfffffffc;
      uVar14 = uVar10;
      if (uVar13 < 0x10) goto LAB_0ca56cec;
      uVar14 = uVar10 << 0x1f;
      if ((int)uVar14 < 0) goto LAB_0ca56cf8;
      if (uVar13 < 0x400000) {
        iVar20 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar19 = iVar20 + 0x2c;
      }
      else {
        iVar19 = 0x14c;
        iVar20 = 0x120;
      }
      uVar14 = iVar20 + (int)puVar6;
      uVar32 = CONCAT44(iVar19 + (int)puVar6,iVar7);
      uVar27 = iVar19 + (int)puVar6;
      uVar2 = *(uint *)(uVar14 + 0x34);
      if (*(uint *)(uVar14 + 0x34) == 0) {
        uVar13 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar10 = uVar2;
        uVar14 = *(uint *)(uVar10 + 4);
        if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar13 <= uVar14)) {
          *(int *)(uVar27 + 8) = iVar7;
          *(uint *)(iVar7 + 8) = uVar10;
          *(uint *)(iVar7 + 0xc) = uVar27;
          *(int *)(uVar10 + 0xc) = iVar7;
          goto LAB_0ca56be2;
        }
        uVar14 = *(uint *)(uVar10 + 8);
        uVar27 = uVar10;
        uVar2 = uVar14;
      } while (uVar14 != 0);
    }
    *(int *)(uVar10 + 8) = iVar7;
    *(uint *)(iVar7 + 8) = uVar14;
    *(uint *)(iVar7 + 0xc) = uVar10;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar6), (int)puVar5 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar13 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar32 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar32;
      *(int *)(uVar14 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar13;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar32 >> 0x20);
    }
  }
  return puVar5;
LAB_0c376220:
  if ((char)piVar23[2] == '\x02') {
    FUN_0ca4ef40(6,0,0x2cc080a0,0x2cda25b4,0x559,piVar23[1]);
    iVar20 = piVar23[1];
    iVar19 = iRam201032ac;
    if ((iRam201032ac != 0) || (iVar19 = FUN_0c3742ac(), iVar19 != 0)) {
      iVar4 = FUN_0c370e70(iVar20);
      for (piVar16 = *(int **)(iVar19 + (((uint)(iVar4 * 0x61c88647) >> 0x18) + 0x100) * 8);
          piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
        iVar19 = func_0x0c597140(iVar20,piVar16[2]);
        if (iVar19 == 0) goto LAB_0c3764be;
      }
    }
    piVar16 = (int *)0x0;
LAB_0c3764be:
    FUN_0c374928(piVar16);
    piVar16 = (int *)piVar21[0x45];
    if (piVar16 != (int *)0x0) {
      if (piVar23 == piVar16) {
        piVar21[0x45] = *piVar23;
        if (piVar23 == (int *)piVar21[0x46]) {
          piVar21[0x46] = 0;
        }
      }
      else {
        do {
          do {
            while (piVar17 = piVar16, piVar16 = (int *)*piVar17, piVar23 != piVar16) {
              if (piVar16 == (int *)0x0) goto LAB_0c3764dc;
            }
          } while (piVar21[0x45] == 0);
          if (piVar23 == (int *)piVar21[0x46]) {
            iVar19 = 0;
          }
          else {
            iVar19 = *piVar23;
          }
          if (piVar23 == (int *)piVar21[0x46]) {
            piVar21[0x46] = (int)piVar17;
          }
          *piVar17 = iVar19;
          *piVar16 = 0;
          piVar16 = (int *)*piVar17;
        } while ((int *)*piVar17 != (int *)0x0);
      }
    }
LAB_0c3764dc:
    FUN_0ca57f88(piVar23[1]);
    FUN_0ca57f88(piVar23);
  }
  cVar30 = (int)piVar3 < 0;
  cVar31 = '\0';
  if (piVar3 == (int *)0x0) goto LAB_0c3763d4;
  piVar23 = piVar3;
  piVar3 = (int *)*piVar3;
  goto LAB_0c376220;
}


