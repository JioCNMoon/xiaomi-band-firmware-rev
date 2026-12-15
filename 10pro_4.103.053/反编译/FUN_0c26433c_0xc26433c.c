// FUN_0c26433c @ 0xc26433c  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0c26433c(int *param_1,uint param_2,uint param_3,int param_4,undefined4 param_5,byte param_6,
            int *param_7)

{
  undefined1 uVar1;
  undefined2 uVar3;
  byte *pbVar4;
  uint *puVar5;
  undefined4 uVar6;
  byte bVar7;
  ushort uVar8;
  int extraout_r1;
  int iVar9;
  byte *pbVar10;
  char cVar11;
  undefined1 *puVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  int unaff_r4;
  uint *puVar18;
  int unaff_r5;
  int iVar19;
  short sVar20;
  uint unaff_r6;
  int *unaff_r7;
  int iVar21;
  int iVar22;
  uint uVar23;
  bool bVar24;
  uint uVar25;
  int iVar26;
  int *piVar27;
  int *piVar28;
  uint *puVar30;
  uint *puVar31;
  int in_lr;
  bool bVar32;
  int in_stack_000001b0;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  uint *puStack_50;
  uint uStack_4c;
  int iStack_48;
  int *piStack_44;
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  uint auStack_2c [2];
  undefined1 uVar2;
  int *piVar29;
  
  uVar6 = param_5;
  puStack_50 = (uint *)(uint)param_6;
  iStack_34 = *param_1;
  piStack_44 = param_7;
  iVar19 = param_1[0x10];
  iStack_58 = param_4;
  uStack_3c = param_3;
  if (param_2 < 3) {
    if ((((param_3 == 0) && (param_1[4] == -0x7d)) && (param_1[8] == 0x87)) && (param_1[9] == 0)) {
      auStack_2c[0] = param_1[0xe];
      iVar14 = FUN_0c212414(auStack_2c,1);
      if (iVar14 != 10) {
        iVar14 = FUN_0c25fc14(param_1);
        if (iVar14 != 0) {
          return 0xffffffff;
        }
        uStack_3c = 2;
      }
    }
    iStack_48 = FUN_0c25fc14(param_1);
    if (iStack_48 != 0) {
      return 0xffffffff;
    }
    iVar14 = param_1[4];
    if (iVar14 == 0x2a) {
      iVar14 = FUN_0c25fc14(param_1);
      if (iVar14 != 0) {
        return 0xffffffff;
      }
      uStack_3c = uStack_3c | 1;
      iVar14 = param_1[4];
    }
    if (iVar14 == -0x7d) {
      if (param_1[10] != 0) {
code_r0x0c26107c:
        piVar28 = &iStack_60;
        piVar29 = &iStack_60;
        unaff_r7 = &iStack_60;
        piVar27 = &iStack_60;
        uVar25 = param_1[8];
        if ((int)uVar25 < 0) {
          FUN_0ca46938(&iStack_60,0x40,0x2cca9584,uVar25 & 0x7fffffff);
          goto LAB_0c26112c;
        }
        if (*(uint *)(*(int *)(*param_1 + 0x10) + 0x2c) <= uVar25) {
          FUN_0ca3dfe4(0x2cbe1774,0xc48,0);
          goto LAB_0c26117c;
        }
        if (uVar25 == 0) {
          iStack_60 = iRam2cbe17a8;
          iStack_5c._0_3_ = (undefined3)uRam2cbe17ac;
          piVar27 = &iStack_60;
          goto LAB_0c26112c;
        }
        unaff_r6 = *(uint *)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar25 * 4);
        if ((unaff_r6 & 1) != 0) {
          param_3 = 0;
          in_lr = 0xc26118f;
          FUN_0ca3dfe4(0x2cbe1774,0xc52);
          param_1 = (int *)(unaff_r5 >> 0x1e);
          unaff_r4 = (int)unaff_r6 >> 0x1d;
          puVar13 = (uint *)((uint)*(byte *)(extraout_r1 + 0x6e) << 0x1f);
          in_stack_000001b0 = unaff_r5;
          if (-1 < (int)puVar13) {
            if (((*(int *)(extraout_r1 + 0x38) != 0) && (*(short *)(extraout_r1 + 0x6c) != 0x602))
               && ((*(char *)(extraout_r1 + 0x6d) != '\x03' &&
                   (*(char *)(extraout_r1 + 0x6d) != '\x06')))) {
              return 0;
            }
            puVar5 = *(uint **)(extraout_r1 + 0x88);
            if ((int)puVar5 < 1) {
              return 0;
            }
            puVar18 = *(uint **)(extraout_r1 + 0x80);
LAB_0c2611c2:
            param_3 = *puVar18;
            if (param_3 != 0) {
              puVar31 = (uint *)0x0;
              goto LAB_0c26124a;
            }
            puVar31 = (uint *)0x0;
            do {
              do {
                do {
                  puVar30 = puVar31;
                  puVar31 = (uint *)((int)puVar30 + 1);
                  if (puVar5 == puVar31) {
                    return 0;
                  }
                  param_3 = puVar18[(int)puVar31 * 4];
                } while (param_3 == 0);
                puVar13 = (uint *)0x0;
                do {
                  if (param_3 == puVar18[(int)puVar13 * 4]) goto LAB_0c2611f4;
                  bVar32 = puVar30 != puVar13;
                  puVar13 = (uint *)((int)puVar13 + 1);
                } while (bVar32);
LAB_0c26124a:
              } while (*(int *)(extraout_r1 + 0x7c) < 1);
              iVar19 = 0;
              puVar13 = *(uint **)(extraout_r1 + 0x74);
              do {
                iVar19 = iVar19 + 1;
                if ((param_3 == *puVar13) && (puVar13[1] == 0)) goto LAB_0c2611f4;
                puVar13 = puVar13 + 4;
              } while (iVar19 != *(int *)(extraout_r1 + 0x7c));
            } while( true );
          }
          if ((*(int *)(extraout_r1 + 0x38) != 0) ||
             (puVar13 = *(uint **)(extraout_r1 + 0x40), puVar13 == (uint *)0x0)) {
            if ((param_3 != 0x3c) && (param_3 != 0x4f)) {
              puVar5 = *(uint **)(extraout_r1 + 0x88);
              if ((int)puVar5 < 1) {
                return 0;
              }
              puVar13 = (uint *)0x0;
              puVar18 = *(uint **)(extraout_r1 + 0x80);
              do {
                param_3 = puVar18[(int)puVar13 * 4];
                puVar13 = (uint *)((int)puVar13 + 1);
                if ((param_3 == 0x3c) || (param_3 == 0x4f)) {
                  iVar19 = 0x2cbe3418;
                  register0x00000054 = (BADSPACEBASE *)&iStack_60;
                  unaff_r7 = piVar29;
                  goto code_r0x0c25ede8;
                }
              } while (puVar13 != puVar5);
              goto LAB_0c2611c2;
            }
            iVar19 = 0x2cbe33f0;
            register0x00000054 = (BADSPACEBASE *)&iStack_60;
            goto code_r0x0c25ede8;
          }
          iVar19 = 0x2cbe33a0;
          goto LAB_0c2611f8;
        }
        piVar27 = &iStack_60;
        if (unaff_r6 != 0) {
          cVar11 = *(char *)(unaff_r6 + 7);
          uVar25 = *(uint *)(unaff_r6 + 4) & 0x7fffffff;
          if (-1 < cVar11) {
            if (uVar25 != 0) {
              pbVar10 = (byte *)(unaff_r6 + 0xf);
              pbVar4 = pbVar10 + uVar25;
              bVar7 = 0;
              do {
                pbVar10 = pbVar10 + 1;
                bVar7 = bVar7 | *pbVar10;
              } while (pbVar10 != pbVar4);
              if (0x7f < bVar7) goto LAB_0c2610d8;
            }
LAB_0c26117c:
            piVar27 = (int *)(unaff_r6 + 0x10);
            goto LAB_0c26112c;
          }
          piVar27 = &iStack_60;
          if (uVar25 != 0) {
LAB_0c2610d8:
            iVar19 = 0;
            piVar27 = &iStack_60;
            while( true ) {
              if (cVar11 < '\0') {
                uVar8 = *(ushort *)(unaff_r6 + 0x10 + iVar19 * 2);
              }
              else {
                uVar8 = (ushort)*(byte *)(unaff_r6 + 0x10 + iVar19);
              }
              if (0x39 < (int)piVar27 - (int)&iStack_60) break;
              if (uVar8 < 0x80) {
                puVar12 = (undefined1 *)((int)piVar27 + 1);
                *(char *)piVar27 = (char)uVar8;
                piVar27 = (int *)puVar12;
                if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar19 + 1) break;
              }
              else {
                iVar14 = FUN_0c276f84(piVar27);
                puVar12 = (undefined1 *)((int)piVar27 + iVar14);
                piVar27 = (int *)puVar12;
                if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar19 + 1) break;
              }
              iVar19 = iVar19 + 1;
              cVar11 = *(char *)(unaff_r6 + 7);
              piVar27 = (int *)puVar12;
            }
          }
        }
        *(undefined1 *)piVar27 = 0;
        piVar27 = &iStack_60;
LAB_0c26112c:
        uVar6 = FUN_0c25ede8(param_1,0x2cbe3380,piVar27);
        return uVar6;
      }
      iStack_40 = param_1[8];
      if (iStack_40 == 0x2f) {
        if (param_2 == 2) {
          iVar14 = uStack_3c << 0x1f;
joined_r0x0c265124:
          if (iVar14 < 0) goto code_r0x0c26107c;
        }
LAB_0c265126:
        iVar14 = FUN_0c25fc14(param_1);
        if (iVar14 != 0) {
          return 0xffffffff;
        }
      }
      else {
        if (iStack_40 == 0x30) {
          if (param_2 == 2) {
            iVar14 = uStack_3c << 0x1e;
            goto joined_r0x0c265124;
          }
          goto LAB_0c265126;
        }
LAB_0c264d5c:
        if (iStack_40 < 0xd4) goto LAB_0c265126;
        FUN_0c21111c(*(undefined4 *)(iStack_34 + 0x10),iStack_40);
        iVar14 = FUN_0c25fc14(param_1);
        if (iVar14 != 0) {
          FUN_0c212368(*(undefined4 *)(iStack_34 + 0x10),iStack_40);
          return 0xffffffff;
        }
      }
      iVar14 = *(int *)(iVar19 + 0x20);
      if (iVar14 == 0) goto LAB_0c265040;
      uVar25 = *(uint *)(iVar19 + 0x24);
      if (uVar25 != 1) {
LAB_0c2643ca:
        iVar26 = iStack_48;
        if (param_2 != 1) goto LAB_0c264430;
        if (-1 < (int)((uint)*(byte *)(iVar19 + 0x6e) << 0x1f)) {
          if (uStack_3c == 0) {
LAB_0c264dea:
            iVar26 = *(int *)(iVar19 + 0xc0);
            if (-1 < iVar26) goto LAB_0c264df4;
            goto LAB_0c2653de;
          }
          if (uVar25 < 2) goto LAB_0c2643ea;
          goto LAB_0c26505a;
        }
        if (uVar25 < 2) goto LAB_0c265340;
        goto LAB_0c264e34;
      }
      iVar26 = iStack_48;
      if (param_2 != 2) {
LAB_0c264d96:
        iVar9 = *(int *)(iVar19 + 0xf4);
        iVar26 = iStack_48;
        if (0 < iVar9) {
          iVar22 = *(int *)(iVar19 + 0xfc);
          iVar15 = 0;
          iVar21 = iVar22;
          do {
            iVar15 = iVar15 + 1;
            if (*(int *)(iVar21 + 0xc) == iStack_40) {
              iVar15 = *(int *)(iVar19 + 0xbc);
              if (*(int *)(iVar21 + 8) == iVar15) {
                FUN_0c25ede8(param_1,0x2cbe3978);
                goto joined_r0x0c265692;
              }
              if (param_2 != 1) goto LAB_0c264430;
              if (-1 < (int)((uint)*(byte *)(iVar19 + 0x6e) << 0x1f)) goto LAB_0c264de2;
              if (iVar15 != *(int *)(iVar19 + 0xf0)) goto LAB_0c264e34;
              iVar26 = 0;
              iVar14 = iStack_48;
              goto LAB_0c26441c;
            }
            iVar21 = iVar21 + 0x10;
          } while (iVar15 != iVar9);
        }
        if (param_2 != 1) goto LAB_0c264430;
        if ((int)((uint)*(byte *)(iVar19 + 0x6e) << 0x1f) < 0) {
LAB_0c265340:
          iVar15 = *(int *)(iVar19 + 0xbc);
          if (*(int *)(iVar19 + 0xf0) != iVar15) goto LAB_0c264e34;
        }
        else {
LAB_0c264de2:
          if (uStack_3c == 0) goto LAB_0c264dea;
LAB_0c2643ea:
          iVar15 = *(int *)(iVar19 + 0xbc);
          if (*(int *)(iVar19 + 0xf0) != iVar15) goto LAB_0c26505a;
        }
        iVar26 = 0;
        goto LAB_0c2643fc;
      }
    }
    else {
      if (iVar14 == -0x27) {
        if (-1 < (int)((uint)*(byte *)(iVar19 + 0x6e) << 0x1f)) goto LAB_0c264d50;
LAB_0c2643a4:
        if (param_2 == 2) goto LAB_0c264460;
      }
      else {
        if ((iVar14 != -0x26) || (param_1[0x11] != 0)) goto LAB_0c2643a4;
LAB_0c264d50:
        if (param_2 == 2) {
          iStack_40 = param_1[8];
          goto LAB_0c264d5c;
        }
      }
      if (puStack_50 != (uint *)0x2) {
        iVar19 = 0x2cbe3960;
        puVar13 = puStack_50;
code_r0x0c25ede8:
        *(uint **)((int)register0x00000054 + -4) = puVar13;
        *(uint *)((int)register0x00000054 + -8) = param_3;
        *(int *)((int)register0x00000054 + -0xc) = iVar19;
        *(int *)((int)register0x00000054 + -0x10) = in_lr;
        *(int **)((int)register0x00000054 + -0x14) = unaff_r7;
        *(uint *)((int)register0x00000054 + -0x18) = unaff_r6;
        *(int *)((int)register0x00000054 + -0x1c) = unaff_r5;
        *(int *)((int)register0x00000054 + -0x20) = unaff_r4;
        *(undefined4 *)((int)register0x00000054 + -0x38) = 0;
        iVar14 = *param_1;
        *(int **)((int)register0x00000054 + -0x24) = (int *)((int)register0x00000054 + -8);
        FUN_0c23cb50(iVar14,3,*(int *)((int)register0x00000054 + -0xc));
        iVar19 = param_1[0x10];
        if (iVar19 != 0) {
          iVar19 = *(int *)(iVar19 + 0x68);
          if (iVar19 != 0) {
            iVar19 = 1;
          }
          iVar19 = iVar19 << 1;
        }
        iVar26 = param_1[3];
        uVar6 = *(undefined4 *)(*(int *)(iVar14 + 0x10) + 0x80);
        uVar17 = *(undefined4 *)(*(int *)(iVar14 + 0x10) + 0x84);
        *(int *)((int)register0x00000054 + -0x34) = param_1[2];
        *(int *)((int)register0x00000054 + -0x30) = iVar19;
        *(int *)((int)register0x00000054 + -0x38) = iVar26;
        FUN_0c225c98(iVar14,iVar19,uVar6,uVar17);
        return 0xffffffff;
      }
      iVar14 = *(int *)(iVar19 + 0x20);
      if (iVar14 != 0) {
        uVar25 = *(uint *)(iVar19 + 0x24);
        iStack_40 = 0;
        if (uVar25 == 1) goto LAB_0c264d96;
        goto LAB_0c2643ca;
      }
      iStack_40 = 0;
LAB_0c265040:
      iVar26 = iStack_48;
      if (param_2 == 1) {
        if (-1 < (int)((uint)*(byte *)(iVar19 + 0x6e) << 0x1f)) {
          if (uStack_3c == 0) {
            iVar26 = *(int *)(iVar19 + 0xc0);
            iVar14 = 0;
            if (-1 < iVar26) {
LAB_0c264df4:
              do {
                iVar9 = *(int *)(iVar19 + 0x74) + iVar26 * 0x10;
                if ((*(int *)(*(int *)(iVar19 + 0x74) + iVar26 * 0x10) == iStack_40) &&
                   ((int)((uint)*(byte *)(iVar9 + 0xc) << 0x1e) < 0)) goto LAB_0c264e16;
                iVar26 = *(int *)(iVar9 + 8);
              } while (-1 < iVar26);
              if (iVar14 != 0) {
                uVar25 = *(uint *)(iVar19 + 0x24);
LAB_0c2653de:
                if ((uVar25 == 0) && (0 < *(int *)(iVar19 + 0xf4))) {
                  iVar9 = *(int *)(iVar19 + 0xfc);
                  iVar26 = 0;
                  do {
                    iVar26 = iVar26 + 1;
                    if (*(int *)(iVar9 + 0xc) == iStack_40) {
                      iVar26 = 0;
                      if ((int)((uint)*(byte *)(iVar9 + 4) << 0x1e) < 0) goto LAB_0c265418;
                      break;
                    }
                    iVar9 = iVar9 + 0x10;
                  } while (*(int *)(iVar19 + 0xf4) != iVar26);
                }
              }
            }
            iVar26 = *(int *)(iVar19 + 0x7c);
            iVar9 = iVar26 + -1;
            if (0 < iVar26) {
              iVar26 = *(int *)(iVar19 + 0x74) + iVar26 * 0x10;
              do {
                if ((*(int *)(iVar26 + -0x10) == iStack_40) && (*(int *)(iVar26 + -0xc) == 0)) {
                  if (-1 < iVar9 << 2) goto LAB_0c2652f8;
                  goto LAB_0c264e16;
                }
                iVar9 = iVar9 + -1;
                iVar26 = iVar26 + -0x10;
              } while (iVar9 != -1);
            }
            iVar26 = *(int *)(iVar19 + 0x88);
            do {
              iVar9 = iVar26 + -1;
              if (iVar26 < 1) goto LAB_0c2652f8;
              iVar26 = iVar9;
            } while (*(int *)(*(int *)(iVar19 + 0x80) + iVar9 * 0x10) != iStack_40);
LAB_0c264e16:
            iVar26 = iStack_48;
            if ((iVar14 != 0) && (*(uint *)(iVar19 + 0x24) < 2)) goto LAB_0c26554c;
            goto LAB_0c264e1c;
          }
LAB_0c26505a:
          uVar17 = 4;
          goto LAB_0c264e3e;
        }
LAB_0c264e34:
        if (uStack_3c == 0) {
          uVar17 = 3;
        }
        else {
          uVar17 = 4;
        }
        goto LAB_0c264e3e;
      }
    }
