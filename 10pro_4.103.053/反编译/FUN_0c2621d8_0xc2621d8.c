// FUN_0c2621d8 @ 0xc2621d8  (thumb)

undefined4 FUN_0c2621d8(int *param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  int *piVar2;
  ushort uVar3;
  uint uVar4;
  int extraout_r1;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  byte bVar8;
  char cVar9;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  undefined1 *puVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  int unaff_r4;
  int iVar17;
  int *piVar18;
  int unaff_r5;
  int iVar19;
  uint unaff_r6;
  int iVar20;
  undefined4 *unaff_r7;
  int iVar21;
  undefined4 *puVar22;
  int *piVar24;
  int *piVar25;
  undefined4 in_lr;
  bool bVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  int in_stack_000001b0;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined1 uStack_5a;
  int *piStack_38;
  byte **ppbStack_34;
  int iStack_30;
  byte *pbStack_2c;
  int iStack_28;
  undefined4 *puVar23;
  
  iVar21 = *param_1;
  iVar20 = *(int *)(param_1[0x10] + 0x194);
  uVar28 = FUN_0c25fc14();
  if ((int)uVar28 != 0) {
    return 0xffffffff;
  }
  iVar14 = param_1[4];
  iVar19 = *(int *)(iVar20 + 0x38);
  if (iVar14 == -0x7f) {
    iVar14 = FUN_0c21b398(iVar21,(int)((ulonglong)uVar28 >> 0x20),param_1[8],param_1[9]);
    if (iVar14 == 0) {
      return 0xffffffff;
    }
    iVar15 = FUN_0c25fc14(param_1);
    if (iVar15 != 0) goto LAB_0c262374;
  }
  else {
    if (iVar14 == -0x7d) {
      if (param_1[10] != 0) {
        puVar22 = &uStack_60;
        puVar23 = &uStack_60;
        unaff_r7 = &uStack_60;
        puVar6 = &uStack_60;
        uVar4 = param_1[8];
        if ((int)uVar4 < 0) {
          FUN_0ca46938(&uStack_60,0x40,0x2cca9584,uVar4 & 0x7fffffff);
          goto LAB_0c26112c;
        }
        if (*(uint *)(*(int *)(*param_1 + 0x10) + 0x2c) <= uVar4) {
          FUN_0ca3dfe4(0x2cbe1774,0xc48,0);
          goto LAB_0c26117c;
        }
        if (uVar4 == 0) {
          uStack_60 = uRam2cbe17a8;
          uStack_5c = (undefined2)uRam2cbe17ac;
          uStack_5a = (undefined1)((uint)uRam2cbe17ac >> 0x10);
          puVar6 = &uStack_60;
          goto LAB_0c26112c;
        }
        unaff_r6 = *(uint *)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar4 * 4);
        if ((unaff_r6 & 1) != 0) {
          param_3 = 0;
          in_lr = 0xc26118f;
          FUN_0ca3dfe4(0x2cbe1774,0xc52);
          param_1 = (int *)(unaff_r5 >> 0x1e);
          unaff_r4 = (int)unaff_r6 >> 0x1d;
          piVar11 = (int *)((uint)*(byte *)(extraout_r1 + 0x6e) << 0x1f);
          in_stack_000001b0 = unaff_r5;
          if (-1 < (int)piVar11) {
            if ((((*(int *)(extraout_r1 + 0x38) != 0) && (*(short *)(extraout_r1 + 0x6c) != 0x602))
                && (*(char *)(extraout_r1 + 0x6d) != '\x03')) &&
               (*(char *)(extraout_r1 + 0x6d) != '\x06')) {
              return 0;
            }
            piVar2 = *(int **)(extraout_r1 + 0x88);
            if ((int)piVar2 < 1) {
              return 0;
            }
            piVar18 = *(int **)(extraout_r1 + 0x80);
LAB_0c2611c2:
            param_3 = *piVar18;
            if (param_3 != 0) {
              piVar25 = (int *)0x0;
              goto LAB_0c26124a;
            }
            piVar25 = (int *)0x0;
            do {
              do {
                do {
                  piVar24 = piVar25;
                  piVar25 = (int *)((int)piVar24 + 1);
                  if (piVar2 == piVar25) {
                    return 0;
                  }
                  param_3 = piVar18[(int)piVar25 * 4];
                } while (param_3 == 0);
                piVar11 = (int *)0x0;
                do {
                  if (param_3 == piVar18[(int)piVar11 * 4]) goto LAB_0c2611f4;
                  bVar26 = piVar24 != piVar11;
                  piVar11 = (int *)((int)piVar11 + 1);
                } while (bVar26);
LAB_0c26124a:
              } while (*(int *)(extraout_r1 + 0x7c) < 1);
              iVar20 = 0;
              piVar11 = *(int **)(extraout_r1 + 0x74);
              do {
                iVar20 = iVar20 + 1;
                if ((param_3 == *piVar11) && (piVar11[1] == 0)) goto LAB_0c2611f4;
                piVar11 = piVar11 + 4;
              } while (iVar20 != *(int *)(extraout_r1 + 0x7c));
            } while( true );
          }
          if ((*(int *)(extraout_r1 + 0x38) != 0) ||
             (piVar11 = *(int **)(extraout_r1 + 0x40), piVar11 == (int *)0x0)) {
            if ((param_3 != 0x3c) && (param_3 != 0x4f)) {
              piVar2 = *(int **)(extraout_r1 + 0x88);
              if ((int)piVar2 < 1) {
                return 0;
              }
              piVar11 = (int *)0x0;
              piVar18 = *(int **)(extraout_r1 + 0x80);
              do {
                param_3 = piVar18[(int)piVar11 * 4];
                piVar11 = (int *)((int)piVar11 + 1);
                if ((param_3 == 0x3c) || (param_3 == 0x4f)) {
                  uVar5 = 0x2cbe3418;
                  register0x00000054 = (BADSPACEBASE *)&uStack_60;
                  unaff_r7 = puVar23;
                  goto code_r0x0c25ede8;
                }
              } while (piVar11 != piVar2);
              goto LAB_0c2611c2;
            }
            uVar5 = 0x2cbe33f0;
            register0x00000054 = (BADSPACEBASE *)&uStack_60;
            goto code_r0x0c25ede8;
          }
          uVar5 = 0x2cbe33a0;
          goto LAB_0c2611f8;
        }
        puVar6 = &uStack_60;
        if (unaff_r6 != 0) {
          cVar9 = *(char *)(unaff_r6 + 7);
          uVar4 = *(uint *)(unaff_r6 + 4) & 0x7fffffff;
          if (-1 < cVar9) {
            if (uVar4 != 0) {
              pbVar16 = (byte *)(unaff_r6 + 0xf);
              pbVar1 = pbVar16 + uVar4;
              bVar8 = 0;
              do {
                pbVar16 = pbVar16 + 1;
                bVar8 = bVar8 | *pbVar16;
              } while (pbVar16 != pbVar1);
              if (0x7f < bVar8) goto LAB_0c2610d8;
            }
LAB_0c26117c:
            puVar6 = (undefined4 *)(unaff_r6 + 0x10);
            goto LAB_0c26112c;
          }
          puVar6 = &uStack_60;
          if (uVar4 != 0) {
LAB_0c2610d8:
            iVar20 = 0;
            puVar6 = &uStack_60;
            while( true ) {
              if (cVar9 < '\0') {
                uVar3 = *(ushort *)(unaff_r6 + 0x10 + iVar20 * 2);
              }
              else {
                uVar3 = (ushort)*(byte *)(unaff_r6 + 0x10 + iVar20);
              }
              if (0x39 < (int)puVar6 - (int)&uStack_60) break;
              if (uVar3 < 0x80) {
                puVar13 = (undefined1 *)((int)puVar6 + 1);
                *(char *)puVar6 = (char)uVar3;
                puVar6 = (undefined4 *)puVar13;
                if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar20 + 1) break;
              }
              else {
                iVar21 = FUN_0c276f84(puVar6);
                puVar13 = (undefined1 *)((int)puVar6 + iVar21);
                puVar6 = (undefined4 *)puVar13;
                if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar20 + 1) break;
              }
              iVar20 = iVar20 + 1;
              cVar9 = *(char *)(unaff_r6 + 7);
              puVar6 = (undefined4 *)puVar13;
            }
          }
        }
        *(undefined1 *)puVar6 = 0;
        puVar6 = &uStack_60;
LAB_0c26112c:
        uVar5 = FUN_0c25ede8(param_1,0x2cbe3380,puVar6);
        return uVar5;
      }
      iVar14 = param_1[8];
      if (iVar14 < 0xd4) {
        iVar15 = FUN_0c25fc14(param_1);
        if (iVar15 != 0) {
          return 0xffffffff;
        }
        iVar15 = FUN_0c261878(param_1,iVar20,iVar14,0x16);
        param_3 = iVar14;
        if (iVar15 != 0) {
          return 0xffffffff;
        }
      }
      else {
        piVar11 = *(int **)(*(int *)(*(int *)(iVar21 + 0x10) + 0x38) + iVar14 * 4);
        *piVar11 = *piVar11 + 1;
        iVar15 = FUN_0c25fc14(param_1);
        if ((iVar15 != 0) ||
           (param_3 = iVar14, iVar15 = FUN_0c261878(param_1,iVar20,iVar14,0x16), iVar15 != 0))
        goto LAB_0c2624ce;
        FUN_0c212368(*(undefined4 *)(iVar21 + 0x10),iVar14);
      }
      if (param_1[4] == 0x2c) {
        iVar14 = FUN_0c25fc14(param_1);
        if (iVar14 != 0) {
          return 0xffffffff;
        }
        iVar14 = param_1[4];
        goto LAB_0c26220c;
      }
    }
    else {
LAB_0c26220c:
      if (iVar14 == 0x2a) {
        iVar14 = FUN_0c25fc14(param_1);
        if (iVar14 != 0) {
          return 0xffffffff;
        }
        piVar11 = (int *)(param_1[4] + 0x7d);
        if (((piVar11 != (int *)0x0) || (piVar11 = (int *)param_1[8], piVar11 != (int *)0x7b)) ||
           (piVar11 = (int *)param_1[9], piVar11 != (int *)0x0)) {
          uVar5 = 0x2cbe3654;
          goto code_r0x0c25ede8;
        }
        iVar14 = FUN_0c25fc14(param_1);
        if (iVar14 != 0) {
          return 0xffffffff;
        }
        if ((param_1[4] != -0x7d) && (0x2f < param_1[4] + 0x55U)) {
LAB_0c2622c2:
          FUN_0c25ede8(param_1,0x2cbe3664);
          return 0xffffffff;
        }
        iVar14 = param_1[8];
        if (iVar14 < 0xd4) {
          iVar15 = FUN_0c25fc14(param_1);
          if (iVar15 != 0) {
            return 0xffffffff;
          }
          iVar14 = FUN_0c261878(param_1,iVar20,iVar14,0x7f);
          goto joined_r0x0c2624e4;
        }
        FUN_0c21111c(*(undefined4 *)(iVar21 + 0x10),iVar14);
        iVar15 = FUN_0c25fc14(param_1);
        if ((iVar15 != 0) || (iVar15 = FUN_0c261878(param_1,iVar20,iVar14,0x7f), iVar15 != 0)) {
LAB_0c2624ce:
          FUN_0c212368(*(undefined4 *)(iVar21 + 0x10),iVar14);
          return 0xffffffff;
        }
        FUN_0c212368(*(undefined4 *)(iVar21 + 0x10),iVar14);
      }
      else if (iVar14 == 0x7b) {
        do {
          iVar14 = FUN_0c25fc14(param_1);
          if (iVar14 != 0) {
            return 0xffffffff;
          }
          iVar14 = param_1[4];
          if (iVar14 == 0x7d) break;
          if ((iVar14 != -0x7d) && (0x2f < iVar14 + 0x55U)) goto LAB_0c2622c2;
          iVar14 = param_1[8];
          if (0xd3 < iVar14) {
            piVar11 = *(int **)(*(int *)(*(int *)(iVar21 + 0x10) + 0x38) + iVar14 * 4);
            *piVar11 = *piVar11 + 1;
          }
          iVar15 = FUN_0c25fc14(param_1);
          if (iVar15 != 0) {
LAB_0c2624bc:
            if (iVar14 < 0xd4) {
              return 0xffffffff;
            }
            goto LAB_0c2624ce;
          }
          if (((param_1[4] == -0x7d) && (param_1[8] == 0x7b)) && (param_1[9] == 0)) {
            iVar15 = FUN_0c25fc14(param_1);
            if (iVar15 == 0) {
              if ((param_1[4] == -0x7d) || (param_1[4] + 0x55U < 0x30)) {
                iVar15 = param_1[8];
                if (0xd3 < iVar15) {
                  FUN_0c21111c(*(undefined4 *)(iVar21 + 0x10),iVar15);
                }
                iVar17 = FUN_0c25fc14(param_1);
                if ((iVar17 == 0) &&
                   (iVar17 = FUN_0c261878(param_1,iVar20,iVar15,iVar14), iVar17 == 0)) {
                  if (0xd3 < iVar15) {
                    FUN_0c212368(*(undefined4 *)(iVar21 + 0x10),iVar15);
                  }
                  if (0xd3 < iVar14) goto LAB_0c262446;
                  goto LAB_0c262296;
                }
                if (0xd3 < iVar15) {
                  FUN_0c212368(*(undefined4 *)(iVar21 + 0x10),iVar15);
                }
              }
              else {
                FUN_0c25ede8(param_1,0x2cbe3664);
              }
            }
            goto LAB_0c2624bc;
          }
          if (iVar14 < 0xd4) {
            iVar14 = FUN_0c261878(param_1,iVar20,iVar14,iVar14);
            if (iVar14 != 0) {
              return 0xffffffff;
            }
          }
          else {
            piVar11 = *(int **)(*(int *)(*(int *)(iVar21 + 0x10) + 0x38) + iVar14 * 4);
            *piVar11 = *piVar11 + 1;
            iVar15 = FUN_0c261878(param_1,iVar20,iVar14,iVar14);
            if (iVar15 != 0) {
              FUN_0c212368(*(undefined4 *)(iVar21 + 0x10),iVar14);
              goto LAB_0c2624ce;
            }
            FUN_0c212368(*(undefined4 *)(iVar21 + 0x10),iVar14);
LAB_0c262446:
            FUN_0c212368(*(undefined4 *)(iVar21 + 0x10),iVar14);
          }
LAB_0c262296:
        } while (param_1[4] == 0x2c);
        iVar14 = FUN_0c261d8c(param_1,0x7d);
joined_r0x0c2624e4:
        if (iVar14 != 0) {
          return 0xffffffff;
        }
      }
    }
    iVar14 = FUN_0c261808(param_1);
    if (iVar14 == 0) {
      return 0xffffffff;
    }
  }
  iVar15 = *(int *)(iVar20 + 0x14);
  iVar17 = 0;
  if (0 < iVar15) {
    do {
      param_3 = *(int *)(*(int *)(iVar20 + 0x10) + iVar17 * 8);
      if (iVar14 == param_3) {
        if (0xd3 < iVar14) {
          FUN_0c212368(*(undefined4 *)(iVar21 + 0x10),iVar14);
        }
        goto LAB_0c262244;
      }
      iVar17 = iVar17 + 1;
    } while (iVar15 != iVar17);
  }
  iVar7 = iVar15 + 1;
  if (*(int *)(iVar20 + 0x18) < iVar7) {
    iStack_30 = iVar7;
    iVar15 = FUN_0c22cbf0(iVar21,iVar20 + 0x10,8,iVar20 + 0x18);
    if (iVar15 != 0) {
LAB_0c262374:
      if (0xd3 < iVar14) {
        FUN_0c212368(*(undefined4 *)(iVar21 + 0x10),iVar14);
      }
      return 0xffffffff;
    }
    iVar15 = *(int *)(iVar20 + 0x14);
    iVar7 = iVar15 + 1;
  }
  *(int *)(iVar20 + 0x14) = iVar7;
  param_3 = *(int *)(iVar20 + 0x10);
  iVar7 = param_3 + iVar15 * 8;
  if (iVar14 < 0xd4) {
    *(int *)(param_3 + iVar15 * 8) = iVar14;
    *(undefined4 *)(iVar7 + 4) = 0;
  }
  else {
    piVar11 = *(int **)(*(int *)(*(int *)(iVar21 + 0x10) + 0x38) + iVar14 * 4);
    *piVar11 = *piVar11 + 1;
    *(int *)(param_3 + iVar15 * 8) = iVar14;
    *(undefined4 *)(iVar7 + 4) = 0;
    FUN_0c212368(*(undefined4 *)(iVar21 + 0x10),iVar14);
  }
