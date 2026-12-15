// FUN_0c5254b4 @ 0xc5254b4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5254b4(int *param_1)

{
  char cVar1;
  ushort uVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  char *pcVar6;
  int *piVar7;
  uint uVar8;
  byte extraout_var;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  char *pcVar15;
  int iVar16;
  undefined4 uVar17;
  int *piVar18;
  int *piVar19;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar20;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  undefined4 *puVar21;
  int *in_r12;
  int *piVar22;
  bool bVar23;
  undefined8 uVar24;
  
LAB_0c5254bc:
  piVar13 = (int *)param_1[2];
  *(int **)(unaff_r7 + 0xc) = unaff_r6;
  piVar7 = piVar13 + *param_1 * 4;
  piVar20 = unaff_r5;
  do {
    if (piVar13 == piVar7) {
      unaff_r6 = *(int **)(unaff_r7 + 0xc);
      goto LAB_0c525440;
    }
    pcVar15 = (char *)0x2ccceadc;
    do {
      pcVar6 = pcVar15;
      pcVar15 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
    *(char **)(unaff_r7 + 0x80) = pcVar6 + -0x2ccceadc;
    *(undefined4 *)(unaff_r7 + 0x84) = 0;
    piVar18 = (int *)0x405;
    *(undefined2 *)(unaff_r7 + 0x8c) = 0;
    *(undefined2 *)(unaff_r7 + 0x8e) = 0x405;
    *(undefined4 *)(unaff_r7 + 0x88) = 0x2ccceadc;
    unaff_r6 = unaff_r5;
    piVar19 = in_r12;
    if (*(short *)((int)piVar13 + 0xe) != 3) goto LAB_0c524bf2;
    piVar20 = (int *)piVar13[2];
    sVar5 = 3;
    while( true ) {
      piVar14 = unaff_r9;
      if (sVar5 != 3) goto LAB_0c524b7c;
      if (piVar20 == (int *)(piVar13[2] + *piVar13 * 0x20)) break;
      uVar4 = *(ushort *)(unaff_r7 + 0x8e);
      piVar19 = (int *)((uint)uVar4 << 0x15);
      if (-1 < (int)piVar19) goto LAB_0c524bd6;
      uVar2 = *(ushort *)((int)piVar20 + 0xe);
      piVar19 = (int *)(uint)uVar2;
      if (-1 < (int)piVar19 << 0x15) goto LAB_0c524be2;
      if ((uVar4 & 0x1000) == 0) {
        piVar14 = *(int **)(unaff_r7 + 0x80);
      }
      else {
        piVar14 = (int *)(0xd - (uint)*(byte *)(unaff_r7 + 0x8d));
      }
      piVar18 = (int *)((uint)piVar19 & 0x1000);
      if ((uVar2 & 0x1000) == 0) {
        in_r12 = (int *)*piVar20;
      }
      else {
        in_r12 = (int *)(0xd - (uint)*(byte *)((int)piVar20 + 0xd));
      }
      if (piVar14 == in_r12) {
        if ((uVar4 & 0x1000) == 0) {
          piVar19 = *(int **)(unaff_r7 + 0x88);
        }
        else {
          piVar19 = (int *)(unaff_r7 + 0x80);
        }
        piVar14 = piVar20;
        if ((uVar2 & 0x1000) == 0) {
          piVar14 = (int *)piVar20[2];
        }
        if (piVar19 == piVar14) break;
        iVar9 = FUN_0ca4ed90();
        if (iVar9 == 0) {
          if (*(short *)((int)piVar13 + 0xe) != 3) {
LAB_0c524efa:
            piVar7 = (int *)FUN_0ca3dfe4(0x2cc09220,0x437,0);
LAB_0c524f06:
            if (-1 < (int)piVar18 << 0x13) {
              piVar7 = (int *)piVar7[2];
            }
            iVar9 = FUN_0ca48520(piVar7,0);
LAB_0c524eec:
            piVar18 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
            unaff_r9 = piVar18;
LAB_0c524c14:
            piVar20[0x17] = iVar9;
            pcVar15 = (char *)0x2cc28cbc;
            do {
              pcVar6 = pcVar15;
              pcVar15 = pcVar6 + 1;
            } while (*pcVar15 != '\0');
            *(char **)(unaff_r7 + 0x30) = pcVar6 + -0x2cc28cbb;
            *(undefined4 *)(unaff_r7 + 0x34) = 0;
            *(undefined4 *)(unaff_r7 + 0x38) = 0x2cc28cbc;
            *(undefined2 *)(unaff_r7 + 0x3c) = 0;
            *(undefined2 *)(unaff_r7 + 0x3e) = 0x405;
            piVar19 = in_r12;
            if (unaff_r9 != (int *)0x3) goto LAB_0c524bf2;
            piVar7 = *(int **)(unaff_r7 + 0xb8);
            iVar9 = *(int *)(unaff_r7 + 0xb0);
            piVar19 = piVar18;
            piVar13 = piVar7;
LAB_0c524c42:
            piVar18 = piVar19;
            if (piVar13 != piVar7 + iVar9 * 8) {
              do {
                uVar4 = *(ushort *)(unaff_r7 + 0x3e);
                piVar14 = (int *)0x3;
                if ((uVar4 & 0x400) == 0) goto LAB_0c524bd6;
                uVar2 = *(ushort *)((int)piVar13 + 0xe);
                in_r12 = (int *)(uint)uVar2;
                if ((uVar2 & 0x400) == 0) goto LAB_0c524be2;
                if ((uVar4 & 0x1000) == 0) {
                  piVar14 = *(int **)(unaff_r7 + 0x30);
                  if ((uVar2 & 0x1000) != 0) goto LAB_0c524eb4;
                  if (piVar14 == (int *)*piVar13) {
                    piVar19 = *(int **)(unaff_r7 + 0x38);
                    goto LAB_0c524e84;
                  }
                }
                else {
                  piVar14 = (int *)(0xd - (uint)*(byte *)(unaff_r7 + 0x3d));
                  if ((uVar2 & 0x1000) == 0) {
                    if (piVar14 == (int *)*piVar13) goto LAB_0c524f1e;
                  }
                  else {
LAB_0c524eb4:
                    in_r12 = (int *)(0xd - (uint)*(byte *)((int)piVar13 + 0xd));
                    if (piVar14 == in_r12) {
                      in_r12 = piVar13;
                      if ((uVar4 & 0x1000) == 0) {
                        piVar19 = *(int **)(unaff_r7 + 0x38);
                      }
                      else {
                        piVar19 = (int *)(unaff_r7 + 0x30);
                      }
                      goto LAB_0c524e88;
                    }
                  }
                }
                piVar13 = piVar13 + 8;
                if (piVar13 == piVar7 + iVar9 * 8) break;
              } while( true );
            }
            goto LAB_0c524c8a;
          }
          break;
        }
        sVar5 = *(short *)((int)piVar13 + 0xe);
      }
      piVar20 = piVar20 + 8;
    }
    if (piVar20 != (int *)(piVar13[2] + *piVar13 * 0x20)) {
      iVar9 = FUN_0c384214(piVar13,0x2ccceadc);
      piVar20 = (int *)((uint)*(ushort *)(iVar9 + 0xe) << 0x15);
      if ((int)piVar20 < 0) {
        if (-1 < (int)((uint)*(ushort *)(iVar9 + 0xe) << 0x13)) {
          iVar9 = *(int *)(iVar9 + 8);
        }
        uVar10 = FUN_0c3a46a0(iVar9);
        if (uVar10 < 5) {
          piVar20 = (int *)(1 << (uVar10 - 0x20 & 0xff) | 1U >> (0x20 - uVar10 & 0xff));
          in_r12 = (int *)(1 << (uVar10 & 0xff));
          unaff_r5[0x24] = unaff_r5[0x24] | (uint)in_r12;
          unaff_r5[0x25] = unaff_r5[0x25] | (uint)piVar20;
        }
      }
    }
    piVar13 = piVar13 + 4;
  } while( true );
LAB_0c524f1e:
  piVar19 = (int *)(unaff_r7 + 0x30);
LAB_0c524e84:
  in_r12 = (int *)piVar13[2];
LAB_0c524e88:
  if (in_r12 == piVar19) goto LAB_0c524c8a;
  iVar9 = FUN_0ca4ed90(piVar19,in_r12,piVar14);
  piVar18 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
  if (iVar9 != 0) {
    piVar13 = piVar13 + 8;
    piVar14 = (int *)0x3;
    if (piVar18 != (int *)0x3) goto LAB_0c524b7c;
    piVar7 = *(int **)(unaff_r7 + 0xb8);
    iVar9 = *(int *)(unaff_r7 + 0xb0);
    piVar19 = piVar18;
    goto LAB_0c524c42;
  }
  if (piVar18 != (int *)0x3) goto LAB_0c524efa;
  piVar7 = *(int **)(unaff_r7 + 0xb8);
  iVar9 = *(int *)(unaff_r7 + 0xb0);
LAB_0c524c8a:
  if (piVar13 == piVar7 + iVar9 * 8) {
    iVar9 = 1;
  }
  else {
    piVar18 = (int *)FUN_0c384214(unaff_r6,0x2cc28cbc);
    uVar10 = (uint)*(ushort *)((int)piVar18 + 0xe);
    if ((int)(uVar10 << 0x1b) < 0) {
      if ((int)(uVar10 << 0x16) < 0) {
        uVar24 = *(undefined8 *)piVar18;
      }
      else if ((int)(uVar10 << 0x1a) < 0) {
        uVar24 = FUN_0ca9d338(*piVar18);
      }
      else if ((int)(uVar10 << 0x19) < 0) {
        uVar24 = FUN_0ca9d318(*piVar18);
      }
      else if ((int)(uVar10 << 0x18) < 0) {
        uVar24 = FUN_0ca9d3b0(*piVar18,piVar18[1]);
      }
      else {
        if (-1 < (int)(uVar10 << 0x17)) goto LAB_0c524ffa;
        uVar24 = FUN_0ca9d3a0(*piVar18,piVar18[1]);
      }
      iVar9 = FUN_0ca9d96c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
      piVar18 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
      unaff_r9 = piVar18;
    }
    else if ((int)(uVar10 << 0x15) < 0) {
      if (-1 < (int)(uVar10 << 0x13)) {
        piVar18 = (int *)piVar18[2];
      }
      iVar9 = FUN_0ca48520(piVar18,0);
      piVar18 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
      unaff_r9 = piVar18;
    }
    else {
      piVar18 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
      iVar9 = 1;
      unaff_r9 = piVar18;
    }
  }
  piVar20[0x15] = iVar9;
  pcVar15 = (char *)0x2cc28cc8;
  do {
    pcVar6 = pcVar15;
    pcVar15 = pcVar6 + 1;
  } while (*pcVar15 != '\0');
  *(char **)(unaff_r7 + 0x40) = pcVar6 + -0x2cc28cc7;
  *(undefined4 *)(unaff_r7 + 0x44) = 0;
  *(undefined4 *)(unaff_r7 + 0x48) = 0x2cc28cc8;
  *(undefined2 *)(unaff_r7 + 0x4c) = 0;
  *(undefined2 *)(unaff_r7 + 0x4e) = 0x405;
  piVar19 = in_r12;
  if (unaff_r9 != (int *)0x3) goto LAB_0c524bf2;
  piVar7 = *(int **)(unaff_r7 + 0xb8);
  iVar9 = *(int *)(unaff_r7 + 0xb0);
  piVar19 = piVar18;
  piVar13 = piVar7;
LAB_0c524ce8:
  piVar18 = piVar19;
  if (piVar13 != piVar7 + iVar9 * 8) {
    do {
      uVar4 = *(ushort *)(unaff_r7 + 0x4e);
      piVar14 = (int *)0x3;
      if (-1 < (int)((uint)uVar4 << 0x15)) goto LAB_0c524bd6;
      uVar2 = *(ushort *)((int)piVar13 + 0xe);
      in_r12 = (int *)(uint)uVar2;
      if ((uVar2 & 0x400) == 0) goto LAB_0c524be2;
      if ((uVar4 & 0x1000) == 0) {
        piVar14 = *(int **)(unaff_r7 + 0x40);
        if ((uVar2 & 0x1000) != 0) goto LAB_0c524f36;
        if (piVar14 == (int *)*piVar13) {
          piVar7 = *(int **)(unaff_r7 + 0x48);
          goto LAB_0c524f62;
        }
      }
      else {
        piVar14 = (int *)(0xd - (uint)*(byte *)(unaff_r7 + 0x4d));
        if ((uVar2 & 0x1000) == 0) {
          if (piVar14 == (int *)*piVar13) goto LAB_0c524fec;
        }
        else {
LAB_0c524f36:
          in_r12 = (int *)(0xd - (uint)*(byte *)((int)piVar13 + 0xd));
          if (piVar14 == in_r12) {
            piVar19 = piVar13;
            if ((uVar4 & 0x1000) == 0) {
              piVar7 = *(int **)(unaff_r7 + 0x48);
            }
            else {
              piVar7 = (int *)(unaff_r7 + 0x40);
            }
            goto LAB_0c524f66;
          }
        }
      }
      piVar13 = piVar13 + 8;
      if (piVar13 == piVar7 + iVar9 * 8) break;
    } while( true );
  }
LAB_0c524d34:
  if (piVar18 != (int *)0x3) goto LAB_0c524efa;
  unaff_r5 = piVar20;
  if (piVar13 != (int *)(*(int *)(unaff_r7 + 0xb8) + *(int *)(unaff_r7 + 0xb0) * 0x20)) {
    piVar18 = (int *)FUN_0c384214(unaff_r6,0x2cc28cc8);
    uVar10 = (uint)*(ushort *)((int)piVar18 + 0xe);
    if ((int)(uVar10 << 0x1b) < 0) {
      if ((int)(uVar10 << 0x16) < 0) {
        uVar24 = *(undefined8 *)piVar18;
      }
      else if ((int)(uVar10 << 0x1a) < 0) {
        uVar24 = FUN_0ca9d338(*piVar18);
      }
      else if ((int)(uVar10 << 0x19) < 0) {
        uVar24 = FUN_0ca9d318(*piVar18);
      }
      else if ((int)(uVar10 << 0x18) < 0) {
        uVar24 = FUN_0ca9d3b0(*piVar18,piVar18[1]);
      }
      else {
        if (-1 < (int)(uVar10 << 0x17)) goto LAB_0c524ffa;
        uVar24 = FUN_0ca9d3a0(*piVar18,piVar18[1]);
      }
      iVar9 = FUN_0ca9d96c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
      goto LAB_0c524d64;
    }
    if ((int)(uVar10 << 0x15) < 0) goto LAB_0c525006;
  }
  iVar9 = 0;
LAB_0c524d64:
  unaff_r5[0x16] = iVar9;
  *(undefined4 *)(unaff_r7 + 0xa0) = 0x2cc18bcc;
  iVar9 = FUN_0c521154(unaff_r6);
  unaff_r9 = _FUN_0c524e5c;
  *(bool *)(unaff_r5 + 0x1b) = iVar9 == 0;
  piVar20 = unaff_r9;
  do {
    piVar20 = (int *)((int)piVar20 + 1);
  } while (*(char *)piVar20 != '\0');
  *(undefined4 *)(unaff_r7 + 0x54) = 0;
  *(undefined2 *)(unaff_r7 + 0x5c) = 0;
  *(int *)(unaff_r7 + 0x50) = (int)piVar20 - (int)unaff_r9;
  *(int **)(unaff_r7 + 0x58) = unaff_r9;
  *(undefined2 *)(unaff_r7 + 0x5e) = 0x405;
  piVar18 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
  piVar20 = unaff_r5;
  piVar19 = in_r12;
  if ((int *)(uint)*(ushort *)(unaff_r7 + 0xbe) == (int *)0x3) {
    piVar13 = *(int **)(unaff_r7 + 0xb8);
    piVar18 = (int *)0x3;
    do {
      piVar14 = unaff_r9;
      if (piVar18 != (int *)0x3) goto LAB_0c524b7c;
      piVar7 = (int *)0x3;
      if (piVar13 == (int *)(*(int *)(unaff_r7 + 0xb8) + *(int *)(unaff_r7 + 0xb0) * 0x20))
      goto LAB_0c5250a8;
      uVar4 = *(ushort *)(unaff_r7 + 0x5e);
      piVar19 = (int *)0x3;
      if (-1 < (int)((uint)uVar4 << 0x15)) goto LAB_0c524bd6;
      uVar2 = *(ushort *)((int)piVar13 + 0xe);
      if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c524be2;
      if ((uVar4 & 0x1000) == 0) {
        piVar19 = *(int **)(unaff_r7 + 0x50);
      }
      else {
        piVar19 = (int *)(0xd - (uint)*(byte *)(unaff_r7 + 0x5d));
      }
      if ((uVar2 & 0x1000) == 0) {
        in_r12 = (int *)*piVar13;
      }
      else {
        in_r12 = (int *)(0xd - (uint)*(byte *)((int)piVar13 + 0xd));
      }
      if (in_r12 == piVar19) {
        if ((uVar4 & 0x1000) == 0) {
          piVar18 = *(int **)(unaff_r7 + 0x58);
        }
        else {
          piVar18 = (int *)(unaff_r7 + 0x50);
        }
        piVar19 = piVar13;
        if ((uVar2 & 0x1000) == 0) {
          piVar19 = (int *)piVar13[2];
        }
        if (piVar19 == piVar18) goto LAB_0c5250a8;
        iVar9 = FUN_0ca4ed90();
        piVar18 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
        if (iVar9 == 0) goto code_r0x0c5250a2;
      }
      piVar13 = piVar13 + 8;
    } while( true );
  }
  goto LAB_0c524bf2;
LAB_0c524fec:
  piVar7 = (int *)(unaff_r7 + 0x40);
LAB_0c524f62:
  piVar19 = (int *)piVar13[2];
LAB_0c524f66:
  if (piVar19 == piVar7) goto LAB_0c524d34;
  iVar9 = FUN_0ca4ed90();
  piVar18 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
  if (iVar9 == 0) goto LAB_0c524d34;
  piVar13 = piVar13 + 8;
  piVar14 = (int *)0x3;
  if (piVar18 != (int *)0x3) goto LAB_0c524b7c;
  piVar7 = *(int **)(unaff_r7 + 0xb8);
  iVar9 = *(int *)(unaff_r7 + 0xb0);
  piVar19 = piVar18;
  goto LAB_0c524ce8;
code_r0x0c5250a2:
  piVar7 = piVar18;
  if (piVar18 != (int *)0x3) goto LAB_0c524efa;
LAB_0c5250a8:
  if (piVar13 != (int *)(*(int *)(unaff_r7 + 0xb8) + *(int *)(unaff_r7 + 0xb0) * 0x20)) {
    piVar20 = (int *)FUN_0c384214(unaff_r6,_FUN_0c5251d8);
    if (*(short *)((int)piVar20 + 0xe) == 4) {
      iVar9 = piVar20[2];
      iVar16 = *piVar20;
      *(int **)(unaff_r7 + 0xc) = unaff_r5;
      *(int *)(unaff_r7 + 8) = iVar9 + iVar16 * 0x10;
      for (; iVar9 != *(int *)(unaff_r7 + 8); iVar9 = iVar9 + 0x10) {
        piVar13 = (int *)0x0;
        FUN_0c523ac4();
        uVar10 = (uint)*(byte *)(unaff_r7 + 0xa0);
        puVar21 = (undefined4 *)0x200d7730;
        while( true ) {
          uVar17 = *puVar21;
          *(undefined4 *)(unaff_r7 + 4) = uVar17;
          uVar8 = func_0x0c5975d8(uVar17);
          if ((uVar10 & 1) == 0) {
            uVar11 = uVar10 >> 1;
          }
          else {
            uVar11 = *(uint *)(unaff_r7 + 0xa4);
          }
          if (uVar8 == uVar11) {
            iVar16 = FUN_0c9c2e88();
            if (iVar16 == 0) {
              unaff_r5 = *(int **)(unaff_r7 + 0xc);
              if ((int)((uint)*(byte *)(unaff_r7 + 0xa0) << 0x1f) < 0) {
                FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0xa8),
                             *(uint *)(unaff_r7 + 0xa0) & 0xfffffffe);
              }
              piVar7 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
              goto LAB_0c525126;
            }
            uVar10 = (uint)*(byte *)(unaff_r7 + 0xa0);
          }
          if (piVar13 != (int *)0x0) break;
          piVar13 = (int *)0x1;
          puVar21 = puVar21 + 1;
        }
        if ((uVar10 & 1) != 0) {
          FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0xa8),*(uint *)(unaff_r7 + 0xa0) & 0xfffffffe);
        }
      }
      unaff_r5 = *(int **)(unaff_r7 + 0xc);
    }
    piVar7 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
  }
  piVar13 = (int *)0xffffffff;