LAB_0c264430:
    iStack_48 = iVar26;
    iStack_54 = -1;
    goto LAB_0c264436;
  }
LAB_0c264460:
  if (*(int *)(iVar19 + 0x20) == 0) {
    iVar19 = FUN_0c236220(iStack_34,iVar19,0,1,param_1[3],uVar6);
    if (iVar19 == 0) {
      return 0xffffffff;
    }
    iStack_40 = 0;
    iStack_54 = -1;
    iStack_48 = 0;
  }
  else {
    iStack_54 = -1;
    iStack_40 = 0;
    iStack_48 = 0;
    if (*(int *)(iVar19 + 0x24) != 1) goto LAB_0c264436;
LAB_0c2645e2:
    iVar19 = FUN_0c236220(iStack_34,iVar19,0,1 < param_2,param_1[3],uVar6);
    if (iVar19 == 0) {
      return 0xffffffff;
    }
  }
  goto LAB_0c26448e;
LAB_0c2611f4:
  iVar19 = 0x2cbe3440;
LAB_0c2611f8:
  register0x00000054 = (BADSPACEBASE *)&iStack_60;
  unaff_r7 = piVar28;
  goto code_r0x0c25ede8;
code_r0x0c26459c:
  iVar14 = FUN_0c25ede8(param_1,0x2cbe32c4,0x2c);
  if (iVar14 != 0) goto LAB_0c2645aa;
  goto LAB_0c26450a;