LAB_0c262244:
  if (iVar19 < *(int *)(iVar20 + 0x38)) {
    param_3 = iVar19 * 0xc;
    do {
      iVar19 = iVar19 + 1;
      *(int *)(*(int *)(iVar20 + 0x34) + param_3 + 8) = iVar17;
      param_3 = param_3 + 0xc;
    } while (iVar19 < *(int *)(iVar20 + 0x38));
  }
  iVar20 = param_1[4];
  if (iVar20 == 0x3b) {
    piVar11 = *(int **)(*(int *)(*param_1 + 0x10) + 0x78);
    if (piVar11 <= &iStack_30) {
      FUN_0c215d6c(param_1,param_1 + 4);
      pbVar16 = (byte *)param_1[0xe];
      iVar20 = param_1[2];
      param_1[0xd] = (int)pbVar16;
      param_1[0xc] = 0;
      param_1[1] = param_1[5];
      pbStack_2c = pbVar16;
LAB_0c25fc44:
      param_1[5] = iVar20;
      param_1[6] = (int)pbVar16;
      uVar4 = (uint)*pbVar16;
      switch(uVar4) {
      case 0:
        goto code_r0x0c25feb0;
      default:
        if (uVar4 < 0x80) goto LAB_0c25ff48;
        uVar4 = FUN_0c277048(pbVar16,6,&pbStack_2c);
        if (uVar4 - 0x2028 < 2) {
          iVar20 = param_1[2];
          goto LAB_0c25fdbe;
        }
        iVar20 = FUN_0c27263c();
        if (iVar20 == 0) {
          if (uVar4 < 0x80) {
            uVar12 = *(uint *)(((int)uVar4 >> 5) * 4 + 0x2cd8af00) >> (uVar4 & 0x1f) & 1;
          }
          else {
            uVar12 = FUN_0c275f6c(uVar4);
          }
          if (uVar12 == 0) {
            FUN_0c25ede8(param_1,0x2cbe31d8);
            goto LAB_0c2600ee;
          }
          iStack_28 = 0;
          goto LAB_0c25fde2;
        }
LAB_0c25fe66:
        iVar20 = param_1[2];
        pbVar16 = pbStack_2c;
        goto LAB_0c25fc44;
      case 9:
      case 0xb:
      case 0xc:
      case 0x20:
        pbVar16 = pbVar16 + 1;
        pbStack_2c = pbVar16;
        goto LAB_0c25fc44;
      case 10:
        goto code_r0x0c25fdba;
      case 0xd:
        if (pbVar16[1] == 10) {
          pbVar16 = pbVar16 + 1;
        }
code_r0x0c25fdba:
        pbStack_2c = pbVar16 + 1;
LAB_0c25fdbe:
        iVar20 = iVar20 + 1;
        param_1[2] = iVar20;
        param_1[0xc] = 1;
        pbVar16 = pbStack_2c;
        goto LAB_0c25fc44;
      case 0x21:
        if (pbVar16[1] != 0x3d) {
          uVar4 = 0x21;
          goto LAB_0c25ff48;
        }
        if (pbVar16[2] == 0x3d) {
          iVar20 = -0x60;
          pbStack_2c = pbVar16 + 3;
        }
        else {
          iVar20 = -0x61;
          pbStack_2c = pbVar16 + 2;
        }
        param_1[4] = iVar20;
        goto LAB_0c25fda6;
      case 0x22:
      case 0x27:
        ppbStack_34 = &pbStack_2c;
        piStack_38 = param_1 + 4;
        iVar20 = FUN_0c25ef30(param_1,uVar4,1,pbVar16 + 1);
        if (iVar20 != 0) goto LAB_0c2600ee;
        goto LAB_0c25fda6;
      case 0x23:
        pbStack_2c = pbVar16 + 1;
        uVar4 = (uint)pbVar16[1];
        if (uVar4 == 0x5c) {
          if (pbVar16[2] == 0x75) {
            uVar4 = FUN_0c2726d8(&stack0xffffffdc,1);
            goto LAB_0c25ff82;
          }
          uVar12 = 0x1c;
          iVar20 = 2;
LAB_0c2601d4:
          uVar12 = *(uint *)(iVar20 * 4 + 0x2cd8af00) >> uVar12 & 1;
        }
        else {
          if (uVar4 < 0x80) {
LAB_0c2601ce:
            iVar20 = (int)uVar4 >> 5;
            uVar12 = uVar4 & 0x1f;
            goto LAB_0c2601d4;
          }
          uVar4 = FUN_0c277048(pbStack_2c,6,&stack0xffffffdc);
LAB_0c25ff82:
          if (uVar4 < 0x80) goto LAB_0c2601ce;
          uVar12 = FUN_0c275f6c(uVar4);
        }
        if (uVar12 == 0) {
          FUN_0c25ede8(param_1,0x2cbe31f0);
          goto LAB_0c2600ee;
        }
        piStack_38 = (int *)0x1;
        iStack_28 = 0;
        pbStack_2c = pbVar16 + 2;
        iVar20 = FUN_0c236acc(param_1,&pbStack_2c,&iStack_28,uVar4);
        if (iVar20 != 0) {
          param_1[8] = iVar20;
          param_1[4] = -0x57;
          goto LAB_0c25fda6;
        }
LAB_0c2600ee:
        param_1[4] = -0x58;
        return 0xffffffff;
      case 0x24:
      case 0x41:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
      case 0x46:
      case 0x47:
      case 0x48:
      case 0x49:
      case 0x4a:
      case 0x4b:
      case 0x4c:
      case 0x4d:
      case 0x4e:
      case 0x4f:
      case 0x50:
      case 0x51:
      case 0x52:
      case 0x53:
      case 0x54:
      case 0x55:
      case 0x56:
      case 0x57:
      case 0x58:
      case 0x59:
      case 0x5a:
      case 0x5f:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x6b:
      case 0x6c:
      case 0x6d:
      case 0x6e:
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x72:
      case 0x73:
      case 0x74:
      case 0x75:
      case 0x76:
      case 0x77:
      case 0x78:
      case 0x79:
      case 0x7a:
        iStack_28 = 0;
        pbStack_2c = pbVar16 + 1;
LAB_0c25fde2:
        piStack_38 = (int *)0x0;
        uVar4 = FUN_0c236acc(param_1,&pbStack_2c,&iStack_28,uVar4);
        if (uVar4 == 0) goto LAB_0c2600ee;
        param_1[8] = uVar4;
        param_1[9] = iStack_28;
        param_1[10] = 0;
        if (uVar4 < 0x27) {
LAB_0c260180:
          if (iStack_28 == 0) {
            param_1[4] = uVar4 - 0x56;
          }
          else {
            param_1[10] = 1;
            param_1[4] = -0x7d;
          }
        }
        else {
          if (uVar4 < 0x30) {
            iVar20 = param_1[0x10];
            if ((int)((uint)*(byte *)(iVar20 + 0x6e) << 0x1f) < 0) goto LAB_0c260180;
            if (uVar4 == 0x2f) {
              if ((int)((uint)*(byte *)(iVar20 + 0x6c) << 0x1f) < 0) goto LAB_0c260180;
              if (((*(char *)(iVar20 + 0x6d) == '\x03') && (*(int *)(iVar20 + 100) == 0)) &&
                 (*(int *)(iVar20 + 4) != 0)) {
                iVar20 = (uint)*(byte *)(*(int *)(iVar20 + 4) + 0x6c) << 0x1f;
                goto joined_r0x0c26017c;
              }
            }
          }
          else if (uVar4 == 0x30) {
            if ((param_1[0x11] != 0) ||
               (iVar20 = param_1[0x10], (int)((uint)*(byte *)(iVar20 + 0x6c) << 0x1e) < 0))
            goto LAB_0c260180;
            if ((*(char *)(iVar20 + 0x6d) == '\x03') &&
               ((*(int *)(iVar20 + 100) == 0 && (*(int *)(iVar20 + 4) != 0)))) {
              iVar20 = (uint)*(byte *)(*(int *)(iVar20 + 4) + 0x6c) << 0x1e;
joined_r0x0c26017c:
              if (iVar20 < 0) goto LAB_0c260180;
            }
          }
          param_1[4] = -0x7d;
        }
        goto LAB_0c25fda6;
      case 0x25:
        if (pbVar16[1] == 0x3d) {
          param_1[4] = -0x79;
          pbStack_2c = pbVar16 + 2;
          goto LAB_0c25fda6;
        }
        uVar4 = 0x25;
        goto LAB_0c25ff48;
      case 0x26:
        if (pbVar16[1] == 0x3d) {
          param_1[4] = -0x73;
          pbStack_2c = pbVar16 + 2;
          goto LAB_0c25fda6;
        }
        if (pbVar16[1] != 0x26) {
          uVar4 = 0x26;
          goto LAB_0c25ff48;
        }
        if (pbVar16[2] == 0x3d) {
          iVar20 = -0x6f;
          pbStack_2c = pbVar16 + 3;
        }
        else {
          iVar20 = -0x5f;
          pbStack_2c = pbVar16 + 2;
        }
        param_1[4] = iVar20;
        goto LAB_0c25fda6;
      case 0x2a:
        if (pbVar16[1] == 0x3d) {
          param_1[4] = -0x7b;
          pbStack_2c = pbVar16 + 2;
          goto LAB_0c25fda6;
        }
        if (pbVar16[1] != 0x2a) {
          uVar4 = 0x2a;
          goto LAB_0c25ff48;
        }
        if (pbVar16[2] == 0x3d) {
          iVar20 = -0x70;
          pbStack_2c = pbVar16 + 3;
        }
        else {
          iVar20 = -0x5d;
          pbStack_2c = pbVar16 + 2;
        }
        param_1[4] = iVar20;
        goto LAB_0c25fda6;
      case 0x2b:
        if (pbVar16[1] == 0x3d) {
          param_1[4] = -0x78;
          pbStack_2c = pbVar16 + 2;
          goto LAB_0c25fda6;
        }
        if (pbVar16[1] == 0x2b) {
          param_1[4] = -0x6b;
          pbStack_2c = pbVar16 + 2;
          goto LAB_0c25fda6;
        }
        uVar4 = 0x2b;
        goto LAB_0c25ff48;
      case 0x2d:
        if (pbVar16[1] != 0x3d) {
          if (pbVar16[1] == 0x2d) {
            if (((param_1[0x12] != 0) && (pbVar16[2] == 0x3e)) &&
               (uVar4 = 0x2d, param_1[1] != iVar20)) goto LAB_0c25feec;
            param_1[4] = -0x6c;
            pbStack_2c = pbVar16 + 2;
            goto LAB_0c25fda6;
          }
          uVar4 = 0x2d;
          goto LAB_0c25ff48;
        }
        param_1[4] = -0x77;
        pbStack_2c = pbVar16 + 2;
        goto LAB_0c25fda6;
      case 0x2e:
        if (pbVar16[1] == 0x2e) {
          uVar4 = 0x2e;
          if (pbVar16[2] != 0x2e) goto LAB_0c25ff48;
          param_1[4] = -0x5b;
          pbStack_2c = pbVar16 + 3;
          goto LAB_0c25fda6;
        }
        if (9 < pbVar16[1] - 0x30) {
          uVar4 = 0x2e;
          goto LAB_0c25ff48;
        }
        break;
      case 0x2f:
        bVar8 = pbVar16[1];
        if (bVar8 == 0x2a) goto LAB_0c26022a;
        if (bVar8 == 0x2f) {
          pbStack_2c = pbVar16 + 2;
          uVar4 = (uint)pbVar16[2];
          pbVar16 = pbStack_2c;
          goto LAB_0c25feec;
        }
        if (bVar8 == 0x3d) {
          iVar20 = -0x7a;
          pbStack_2c = pbVar16 + 2;
        }
        else {
          iVar20 = 0x2f;
          pbStack_2c = pbVar16 + 1;
        }
        param_1[4] = iVar20;
        goto LAB_0c25fda6;
      case 0x30:
        if ((pbVar16[1] - 0x30 < 10) && ((int)((uint)*(byte *)(param_1[0x10] + 0x6e) << 0x1f) < 0))
        {
          FUN_0c25ede8(param_1,0x2cbe3218);
          goto LAB_0c2600ee;
        }
        break;
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        break;
      case 0x3c:
        bVar8 = pbVar16[1];
        if (bVar8 == 0x3d) {
          param_1[4] = -0x66;
          pbStack_2c = pbVar16 + 2;
          goto LAB_0c25fda6;
        }
        if (bVar8 == 0x3c) {
          if (pbVar16[2] == 0x3d) {
            iVar20 = -0x76;
            pbStack_2c = pbVar16 + 3;
          }
          else {
            iVar20 = -0x6a;
            pbStack_2c = pbVar16 + 2;
          }
          param_1[4] = iVar20;
          goto LAB_0c25fda6;
        }
        if ((((param_1[0x12] == 0) || (bVar8 != 0x21)) || (pbVar16[2] != 0x2d)) ||
           (pbVar16[3] != 0x2d)) {
          uVar4 = 0x3c;
          goto LAB_0c25ff48;
        }
LAB_0c25feec:
        if (uVar4 != 0) goto LAB_0c25ff00;
LAB_0c25feee:
        if (pbVar16 < (byte *)param_1[0xf]) {
          do {
            pbStack_2c = pbVar16 + 1;
            do {
              uVar4 = (uint)*pbStack_2c;
              pbVar16 = pbStack_2c;
              if (uVar4 == 0) goto LAB_0c25feee;
LAB_0c25ff00:
              if ((uVar4 == 0xd) || (uVar4 == 10)) goto LAB_0c260140;
              if (-1 < (int)(uVar4 << 0x18)) break;
              iVar20 = FUN_0c277048(pbVar16,6,&pbStack_2c);
              if (iVar20 - 0x2028U < 2) goto LAB_0c25fe66;
              pbVar16 = pbStack_2c;
            } while (iVar20 != -1);
          } while( true );
        }
LAB_0c260140:
        iVar20 = param_1[2];
        goto LAB_0c25fc44;
      case 0x3d:
        if (pbVar16[1] != 0x3d) {
          if (pbVar16[1] == 0x3e) {
            param_1[4] = -0x5c;
            pbStack_2c = pbVar16 + 2;
            goto LAB_0c25fda6;
          }
          uVar4 = 0x3d;
          goto LAB_0c25ff48;
        }
        if (pbVar16[2] == 0x3d) {
          iVar20 = -0x62;
          pbStack_2c = pbVar16 + 3;
        }
        else {
          iVar20 = -99;
          pbStack_2c = pbVar16 + 2;
        }
        param_1[4] = iVar20;
        goto LAB_0c25fda6;
      case 0x3e:
        if (pbVar16[1] == 0x3d) {
          param_1[4] = -100;
          pbStack_2c = pbVar16 + 2;
          goto LAB_0c25fda6;
        }
        if (pbVar16[1] != 0x3e) {
          uVar4 = 0x3e;
          goto LAB_0c25ff48;
        }
        if (pbVar16[2] == 0x3e) {
          if (pbVar16[3] == 0x3d) {
            iVar20 = -0x74;
            pbStack_2c = pbVar16 + 4;
          }
          else {
            iVar20 = -0x68;
            pbStack_2c = pbVar16 + 3;
          }
          param_1[4] = iVar20;
        }
        else {
          if (pbVar16[2] == 0x3d) {
            iVar20 = -0x75;
            pbStack_2c = pbVar16 + 3;
          }
          else {
            iVar20 = -0x69;
            pbStack_2c = pbVar16 + 2;
          }
          param_1[4] = iVar20;
        }
        goto LAB_0c25fda6;
      case 0x3f:
        if (pbVar16[1] != 0x3f) {
          if ((pbVar16[1] == 0x2e) && (9 < pbVar16[2] - 0x30)) {
            param_1[4] = -0x59;
            pbStack_2c = pbVar16 + 2;
            goto LAB_0c25fda6;
          }
          uVar4 = 0x3f;
          goto LAB_0c25ff48;
        }
        if (pbVar16[2] == 0x3d) {
          iVar20 = -0x6d;
          pbStack_2c = pbVar16 + 3;
        }
        else {
          iVar20 = -0x5a;
          pbStack_2c = pbVar16 + 2;
        }
        param_1[4] = iVar20;
        goto LAB_0c25fda6;
      case 0x5c:
        if (pbVar16[1] == 0x75) {
          uVar4 = FUN_0c2726d8(&stack0xffffffdc,1);
          if (-1 < (int)uVar4) {
            if (uVar4 < 0x80) {
              uVar12 = *(uint *)(((int)uVar4 >> 5) * 4 + 0x2cd8af00) >> (uVar4 & 0x1f) & 1;
            }
            else {
              uVar12 = FUN_0c275f6c();
            }
            if (uVar12 != 0) {
              iStack_28 = 1;
              pbStack_2c = pbVar16 + 1;
              goto LAB_0c25fde2;
            }
          }
          uVar4 = 0x5c;
          pbVar16 = pbStack_2c;
        }
        else {
          uVar4 = 0x5c;
        }
        goto LAB_0c25ff48;
      case 0x5e:
        if (pbVar16[1] == 0x3d) {
          param_1[4] = -0x72;
          pbStack_2c = pbVar16 + 2;
          goto LAB_0c25fda6;
        }
        uVar4 = 0x5e;
        goto LAB_0c25ff48;
      case 0x60:
        iVar20 = FUN_0c25f9f8(param_1,pbVar16 + 1);
        if (iVar20 != 0) goto LAB_0c2600ee;
        pbStack_2c = (byte *)param_1[0xe];
        goto LAB_0c25fda6;
      case 0x7c:
        if (pbVar16[1] == 0x3d) {
          param_1[4] = -0x71;
          pbStack_2c = pbVar16 + 2;
          goto LAB_0c25fda6;
        }
        if (pbVar16[1] != 0x7c) {
          uVar4 = 0x7c;
          goto LAB_0c25ff48;
        }
        if (pbVar16[2] == 0x3d) {
          iVar20 = -0x6e;
          pbStack_2c = pbVar16 + 3;
        }
        else {
          iVar20 = -0x5e;
          pbStack_2c = pbVar16 + 2;
        }
        param_1[4] = iVar20;
        goto LAB_0c25fda6;
      }
      piStack_38 = (int *)0x34;
      uVar28 = FUN_0c22c5d4(*param_1,pbVar16,&pbStack_2c,0);
      iVar20 = (int)((ulonglong)uVar28 >> 0x20);
      if (iVar20 == 6) goto LAB_0c2600ee;
      iVar21 = iVar20;
      if (iVar20 != -0xc) {
        uVar27 = FUN_0c277048(pbStack_2c,6,&stack0xffffffdc);
        iVar21 = (int)((ulonglong)uVar27 >> 0x20);
        uVar4 = (uint)uVar27;
        if (uVar4 < 0x80) {
          if (-1 < (int)((*(uint *)(((int)uVar4 >> 5) * 4 + 0x2cd8aef0) >> (uVar4 & 0x1f)) << 0x1f))
          {
LAB_0c25fd9a:
            *(undefined8 *)(param_1 + 8) = uVar28;
            param_1[4] = -0x80;
            goto LAB_0c25fda6;
          }
        }
        else {
          uVar27 = FUN_0c275f88();
          iVar21 = (int)((ulonglong)uVar27 >> 0x20);
          if (((int)uVar27 == 0) && (1 < uVar4 - 0x200c)) goto LAB_0c25fd9a;
        }
      }
      FUN_0c214a60(*param_1,iVar21,(int)uVar28,iVar20);
      FUN_0c25ede8(param_1,0x2cbe3248);
      goto LAB_0c2600ee;
    }
    uVar5 = 0x2cbbcd90;
  }
  else {
    if (iVar20 == -0x56) {
      return 0;
    }
    if (iVar20 == 0x7d) {
      return 0;
    }
    if (param_1[0xc] != 0) {
      return 0;
    }
    param_3 = 0x3b;
    uVar5 = 0x2cbe32c4;
    piVar11 = (int *)0x0;
  }
