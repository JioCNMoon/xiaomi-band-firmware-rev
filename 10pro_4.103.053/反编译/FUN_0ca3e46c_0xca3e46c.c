// FUN_0ca3e46c @ 0xca3e46c  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0ca3e46c(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  int *piVar21;
  int *piVar22;
  undefined4 uVar23;
  uint uVar24;
  int *piVar25;
  uint uVar26;
  int iVar27;
  bool bVar28;
  undefined8 uVar29;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  int iStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iVar7 = FUN_0ca3f6a0(param_2);
  if ((-1 < iVar7) && (uVar11 = (uint)*(ushort *)(param_2 + 0x17), 1 < uVar11)) {
    iStack_3c = 1;
    do {
      iVar8 = *(int *)(param_2[0x19] + iStack_3c * 0x28 + 0x1c);
      if ((int)uVar11 <= iVar8) goto LAB_0ca3e50c;
      if ((short)param_2[0xf] == 3) {
        *(undefined4 *)(param_1 + 0x7c) = 1;
        iVar8 = iStack_3c * 0x28 + param_2[0x19];
        switch(*(undefined4 *)(iVar8 + 4)) {
        case 6:
          uVar23 = *(undefined4 *)(iVar8 + 0x14);
          piVar14 = (int *)FUN_0ca57fd4(uVar23);
          if (piVar14 == (int *)0x0) {
            return -0xc;
          }
          bVar28 = false;
          iVar7 = FUN_0ca3f3f4(param_2,piVar14,uVar23);
          if (iVar7 < 0) {
            FUN_0ca57f88(piVar14);
            return iVar7;
          }
          iVar8 = FUN_0ca58054(0xc00);
          if (iVar8 == 0) {
            FUN_0ca57f88(piVar14);
            return -0xc;
          }
          func_0x0cbbb510(0x2012ff64,0,0x2c);
          iVar7 = *piVar14;
          if (iVar7 != 0) {
            bVar1 = false;
            bVar2 = false;
            bVar3 = false;
            bVar4 = false;
            bVar5 = false;
            bVar6 = false;
            piVar25 = piVar14;
            do {
              switch(iVar7) {
              case 2:
                bVar28 = true;
                iStack_64 = piVar25[1];
              default:
                iVar7 = piVar25[2];
                break;
              case 5:
                iStack_6c = piVar25[1];
                bVar2 = true;
                iVar7 = piVar25[2];
                break;
              case 6:
                iStack_70 = piVar25[1];
                bVar3 = true;
                iVar7 = piVar25[2];
                break;
              case 0x11:
                iStack_74 = piVar25[1];
                bVar5 = true;
                iVar7 = piVar25[2];
                break;
              case 0x12:
                bVar6 = true;
                iStack_7c = piVar25[1];
                iVar7 = piVar25[2];
                break;
              case 0x13:
                iStack_78 = piVar25[1];
                bVar4 = true;
                iVar7 = piVar25[2];
                break;
              case 0x14:
                if (piVar25[1] != 0x11) {
                  uRam2012ff74 = 0xc;
                }
                else {
                  uRam2012ff74 = 8;
                }
                uRam2012ff8c = (uint)(piVar25[1] != 0x11);
                iVar7 = piVar25[2];
                break;
              case 0x17:
                iStack_68 = piVar25[1];
                bVar1 = true;
                iVar7 = piVar25[2];
              }
              piVar25 = piVar25 + 2;
            } while (iVar7 != 0);
            if (bVar28) {
              iRam2012ff84 = iStack_64;
            }
            if (bVar1) {
              iRam2012ff7c = iStack_68;
            }
            if (bVar2) {
              iRam2012ff64 = iStack_6c;
            }
            if (bVar3) {
              iRam2012ff68 = iStack_70;
            }
            if (bVar4) {
              iRam2012ff70 = iStack_78;
            }
            if (bVar6) {
              iRam2012ff80 = iStack_7c;
            }
            if (bVar5) {
              iRam2012ff78 = iStack_74;
            }
          }
          iVar17 = param_2[0x19] + (uint)*(ushort *)((int)param_2 + 0x96) * 0x28;
          uVar23 = *(undefined4 *)(iVar17 + 0x14);
          iVar12 = FUN_0ca57fd4(uVar23);
          if (iVar12 == 0) {
            FUN_0ca57f88(iVar8);
            FUN_0ca57f88(piVar14);
            return -0xc;
          }
          iVar7 = FUN_0ca3f3f4(param_2,iVar12,uVar23,iVar17,*(undefined4 *)(iVar17 + 0x10),0);
          if (iVar7 < 0) {
code_r0x0ca3ed10:
            FUN_0ca57f88(iVar12);
            FUN_0ca57f88(iVar8);
            FUN_0ca57f88(piVar14);
            return iVar7;
          }
          piVar25 = (int *)0x2012ff70;
          iRam2012ff6c = iRam2012ff64 - iRam2012ff68;
          do {
            if ((piVar25[4] != 0) && (piVar25[2] != 0)) {
              iVar7 = 0;
              uVar11 = piVar25[4] / *piVar25;
              if (0 < (int)uVar11) {
                uVar26 = 0;
                iVar7 = 0;
                do {
                  uVar24 = uVar26 & 0xff;
                  if (piVar25[6] == 0) {
                    piVar22 = (int *)(iVar8 + uVar24 * 8);
                    if (uVar24 != 0) goto code_r0x0ca3ec5e;
code_r0x0ca3ec98:
                    iVar7 = piVar25[2] + uVar26 * 8;
                    uVar15 = piVar25[4];
                    if (0xbff < uVar15) {
                      uVar15 = 0xc00;
                    }
                    iVar7 = FUN_0ca3f3f4(param_2,iVar8,uVar15,iVar7,iVar7,uVar24);
                    if (iVar7 < 0) break;
                    uVar24 = (uint)piVar22[1] >> 8;
                    if (uVar24 == 0) goto code_r0x0ca3ecc6;
code_r0x0ca3ec64:
                    iVar27 = iVar12 + uVar24 * 0x10;
                    if (*(short *)(iVar27 + 0xe) == 0) {
                      iVar10 = FUN_0ca3f8f0(param_1,param_2,iVar17);
                      if ((iVar10 == 0) && (*(byte *)(iVar27 + 0xc) >> 4 != 2)) {
                        FUN_0ca57f88(iVar12);
                        FUN_0ca57f88(iVar8);
                        FUN_0ca57f88(piVar14);
                        return -0x16;
                      }
                      piVar21 = (int *)(*piVar22 + *param_2);
                      if (piVar25[6] == 1) {
                        piVar21 = (int *)((int)piVar21 + piVar22[2]);
                      }
                      *piVar21 = iVar10;
                    }
                  }
                  else {
                    piVar22 = (int *)(iVar8 + uVar24 * 0xc);
                    if (uVar24 == 0) goto code_r0x0ca3ec98;
code_r0x0ca3ec5e:
                    uVar24 = (uint)piVar22[1] >> 8;
                    if (uVar24 != 0) goto code_r0x0ca3ec64;
code_r0x0ca3ecc6:
                    iVar7 = piVar25[6];
                    bVar28 = iVar7 == 1;
                    iStack_34 = param_2[1] - param_2[0x1c];
                    if (bVar28) {
                      iVar7 = piVar22[2];
                    }
                    puVar16 = (uint *)(*piVar22 + iStack_34);
                    if (bVar28) {
                      puVar16 = (uint *)((int)puVar16 + iVar7);
                    }
                    if (*puVar16 < (uint)param_2[0x1c]) {
                      iStack_34 = *param_2;
                    }
                    iStack_34 = *puVar16 + iStack_34;
                    uStack_38 = uVar24;
                    uStack_30 = uVar24;
                    uStack_2c = uVar24;
                    iVar7 = FUN_0ca41c00(piVar22,&uStack_38,puVar16,0);
                    if (iVar7 < 0) goto code_r0x0ca3ed10;
                  }
                  uVar26 = uVar26 + 1;
                } while (uVar11 != uVar26);
              }
            }
            piVar25 = piVar25 + 1;
          } while (piVar25 != (int *)0x2012ff78);
          FUN_0ca57f88(iVar12);
          FUN_0ca57f88(iVar8);
          FUN_0ca57f88(piVar14);
          break;
        case 0xb:
          *(short *)((int)param_2 + 0x96) = (short)iStack_3c;
          break;
        case 0xe:
          param_2[0x20] = (param_2[1] - param_2[0x1c]) + *(int *)(iVar8 + 0xc);
          *(short *)(param_2 + 0x23) = (short)(*(uint *)(iVar8 + 0x14) >> 2);
          break;
        case 0xf:
          param_2[0x21] = (param_2[1] - param_2[0x1c]) + *(int *)(iVar8 + 0xc);
          *(short *)((int)param_2 + 0x8e) = (short)(*(uint *)(iVar8 + 0x14) >> 2);
          break;
        case 0x10:
          param_2[0x22] = (param_2[1] - param_2[0x1c]) + *(int *)(iVar8 + 0xc);
          *(short *)(param_2 + 0x24) = (short)(*(uint *)(iVar8 + 0x14) >> 2);
        }
        goto FUN_0ca3e502;
      }
      *(undefined4 *)(param_1 + 0x7c) = 0;
      iVar12 = param_2[0x19];
      iVar17 = iVar12 + iStack_3c * 0x28;
      if ((*(uint *)(iVar17 + 8) & 0x42) != 0) {
        switch(*(undefined4 *)(iVar17 + 4)) {
        case 4:
          if (-1 < *(int *)(iVar12 + iVar8 * 0x28 + 8) << 0x1e) goto LAB_0ca3e508;
          iVar12 = iVar12 + *(int *)(iVar17 + 0x1c) * 0x28;
          iVar8 = FUN_0ca57fd4(0xc00);
          if (iVar8 == 0) {
            return -0xc;
          }
          uVar11 = *(uint *)(iVar17 + 0x14);
          if (uVar11 < 0xc) {
            FUN_0ca57f88();
            iVar7 = 0;
            uVar11 = (uint)*(ushort *)(param_2 + 0x17);
            goto LAB_0ca3e50c;
          }
          uVar26 = 0;
          iStack_5c = 0;
          puStack_40 = (undefined4 *)0x0;
          puStack_60 = (undefined4 *)0x0;
          do {
            uVar24 = uVar26 & 0xff;
            iVar27 = iVar8 + uVar24 * 0xc;
            if (uVar24 == 0) {
              uVar20 = uVar26 * 0xc;
              uVar15 = (uint)(uVar11 < uVar20 + 0xc00);
              if ((int)-(uint)(0xfffff3ff < uVar20) < (int)uVar15) {
                uVar11 = uVar11 + uVar26 * -0xc;
              }
              uVar13 = *(uint *)(iVar17 + 0x10);
              if ((int)uVar15 <= (int)-(uint)(0xfffff3ff < uVar20)) {
                uVar11 = 0xc00;
              }
              iVar7 = FUN_0ca3f3f4(param_2,iVar8,uVar11,CARRY4(uVar13,uVar20),uVar13 + uVar20,
                                   CARRY4(uVar13,uVar20));
              if (iVar7 < 0) {
code_r0x0ca3eb90:
                FUN_0ca57f88(iVar8);
                if (puStack_40 == (undefined4 *)0x0) {
                  return iVar7;
                }
                goto code_r0x0ca3e70e;
              }
            }
            uVar11 = *(uint *)(iVar27 + 4) >> 8;
            puVar19 = puStack_40;
            do {
              puVar18 = puVar19;
              if (puVar18 == (undefined4 *)0x0) {
                if (iStack_5c < 0x100) {
                  puVar18 = (undefined4 *)FUN_0ca57fd4(0x1c);
                  if (puVar18 == (undefined4 *)0x0) {
                    iVar7 = -0xc;
                    goto code_r0x0ca3eb90;
                  }
                  iStack_5c = iStack_5c + 1;
                }
                else {
                  puVar18 = puStack_60;
                  if (puStack_60 != (undefined4 *)0x0) {
                    puVar9 = (undefined4 *)puStack_60[1];
                    puVar19 = puVar9;
                    if (puVar9 != (undefined4 *)0x0) {
                      *puVar9 = 0;
                      puVar19 = puStack_40;
                    }
                    *puStack_60 = 0;
                    puStack_60[1] = 0;
                    puStack_40 = puVar19;
                    puStack_60 = puVar9;
                  }
                }
                piVar14 = puVar18 + 2;
                iVar7 = FUN_0ca3f6e8(param_2,uVar11,piVar14,
                                     param_2[0x19] + (uint)*(ushort *)((int)param_2 + 0x92) * 0x28);
                if ((-1 < iVar7) &&
                   ((iVar7 = FUN_0ca3f720(param_1,param_2,piVar14,
                                          *(undefined4 *)
                                           (param_2[0x19] + (uint)*(ushort *)(param_2 + 0x25) * 0x28
                                           + 0x10),param_3,param_4), -1 < iVar7 || (iVar7 == -3))))
                {
                  puVar18[1] = 0;
                  *puVar18 = puStack_40;
                  puVar18[6] = uVar11;
                  puVar9 = puVar18;
                  if (puStack_40 != (undefined4 *)0x0) {
                    puStack_40[1] = puVar18;
                    puVar9 = puStack_60;
                  }
                  goto code_r0x0ca3e6c0;
                }
                FUN_0ca57f88(puVar18);
                goto code_r0x0ca3eb90;
              }
              puVar19 = (undefined4 *)*puVar18;
            } while (uVar11 != puVar18[6]);
            puVar9 = (undefined4 *)puVar18[1];
            if (puVar9 == (undefined4 *)0x0) {
              puVar9 = puVar18;
              if (puVar19 != (undefined4 *)0x0) {
                puVar19[1] = 0;
                puStack_40 = puVar19;
                puVar9 = puStack_60;
                goto code_r0x0ca3e6b4;
              }
            }
            else {
              *puVar9 = puVar19;
              if (puVar19 != (undefined4 *)0x0) {
                puVar19[1] = puVar9;
                puVar9 = puStack_60;
              }
code_r0x0ca3e6b4:
              *puVar18 = puStack_40;
              puVar18[1] = 0;
              puStack_40[1] = puVar18;
            }
            piVar14 = puVar18 + 2;
code_r0x0ca3e6c0:
            if ((*(short *)((int)piVar14 + 0xe) == 0) && (*piVar14 == 0)) {
              piVar14 = (int *)0x0;
            }
            uVar11 = *(uint *)(iVar8 + uVar24 * 0xc);
            puStack_40 = puVar18;
            if (*(uint *)(iVar12 + 0x14) < uVar11) {
              FUN_0ca57f88(iVar8);
              iVar7 = -0x16;
              goto code_r0x0ca3e70e;
            }
            uVar29 = FUN_0ca41ef0(iVar27,piVar14,*(int *)(iVar12 + 0xc) + uVar11,0);
            iVar27 = (int)((ulonglong)uVar29 >> 0x20);
            iVar7 = (int)uVar29;
            if (iVar7 < 0) break;
            uVar26 = uVar26 + 1;
            uVar11 = *(uint *)(iVar17 + 0x14);
            iVar27 = uVar11 * -0x55555555;
            puStack_60 = puVar9;
          } while (uVar26 < uVar11 / 0xc);
          FUN_0ca57f88(iVar8,iVar27);
code_r0x0ca3e70e:
          while( true ) {
            puVar19 = (undefined4 *)*puStack_40;
            puVar18 = (undefined4 *)puStack_40[1];
            while (puVar18 != (undefined4 *)0x0) {
              *puVar18 = puVar19;
              if (puVar19 != (undefined4 *)0x0) {
                puVar19[1] = puVar18;
              }
              FUN_0ca57f88(puStack_40);
              puVar19 = (undefined4 *)*puStack_40;
              puVar18 = (undefined4 *)puStack_40[1];
            }
            if (puVar19 == (undefined4 *)0x0) break;
            puVar19[1] = 0;
            FUN_0ca57f88(puStack_40);
            puStack_40 = puVar19;
          }
code_r0x0ca3ed2e:
          FUN_0ca57f88(puStack_40);
          break;
        case 9:
          if (-1 < *(int *)(iVar12 + iVar8 * 0x28 + 8) << 0x1e) goto LAB_0ca3e508;
          iVar12 = iVar12 + *(int *)(iVar17 + 0x1c) * 0x28;
          iVar8 = FUN_0ca57fd4(0x800);
          if (iVar8 == 0) {
            return -0xc;
          }
          uVar11 = *(uint *)(iVar17 + 0x14);
          if (uVar11 >> 3 != 0) {
            uVar26 = 0;
            iStack_5c = 0;
            puStack_40 = (undefined4 *)0x0;
            puStack_60 = (undefined4 *)0x0;
            do {
              uVar24 = uVar26 & 0xff;
              iVar27 = iVar8 + uVar24 * 8;
              if (uVar24 == 0) {
                uVar20 = uVar26 * 8;
                uVar15 = (uint)(uVar11 < uVar20 + 0x800);
                if ((int)-(uint)(0xfffff7ff < uVar20) < (int)uVar15) {
                  uVar11 = uVar11 + uVar26 * -8;
                }
                uVar13 = *(uint *)(iVar17 + 0x10);
                if ((int)uVar15 <= (int)-(uint)(0xfffff7ff < uVar20)) {
                  uVar11 = 0x800;
                }
                iVar7 = FUN_0ca3f3f4(param_2,iVar8,uVar11,CARRY4(uVar13,uVar20),uVar13 + uVar20,
                                     CARRY4(uVar13,uVar20));
                if (iVar7 < 0) {
code_r0x0ca3ebae:
                  FUN_0ca57f88(iVar8);
                  if (puStack_40 == (undefined4 *)0x0) {
                    return iVar7;
                  }
                  goto code_r0x0ca3e5fc;
                }
              }
              uVar11 = *(uint *)(iVar27 + 4) >> 8;
              puVar19 = puStack_40;
              do {
                puVar18 = puVar19;
                if (puVar18 == (undefined4 *)0x0) {
                  if (iStack_5c < 0x100) {
                    puVar9 = (undefined4 *)FUN_0ca57fd4(0x1c);
                    if (puVar9 == (undefined4 *)0x0) {
                      iVar7 = -0xc;
                      goto code_r0x0ca3ebae;
                    }
                    puStack_58 = puStack_40;
                    iStack_5c = iStack_5c + 1;
                  }
                  else {
                    puVar9 = puStack_60;
                    if (puStack_60 == (undefined4 *)0x0) {
                      puStack_58 = puStack_40;
                    }
                    else {
                      puVar19 = (undefined4 *)puStack_60[1];
                      puStack_58 = puVar19;
                      if (puVar19 != (undefined4 *)0x0) {
                        puStack_58 = puStack_40;
                        *puVar19 = 0;
                      }
                      *puStack_60 = 0;
                      puStack_60[1] = 0;
                      puStack_60 = puVar19;
                    }
                  }
                  piVar14 = puVar9 + 2;
                  iVar7 = FUN_0ca3f6e8(param_2,uVar11,piVar14,
                                       param_2[0x19] + (uint)*(ushort *)((int)param_2 + 0x92) * 0x28
                                      );
                  if ((-1 < iVar7) &&
                     ((iVar7 = FUN_0ca3f720(param_1,param_2,piVar14,
                                            *(undefined4 *)
                                             (param_2[0x19] +
                                              (uint)*(ushort *)(param_2 + 0x25) * 0x28 + 0x10),
                                            param_3,param_4), -1 < iVar7 || (iVar7 == -3)))) {
                    puVar9[1] = 0;
                    puVar9[6] = uVar11;
                    *puVar9 = puStack_58;
                    puStack_40 = puVar9;
                    if (puStack_58 != (undefined4 *)0x0) {
                      puStack_58[1] = puVar9;
                      puVar9 = puStack_60;
                    }
                    goto code_r0x0ca3e5b4;
                  }
                  FUN_0ca57f88(puVar9);
                  puStack_40 = puStack_58;
                  goto code_r0x0ca3ebae;
                }
                puVar19 = (undefined4 *)*puVar18;
              } while (uVar11 != puVar18[6]);
              puVar9 = (undefined4 *)puVar18[1];
              if (puVar9 == (undefined4 *)0x0) {
                puVar9 = puVar18;
                if (puVar19 != (undefined4 *)0x0) {
                  puVar19[1] = 0;
                  puStack_40 = puVar19;
                  puVar9 = puStack_60;
                  goto code_r0x0ca3e5a8;
                }
              }
              else {
                *puVar9 = puVar19;
                if (puVar19 != (undefined4 *)0x0) {
                  puVar19[1] = puVar9;
                  puVar9 = puStack_60;
                }
code_r0x0ca3e5a8:
                *puVar18 = puStack_40;
                puVar18[1] = 0;
                puStack_40[1] = puVar18;
              }
              piVar14 = puVar18 + 2;
              puStack_40 = puVar18;
code_r0x0ca3e5b4:
              if ((*(short *)((int)piVar14 + 0xe) == 0) && (*piVar14 == 0)) {
                piVar14 = (int *)0x0;
              }
              uVar11 = *(uint *)(iVar8 + uVar24 * 8);
              if (*(uint *)(iVar12 + 0x14) < uVar11) {
                iVar7 = -0x16;
                FUN_0ca57f88(iVar8);
                goto code_r0x0ca3e5fc;
              }
              iVar7 = FUN_0ca41c00(iVar27,piVar14,*(int *)(iVar12 + 0xc) + uVar11,0);
              if (iVar7 < 0) break;
              uVar26 = uVar26 + 1;
              uVar11 = *(uint *)(iVar17 + 0x14);
              puStack_60 = puVar9;
            } while (uVar26 < uVar11 >> 3);
            FUN_0ca57f88(iVar8);
code_r0x0ca3e5fc:
            while( true ) {
              puVar19 = (undefined4 *)*puStack_40;
              puVar18 = (undefined4 *)puStack_40[1];
              while (puVar18 != (undefined4 *)0x0) {
                *puVar18 = puVar19;
                if (puVar19 != (undefined4 *)0x0) {
                  puVar19[1] = puVar18;
                }
                FUN_0ca57f88(puStack_40);
                puVar19 = (undefined4 *)*puStack_40;
                puVar18 = (undefined4 *)puStack_40[1];
              }
              if (puVar19 == (undefined4 *)0x0) break;
              puVar19[1] = 0;
              FUN_0ca57f88(puStack_40);
              puStack_40 = puVar19;
            }
            goto code_r0x0ca3ed2e;
          }
          FUN_0ca57f88();
          uVar11 = (uint)*(ushort *)(param_2 + 0x17);
          iVar7 = 0;
          goto LAB_0ca3e50c;
        case 0xe:
          param_2[0x20] = *(int *)(iVar17 + 0xc);
          *(short *)(param_2 + 0x23) = (short)(*(uint *)(iVar17 + 0x14) >> 2);
          break;
        case 0xf:
          param_2[0x21] = *(int *)(iVar17 + 0xc);
          *(short *)((int)param_2 + 0x8e) = (short)(*(uint *)(iVar17 + 0x14) >> 2);
        }
FUN_0ca3e502:
        if (iVar7 < 0) {
          return iVar7;
        }
      }
LAB_0ca3e508:
      uVar11 = (uint)*(ushort *)(param_2 + 0x17);
LAB_0ca3e50c:
      iStack_3c = iStack_3c + 1;
    } while (iStack_3c < (int)uVar11);
  }
  return iVar7;
}