LAB_0c264f68:
  iVar14 = FUN_0c26433c(param_1,0,0,param_1[6],param_1[5],0,0);
joined_r0x0c264f7e:
  if (iVar14 != 0) goto LAB_0c2645aa;
  iVar14 = param_1[4];
  goto joined_r0x0c264c8a;
LAB_0c2652f8:
  if (iStack_40 == 0x4f) {
    if (*(int *)(iVar19 + 0x48) == 0) {
      if ((iVar14 == 0) || (1 < *(uint *)(iVar19 + 0x24))) {
        iStack_48 = 1;
        goto LAB_0c265616;
      }
LAB_0c26556c:
      iVar26 = 1;
    }
    else {
      if (iVar14 == 0) {
        iStack_48 = 0;
LAB_0c265616:
        iStack_54 = FUN_0c2612b0(param_1,iVar19,0x4f,3);
        if (iStack_54 < 0) {
          return 0xffffffff;
        }
        uStack_3c = 0;
        goto LAB_0c2645e2;
      }
      if (1 < *(uint *)(iVar19 + 0x24)) goto LAB_0c265616;
LAB_0c26554c:
      iVar26 = 0;
    }
LAB_0c265418:
    iVar15 = *(int *)(iVar19 + 0xbc);
    if (*(int *)(iVar19 + 0xf0) == iVar15) {
      uStack_3c = 0;
LAB_0c2643fc:
      iVar9 = *(int *)(iVar19 + 0xf4);
      if (0 < iVar9) {
        iVar22 = *(int *)(iVar19 + 0xfc);
        iVar14 = iStack_48;
LAB_0c26441c:
        do {
          iVar14 = iVar14 + 1;
          if (*(int *)(iVar22 + 0xc) == iStack_40) {
            if (*(int *)(iVar22 + 8) == iVar15) {
              FUN_0c25ede8(param_1,0x2cbe34f0);
              goto joined_r0x0c265692;
            }
            break;
          }
          iVar22 = iVar22 + 0x10;
        } while (iVar14 != iVar9);
      }
      goto LAB_0c264430;
    }
LAB_0c264e1c:
    iStack_48 = iVar26;
    uStack_3c = 0;
    uVar17 = 3;
  }
  else if (iVar14 == 0) {
    iStack_48 = 1;
    uVar17 = 3;
    uStack_3c = 0;
  }
  else {
    if (*(uint *)(iVar19 + 0x24) < 2) goto LAB_0c26556c;
    uStack_3c = 0;
    iStack_48 = 1;
    uVar17 = 3;
  }