LAB_0c525126:
  *(byte *)((int)unaff_r5 + 0x6d) = (byte)~(byte)((uint)piVar13 >> 0x18) >> 7;
  in_r12 = (int *)0x2ccefb70;
  do {
    piVar20 = in_r12;
    in_r12 = (int *)((int)piVar20 + 1);
  } while ((char)*piVar20 != '\0');
  *(int **)(unaff_r7 + 0x60) = piVar20 + -0xb33bedc;
  *(undefined4 *)(unaff_r7 + 100) = 0;
  *(undefined4 *)(unaff_r7 + 0x68) = 0x2ccefb70;
  *(undefined2 *)(unaff_r7 + 0x6c) = 0;
  *(undefined2 *)(unaff_r7 + 0x6e) = 0x405;
  piVar18 = piVar7;
  piVar20 = unaff_r5;
  piVar19 = in_r12;
  if (piVar7 == (int *)0x3) {
    piVar13 = *(int **)(unaff_r7 + 0xb8);
    piVar18 = (int *)0x3;
    do {
      if (piVar18 != (int *)0x3) goto LAB_0c524b7c;
      if (piVar13 == (int *)(*(int *)(unaff_r7 + 0xb8) + *(int *)(unaff_r7 + 0xb0) * 0x20))
      goto LAB_0c525212;
      uVar4 = *(ushort *)(unaff_r7 + 0x6e);
      piVar19 = (int *)0x3;
      if (-1 < (int)((uint)uVar4 << 0x15)) goto LAB_0c524bd6;
      uVar2 = *(ushort *)((int)piVar13 + 0xe);
      if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c524be2;
      if ((uVar4 & 0x1000) == 0) {
        piVar7 = *(int **)(unaff_r7 + 0x60);
      }
      else {
        piVar7 = (int *)(0xd - (uint)*(byte *)(unaff_r7 + 0x6d));
      }
      if ((uVar2 & 0x1000) == 0) {
        in_r12 = (int *)*piVar13;
      }
      else {
        in_r12 = (int *)(0xd - (uint)*(byte *)((int)piVar13 + 0xd));
      }
      if (piVar7 == in_r12) {
        if ((uVar4 & 0x1000) == 0) {
          piVar7 = *(int **)(unaff_r7 + 0x68);
        }
        else {
          piVar7 = (int *)(unaff_r7 + 0x60);
        }
        piVar18 = piVar13;
        if ((uVar2 & 0x1000) == 0) {
          piVar18 = (int *)piVar13[2];
        }
        if (piVar7 == piVar18) goto LAB_0c525212;
        iVar9 = FUN_0ca4ed90();
        piVar18 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
        if (iVar9 == 0) goto code_r0x0c52520c;
      }
      piVar13 = piVar13 + 8;
    } while( true );
  }
  goto LAB_0c524bf2;