code_r0x0c25ede8:
  *(int **)((int)register0x00000054 + -4) = piVar11;
  *(int *)((int)register0x00000054 + -8) = param_3;
  *(undefined4 *)((int)register0x00000054 + -0xc) = uVar5;
  *(undefined4 *)((int)register0x00000054 + -0x10) = in_lr;
  *(undefined4 **)((int)register0x00000054 + -0x14) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0x18) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x20) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x38) = 0;
  iVar21 = *param_1;
  *(undefined4 **)((int)register0x00000054 + -0x24) = (undefined4 *)((int)register0x00000054 + -8);
  FUN_0c23cb50(iVar21,3,*(undefined4 *)((int)register0x00000054 + -0xc));
  iVar20 = param_1[0x10];
  if (iVar20 != 0) {
    iVar20 = *(int *)(iVar20 + 0x68);
    if (iVar20 != 0) {
      iVar20 = 1;
    }
    iVar20 = iVar20 << 1;
  }
  iVar14 = param_1[3];
  uVar5 = *(undefined4 *)(*(int *)(iVar21 + 0x10) + 0x80);
  uVar10 = *(undefined4 *)(*(int *)(iVar21 + 0x10) + 0x84);
  *(int *)((int)register0x00000054 + -0x34) = param_1[2];
  *(int *)((int)register0x00000054 + -0x30) = iVar20;
  *(int *)((int)register0x00000054 + -0x38) = iVar14;
  FUN_0c225c98(iVar21,iVar20,uVar5,uVar10);
  return 0xffffffff;