LAB_0c264e3e:
  iStack_54 = FUN_0c2612b0(param_1,iVar19,iStack_40,uVar17);
  if (iStack_54 < 0) goto joined_r0x0c265692;
LAB_0c264436:
  iVar19 = FUN_0c236220(iStack_34,iVar19,0,1 < param_2,param_1[3],uVar6);
  if (iVar19 == 0) {
joined_r0x0c265692:
    if (iStack_40 < 0xd4) {
      return 0xffffffff;
    }
    FUN_0c212368(*(undefined4 *)(iStack_34 + 0x10),iStack_40);
    return 0xffffffff;
  }
LAB_0c26448e:
  if (piStack_44 != (int *)0x0) {
    *piStack_44 = iVar19;
  }
  param_1[0x10] = iVar19;
  *(int *)(iVar19 + 0x70) = iStack_40;
  uVar1 = (undefined1)param_2;
  uVar2 = (undefined1)uStack_3c;
  if (param_2 < 3) {
    *(undefined4 *)(iVar19 + 0x30) = 0;
    *(uint *)(iVar19 + 0x34) = (uint)(uStack_3c == 0);
    *(undefined4 *)(iVar19 + 0x48) = 1;
    *(undefined4 *)(iVar19 + 0x4c) = 1;
    *(undefined4 *)(iVar19 + 0x60) = 0;
LAB_0c2644b8:
    *(undefined1 *)(iVar19 + 0x6c) = uVar2;
    *(undefined4 *)(iVar19 + 0x54) = 0;
    *(undefined4 *)(iVar19 + 0x58) = 0;
    uStack_4c = param_2 - 7 & 0xff;
    *(undefined1 *)(iVar19 + 0x6d) = uVar1;
    *(undefined4 *)(iVar19 + 0x50) = 1;
    *(undefined4 *)(iVar19 + 0x5c) = 1;
LAB_0c2644d6:
    *(undefined4 *)(iVar19 + 0x38) = 1;
    *(undefined4 *)(iVar19 + 0x3c) = 0;
    iVar14 = param_1[4];
  }
  else {
    *(undefined4 *)(iVar19 + 0x34) = 0;
    if (4 < param_2 - 4) {
      uVar25 = (uint)(param_2 != 3);
      *(undefined4 *)(iVar19 + 0x30) = 0;
      *(uint *)(iVar19 + 0x48) = uVar25;
      *(uint *)(iVar19 + 0x4c) = uVar25;
      *(undefined4 *)(iVar19 + 0x60) = 0;
      if (param_2 != 3) goto LAB_0c2644b8;
      iVar14 = *(int *)(iVar19 + 4);
      *(undefined4 *)(iVar19 + 0x50) = *(undefined4 *)(iVar14 + 0x50);
      *(undefined4 *)(iVar19 + 0x54) = *(undefined4 *)(iVar14 + 0x54);
      *(undefined4 *)(iVar19 + 0x58) = *(undefined4 *)(iVar14 + 0x58);
      uVar6 = *(undefined4 *)(iVar14 + 0x5c);
      *(undefined4 *)(iVar19 + 0x3c) = 0;
      *(undefined4 *)(iVar19 + 0x5c) = uVar6;
      *(undefined1 *)(iVar19 + 0x6d) = uVar1;
      *(undefined1 *)(iVar19 + 0x6c) = uVar2;
      *(undefined4 *)(iVar19 + 0x38) = 1;
      iVar14 = param_1[4];
      if (iVar14 != -0x7d) {
        uStack_4c = 0xfc;
        goto joined_r0x0c2649cc;
      }
      if (param_1[10] != 0) {
LAB_0c2648ea:
        FUN_0c26107c(param_1);
        goto LAB_0c2645aa;
      }
      iVar14 = FUN_0c22f000(iStack_34,iVar19,param_1[8]);
      if (iVar14 < 0) goto LAB_0c2645aa;
      *(undefined4 *)(iVar19 + 0x8c) = 1;
      uStack_4c = 0xfc;
LAB_0c264624:
      if (*(int *)(iVar19 + 0x3c) != 0) {
        iVar14 = *(int *)(iVar19 + 0xbc);
        iVar26 = *(int *)(*(int *)(iVar19 + 0xcc) + iVar14 * 8 + 4);
        uVar25 = param_2;
        if (-1 < iVar26) {
          while( true ) {
            uStack_38 = uVar25;
            iVar9 = *(int *)(iVar19 + 0x74);
            iVar21 = iVar26 * 0x10;
            iVar26 = iVar9 + iVar26 * 0x10;
            param_2 = uStack_38;
            if (*(int *)(iVar26 + 4) != iVar14) break;
            iVar14 = *(int *)(iVar19 + 0x7c);
            iVar22 = iVar14 + -1;
            if (0 < iVar14) {
              iVar14 = iVar9 + iVar14 * 0x10;
              do {
                iVar22 = iVar22 + -1;
                if ((*(int *)(iVar9 + iVar21) == *(int *)(iVar14 + -0x10)) &&
                   (*(int *)(iVar14 + -0xc) == 0)) goto LAB_0c264688;
                iVar14 = iVar14 + -0x10;
              } while (iVar22 != -1);
            }
            iVar14 = *(int *)(iVar19 + 0x88);
            do {
              iVar22 = iVar14 + -1;
              if (iVar14 < 1) {
                iVar14 = FUN_0c22ef74(iStack_34,iVar19);
                if (iVar14 < 0) goto LAB_0c2645aa;
                iVar14 = param_1[0x10];
                iVar9 = *(int *)(iVar19 + 0x74);
                iVar26 = iVar9 + iVar21;
                iVar22 = iVar14 + 0x100;
                if (*(int *)(iVar14 + 0x11c) != param_1[1]) {
                  iStack_5c = iVar14;
                  FUN_0c276e3c(iVar22,0xc0);
                  auStack_2c[0] = param_1[1];
                  FUN_0c276d7c(iVar22,auStack_2c,4);
                  *(int *)(iStack_5c + 0x11c) = param_1[1];
                  iVar14 = iStack_5c;
                }
                *(undefined4 *)(iVar14 + 0x118) = *(undefined4 *)(iVar14 + 0x104);
                FUN_0c276e3c(iVar22,0xb6);
                auStack_2c[0] = *(uint *)(iVar9 + iVar21);
                if (0xd3 < (int)auStack_2c[0]) {
                  piVar27 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + auStack_2c[0] * 4
                                     );
                  *piVar27 = *piVar27 + 1;
                }
                FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,4);
                auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)*(undefined4 *)(iVar19 + 0xbc));
                FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,2);
                iVar14 = param_1[0x10];
                iVar22 = iVar14 + 0x100;
                if (*(int *)(iVar14 + 0x11c) != param_1[1]) {
                  iStack_5c = iVar14;
                  FUN_0c276e3c(iVar22,0xc0);
                  auStack_2c[0] = param_1[1];
                  FUN_0c276d7c(iVar22,auStack_2c,4);
                  *(int *)(iStack_5c + 0x11c) = param_1[1];
                  iVar14 = iStack_5c;
                }
                *(undefined4 *)(iVar14 + 0x118) = *(undefined4 *)(iVar14 + 0x104);
                FUN_0c276e3c(iVar22,0xb7);
                auStack_2c[0] = *(uint *)(iVar9 + iVar21);
                if (0xd3 < (int)auStack_2c[0]) {
                  piVar27 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + auStack_2c[0] * 4
                                     );
                  *piVar27 = *piVar27 + 1;
                }
                FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,4);
                auStack_2c[0] = auStack_2c[0] & 0xffff0000;
                FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,2);
                break;
              }
              iVar14 = iVar22;
            } while (*(int *)(iVar9 + iVar21) != *(int *)(*(int *)(iVar19 + 0x80) + iVar22 * 0x10));