code_r0x0c52520c:
  if (piVar18 != (int *)0x3) goto LAB_0c524efa;
LAB_0c525212:
  if (piVar13 != (int *)(*(int *)(unaff_r7 + 0xb8) + *(int *)(unaff_r7 + 0xb0) * 0x20)) {
    uVar17 = FUN_0c384214(unaff_r6,0x2ccefb70);
    iVar9 = FUN_0c5239c0(uVar17,0x2cbf715c);
    if (iVar9 != 0) {
      FUN_0c522834(unaff_r6,0x200d7720,4);
      *(byte *)((int)unaff_r5 + 0x6e) = (byte)~extraout_var >> 7;
    }
  }
  FUN_0c523ac4();
  if ((int)((uint)*(byte *)(unaff_r5 + 0x21) << 0x1f) < 0) {
    FUN_0c9c1eac(unaff_r5[0x23],unaff_r5[0x21] & 0xfffffffe);
  }
  iVar9 = unaff_r4[1];
  iVar16 = unaff_r4[2];
  in_r12 = (int *)0x0;
  unaff_r5[0x21] = *unaff_r4;
  unaff_r5[0x22] = iVar9;
  unaff_r5[0x23] = iVar16;
  unaff_r5[0x24] = 0;
  unaff_r5[0x25] = 0;
  unaff_r5[0x26] = 0;
  unaff_r5[0x27] = 0;
  piVar13 = (int *)0x2cc1a214;
  do {
    piVar7 = piVar13;
    piVar13 = (int *)((int)piVar7 + 1);
  } while ((char)*piVar7 != '\0');
  *(undefined4 *)(unaff_r7 + 0x74) = 0;
  *(undefined4 *)(unaff_r7 + 0x78) = 0x2cc1a214;
  *(undefined2 *)(unaff_r7 + 0x7c) = 0;
  *(int **)(unaff_r7 + 0x70) = piVar7 + -0xb306885;
  *(undefined2 *)(unaff_r7 + 0x7e) = 0x405;
  piVar18 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
  piVar19 = (int *)0x0;
  if ((int *)(uint)*(ushort *)(unaff_r7 + 0xbe) == (int *)0x3) {
    piVar13 = *(int **)(unaff_r7 + 0xb8);
    piVar18 = (int *)0x3;
    do {
      if (piVar18 != (int *)0x3) goto LAB_0c524b7c;
      piVar7 = (int *)0x3;
      if (piVar13 == (int *)(*(int *)(unaff_r7 + 0xb8) + *(int *)(unaff_r7 + 0xb0) * 0x20))
      goto LAB_0c525384;
      uVar4 = *(ushort *)(unaff_r7 + 0x7e);
      piVar19 = (int *)0x3;
      if (-1 < (int)((uint)uVar4 << 0x15)) goto LAB_0c524bd6;
      uVar2 = *(ushort *)((int)piVar13 + 0xe);
      if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c524be2;
      if ((uVar4 & 0x1000) == 0) {
        piVar19 = *(int **)(unaff_r7 + 0x70);
      }
      else {
        piVar19 = (int *)(0xd - (uint)*(byte *)(unaff_r7 + 0x7d));
      }
      if ((uVar2 & 0x1000) == 0) {
        in_r12 = (int *)*piVar13;
      }
      else {
        in_r12 = (int *)(0xd - (uint)*(byte *)((int)piVar13 + 0xd));
      }
      if (piVar19 == in_r12) {
        if ((uVar4 & 0x1000) == 0) {
          piVar18 = *(int **)(unaff_r7 + 0x78);
        }
        else {
          piVar18 = (int *)(unaff_r7 + 0x70);
        }
        piVar19 = piVar13;
        if ((uVar2 & 0x1000) == 0) {
          piVar19 = (int *)piVar13[2];
        }
        if (piVar18 == piVar19) goto LAB_0c525384;
        iVar9 = FUN_0ca4ed90();
        piVar18 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
        if (iVar9 == 0) goto code_r0x0c52537e;
      }
      piVar13 = piVar13 + 8;
    } while( true );
  }