LAB_0c2611f4:
  uVar5 = 0x2cbe3440;
LAB_0c2611f8:
  register0x00000054 = (BADSPACEBASE *)&uStack_60;
  unaff_r7 = puVar22;
  goto code_r0x0c25ede8;
LAB_0c26022a:
  pbStack_2c = pbVar16 + 2;
LAB_0c260230:
  bVar8 = *pbStack_2c;
  if (bVar8 != 0) goto LAB_0c260244;
  while (pbStack_2c < (byte *)param_1[0xf]) {
    while( true ) {
      pbStack_2c = pbStack_2c + 1;
      bVar8 = *pbStack_2c;
      if (bVar8 == 0) break;
LAB_0c260244:
      if (bVar8 == 0x2a) {
        if (pbStack_2c[1] == 0x2f) {
          pbVar16 = pbStack_2c + 2;
          iVar20 = param_1[2];
          pbStack_2c = pbVar16;
          goto LAB_0c25fc44;
        }
      }
      else {
        if (bVar8 == 10) {
          pbStack_2c = pbStack_2c + 1;
          param_1[2] = param_1[2] + 1;
          param_1[0xc] = 1;
          goto LAB_0c260230;
        }
        if (bVar8 == 0xd) {
          pbStack_2c = pbStack_2c + 1;
          param_1[0xc] = 1;
          goto LAB_0c260230;
        }
        if ((int)((uint)bVar8 << 0x18) < 0) {
          iVar20 = FUN_0c277048(pbStack_2c,6,&pbStack_2c);
          if (iVar20 - 0x2028U < 2) {
            param_1[0xc] = 1;
            goto LAB_0c260230;
          }
          if (iVar20 != -1) goto LAB_0c260230;
        }
      }
    }
  }
  FUN_0c25ede8(param_1,0x2cbe31bc);
  goto LAB_0c2600ee;
code_r0x0c25feb0:
  if (pbVar16 < (byte *)param_1[0xf]) {
    uVar4 = 0;
LAB_0c25ff48:
    param_1[4] = uVar4;
    pbStack_2c = pbVar16 + 1;
  }
  else {
    param_1[4] = -0x56;
    pbStack_2c = pbVar16;
  }
LAB_0c25fda6:
  param_1[0xe] = (int)pbStack_2c;
  return 0;
}