LAB_0c264688:
            iVar26 = *(int *)(iVar26 + 8);
            param_2 = uStack_38;
            if (iVar26 < 0) break;
            iVar14 = *(int *)(iVar19 + 0xbc);
            uVar25 = uStack_38;
          }
        }
        FUN_0c210694(param_1,0xb3);
        auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)*(undefined4 *)(iVar19 + 0xbc));
        FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,2);
        *(undefined4 *)(iVar19 + 0xbc) = 0;
        *(undefined4 *)(iVar19 + 0xc0) = *(undefined4 *)(*(int *)(iVar19 + 0xcc) + 4);
      }
      iVar14 = FUN_0c25fc14(param_1);
      if (iVar14 != 0) goto LAB_0c2645aa;
      if ((uStack_3c & 0xfd) == 1) {
        FUN_0c210694(param_1,0x87);
      }
      *(undefined4 *)(iVar19 + 100) = 1;
      FUN_0c22e57c(param_1);
      *(undefined4 *)(iVar19 + 0xf0) = *(undefined4 *)(iVar19 + 0xbc);
      if (param_1[4] != -0x5c) {
        if (param_1[4] == 0x7b) {
LAB_0c264e24:
          iVar14 = FUN_0c25fc14(param_1);
        }
        else {
          iVar14 = FUN_0c25ede8(param_1,0x2cbe32c4,0x7b);
        }
        if ((iVar14 == 0) &&
           (((param_1[4] != -0x7f || (iVar14 = FUN_0c260424(param_1), iVar14 == 0)) &&
            (iVar14 = FUN_0c2611a0(param_1,iVar19,iStack_40), iVar14 == 0)))) {
          iVar14 = param_1[4];
joined_r0x0c264c8a:
          if (iVar14 != 0x7d) {
LAB_0c264cce:
            iVar26 = param_1[0x10];
            if (iVar14 == -0x3b) goto LAB_0c264f68;
            if (iVar14 == -0x7d) {
              if ((param_1[8] == 0x87) && (param_1[9] == 0)) {
                auStack_2c[0] = param_1[0xe];
                iVar14 = FUN_0c212414(auStack_2c,1);
                if (iVar14 != -0x3b) {
                  iVar14 = param_1[4];
                  goto LAB_0c264c96;
                }
                goto LAB_0c264f68;
              }
            }
            else {
LAB_0c264c96:
              if (iVar14 == -0x33) {
                if (*(int *)(iVar26 + 0x194) == 0) goto LAB_0c264ce6;
                iVar14 = FUN_0c26b548(param_1);
                if (iVar14 != 0) goto LAB_0c2645aa;
                iVar14 = param_1[4];
                if (iVar14 == 0x7d) goto LAB_0c264e7a;
                goto LAB_0c264cce;
              }
              if ((iVar14 == -0x31) && (*(int *)(iVar26 + 0x194) != 0)) {
                auStack_2c[0] = param_1[0xe];
                iVar14 = FUN_0c212414(auStack_2c,0);
                if ((iVar14 == 0x28) || (iVar14 == 0x2e)) goto LAB_0c264ce6;
                iVar14 = FUN_0c2621d8(param_1);
                goto joined_r0x0c264f7e;
              }
            }
LAB_0c264ce6:
            iVar14 = FUN_0c2625f8(param_1,7);
            goto joined_r0x0c264f7e;
          }
LAB_0c264e7a:
          if (-1 < (int)((uint)*(byte *)(iVar19 + 0x6e) << 0x1e)) {
            *(int *)(iVar19 + 400) = param_1[0xe] - iStack_58;
            iVar14 = FUN_0c22fdb4(iStack_34);
            *(int *)(iVar19 + 0x18c) = iVar14;
            if (iVar14 == 0) goto LAB_0c2645aa;
          }
          iVar14 = FUN_0c25fc14(param_1);
          if (iVar14 != 0) goto LAB_0c2645aa;
          iVar14 = *(int *)(param_1[0x10] + 0x118);
          if (iVar14 < 0) {
LAB_0c264ed2:
            FUN_0c22da14(param_1,0);
          }
          else {
            bVar7 = *(byte *)(*(int *)(param_1[0x10] + 0x100) + iVar14);
            if (bVar7 < 0x31) {
              if ((bVar7 < 0x23) || (-1 < (int)((0x3865U >> (uint)(byte)(bVar7 - 0x23)) << 0x1f)))
              goto LAB_0c264ed2;
            }
            else if (bVar7 != 0x6e) {
              if (bVar7 < 0x6f) {
                if (bVar7 != 0x6b) goto LAB_0c264ed2;
              }
              else if (1 < (byte)(bVar7 + 0x16)) goto LAB_0c264ed2;
            }
          }
          goto LAB_0c264eda;
        }
        goto LAB_0c2645aa;
      }
      iVar14 = FUN_0c25fc14(param_1);
      if (iVar14 != 0) goto LAB_0c2645aa;
      if (param_1[4] == 0x7b) goto LAB_0c264e24;
      iVar14 = FUN_0c2611a0(param_1,iVar19,iStack_40);
      if ((iVar14 != 0) || (iVar14 = FUN_0c267b24(param_1,1), iVar14 != 0)) goto LAB_0c2645aa;
      if (uStack_3c == 0) {
        FUN_0c210694(param_1,0x28);
      }
      else {
        FUN_0c210694(param_1,0x2e);
      }
      if (-1 < (int)((uint)*(byte *)(iVar19 + 0x6e) << 0x1e)) {
        *(int *)(iVar19 + 400) = param_1[0xd] - iStack_58;
        iVar14 = FUN_0c22fdb4(iStack_34);
        *(int *)(iVar19 + 0x18c) = iVar14;
        if (iVar14 == 0) goto LAB_0c2645aa;
      }