LAB_0c524bf2:
  in_r12 = piVar19;
  FUN_0ca3dfe4(0x2cc09220,0x483,0);
LAB_0c524bfe:
  piVar7 = *(int **)(unaff_r7 + 0xb8);
  iVar9 = *(int *)(unaff_r7 + 0xb0);
LAB_0c524c06:
  if (piVar13 == piVar7 + iVar9 * 8) {
    iVar9 = -1;
    goto LAB_0c524c14;
  }
  piVar7 = (int *)FUN_0c384214(unaff_r6,0x2cc1dd98);
  piVar18 = (int *)(uint)*(ushort *)((int)piVar7 + 0xe);
  if (-1 < (int)piVar18 << 0x1b) goto code_r0x0c524e32;
  if ((int)piVar18 << 0x16 < 0) {
    iVar9 = FUN_0ca9d96c(*piVar7,piVar7[1]);
    goto LAB_0c524eec;
  }
  if (((int)piVar18 << 0x1a < 0) || ((int)piVar18 << 0x19 < 0)) {
    iVar9 = *piVar7;
    goto LAB_0c524eec;
  }
  if ((int)piVar18 << 0x18 < 0) {
    FUN_0ca9d3b0(*piVar7,piVar7[1]);
    iVar9 = FUN_0ca9d96c();
    goto LAB_0c524eec;
  }
  if ((int)piVar18 << 0x17 < 0) {
    FUN_0ca9d3a0(*piVar7,piVar7[1]);
    iVar9 = FUN_0ca9d96c();
    goto LAB_0c524eec;
  }
