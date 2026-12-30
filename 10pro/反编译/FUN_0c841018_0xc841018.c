// FUN_0c841018 @ 0xc841018  (thumb)

int * FUN_0c841018(uint param_1,ushort *param_2,int param_3,ushort *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar9;
  uint uVar10;
  code *pcVar11;
  int iVar12;
  int *unaff_r4;
  uint uVar13;
  char *pcVar14;
  uint *puVar15;
  byte *unaff_r6;
  uint *unaff_r7;
  uint uVar16;
  uint uVar17;
  int unaff_r10;
  int in_r12;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  byte *pbStack00000000;
  byte *pbVar8;
  
  do {
    if (param_3 == 4) {
      pcVar14 = *(char **)(param_4 + 2);
    }
    else {
      pcVar14 = (char *)0x0;
    }
LAB_0c840ecc:
    do {
      param_4 = param_4 + 4;
      if (param_2 == param_4) goto LAB_0c840ef6;
      while( true ) {
        uVar19 = *param_4 & 0xfff;
        param_3 = (int)(uint)*param_4 >> 0xc;
        if (uVar19 != 0x41) break;
        if (param_3 == 5) {
          in_r12 = *(int *)(param_4 + 2) + 4;
          goto LAB_0c840ecc;
        }
        if (param_3 != 4) {
          in_r12 = 0;
          goto LAB_0c840ecc;
        }
        in_r12 = *(int *)(param_4 + 2);
        param_4 = param_4 + 4;
        if (param_2 == param_4) {
LAB_0c840ef6:
          if ((pcVar14 == (char *)0x0) || (in_r12 == 0)) {
            if (param_1 == 0) goto LAB_0c841034;
            goto LAB_0c84106c;
          }
          pbStack00000000 = *(byte **)(*(int *)(unaff_r10 + 4) + 8);
          FUN_0c12a8bc(unaff_r7 + 8,0x200,0x2cca3320,unaff_r7[1]);
          unaff_r7[3] = 0xb45041;
          iVar2 = func_0x0c4c85b0(unaff_r7 + 8);
          puVar3 = (undefined4 *)report_screen_on_count_power_event(iVar2 + 5);
          *puVar3 = 1;
          func_0x0c4c8db0(puVar3 + 1,unaff_r7 + 8,iVar2 + 1);
          unaff_r7[4] = (uint)puVar3;
          FUN_0c840d20(unaff_r6 + 0xc,unaff_r7 + 3);
          piVar4 = *(int **)(unaff_r10 + 4);
          if (*(code **)(*piVar4 + 0x48) == (code *)&UNK_0c89bf49) {
            if ((int)((uint)*(byte *)(piVar4 + 0x13) << 0x1f) < 0) {
              iVar2 = piVar4[0x15];
            }
            else {
              iVar2 = (int)piVar4 + 0x4d;
            }
          }
          else {
            iVar2 = (**(code **)(*piVar4 + 0x48))();
          }
          uVar19 = func_0x0c4c85b0(iVar2);
          if (uVar19 < 0xb) {
            *(char *)(unaff_r7 + 5) = (char)(uVar19 << 1);
            uVar10 = (int)unaff_r7 + 0x15;
            if (uVar19 != 0) goto LAB_0c8410d2;
          }
          else {
            uVar13 = uVar19 + 0x10 & 0xfffffff0;
            *unaff_r7 = uVar19;
            uVar10 = FUN_0c689664(uVar13);
            uVar19 = *unaff_r7;
            unaff_r7[6] = uVar19;
            unaff_r7[7] = uVar10;
            unaff_r7[5] = uVar13 | 1;
LAB_0c8410d2:
            *unaff_r7 = uVar19;
            uVar10 = func_0x0c4c7d80(uVar10,iVar2);
            uVar19 = *unaff_r7;
          }
          puVar15 = unaff_r7 + 5;
          *(undefined1 *)(uVar10 + uVar19) = 0;
          if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
            uVar19 = unaff_r7[6];
            uVar10 = unaff_r7[7];
          }
          else {
            uVar19 = (uint)(byte)((byte)*puVar15 >> 1);
            uVar10 = (int)unaff_r7 + 0x15;
          }
          if (*(char *)(uVar10 + (uVar19 - 1)) == '/') {
            if (*pcVar14 != '/') goto LAB_0c840fc6;
            FUN_0c15d810(puVar15,uVar19 - 1,0xffffffff);
            FUN_0c15dc40(puVar15,pcVar14);
          }
          else {
            if (*pcVar14 != '/') {
              FUN_0c15d6e0(puVar15,0x2f);
            }
LAB_0c840fc6:
            FUN_0c15dc40(puVar15,pcVar14);
          }
          pcVar11 = *(code **)(**(int **)(unaff_r10 + 4) + 0x6c);
          if (pcVar11 == (code *)&UNK_0c898889) {
            iVar2 = (*(int **)(unaff_r10 + 4))[0x1b];
          }
          else {
            iVar2 = (*pcVar11)();
          }
          if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
            uVar19 = unaff_r7[7];
          }
          else {
            uVar19 = (int)unaff_r7 + 0x15;
          }
          piVar4 = (int *)FUN_0c862158(iVar2,puVar3 + 1,uVar19);
          if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
            piVar4 = (int *)FUN_0c688864(unaff_r7[7],*puVar15 & 0xfffffffe);
          }
          if (((int)(uint)(ushort)unaff_r7[3] >> 0xc == 5) &&
             (piVar4 = (int *)unaff_r7[4], piVar4 != (int *)0x0)) {
            iVar2 = *piVar4;
            if (iVar2 == 0) {
              iVar12 = 0x60;
              pbStack00000000 = (byte *)0x2cc9c53c;
              FUN_0c85475c(3,0x2cc960e0,0x2cc967bc);
              uVar20 = FUN_0c124180(0x2cc9c574,0x60);
              iVar5 = (int)((ulonglong)uVar20 >> 0x20);
              uVar19 = iVar12 + 0x20;
              *(int *)((int)uVar20 + iVar5) = iVar5;
              uRam00000004 = (int)puVar15 * 4;
              if ((int)uRam00000004 < 0) {
                pbVar6 = (byte *)0x0;
                uVar19 = iVar12 + 0x4c;
              }
              else {
                pbVar6 = (byte *)(uint)*(ushort *)(iVar5 + 4);
              }
              iRam00000000 = iVar2 + 0x1c8;
              *(uint *)((int)uVar20 + 0x7c) = uRam00000004;
              uVar19 = ~uVar19;
              *(short *)(pbVar6 + 10) = (short)uVar19;
              unaff_r7[0x1e] = uRam00000004;
              *(uint *)(uRam00000004 + 0xc) = uVar19;
              uRam00000008 = 0;
              if ((int)((uint)*pbVar6 << 0x1f) < 0) {
                uVar10 = *(uint *)(pbVar6 + 4);
                pbVar6 = *(byte **)(pbVar6 + 8);
              }
              else {
                uVar10 = (uint)(*pbVar6 >> 1);
                pbVar6 = pbVar6 + 1;
              }
              uVar16 = uVar10;
              uVar13 = uVar10;
              pbVar8 = pbVar6;
              if (3 < uVar10) {
                do {
                  pbVar7 = pbVar8 + 4;
                  uVar13 = uVar13 * 0x5bd1e995 ^
                           (*(int *)pbVar8 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
                  pbVar8 = pbVar7;
                } while (pbVar7 != pbVar6 + (uVar10 - 4 & 0xfffffffc) + 4);
                uVar16 = uVar10 & 3;
                pbVar8 = pbVar6 + (uVar10 - 4 & 0xfffffffc) + 4;
              }
              if (uVar16 == 2) {
LAB_0c841248:
                uVar13 = uVar13 ^ (uint)pbVar8[1] << 8;
LAB_0c84124e:
                uVar16 = *(uint *)(uVar19 + 8);
                uVar13 = (*pbVar8 ^ uVar13) * 0x5bd1e995;
              }
              else {
                if (uVar16 == 3) {
                  uVar13 = uVar13 ^ (uint)pbVar8[2] << 0x10;
                  goto LAB_0c841248;
                }
                if (uVar16 == 1) goto LAB_0c84124e;
                uVar16 = *(uint *)(uVar19 + 8);
              }
              if (uVar16 == 0) {
                uRam00000008 = 0;
                puRam0000000c = puVar15;
                return (int *)0x0;
              }
              uVar13 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
              uVar18 = uVar16 - 1;
              uVar13 = uVar13 ^ uVar13 >> 0xf;
              if ((uVar16 & uVar18) == 0) {
                uVar17 = uVar13 & uVar18;
              }
              else {
                uVar17 = uVar13;
                if (uVar16 <= uVar13) {
                  uVar17 = uVar13 - uVar16 * (uVar13 / uVar16);
                }
              }
              piVar4 = *(int **)(*(int *)(uVar19 + 4) + uVar17 * 4);
              if (piVar4 == (int *)0x0) {
                uRam00000008 = 0;
                puRam0000000c = puVar15;
                return (int *)0x0;
              }
              piVar4 = (int *)*piVar4;
              puRam0000000c = puVar15;
              if (piVar4 == (int *)0x0) {
                uRam00000008 = 0;
                return (int *)0x0;
              }
              do {
                uVar19 = piVar4[1];
                if (uVar13 == uVar19) {
LAB_0c841218:
                  uVar19 = (uint)*(byte *)(piVar4 + 2);
                  pbVar8 = (byte *)(piVar4 + 2);
                  if ((int)(uVar19 << 0x1f) < 0) goto LAB_0c841222;
LAB_0c84128c:
                  if (uVar10 == uVar19 >> 1) {
                    if (uVar10 == 0) goto LAB_0c8412b4;
                    pbVar9 = pbVar6 + -1;
                    pbVar7 = pbVar8;
                    while( true ) {
                      pbVar7 = pbVar7 + 1;
                      pbVar9 = pbVar9 + 1;
                      if (*pbVar7 != *pbVar9) break;
                      if (pbVar8 + ((uVar19 >> 1) - (int)pbVar7) == (byte *)0x0) goto LAB_0c8412b4;
                    }
                  }
                }
                else {
                  if ((uVar16 & uVar18) != 0) {
                    do {
                      if (uVar16 <= uVar19) {
                        uVar19 = uVar19 - uVar16 * (uVar19 / uVar16);
                      }
                      if (uVar17 != uVar19) {
                        return (int *)0x0;
                      }
                      piVar4 = (int *)*piVar4;
                      if (piVar4 == (int *)0x0) {
                        return (int *)0x0;
                      }
                      uVar19 = piVar4[1];
                    } while (uVar13 != uVar19);
                    goto LAB_0c841218;
                  }
                  do {
                    if (uVar17 != (uVar18 & uVar19)) {
                      return (int *)0x0;
                    }
                    piVar4 = (int *)*piVar4;
                    if (piVar4 == (int *)0x0) {
                      return (int *)0x0;
                    }
                    uVar19 = piVar4[1];
                  } while (uVar13 != uVar19);
                  uVar19 = (uint)*(byte *)(piVar4 + 2);
                  pbVar8 = (byte *)(piVar4 + 2);
                  if (-1 < (int)(uVar19 << 0x1f)) goto LAB_0c84128c;
LAB_0c841222:
                  if ((*(uint *)(pbVar8 + 4) == uVar10) &&
                     (iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar8 + 8),pbVar6,uVar10), iVar2 == 0))
                  {
LAB_0c8412b4:
                    return piVar4 + 5;
                  }
                }
                piVar4 = (int *)*piVar4;
                if (piVar4 == (int *)0x0) {
                  return (int *)0x0;
                }
              } while( true );
            }
            *piVar4 = iVar2 + -1;
            if (iVar2 + -1 < 1) {
              piVar4 = (int *)aod_alarm_cb();
            }
          }
LAB_0c841000:
          while( true ) {
            unaff_r4 = (int *)*unaff_r4;
            if (unaff_r4 == (int *)0x0) {
              return piVar4;
            }
            unaff_r6 = (byte *)(unaff_r4 + 2);
            if ((int)((uint)*(byte *)(unaff_r4 + 2) << 0x1f) < 0) {
              pbStack00000000 = (byte *)unaff_r4[4];
            }
            else {
              pbStack00000000 = (byte *)((int)unaff_r4 + 9);
            }
            FUN_0c85475c(1,0x2cca32d0);
            bVar1 = *unaff_r6;
            param_1 = bVar1 & 1;
            if ((bVar1 & 1) == 0) break;
            if (unaff_r4[3] != 0) {
              uVar19 = (uint)*(ushort *)((int)unaff_r4 + 0x1a);
              if (uVar19 == 0) {
LAB_0c84106c:
                pbStack00000000 = *(byte **)(unaff_r6 + 8);
                goto LAB_0c841036;
              }
              goto LAB_0c840eb8;
            }
LAB_0c84104e:
            piVar4 = (int *)FUN_0c85475c(3,0x2cca32f8);
          }
          if (bVar1 >> 1 == 0) goto LAB_0c84104e;
          uVar19 = (uint)*(ushort *)((int)unaff_r4 + 0x1a);
          if (uVar19 == 0) {
LAB_0c841034:
            pbStack00000000 = unaff_r6 + 1;
LAB_0c841036:
            piVar4 = (int *)FUN_0c85475c(3,0x2cca332c);
            goto LAB_0c841000;
          }
LAB_0c840eb8:
          pcVar14 = (char *)0x0;
          param_4 = (ushort *)unaff_r4[5];
          in_r12 = 0;
          param_2 = param_4 + uVar19 * 4;
        }
      }
    } while (uVar19 != 0x97);
  } while (param_3 != 5);
  pcVar14 = (char *)(*(int *)(param_4 + 2) + 4);
  goto LAB_0c840ecc;
}