LAB_0c264eda:
      iVar9 = *(int *)(iVar19 + 4);
      param_1[0x10] = iVar9;
      iVar14 = *(int *)(iVar9 + 0x138);
      iVar26 = iVar14 + 1;
      uVar25 = *(uint *)(iVar19 + 0x70);
      if (*(int *)(iVar9 + 0x13c) < iVar26) {
        iVar14 = FUN_0c22cbf0(*param_1,iVar9 + 0x134,8,iVar9 + 0x13c,iVar26);
        if (iVar14 == 0) {
          iVar14 = *(int *)(iVar9 + 0x138);
          iVar26 = iVar14 + 1;
          goto LAB_0c264ef4;
        }
        uVar23 = 0xffffffff;
      }
      else {
LAB_0c264ef4:
        *(int *)(iVar9 + 0x138) = iVar26;
        puVar16 = (undefined4 *)(*(int *)(iVar9 + 0x134) + iVar14 * 8);
        *puVar16 = 0;
        puVar16[1] = 2;
        uVar23 = *(int *)(iVar9 + 0x138) - 1;
      }
      *(uint *)(iVar19 + 8) = uVar23;
      if (1 < param_2) {
        if (uStack_4c < 2) {
          return 0;
        }
        FUN_0c210694(param_1,3);
        auStack_2c[0] = uVar23;
        FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,4);
        if (uVar25 == 0) {
          FUN_0c210694(param_1,0x4d);
          auStack_2c[0] = uVar25;
          FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,4);
          return 0;
        }
        return 0;
      }
      if (param_2 == 1) {
        FUN_0c210694(param_1,3);
        auStack_2c[0] = uVar23;
        FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,4);
        if (iStack_48 != 0) {
          iVar14 = param_1[0x10];
          if (*(int *)(iVar14 + 0x28) == 0) {
            iVar9 = *(int *)(iVar14 + 0x7c);
            iVar26 = iVar9 + -1;
            if (0 < iVar9) {
              iVar9 = *(int *)(iVar14 + 0x74) + iVar9 * 0x10;
              do {
                iVar26 = iVar26 + -1;
                if ((uVar25 == *(uint *)(iVar9 + -0x10)) && (*(int *)(iVar9 + -0xc) == 0))
                goto LAB_0c2654d2;
                iVar9 = iVar9 + -0x10;
              } while (iVar26 != -1);
            }
            iVar26 = *(int *)(iVar14 + 0x88);
            do {
              iVar9 = iVar26 + -1;
              if (iVar26 < 1) {
                iVar14 = FUN_0c22ef74(iStack_34,iVar14,uVar25);
                if (iVar14 < 0) goto LAB_0c2645aa;
                break;
              }
              iVar26 = iVar9;
            } while (uVar25 != *(uint *)(*(int *)(iVar14 + 0x80) + iVar9 * 0x10));
LAB_0c2654d2:
            FUN_0c210694(param_1,0x11);
            FUN_0c210694(param_1,0xb7);
            FUN_0c211dbc(param_1,uVar25);
          }
          else {
            iVar14 = FUN_0c22d0e8(iStack_34,iVar14,uVar25);
            if (iVar14 == 0) goto LAB_0c2645aa;
            *(undefined4 *)(iVar14 + 8) = 0;
            *(byte *)(iVar14 + 4) =
                 *(byte *)(iVar14 + 4) & 0xfe | *(byte *)(param_1[0x10] + 0x6e) & 1;
            FUN_0c210694(param_1,0x11);
            FUN_0c210694(param_1,0xb7);
            FUN_0c211dbc(param_1,uVar25);
          }
          auStack_2c[0] = auStack_2c[0] & 0xffff0000;
          FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,2);
        }
        if (iStack_54 == -1) {
          FUN_0c210694(param_1,0xbb);
          FUN_0c211dbc(param_1,uVar25);
          auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc))
          ;
          FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,2);
          return 0;
        }
        iVar19 = *(int *)(param_1[0x10] + 0x74) + iStack_54 * 0x10;
        *(uint *)(iVar19 + 0xc) = *(uint *)(iVar19 + 0xc) & 0x8000007f | (uVar23 & 0xffffff) << 7;
        FUN_0c210694(param_1,0xe);
        return 0;
      }
      iVar14 = param_1[0x10];
      if (*(int *)(iVar14 + 0x28) == 0) {
        iVar14 = FUN_0c2612b0(param_1,iVar14,uVar25,6);
        if (-1 < iVar14) {
          if (iVar14 * 4 < 0) {
            iVar19 = *(int *)(param_1[0x10] + 0x80);
          }
          else {
            iVar19 = *(int *)(param_1[0x10] + 0x74);
          }
          iVar19 = iVar19 + iVar14 * 0x10;
          *(uint *)(iVar19 + 0xc) =
               *(uint *)(iVar19 + 0xc) & 0x8000007f | ((int)(uVar23 << 8) >> 8 & 0xffffffU) << 7;
          return 0;
        }
      }
      else {
        iVar9 = *(int *)(iVar14 + 0xf4);
        iVar26 = iVar9 + 1;
        if (uVar25 == 0) {
          uVar25 = 0x7e;
        }
        if (*(int *)(iVar14 + 0xf8) < iVar26) {
          iVar26 = FUN_0c22cbf0(iStack_34,iVar14 + 0xfc,0x10,iVar14 + 0xf8,iVar26);
          if (iVar26 != 0) goto LAB_0c2645aa;
          iVar9 = *(int *)(iVar14 + 0xf4);
          iVar26 = iVar9 + 1;
        }
        *(int *)(iVar14 + 0xf4) = iVar26;
        iVar26 = *(int *)(iVar14 + 0xfc);
        *(undefined4 *)(iVar26 + iVar9 * 0x10) = 0xffffffff;
        iVar21 = iVar26 + iVar9 * 0x10;
        *(byte *)(iVar21 + 4) = *(byte *)(iVar21 + 4) & 0xf8;
        *(undefined4 *)(iVar21 + 8) = *(undefined4 *)(iVar14 + 0xbc);
        if (0xd3 < (int)uVar25) {
          piVar27 = *(int **)(*(int *)(*(int *)(iStack_34 + 0x10) + 0x38) + uVar25 * 4);
          *piVar27 = *piVar27 + 1;
        }
        *(uint *)(iVar21 + 0xc) = uVar25;
        *(uint *)(iVar26 + iVar9 * 0x10) = uVar23;
        if (puStack_50 == (uint *)0x0) {
          return 0;
        }
        uVar23 = uVar25;
        if (puStack_50 != (uint *)0x1) {
          uVar23 = 0x16;
        }
        iVar14 = FUN_0c25ee40(*param_1,param_1,*(undefined4 *)(param_1[0x10] + 0x194),uVar25,uVar23,
                              0);
        if (iVar14 != 0) {
          return 0;
        }
      }
      goto LAB_0c2645aa;
    }
    *(undefined1 *)(iVar19 + 0x6c) = uVar2;
    uStack_4c = param_2 - 7 & 0xff;
    *(undefined4 *)(iVar19 + 0x48) = 1;
    *(undefined4 *)(iVar19 + 0x4c) = 1;
    *(undefined4 *)(iVar19 + 0x50) = 1;
    *(uint *)(iVar19 + 0x54) = (uint)(param_2 == 8);
    *(undefined4 *)(iVar19 + 0x58) = 1;
    *(undefined4 *)(iVar19 + 0x5c) = 1;
    *(undefined1 *)(iVar19 + 0x6d) = uVar1;
    *(undefined4 *)(iVar19 + 0x30) = 1;
    *(uint *)(iVar19 + 0x60) = (uint)(param_2 == 8);
    if (1 < uStack_4c) goto LAB_0c2644d6;
    FUN_0c210694(param_1,0x2b);
    if (param_2 == 7) {
      FUN_0c22d6d8(param_1);
      *(undefined4 *)(iVar19 + 0x38) = 1;
      *(undefined4 *)(iVar19 + 0x3c) = 0;
      uStack_4c = 0;
      iVar14 = param_1[4];
    }
    else {
      *(undefined4 *)(iVar19 + 0x38) = 1;
      *(undefined4 *)(iVar19 + 0x3c) = 0;
      uStack_4c = 1;
      iVar14 = param_1[4];
    }
  }