LAB_0c524ffa:
  uVar10 = 0;
  FUN_0ca3dfe4(0x2cc09220,0x67c);
LAB_0c525006:
  if (-1 < (int)(uVar10 << 0x13)) {
    piVar18 = (int *)piVar18[2];
  }
  iVar9 = FUN_0ca48520(piVar18,0);
  unaff_r5 = piVar20;
  goto LAB_0c524d64;
code_r0x0c52537e:
  piVar7 = piVar18;
  if (piVar18 != (int *)0x3) goto LAB_0c524efa;
LAB_0c525384:
  pcVar15 = _FUN_0c5254b4;
  if (piVar13 != (int *)(*(int *)(unaff_r7 + 0xb8) + *(int *)(unaff_r7 + 0xb0) * 0x20)) {
    param_1 = (int *)FUN_0c384214(unaff_r6,0x2cc1a214);
    if (*(short *)((int)param_1 + 0xe) == 4) goto LAB_0c5254bc;
LAB_0c525440:
    piVar7 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
    pcVar15 = _FUN_0c5254b4;
    piVar20 = unaff_r5;
  }
  do {
    pcVar6 = pcVar15;
    pcVar15 = pcVar6 + 1;
  } while (*pcVar6 != '\0');
  *(undefined4 *)(unaff_r7 + 0x94) = 0;
  *(int **)(unaff_r7 + 0x98) = unaff_r9;
  *(undefined2 *)(unaff_r7 + 0x9c) = 0;
  *(int *)(unaff_r7 + 0x90) = (int)pcVar6 - (int)unaff_r9;
  *(undefined2 *)(unaff_r7 + 0x9e) = 0x405;
  piVar18 = piVar7;
  piVar19 = in_r12;
  if (piVar7 == (int *)0x3) {
    piVar13 = *(int **)(unaff_r7 + 0xb8);
    piVar18 = (int *)0x3;
    do {
      piVar14 = unaff_r9;
      if (piVar18 != (int *)0x3) goto LAB_0c524b7c;
      if (piVar13 == (int *)(*(int *)(unaff_r7 + 0xb8) + *(int *)(unaff_r7 + 0xb0) * 0x20))
      goto LAB_0c525470;
      uVar4 = *(ushort *)(unaff_r7 + 0x9e);
      piVar19 = (int *)0x3;
      if (-1 < (int)((uint)uVar4 << 0x15)) goto LAB_0c524bd6;
      uVar2 = *(ushort *)((int)piVar13 + 0xe);
      if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c524be2;
      if ((uVar4 & 0x1000) == 0) {
        piVar7 = *(int **)(unaff_r7 + 0x90);
      }
      else {
        piVar7 = (int *)(0xd - (uint)*(byte *)(unaff_r7 + 0x9d));
      }
      if ((uVar2 & 0x1000) == 0) {
        in_r12 = (int *)*piVar13;
      }
      else {
        in_r12 = (int *)(0xd - (uint)*(byte *)((int)piVar13 + 0xd));
      }
      if (piVar7 == in_r12) {
        if ((uVar4 & 0x1000) == 0) {
          piVar7 = *(int **)(unaff_r7 + 0x98);
        }
        else {
          piVar7 = (int *)(unaff_r7 + 0x90);
        }
        piVar18 = piVar13;
        if ((uVar2 & 0x1000) == 0) {
          piVar18 = (int *)piVar13[2];
        }
        if (piVar7 == piVar18) goto LAB_0c525470;
        iVar9 = FUN_0ca4ed90();
        piVar18 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
        if (iVar9 == 0) goto code_r0x0c52546a;
      }
      piVar13 = piVar13 + 8;
    } while( true );
  }
  goto LAB_0c524bf2;
code_r0x0c52546a:
  if (piVar18 != (int *)0x3) goto LAB_0c524efa;
LAB_0c525470:
  if ((piVar13 != (int *)(*(int *)(unaff_r7 + 0xb8) + *(int *)(unaff_r7 + 0xb0) * 0x20)) &&
     (piVar7 = (int *)FUN_0c384214(unaff_r6,_FUN_0c5257b8), *(short *)((int)piVar7 + 0xe) == 4)) {
    unaff_r6 = (int *)piVar7[2];
    unaff_r9 = (int *)0x2ccceadc;
    *(int **)(unaff_r7 + 0xc) = unaff_r6 + *piVar7 * 4;
LAB_0c5255be:
    if (unaff_r6 == *(int **)(unaff_r7 + 0xc)) goto LAB_0c525482;
    pcVar15 = (char *)0x2ccceadc;
    do {
      pcVar6 = pcVar15;
      pcVar15 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
    *(char **)(unaff_r7 + 0xa0) = pcVar6 + -0x2ccceadc;
    *(undefined4 *)(unaff_r7 + 0xa4) = 0;
    *(undefined2 *)(unaff_r7 + 0xac) = 0;
    *(undefined4 *)(unaff_r7 + 0xa8) = 0x2ccceadc;
    *(undefined2 *)(unaff_r7 + 0xae) = 0x405;
    piVar18 = (int *)(uint)*(ushort *)((int)unaff_r6 + 0xe);
    piVar19 = in_r12;
    if ((int *)(uint)*(ushort *)((int)unaff_r6 + 0xe) == (int *)0x3) {
      piVar13 = (int *)unaff_r6[2];
      piVar18 = (int *)0x3;
      do {
        piVar14 = unaff_r9;
        if (piVar18 != (int *)0x3) goto LAB_0c524b7c;
        if (piVar13 == (int *)(unaff_r6[2] + *unaff_r6 * 0x20)) goto LAB_0c52571a;
        uVar4 = *(ushort *)(unaff_r7 + 0xae);
        piVar19 = (int *)0x3;
        if (-1 < (int)((uint)uVar4 << 0x15)) goto LAB_0c524bd6;
        uVar2 = *(ushort *)((int)piVar13 + 0xe);
        if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c524be2;
        if ((uVar4 & 0x1000) == 0) {
          piVar7 = *(int **)(unaff_r7 + 0xa0);
        }
        else {
          piVar7 = (int *)(0xd - (uint)*(byte *)(unaff_r7 + 0xad));
        }
        if ((uVar2 & 0x1000) == 0) {
          in_r12 = (int *)*piVar13;
        }
        else {
          in_r12 = (int *)(0xd - (uint)*(byte *)((int)piVar13 + 0xd));
        }
        if (piVar7 == in_r12) {
          piVar7 = unaff_r4;
          if ((uVar4 & 0x1000) == 0) {
            piVar7 = *(int **)(unaff_r7 + 0xa8);
          }
          piVar18 = piVar13;
          if ((uVar2 & 0x1000) == 0) {
            piVar18 = (int *)piVar13[2];
          }
          if (piVar7 == piVar18) goto LAB_0c52571a;
          iVar9 = FUN_0ca4ed90();
          piVar18 = (int *)(uint)*(ushort *)((int)unaff_r6 + 0xe);
          if (iVar9 == 0) goto code_r0x0c525714;
        }
        piVar13 = piVar13 + 8;
      } while( true );
    }
    goto LAB_0c524bf2;
  }
LAB_0c525482:
  piVar20 = *(int **)(unaff_r7 + 0xc4);
  if (piVar20 != (int *)0x0) goto LAB_0c52548a;
  goto LAB_0c52557a;
LAB_0c524be2:
  pcVar6 = (char *)FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
  pcVar15 = pcVar6;
  do {
    piVar7 = (int *)((int)piVar19 + 1);
    *pcVar15 = (char)*piVar19;
    pcVar15 = pcVar15 + 1;
    piVar19 = piVar7;
  } while (piVar7 != piVar13);
LAB_0c524b60:
  pcVar6[(int)in_r12] = '\0';
  bVar23 = -1 < (int)((uint)*(byte *)(unaff_r7 + 0xa0) << 0x1f);
  if (bVar23) {
    piVar14 = (int *)((int)piVar14 << 1);
  }
  if (bVar23) {
    *(char *)(unaff_r7 + 0xa0) = (char)piVar14;
  }
  else {
    *(int **)(unaff_r7 + 0xa4) = piVar14;
  }
  if ((int)((uint)*(byte *)(piVar20 + 2) << 0x1f) < 0) {
    uVar10 = piVar20[3];
    iVar9 = piVar20[4];
    if (uVar10 < 0xb) {
      *(char *)(unaff_r7 + 0x14) = (char)(uVar10 << 1);
      iVar16 = unaff_r7 + 0x15;
    }
    else {
      if (0xffffffef < uVar10) {
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar8 = uVar10 + 0x10 & 0xfffffff0;
      iVar16 = FUN_0c9c1e5c(uVar8);
      *(uint *)(unaff_r7 + 0x14) = uVar8 | 1;
      *(uint *)(unaff_r7 + 0x18) = uVar10;
      *(int *)(unaff_r7 + 0x1c) = iVar16;
    }
    func_0x0c595c58(iVar16,iVar9,uVar10 + 1);
  }
  else {
    iVar9 = piVar20[3];
    iVar16 = piVar20[4];
    *(int *)(unaff_r7 + 0x14) = piVar20[2];
    *(int *)(unaff_r7 + 0x18) = iVar9;
    *(int *)(unaff_r7 + 0x1c) = iVar16;
  }
  iVar9 = unaff_r7 + 0x14;
  unaff_r6 = (int *)(unaff_r7 + 0xb0);
  FUN_0c9c7e38(unaff_r6);
  if (*(int *)(unaff_r7 + 0xb4) == 0) {
    FUN_0c9c803c(unaff_r6,iVar9);
    if (*(int *)(unaff_r7 + 0xb4) != 0) {
      FUN_0c9c2adc(iVar9,0x2f);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0xa0) << 0x1f) < 0) {
      uVar10 = *(uint *)(unaff_r7 + 0xa4);
      iVar16 = *(int *)(unaff_r7 + 0xa8);
    }
    else {
      uVar10 = (uint)(*(byte *)(unaff_r7 + 0xa0) >> 1);
      iVar16 = unaff_r7 + 0xa1;
    }
    FUN_0c9c25bc(iVar9,iVar16,uVar10);
    bVar3 = *(byte *)(unaff_r7 + 0xa0);
  }
  else {
    FUN_0c9c2ef4(iVar9);
    bVar3 = *(byte *)(unaff_r7 + 0xa0);
  }
  if ((int)((uint)bVar3 << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0xa8),*(uint *)(unaff_r7 + 0xa0) & 0xfffffffe);
  }
  FUN_0c5243cc(unaff_r6,iVar9);
  FUN_0c523ac4();
  if ((int)((uint)*(byte *)(piVar20 + 0xc) << 0x1f) < 0) {
    FUN_0c9c1eac(piVar20[0xe],piVar20[0xc] & 0xfffffffe);
  }
  iVar9 = unaff_r4[1];
  iVar16 = unaff_r4[2];
  piVar20[0xc] = *unaff_r4;
  piVar20[0xd] = iVar9;
  piVar20[0xe] = iVar16;
  FUN_0c523ac4();
  if ((int)((uint)*(byte *)(piVar20 + 0xf) << 0x1f) < 0) {
    FUN_0c9c1eac(piVar20[0x11],piVar20[0xf] & 0xfffffffe);
  }
  iVar9 = unaff_r4[1];
  iVar16 = unaff_r4[2];
  piVar20[0xf] = *unaff_r4;
  piVar20[0x10] = iVar9;
  piVar20[0x11] = iVar16;
  FUN_0c523ac4();
  if ((int)((uint)*(byte *)(piVar20 + 0x12) << 0x1f) < 0) {
    FUN_0c9c1eac(piVar20[0x14],piVar20[0x12] & 0xfffffffe);
  }
  iVar9 = unaff_r4[1];
  iVar16 = unaff_r4[2];
  piVar13 = piVar20 + 0x12;
  *piVar13 = *unaff_r4;
  piVar20[0x13] = iVar9;
  piVar20[0x14] = iVar16;
  if ((int)((uint)*(byte *)(piVar20 + 0x12) << 0x1f) < 0) {
    if (piVar20[0x13] != 0) {
      cVar1 = *(char *)piVar20[0x14];
joined_r0x0c5249d0:
      if (cVar1 == '/') {
        FUN_0c9c21e8();
        if ((int)((uint)*(byte *)(piVar20 + 0x12) << 0x1f) < 0) {
          FUN_0c9c1eac(piVar20[0x14],piVar20[0x12] & 0xfffffffe);
        }
        iVar9 = unaff_r4[1];
        iVar16 = unaff_r4[2];
        *piVar13 = *unaff_r4;
        piVar20[0x13] = iVar9;
        piVar20[0x14] = iVar16;
      }
    }
  }
  else if (*(byte *)(piVar20 + 0x12) >> 1 != 0) {
    cVar1 = *(char *)((int)piVar20 + 0x49);
    goto joined_r0x0c5249d0;
  }
  pcVar15 = (char *)0x2cc1dd98;
  do {
    pcVar6 = pcVar15;
    pcVar15 = pcVar6 + 1;
  } while (*pcVar15 != '\0');
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  *(undefined2 *)(unaff_r7 + 0x2c) = 0;
  unaff_r9 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
  *(undefined4 *)(unaff_r7 + 0x28) = 0x2cc1dd98;
  *(char **)(unaff_r7 + 0x20) = pcVar6 + -0x2cc1dd97;
  *(undefined2 *)(unaff_r7 + 0x2e) = 0x405;
  piVar18 = unaff_r9;
  piVar19 = in_r12;
  if (unaff_r9 == (int *)0x3) {
    piVar7 = *(int **)(unaff_r7 + 0xb8);
    iVar9 = *(int *)(unaff_r7 + 0xb0);
    piVar19 = unaff_r9;
    piVar13 = piVar7;
    do {
      while( true ) {
        piVar18 = piVar19;
        if (piVar13 == piVar7 + iVar9 * 8) goto LAB_0c524c06;
        uVar4 = *(ushort *)(unaff_r7 + 0x2e);
        piVar14 = (int *)0x3;
        if ((uVar4 & 0x400) == 0) goto LAB_0c524bd6;
        uVar2 = *(ushort *)((int)piVar13 + 0xe);
        in_r12 = (int *)(uint)uVar2;
        if ((uVar2 & 0x400) == 0) goto LAB_0c524be2;
        if ((uVar4 & 0x1000) != 0) break;
        piVar14 = *(int **)(unaff_r7 + 0x20);
        if ((uVar2 & 0x1000) != 0) goto LAB_0c5249b2;
        if (piVar14 == (int *)*piVar13) {
          piVar19 = *(int **)(unaff_r7 + 0x28);
          goto LAB_0c524a18;
        }
LAB_0c5249c0:
        piVar13 = piVar13 + 8;
      }
      piVar14 = (int *)(0xd - (uint)*(byte *)(unaff_r7 + 0x2d));
      if ((uVar2 & 0x1000) == 0) {
        if (piVar14 != (int *)*piVar13) goto LAB_0c5249c0;
        piVar19 = (int *)(unaff_r7 + 0x20);
LAB_0c524a18:
        in_r12 = (int *)piVar13[2];
      }
      else {
LAB_0c5249b2:
        in_r12 = (int *)(0xd - (uint)*(byte *)((int)piVar13 + 0xd));
        if (piVar14 != in_r12) goto LAB_0c5249c0;
        in_r12 = piVar13;
        if ((uVar4 & 0x1000) == 0) {
          piVar19 = *(int **)(unaff_r7 + 0x28);
        }
        else {
          piVar19 = (int *)(unaff_r7 + 0x20);
        }
      }
      if (in_r12 == piVar19) goto LAB_0c524c06;
      iVar9 = FUN_0ca4ed90(piVar19,in_r12,piVar14);
      piVar18 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
      if (iVar9 == 0) {
        if (piVar18 != (int *)0x3) goto LAB_0c524efa;
        goto LAB_0c524bfe;
      }
      piVar13 = piVar13 + 8;
      piVar14 = (int *)0x3;
      if (piVar18 != (int *)0x3) goto LAB_0c524b7c;
      piVar7 = *(int **)(unaff_r7 + 0xb8);
      iVar9 = *(int *)(unaff_r7 + 0xb0);
      piVar19 = piVar18;
    } while( true );
  }
  goto LAB_0c524bf2;