joined_r0x0c2649cc:
  if (iVar14 == 0x28) {
    FUN_0c260a24(param_1,auStack_2c,0);
    bVar32 = (int)(auStack_2c[0] << 0x1d) < 0;
    uVar25 = auStack_2c[0];
    if (bVar32) {
      uVar25 = 1;
    }
    if (bVar32) {
      *(uint *)(iVar19 + 0x3c) = uVar25;
    }
    iVar14 = FUN_0c25fc14(param_1);
    if (iVar14 == 0) {
      iVar14 = *(int *)(iVar19 + 0x3c);
      goto joined_r0x0c2649f6;
    }
  }
  else {
    iVar14 = FUN_0c25ede8(param_1,0x2cbe32c4,0x28);
    if (iVar14 == 0) {
      iVar14 = *(int *)(iVar19 + 0x3c);
joined_r0x0c2649f6:
      if (iVar14 != 0) {
        *(undefined4 *)(iVar19 + 0xbc) = 0xffffffff;
        iVar14 = FUN_0c22e57c(param_1);
        if (iVar14 < 0) {
          return 0xffffffff;
        }
      }
      bVar32 = false;
      uStack_38 = param_2;
LAB_0c26450a:
      uVar25 = param_1[4];
      param_2 = uStack_38;
      if (uVar25 != 0x29) {
        do {
          if (uVar25 == 0xffffffa5) {
            *(undefined4 *)(iVar19 + 0x38) = 0;
            iVar14 = FUN_0c25fc14(param_1);
            if (iVar14 != 0) goto LAB_0c2645aa;
            uVar25 = param_1[4];
            if ((uVar25 & 0xffffffdf) == 0x5b) {
              *(undefined4 *)(iVar19 + 0x38) = 0;
              iVar14 = param_1[0x10];
              iVar26 = iVar14 + 0x100;
              if (*(int *)(iVar14 + 0x11c) != param_1[1]) {
                FUN_0c276e3c(iVar26,0xc0);
                auStack_2c[0] = param_1[1];
                FUN_0c276d7c(iVar26,auStack_2c,4);
                *(int *)(iVar14 + 0x11c) = param_1[1];
              }
              *(undefined4 *)(iVar14 + 0x118) = *(undefined4 *)(iVar14 + 0x104);
              FUN_0c276e3c(iVar26,0xd);
              auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)*(undefined4 *)(iVar19 + 0x88));
              bVar24 = true;
              FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,2);
              goto LAB_0c264712;
            }
            bVar24 = true;
LAB_0c264526:
            if (uVar25 != 0xffffff83) {
              FUN_0c25ede8(param_1,0x2cbe39b4);
              goto LAB_0c2645aa;
            }
            if ((param_1[10] != 0) ||
               ((uVar25 = param_1[8], uVar25 == 0x2f && (*(char *)(iVar19 + 0x6c) == '\x01'))))
            goto LAB_0c2648ea;
            if ((((*(int *)(iVar19 + 0x3c) != 0) &&
                 (iVar14 = FUN_0c2612b0(param_1,iVar19,uVar25,1), iVar14 < 0)) ||
                (iVar14 = FUN_0c22f000(iStack_34,iVar19,uVar25), iVar14 < 0)) ||
               (iVar26 = FUN_0c25fc14(param_1), param_2 = uStack_38, iVar26 != 0))
            goto LAB_0c2645aa;
            uVar3 = (undefined2)iVar14;
            if (bVar24) {
              uVar23 = param_1[0x10];
              iVar14 = uVar23 + 0x100;
              if (*(int *)(uVar23 + 0x11c) != param_1[1]) {
                uStack_38 = uVar23;
                FUN_0c276e3c(iVar14,0xc0);
                auStack_2c[0] = param_1[1];
                FUN_0c276d7c(iVar14,auStack_2c,4);
                *(int *)(uStack_38 + 0x11c) = param_1[1];
                uVar23 = uStack_38;
              }
              *(undefined4 *)(uVar23 + 0x118) = *(undefined4 *)(uVar23 + 0x104);
              FUN_0c276e3c(iVar14,0xd);
              auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,uVar3);
              FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,2);
              if (*(int *)(iVar19 + 0x3c) != 0) {
                FUN_0c210694(param_1,0x11);
                FUN_0c210694(param_1,0xbb);
                FUN_0c211dbc(param_1,uVar25);
                auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)*(undefined4 *)(iVar19 + 0xbc));
                FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,2);
              }
              uVar25 = param_1[0x10];
              iVar14 = uVar25 + 0x100;
              if (*(int *)(uVar25 + 0x11c) != param_1[1]) {
                uStack_38 = uVar25;
                FUN_0c276e3c(iVar14,0xc0);
                auStack_2c[0] = param_1[1];
                FUN_0c276d7c(iVar14,auStack_2c,4);
                *(int *)(uStack_38 + 0x11c) = param_1[1];
                uVar25 = uStack_38;
              }
              *(undefined4 *)(uVar25 + 0x118) = *(undefined4 *)(uVar25 + 0x104);
              FUN_0c276e3c(iVar14,0x5c);
              auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,uVar3);
              FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,2);
              *(undefined4 *)(iVar19 + 0x38) = 0;
LAB_0c264750:
              if (param_1[4] == 0x29) break;
              FUN_0c261d8c(param_1,0x29);
              goto LAB_0c2645aa;
            }
            if (param_1[4] == 0x3d) {
              *(undefined4 *)(iVar19 + 0x38) = 0;
              iVar14 = FUN_0c25fc14(param_1);
              if (iVar14 != 0) goto LAB_0c2645aa;
              uVar6 = FUN_0c22d1f4(param_1[0x10]);
              FUN_0c210694(param_1,0x5b);
              auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,uVar3);
              FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,2);
              FUN_0c210694(param_1,0x11);
              FUN_0c210694(param_1,6);
              FUN_0c210694(param_1,0xab);
              FUN_0c22d8d4(param_1,0x69,uVar6);
              FUN_0c210694(param_1,0xe);
              iVar14 = FUN_0c267b24(param_1,1);
              if (iVar14 != 0) goto LAB_0c2645aa;
              FUN_0c212ff8(param_1,uVar25);
              FUN_0c210694(param_1,0x11);
              FUN_0c210694(param_1,0x5c);
              auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,uVar3);
              FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,2);
              FUN_0c211f18(param_1,uVar6);
              FUN_0c210694(param_1,0xbb);
              if (0xd3 < (int)uVar25) {
                piVar27 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar25 * 4);
                *piVar27 = *piVar27 + 1;
              }
              auStack_2c[0] = uVar25;
              FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,4);
              auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)*(undefined4 *)(iVar19 + 0xbc));
              FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,2);
              bVar32 = true;
            }
            else {
              if (!bVar32) {
                *(int *)(iVar19 + 0x8c) = *(int *)(iVar19 + 0x8c) + 1;
              }
              if (*(int *)(iVar19 + 0x3c) != 0) {
                iVar14 = param_1[0x10];
                iStack_5c = iVar14 + 0x100;
                if (*(int *)(iVar14 + 0x11c) != param_1[1]) {
                  iStack_60 = iVar14;
                  FUN_0c276e3c(iStack_5c,0xc0);
                  auStack_2c[0] = param_1[1];
                  FUN_0c276d7c(iStack_5c,auStack_2c,4);
                  *(int *)(iStack_60 + 0x11c) = param_1[1];
                  iVar14 = iStack_60;
                }
                *(undefined4 *)(iVar14 + 0x118) = *(undefined4 *)(iVar14 + 0x104);
                FUN_0c276e3c(iStack_5c,0x5b);
                auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,uVar3);
                FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,2);
                iVar26 = param_1[0x10];
                iVar14 = iVar26 + 0x100;
                if (*(int *)(iVar26 + 0x11c) != param_1[1]) {
                  iStack_5c = iVar14;
                  FUN_0c276e3c(iVar14,0xc0);
                  auStack_2c[0] = param_1[1];
                  FUN_0c276d7c(iStack_5c,auStack_2c,4);
                  *(int *)(iVar26 + 0x11c) = param_1[1];
                  iVar14 = iStack_5c;
                }
                *(undefined4 *)(iVar26 + 0x118) = *(undefined4 *)(iVar26 + 0x104);
                FUN_0c276e3c(iVar14,0xbb);
                if (0xd3 < (int)uVar25) {
                  piVar27 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar25 * 4);
                  *piVar27 = *piVar27 + 1;
                }
                auStack_2c[0] = uVar25;
                FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,4);
                auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)*(undefined4 *)(iVar19 + 0xbc));
                FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,2);
              }
            }
          }
          else {
            if ((uVar25 & 0xffffffdf) != 0x5b) {
              bVar24 = false;
              goto LAB_0c264526;
            }
            *(undefined4 *)(iVar19 + 0x38) = 0;
            iVar14 = *(int *)(iVar19 + 0x88);
            if (iVar14 < 0x10000) {
              iVar26 = iVar14 + 1;
              if (*(int *)(iVar19 + 0x84) < iVar26) {
                iVar14 = FUN_0c22cbf0(iStack_34,iVar19 + 0x80,0x10,iVar19 + 0x84,iVar26);
                if (iVar14 != 0) goto LAB_0c26553c;
                iVar14 = *(int *)(iVar19 + 0x88);
                iVar26 = iVar14 + 1;
              }
              *(int *)(iVar19 + 0x88) = iVar26;
              iVar26 = *(int *)(iVar19 + 0x80) + iVar14 * 0x10;
              *(undefined4 *)(*(int *)(iVar19 + 0x80) + iVar14 * 0x10) = 0;
              *(undefined4 *)(iVar26 + 0xc) = 0;
              *(undefined4 *)(iVar26 + 4) = 0;
              *(undefined4 *)(iVar26 + 8) = 0;
              *(uint *)(iVar26 + 0xc) = *(uint *)(iVar26 + 0xc) & 0x8000007f | 0x7fffff80;
              sVar20 = (short)*(undefined4 *)(iVar19 + 0x88) + -1;
            }
            else {
              FUN_0c22c384(iStack_34,0x2cbbe088);
LAB_0c26553c:
              sVar20 = -1;
            }
            iVar14 = param_1[0x10];
            iVar26 = iVar14 + 0x100;
            if (*(int *)(iVar14 + 0x11c) != param_1[1]) {
              iStack_5c = iVar14;
              FUN_0c276e3c(iVar26,0xc0);
              auStack_2c[0] = param_1[1];
              FUN_0c276d7c(iVar26,auStack_2c,4);
              *(int *)(iStack_5c + 0x11c) = param_1[1];
              iVar14 = iStack_5c;
            }
            *(undefined4 *)(iVar14 + 0x118) = *(undefined4 *)(iVar14 + 0x104);
            FUN_0c276e3c(iVar26,0x5b);
            auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,sVar20);
            FUN_0c276d7c(param_1[0x10] + 0x100,auStack_2c,2);
            bVar24 = false;
LAB_0c264712:
            if (*(int *)(iVar19 + 0x3c) == 0) {
              uVar6 = 0xffffffb1;
            }
            else {
              uVar6 = 0xffffffd3;
            }
            iVar14 = FUN_0c268c30(param_1,uVar6,1,1,0xffffffff,1);
            if (iVar14 < 0) goto LAB_0c2645aa;
            if (!bVar32 && iVar14 == 0) {
              *(int *)(iVar19 + 0x8c) = *(int *)(iVar19 + 0x8c) + 1;
            }
            param_2 = uStack_38;
            bVar32 = bVar32 || iVar14 != 0;
            if (bVar24) goto LAB_0c264750;
          }
          param_2 = uStack_38;
          if (param_1[4] == 0x29) break;
          if (param_1[4] != 0x2c) goto code_r0x0c26459c;
          iVar14 = FUN_0c25fc14(param_1);
          if (iVar14 != 0) goto LAB_0c2645aa;
          uVar25 = param_1[4];
          param_2 = uStack_38;
          if (uVar25 == 0x29) break;
        } while( true );
      }
      if (param_2 == 4) {
        if (*(int *)(iVar19 + 0x88) == 0) goto LAB_0c264624;
      }
      else if ((param_2 != 5) || (*(int *)(iVar19 + 0x88) == 1)) goto LAB_0c264624;
      FUN_0c25ede8(param_1,0x2cbe39d0);
    }
  }
LAB_0c2645aa:
  param_1[0x10] = *(int *)(iVar19 + 4);
  FUN_0c214d20(iStack_34,iVar19);
  if (piStack_44 != (int *)0x0) {
    *piStack_44 = 0;
  }
  return 0xffffffff;
}