LAB_0c524bd6:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
  goto LAB_0c524be2;
LAB_0c524b7c:
  piVar7 = (int *)0x0;
  pcVar6 = (char *)FUN_0ca3dfe4(0x2cc09220,0x43d);
  piVar19 = (int *)((uint)in_r12 & 0xfffffffc);
  piVar22 = (int *)(pcVar6 + (int)piVar19);
  do {
    piVar12 = piVar7 + 1;
    *piVar7 = *piVar18;
    piVar7 = piVar12;
    piVar18 = piVar18 + 1;
  } while (piVar22 != piVar12);
  pcVar15 = (char *)((int)unaff_r6 + (int)piVar19);
  if (((piVar19 != in_r12) &&
      (pcVar6[((uint)in_r12 >> 2) * 4] = (char)unaff_r6[(uint)in_r12 >> 2],
      piVar13 != (int *)(pcVar15 + 1))) &&
     (*(char *)((int)piVar22 + 1) = pcVar15[1], piVar13 != (int *)(pcVar15 + 2))) {
    *(char *)((int)piVar22 + 2) = pcVar15[2];
  }
  goto LAB_0c524b60;
code_r0x0c525714:
  if (piVar18 != (int *)0x3) goto LAB_0c524efa;
LAB_0c52571a:
  if (piVar13 != (int *)(unaff_r6[2] + *unaff_r6 * 0x20)) {
    piVar13 = (int *)FUN_0c384214(unaff_r6,0x2ccceadc);
    if ((int)((uint)*(ushort *)((int)piVar13 + 0xe) << 0x15) < 0) {
      iVar9 = 0;
      if (-1 < (int)((uint)*(ushort *)((int)piVar13 + 0xe) << 0x13)) {
        piVar13 = (int *)piVar13[2];
      }
      puVar21 = (undefined4 *)0x2cdba3d8;
      do {
        uVar17 = *puVar21;
        *(int *)(unaff_r7 + 8) = iVar9;
        iVar16 = func_0x0c597140(uVar17,piVar13);
        iVar9 = *(int *)(unaff_r7 + 8);
        if (iVar16 == 0) {
          uVar10 = *(byte *)(puVar21 + 1) & 0x3f;
          bVar3 = *(byte *)(puVar21 + 1) >> 6;
          in_r12 = (int *)(1 << uVar10);
          piVar20[(uint)bVar3 * 2 + 0x24] = piVar20[(uint)bVar3 * 2 + 0x24] | (uint)in_r12;
          piVar20[(uint)bVar3 * 2 + 0x25] =
               piVar20[(uint)bVar3 * 2 + 0x25] |
               1 << (uVar10 - 0x20 & 0xff) | 1U >> (0x20 - uVar10 & 0xff);
        }
        iVar9 = iVar9 + 1;
        puVar21 = puVar21 + 2;
      } while (iVar9 != 4);
    }
  }
  unaff_r6 = unaff_r6 + 4;
  goto LAB_0c5255be;
LAB_0c52548a:
  iVar9 = *piVar20;
  if (iVar9 == 0) {
LAB_0c525568:
    if (piVar20[4] != 0) {
      FUN_0c9c1eac(piVar20[4],1);
    }
    FUN_0c9c1eac(piVar20,0x14);
LAB_0c52557a:
    FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0xd0));
    if (*(int *)(unaff_r7 + 0xcc) != 0) {
      FUN_0c9c1eac(*(int *)(unaff_r7 + 0xcc),1);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
    }
    return 1;
  }
  if (iVar9 == piVar20[2]) {
    *(undefined4 *)(iVar9 + 4) = 0;
    goto LAB_0c525568;
  }
  iVar9 = *(int *)(iVar9 + 8);
  FUN_0ca57f88();
  *piVar20 = iVar9;
  goto LAB_0c52548a;
code_r0x0c524e32:
  if ((int)piVar18 << 0x15 < 0) goto LAB_0c524f06;
  piVar18 = (int *)(uint)*(ushort *)(unaff_r7 + 0xbe);
  iVar9 = -1;
  unaff_r9 = piVar18;
  goto LAB_0c524c14;
}


