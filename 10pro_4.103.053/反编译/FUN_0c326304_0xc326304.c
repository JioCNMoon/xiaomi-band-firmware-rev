// FUN_0c326304 @ 0xc326304  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte * FUN_0c326304(int param_1,byte *param_2,uint param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  char *pcVar10;
  byte *pbVar11;
  code *UNRECOVERED_JUMPTABLE;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  char *pcVar15;
  undefined4 unaff_r4;
  undefined1 *puVar16;
  uint unaff_r5;
  uint uVar17;
  int iVar18;
  byte *pbVar19;
  undefined1 *unaff_r7;
  byte *pbVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  byte *in_r12;
  uint uVar24;
  undefined4 in_lr;
  byte *pbVar25;
  bool bVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  uint *puVar29;
  uint auStack_418 [202];
  char acStack_f0 [104];
  code *pcStack_88;
  uint uStack_84;
  byte *pbStack_80;
  byte *pbStack_7c;
  uint *puStack_78;
  byte *pbStack_74;
  uint uStack_60;
  int iStack_5c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  iVar12 = *(int *)(param_1 + 0x2b0);
  if (iVar12 == 0) {
LAB_0c326326:
    pbVar13 = *(byte **)(param_1 + 0xa0);
    if (-1 < (int)pbVar13 << 0x1f) {
      uVar21 = param_3;
      uVar27 = FUN_0c31bc90(param_1,0x2cbf7420);
      pbVar19 = (byte *)((ulonglong)uVar27 >> 0x20);
      pbVar19[0x1c] = (byte)uVar27;
      *(int *)(pbVar19 + 0x14) = (int)uVar27;
      uVar4 = (undefined1)param_3;
      *(undefined1 *)((int)uVar27 + 0x13) = uVar4;
      *(undefined1 *)(param_3 + 0x19) = uVar4;
      uStack_30._0_2_ = CONCAT11(uVar4,(undefined1)uStack_30);
      bVar2 = *(byte *)(param_1 + 7);
      uVar23 = (uint)bVar2;
      *(byte *)(param_3 + 0x10) = bVar2;
      uStack_60 = param_3;
      iStack_5c = param_1;
      if (*(int *)(uVar23 + 0x264) == 0) {
        if (pbVar13 == (byte *)0x0) {
          pbVar13 = *(byte **)(uVar23 + 0x268);
        }
        if (pbVar13 == (byte *)0x3) {
          pbVar8 = (byte *)FUN_0c3246a8(uVar23,uVar21);
          if (pbVar8 != (byte *)0x0) {
LAB_0c3265b4:
            iVar12 = *(int *)(uVar23 + 0x2b0);
            if (iVar12 != 1) {
              if (iVar12 != 2) {
                if (iVar12 != 0) {
                  *(int *)(uVar23 + 0x2b0) = iVar12 + -1;
                }
                param_2 = (byte *)FUN_0c3281dc(uVar23,pbVar19,uVar23 + 0x2b8,1);
LAB_0c3265d6:
                if (*(int *)(uVar23 + 0x2c0) == 0) {
                  return param_2;
                }
                pbVar13 = (byte *)FUN_0c31c09c(uVar23);
                *(undefined4 *)(uVar23 + 0x2c0) = 0;
                return pbVar13;
              }
              *(undefined4 *)(uVar23 + 0x2b0) = 1;
              pbVar8 = (byte *)FUN_0c31bcb0(uVar23,0x2cbf7664);
            }
          }
        }
        else if (pbVar13 == (byte *)0x2) {
          pbVar13 = (byte *)(*(int *)(uVar23 + 0x148) << 2);
          if ((int)pbVar13 < 0) {
            pbVar8 = (byte *)FUN_0c3246a8(uVar23,uVar21);
            if (pbVar8 == (byte *)0x0) goto LAB_0c3265f4;
          }
          else {
            pbVar8 = (byte *)FUN_0c3245cc();
          }
LAB_0c3265ac:
          uVar21 = *(int *)(uVar23 + 0x148) << 2;
          if ((int)uVar21 < 0) goto LAB_0c3265b4;
        }
        else {
          pbVar8 = (byte *)FUN_0c3245cc(uVar23);
        }
LAB_0c3265f4:
        if (*(int *)(uVar23 + 0x2c0) != 0) {
          pbVar8 = (byte *)FUN_0c31c09c(uVar23);
          *(undefined4 *)(uVar23 + 0x2c0) = 0;
        }
LAB_0c326584:
        UNRECOVERED_JUMPTABLE = (code *)(*(int *)(uVar23 + 0x148) << 2);
        if ((int)UNRECOVERED_JUMPTABLE < 0) {
          return pbVar8;
        }
        FUN_0c31bc90(uVar23,0x2cbf7798);
      }
      else {
        param_2 = (byte *)FUN_0c3246a8(uVar23,uVar21);
        if (param_2 == (byte *)0x0) {
LAB_0c326574:
          pbVar8 = param_2;
          if (*(int *)(uVar23 + 0x2c0) != 0) {
            pbVar8 = (byte *)FUN_0c31c09c(uVar23);
            *(byte **)(uVar23 + 0x2c0) = param_2;
          }
          goto LAB_0c326584;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(uVar23 + 0x264);
        param_2 = (byte *)(*UNRECOVERED_JUMPTABLE)(uVar23,uVar23 + 0x2b8);
        if (-1 < (int)param_2) {
          if (param_2 != (byte *)0x0) goto LAB_0c3265d6;
          pbVar8 = (byte *)0x0;
          if ((int)pbVar13 < 2) {
            if (*(int *)(uVar23 + 0x268) < 2) {
              FUN_0c31b8f4(uVar23,0x2cbf7734);
              pbVar8 = (byte *)FUN_0c31bad0(uVar23,0x2cbf774c);
            }
          }
          else {
            if (pbVar13 == (byte *)0x3) goto LAB_0c3265b4;
            if (pbVar13 != (byte *)0x2) goto LAB_0c326574;
          }
          goto LAB_0c3265ac;
        }
      }
      uVar27 = FUN_0c31bc90(uVar23,0x2cbf7720);
      pbVar25 = (byte *)((ulonglong)uVar27 >> 0x20);
      iVar12 = (int)uVar27;
      *(byte *)(uVar23 + 0x19) = bVar2;
      pbVar19[0x1c] = bVar2;
      pbVar25[0x1d] = bVar2;
      UNRECOVERED_JUMPTABLE[0x1e] = SUB81(uVar27,0);
      *(code *)(uVar23 + 0x1c) = SUB81(uVar27,0);
      bVar2 = *(byte *)(iVar12 + 0x183);
      uVar7 = (uint)bVar2;
      pbVar8 = *(byte **)(iVar12 + 300);
      bVar3 = *(byte *)(iVar12 + 0x179);
      uVar22 = (uint)bVar3;
      pcStack_88 = UNRECOVERED_JUMPTABLE;
      uStack_84 = uVar23;
      pbStack_80 = pbVar13;
      pbStack_7c = pbVar19;
      puStack_78 = &uStack_60;
      pbStack_74 = param_2;
      if (uVar7 != 0) {
        pbVar11 = (byte *)(*(int *)(iVar12 + 0x150) + 1);
        if (*(byte **)(iVar12 + 0x15c) != (byte *)0x0) {
          if (uVar7 < 8) {
            pbVar13 = (byte *)((int)pbVar8 * uVar7 + 7 >> 3);
          }
          else {
            pbVar13 = (byte *)((int)pbVar8 * (uint)(bVar2 >> 3));
          }
          if (*(byte **)(iVar12 + 0x15c) == pbVar13) goto LAB_0c3266ac;
          uVar5 = 0xc3267e7;
          uVar28 = FUN_0c31bab8(iVar12,0x2cbf77d0);
          uVar27 = CONCAT44(uVar5,iVar12);
LAB_0c3267e6:
          pbVar25 = (byte *)uVar28;
          pbVar11 = (byte *)uVar27;
          pbVar13 = (byte *)(uVar7 << 0x1d);
          if (pbVar13 == (byte *)0x0) {
            pbVar11 = (byte *)(uint)(bVar2 >> 3);
            iVar12 = (int)pbVar11 * (int)in_r12;
            pbVar13 = (byte *)((int)((ulonglong)uVar27 >> 0x20) + iVar12);
            pbVar19 = (byte *)((int)pbVar11 * (int)pbVar8 - iVar12);
            param_2 = (byte *)((int)((ulonglong)uVar28 >> 0x20) + iVar12);
            pbVar8 = pbVar11;
            if ((uVar21 != 0) &&
               (pbVar8 = (byte *)((int)pbVar11 << (6 - uVar22 >> 1 & 0xff)), pbVar19 <= pbVar8)) {
              pbVar8 = pbVar19;
            }
            pbVar11 = (byte *)((int)pbVar11 << (7 - uVar22 >> 1 & 0xff));
            if (pbVar8 == (byte *)0x2) {
              do {
                *pbVar13 = *param_2;
                pbVar13[1] = param_2[1];
                if (pbVar19 <= pbVar11) {
                  return pbVar25;
                }
                pbVar19 = pbVar19 + -(int)pbVar11;
                param_2 = param_2 + (int)pbVar11;
                pbVar13 = pbVar13 + (int)pbVar11;
              } while (pbVar19 != (byte *)0x1);
              *pbVar13 = *param_2;
              return pbVar25;
            }
            if (pbVar8 == (byte *)0x3) {
              *pbVar13 = *param_2;
              pbVar13[1] = param_2[1];
              pbVar13[2] = param_2[2];
              for (; pbVar11 < pbVar19; pbVar19 = pbVar19 + -(int)pbVar11) {
                param_2 = param_2 + (int)pbVar11;
                pbVar13 = pbVar13 + (int)pbVar11;
                *pbVar13 = *param_2;
                pbVar13[1] = param_2[1];
                pbVar13[2] = param_2[2];
              }
              return pbVar25;
            }
            if (pbVar8 == (byte *)0x1) {
              *pbVar13 = *param_2;
              pbVar8 = pbVar11;
              for (; pbVar11 < pbVar19; pbVar19 = pbVar19 + -(int)pbVar11) {
                pbVar13[(int)pbVar8] = param_2[(int)pbVar8];
                pbVar8 = pbVar8 + (int)pbVar11;
              }
              return pbVar25;
            }
            if ((byte *)0xf < pbVar8) {
LAB_0c3268fa:
              while (pbVar25 = (byte *)func_0x0c595e30(pbVar13,param_2,pbVar8), pbVar11 < pbVar19) {
                pbVar19 = pbVar19 + -(int)pbVar11;
                if (pbVar19 <= pbVar8) {
                  pbVar8 = pbVar19;
                }
                param_2 = param_2 + (int)pbVar11;
                pbVar13 = pbVar13 + (int)pbVar11;
              }
              return pbVar25;
            }
            pbVar25 = (byte *)(((uint)pbVar13 | (uint)param_2) << 0x1f);
            if (((int)pbVar25 < 0) || ((int)(((uint)pbVar8 | (uint)pbVar11) << 0x1f) < 0))
            goto LAB_0c3268fa;
            iVar12 = (int)pbVar11 - (int)pbVar8;
            pbVar9 = pbVar13;
            if ((((uint)pbVar8 | (uint)pbVar11 | (uint)pbVar13 | (uint)param_2) & 3) == 0) {
              while( true ) {
                do {
                  pbVar20 = param_2 + 4;
                  pbVar14 = pbVar13 + 4;
                  *(undefined4 *)pbVar13 = *(undefined4 *)param_2;
                  pbVar13 = pbVar14;
                  param_2 = pbVar20;
                } while (pbVar9 + ((int)pbVar8 - (int)pbVar14) != (byte *)0x0);
                if (pbVar19 <= pbVar11) break;
                pbVar19 = pbVar19 + -(int)pbVar11;
                pbVar13 = pbVar14 + iVar12;
                param_2 = pbVar20 + iVar12;
                pbVar9 = pbVar13;
                if (pbVar19 < pbVar8) {
                  pbVar13 = pbVar13 + -1;
                  pbVar8 = param_2;
                  do {
                    pbVar11 = pbVar8 + 1;
                    pbVar13 = pbVar13 + 1;
                    *pbVar13 = *pbVar8;
                    pbVar8 = pbVar11;
                  } while (pbVar19 + (int)param_2 != pbVar11);
                  return pbVar25;
                }
              }
              return pbVar25;
            }
            do {
              do {
                pbVar20 = param_2 + 2;
                pbVar14 = pbVar13 + 2;
                *(undefined2 *)pbVar13 = *(undefined2 *)param_2;
                pbVar13 = pbVar14;
                param_2 = pbVar20;
              } while (pbVar9 + ((int)pbVar8 - (int)pbVar14) != (byte *)0x0);
              if (pbVar19 <= pbVar11) {
                return pbVar25;
              }
              pbVar19 = pbVar19 + -(int)pbVar11;
              pbVar13 = pbVar14 + iVar12;
              param_2 = pbVar20 + iVar12;
              pbVar9 = pbVar13;
            } while (pbVar8 <= pbVar19);
            pbVar11 = pbVar19 + -1;
            if ((byte *)0x5 < pbVar11) {
              pbVar11 = param_2 + 1;
              pbVar8 = (byte *)0x0;
              if ((uint)((int)pbVar13 - (int)pbVar11) < 3) {
                *pbVar13 = *param_2;
                goto LAB_0c326996;
              }
              goto LAB_0c326a7c;
            }
          }
          else {
            pbVar25 = (byte *)FUN_0c31bab8(pbVar11,0x2cbf7810);
          }
          *pbVar13 = *param_2;
          if (pbVar11 == (byte *)0x0) {
            return pbVar25;
          }
          pbVar11 = param_2 + 1;
LAB_0c326996:
          pbVar13[1] = *pbVar11;
          if (pbVar19 == (byte *)0x2) {
            return pbVar25;
          }
          pbVar13[2] = param_2[2];
          if (pbVar19 == (byte *)0x3) {
            return pbVar25;
          }
          pbVar13[3] = param_2[3];
          if (pbVar19 == (byte *)0x4) {
            return pbVar25;
          }
          pbVar13[4] = param_2[4];
          if (pbVar19 == (byte *)0x5) {
            return pbVar25;
          }
          pbVar13[5] = param_2[5];
          if (pbVar19 == (byte *)0x6) {
            return pbVar25;
          }
          pbVar13[6] = param_2[6];
          if (pbVar19 == (byte *)0x7) {
            return pbVar25;
          }
          pbVar13[7] = param_2[7];
          if (pbVar19 == (byte *)0x8) {
            return pbVar25;
          }
          pbVar13[8] = param_2[8];
          if (pbVar19 == (byte *)0x9) {
            return pbVar25;
          }
          pbVar13[9] = param_2[9];
          if (pbVar19 == (byte *)0xa) {
            return pbVar25;
          }
          pbVar13[10] = param_2[10];
          if (pbVar19 == (byte *)0xb) {
            return pbVar25;
          }
          pbVar13[0xb] = param_2[0xb];
          if (pbVar19 == (byte *)0xc) {
            return pbVar25;
          }
          pbVar13[0xc] = param_2[0xc];
          if (pbVar19 == (byte *)0xd) {
            return pbVar25;
          }
          pbVar13[0xd] = param_2[0xd];
          return pbVar25;
        }
LAB_0c3266ac:
        if (pbVar8 != (byte *)0x0) {
          uVar24 = (int)pbVar8 * uVar7;
          uVar23 = uVar24 & 7;
          if (uVar23 == 0) {
            cVar1 = *(char *)(iVar12 + 0x178);
            pbVar19 = (byte *)0x0;
            pbVar13 = pbVar19;
            param_2 = pbVar19;
          }
          else {
            if (uVar7 < 8) {
              uVar17 = uVar24 + 7 >> 3;
            }
            else {
              uVar17 = (int)pbVar8 * (uint)(bVar2 >> 3);
            }
            if ((*(uint *)(iVar12 + 0xa8) & 0x10000) == 0) {
              param_2 = (byte *)(0xff >> uVar23);
            }
            else {
              param_2 = (byte *)(0xff << uVar23);
            }
            cVar1 = *(char *)(iVar12 + 0x178);
            pbVar19 = (byte *)(uint)pbVar25[uVar17 - 1];
            pbVar13 = pbVar25 + (uVar17 - 1);
          }
          if (cVar1 != '\0') {
            pbVar9 = *(byte **)(iVar12 + 0xa8);
            uVar28 = CONCAT44(pbVar11,pbVar9);
            if (((((uint)pbVar9 & 2) != 0) && (uVar22 < 6)) &&
               ((uVar21 == 0 || ((uVar21 == 1 && ((bVar3 & 1) != 0)))))) {
              in_r12 = (byte *)((uVar22 & 1) << (3 - (uVar22 + 1 >> 1) & 0xff) & 7);
              if (pbVar8 <= in_r12) {
                return pbVar9;
              }
              if (uVar7 < 8) {
                if (((uint)pbVar9 & 0x10000) == 0) {
                  if (uVar21 == 0) {
                    iVar12 = 0;
                    if (uVar7 != 1) {
                      if (uVar7 == 2) {
                        iVar12 = 1;
                      }
                      else {
                        iVar12 = 2;
                      }
                    }
                    pbVar9 = *(byte **)((uVar22 + iVar12 * 6 + 0x12) * 4 + 0x2cd9eca8);
                  }
                  else {
                    iVar12 = 0;
                    if (uVar7 != 1) {
                      if (uVar7 == 2) {
                        iVar12 = 1;
                      }
                      else {
                        iVar12 = 2;
                      }
                    }
                    pbVar9 = *(byte **)((iVar12 * 3 + (uint)(bVar3 >> 1) + 9) * 4 + 0x2cd9ed38);
                  }
                }
                else if (uVar21 == 0) {
                  iVar12 = 0;
                  if (uVar7 != 1) {
                    if (uVar7 == 2) {
                      iVar12 = 1;
                    }
                    else {
                      iVar12 = 2;
                    }
                  }
                  pbVar9 = *(byte **)((uVar22 + iVar12 * 6) * 4 + 0x2cd9eca8);
                }
                else {
                  if (uVar7 == 1) {
                    iVar12 = 0;
                  }
                  else if (uVar7 == 2) {
                    iVar12 = 1;
                  }
                  else {
                    iVar12 = 2;
                  }
                  pbVar9 = *(byte **)((iVar12 * 3 + (uint)(bVar3 >> 1)) * 4 + 0x2cd9ed38);
                }
                while( true ) {
                  if (((uint)pbVar9 & 0xff) != 0) {
                    if (((uint)pbVar9 & 0xff) == 0xff) {
                      *pbVar25 = *pbVar11;
                    }
                    else {
                      *pbVar25 = *pbVar25 ^ (*pbVar25 ^ *pbVar11) & (byte)pbVar9;
                    }
                  }
                  if (pbVar8 <= (byte *)(8 / uVar7)) break;
                  pbVar8 = pbVar8 + -(int)(8 / uVar7);
                  pbVar25 = pbVar25 + 1;
                  pbVar11 = pbVar11 + 1;
                  pbVar9 = (byte *)((uint)pbVar9 >> 8 | (int)pbVar9 << 0x18);
                }
                goto LAB_0c3267b4;
              }
              goto LAB_0c3267e6;
            }
          }
          if (uVar7 < 8) {
            uVar21 = uVar24 + 7 >> 3;
          }
          else {
            uVar21 = (uint)(bVar2 >> 3) * (int)pbVar8;
          }
          pbVar9 = (byte *)func_0x0c595e30(pbVar25,pbVar11,uVar21);
LAB_0c3267b4:
          if (pbVar13 != (byte *)0x0) {
            *pbVar13 = *pbVar13 ^ ((byte)pbVar19 ^ *pbVar13) & (byte)param_2;
          }
          return pbVar9;
        }
        iVar12 = FUN_0c31bab8(iVar12,0x2cbf77f4);
      }
      FUN_0c31bab8(iVar12,0x2cbf77b4);
LAB_0c326a7c:
      pbVar25 = (byte *)((uint)pbVar19 & 0xfffffffc);
      do {
        *(undefined4 *)(pbVar13 + (int)pbVar8) = *(undefined4 *)(param_2 + (int)pbVar8);
        pbVar8 = pbVar8 + 4;
      } while (pbVar25 != pbVar8);
      pbVar8 = pbVar19 + -(int)pbVar25;
      if (pbVar25 == pbVar19) {
        return pbVar8;
      }
      pbVar13[((uint)pbVar19 >> 2) * 4] = param_2[((uint)pbVar19 >> 2) * 4];
      if (pbVar8 == (byte *)0x1) {
        return (byte *)0x1;
      }
      (pbVar13 + (int)pbVar25)[1] = (param_2 + (int)pbVar25)[1];
      if (pbVar8 == (byte *)0x2) {
        return (byte *)0x2;
      }
      (pbVar13 + (int)pbVar25)[2] = (param_2 + (int)pbVar25)[2];
      return pbVar8;
    }
    bVar26 = (int)pbVar13 << 0x1d < 0;
    iVar18 = *(int *)(param_1 + 0x2d0);
    if (bVar26) {
      pbVar13 = (byte *)((uint)pbVar13 | 8);
    }
    if (bVar26) {
      *(byte **)(param_1 + 0xa0) = pbVar13;
    }
    uVar21 = param_3 + 1;
    if (iVar18 == 0) {
LAB_0c3263ba:
      iVar18 = FUN_0c31bf40(param_1,uVar21);
      if (iVar18 == 0) {
        FUN_0c31b8f4(param_1,0x2cbf767c);
        FUN_0c3245cc(param_1,param_3);
        iVar12 = 0x2cbf6e20;
        goto code_r0x0c31bcb0;
      }
      func_0x0c596e18(iVar18,0,uVar21);
      *(int *)(param_1 + 0x2d0) = iVar18;
      *(uint *)(param_1 + 0x2d4) = uVar21;
    }
    else if (*(uint *)(param_1 + 0x2d4) < uVar21) {
      *(undefined4 *)(param_1 + 0x2d0) = 0;
      *(undefined4 *)(param_1 + 0x2d4) = 0;
      FUN_0c31c09c(param_1,iVar18);
      goto LAB_0c3263ba;
    }
    FUN_0c31f788(param_1,iVar18,param_3);
    FUN_0c318c5c(param_1,iVar18,param_3);
    pbVar13 = (byte *)FUN_0c324150(param_1);
    if (pbVar13 != (byte *)0x0) {
      return pbVar13;
    }
    if (param_3 != 0) {
      pcVar10 = (char *)(iVar18 + -1);
      uVar21 = 0;
      do {
        uVar23 = uVar21;
        pcVar10 = pcVar10 + 1;
        if (*pcVar10 == '\0') {
          uVar7 = uVar23;
          uVar23 = uVar23 - 1;
          break;
        }
        uVar21 = uVar23 + 1;
        uVar7 = param_3;
      } while (param_3 != uVar23 + 1);
      if (uVar23 < 0x4f) {
        if (param_3 < uVar7 + 5) goto LAB_0c3263d4;
        cVar1 = *(char *)(iVar18 + uVar7 + 1);
        if ((cVar1 != '\0') && ((cVar1 != '\x01' || (*(char *)(iVar18 + uVar7 + 2) != '\0')))) {
          iVar12 = 0x2cbf7708;
          goto code_r0x0c31bcb0;
        }
        uVar23 = uVar7 + 3;
        uVar21 = uVar23;
        if (uVar23 < param_3) {
          pcVar10 = (char *)(uVar7 + 2 + iVar18);
          do {
            pcVar10 = pcVar10 + 1;
            uVar7 = uVar21 + 1;
            if (*pcVar10 == '\0') break;
            uVar21 = uVar7;
          } while (uVar7 < param_3);
        }
        uVar22 = uVar21 + 1;
        uVar7 = uVar22;
        if (uVar22 < param_3) {
          pcVar10 = (char *)(uVar21 + iVar18);
          do {
            pcVar10 = pcVar10 + 1;
            uVar21 = uVar7 + 1;
            if (*pcVar10 == '\0') break;
            uVar7 = uVar21;
          } while (uVar21 < param_3);
        }
        uVar7 = uVar7 + 1;
        if (cVar1 == '\0') {
          if (param_3 < uVar7) goto LAB_0c3263d4;
          *(undefined1 *)(iVar18 + param_3) = 0;
          iStack_48 = param_3 - uVar7;
          uStack_44 = 1;
        }
        else {
          if (param_3 <= uVar7) {
LAB_0c3263d4:
            iVar12 = 0x2cbf6148;
            goto code_r0x0c31bcb0;
          }
          iStack_48 = -1;
          iVar12 = FUN_0c3241d0(param_1,param_3,uVar7,&iStack_48);
          if (iVar12 == 1) {
            iVar18 = *(int *)(param_1 + 0x2d0);
            *(undefined1 *)(iVar18 + iStack_48 + uVar7) = 0;
          }
          else {
            iVar12 = *(int *)(param_1 + 200);
            if (iVar12 != 0) goto code_r0x0c31bcb0;
            *(undefined1 *)(iVar18 + iStack_48 + uVar7) = 0;
          }
          uStack_44 = 2;
        }
        uStack_30 = iVar18 + uVar23;
        iStack_3c = iVar18 + uVar7;
        iStack_2c = iVar18 + uVar22;
        uStack_38 = 0;
        iStack_40 = iVar18;
        iStack_34 = iStack_48;
        iVar12 = FUN_0c327d14(param_1,param_2,&uStack_44,1);
        if (iVar12 == 0) {
          return (byte *)0x0;
        }
        iVar12 = 0x2cbe79e8;
        goto code_r0x0c31bcb0;
      }
    }
    iVar12 = 0x2cbf74c4;
  }
  else {
    if (iVar12 == 1) {
      puVar29 = auStack_418;
      if (param_3 == 0) {
LAB_0c324672:
        iVar12 = *(int *)(param_1 + 0x148) << 2;
        uVar21 = *(uint *)(param_1 + 0xa4);
        if (iVar12 < 0) goto LAB_0c324616;
LAB_0c324680:
        if ((int)(uVar21 << 0x14) < 0) goto LAB_0c324684;
      }
      else {
        if (param_1 == 0) {
          do {
            if (param_3 < 0x401) {
              param_3 = 0;
            }
            else {
              param_3 = param_3 - 0x400;
            }
          } while (param_3 != 0);
          goto LAB_0c324672;
        }
        do {
          unaff_r5 = param_3;
          if (0x3ff < param_3) {
            unaff_r5 = 0x400;
          }
          FUN_0c31f788(param_1,auStack_418,unaff_r5);
          param_3 = param_3 - unaff_r5;
          FUN_0c318c5c(param_1,auStack_418,unaff_r5);
        } while (param_3 != 0);
        uVar21 = *(uint *)(param_1 + 0xa4);
        iVar12 = *(int *)(param_1 + 0x148) << 2;
        if (-1 < iVar12) goto LAB_0c324680;
LAB_0c324616:
        if ((uVar21 & 0x300) == 0x300) {
LAB_0c324684:
          *(undefined4 *)(param_1 + 0x2dc) = 0x81;
          FUN_0c31f788(param_1,auStack_418,4);
          return (byte *)0x0;
        }
      }
      *(undefined4 *)(param_1 + 0x2dc) = 0x81;
      FUN_0c31f788(param_1,auStack_418,4);
      if (*(uint *)(param_1 + 0x164) ==
          (auStack_418[0] << 0x18 | (auStack_418[0] >> 8 & 0xff) << 0x10 |
           (auStack_418[0] >> 0x10 & 0xff) << 8 | auStack_418[0] >> 0x18)) {
        return (byte *)0x0;
      }
      iVar18 = *(int *)(param_1 + 0x148);
      if (iVar18 << 2 < 0) {
        if (-1 < *(int *)(param_1 + 0xa4) << 0x16) goto LAB_0c32464e;
      }
      else {
        iVar18 = *(int *)(param_1 + 0xa4) << 0x15;
        if (iVar18 < 0) {
LAB_0c32464e:
          FUN_0c31b8f4(param_1,0x2cbf7340);
          return (byte *)0x1;
        }
      }
      uVar5 = 0xc3246a5;
      uVar27 = FUN_0c31bc90(param_1,0x2cbf7340);
      uVar21 = (uint)((ulonglong)uVar27 >> 0x20);
      iVar6 = (int)uVar27;
      *(char *)(iVar6 + 0xd) = (char)uVar27;
      if (*(int *)(iVar6 + 0x2c0) == 0) {
        uVar23 = *(uint *)(iVar6 + 0x2b4);
        puVar29 = auStack_418;
      }
      else {
        FUN_0c31c09c();
        uVar23 = *(uint *)(iVar6 + 0x2b4);
        *(undefined4 *)(iVar6 + 0x2c0) = 0;
      }
      if ((uVar23 != 0) && (uVar23 < uVar21)) {
LAB_0c3246fe:
        FUN_0c3245cc(iVar6,uVar21);
        FUN_0c31bcb0(iVar6,0x2cbf73ec);
        return (byte *)0x0;
      }
      uVar23 = *(uint *)(iVar6 + 0x148);
      uVar23 = uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
               uVar23 >> 0x18;
      *(uint *)(iVar6 + 0x2b8) = uVar23;
      *(uint *)(iVar6 + 0x2c4) = uVar21;
      *(char *)(iVar6 + 0x2c8) = (char)*(undefined4 *)(iVar6 + 0xa0);
      *(undefined1 *)(iVar6 + 700) = 0;
      if (uVar21 == 0) {
        *(undefined4 *)(iVar6 + 0x2c0) = 0;
      }
      else {
        iVar12 = FUN_0c31c068(iVar6,uVar21,0,uVar23,iVar18,iVar12,unaff_r5,param_1,puVar29,uVar5);
        *(int *)(iVar6 + 0x2c0) = iVar12;
        if (iVar12 == 0) goto LAB_0c3246fe;
        FUN_0c31f788(iVar6,iVar12,uVar21);
        FUN_0c318c5c(iVar6,iVar12,uVar21);
      }
      FUN_0c324150(iVar6);
      return (byte *)0x1;
    }
    *(int *)(param_1 + 0x2b0) = iVar12 + -1;
    if (iVar12 + -1 != 1) goto LAB_0c326326;
    FUN_0c3245cc(param_1,param_3);
    iVar12 = 0x2cbf7664;
  }
code_r0x0c31bcb0:
  UNRECOVERED_JUMPTABLE = (code *)(*(int *)(param_1 + 0xa4) << 0xb);
  if (-1 < (int)UNRECOVERED_JUMPTABLE) {
    unaff_r7 = &stack0xfffffff8;
    in_lr = 0xc31bcc5;
    uVar27 = FUN_0c31bc90();
    pcVar10 = (char *)((ulonglong)uVar27 >> 0x20);
    iVar12 = (int)uVar27;
    uVar21 = *(uint *)(iVar12 + 0xa0) & 0x8000;
    if (*(int *)(iVar12 + 0xa4) << 0xb < 0) {
      if ((uVar21 == 0) || (uVar21 = *(uint *)(iVar12 + 0x148), uVar21 == 0)) {
        pcVar15 = pcVar10;
        if (iVar12 != 0) {
          if (*pcVar10 == '#') {
            if (pcVar10[1] == ' ') {
              pcVar15 = pcVar10 + 1;
            }
            else if (pcVar10[2] == ' ') {
              pcVar15 = pcVar10 + 2;
            }
            else if (pcVar10[3] == ' ') {
              pcVar15 = pcVar10 + 3;
            }
            else if (pcVar10[4] == ' ') {
              pcVar15 = pcVar10 + 4;
            }
            else if (pcVar10[5] == ' ') {
              pcVar15 = pcVar10 + 5;
            }
            else if (pcVar10[6] == ' ') {
              pcVar15 = pcVar10 + 6;
            }
            else if (pcVar10[7] == ' ') {
              pcVar15 = pcVar10 + 7;
            }
            else if (pcVar10[8] == ' ') {
              pcVar15 = pcVar10 + 8;
            }
            else if (pcVar10[9] == ' ') {
              pcVar15 = pcVar10 + 9;
            }
            else if (pcVar10[10] == ' ') {
              pcVar15 = pcVar10 + 10;
            }
            else if (pcVar10[0xb] == ' ') {
              pcVar15 = pcVar10 + 0xb;
            }
            else if (pcVar10[0xc] == ' ') {
              pcVar15 = pcVar10 + 0xc;
            }
            else if (pcVar10[0xd] == ' ') {
              pcVar15 = pcVar10 + 0xd;
            }
            else if (pcVar10[0xe] == ' ') {
              pcVar15 = pcVar10 + 0xe;
            }
            else {
              pcVar15 = pcVar10 + 0xf;
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(iVar12 + 0x7c);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            pbVar13 = (byte *)(*UNRECOVERED_JUMPTABLE)(iVar12,pcVar15);
            return pbVar13;
          }
        }
        uVar5 = FUN_0ca47eb0(2,pcVar10,uVar21,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar5,0x2cbf6854,pcVar15);
        iVar12 = FUN_0ca47eb0(2);
        register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar21 == 0) || (*(int *)(iVar12 + 0x148) == 0)) {
        FUN_0c31bab8(iVar12,pcVar10);
      }
      uVar27 = FUN_0c31bc90();
    }
    iVar12 = (int)((ulonglong)uVar27 >> 0x20);
    param_1 = (int)uVar27;
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
  puVar16 = (undefined1 *)((int)register0x00000054 + -0xe8);
  if (param_1 == 0) {
    uVar5 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar5,0x2cbf6854,iVar12);
    iVar12 = FUN_0ca47eb0(2);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x10);
    unaff_r5 = *(uint *)((int)register0x00000054 + -0xc);
    unaff_r7 = *(undefined1 **)((int)register0x00000054 + -8);
    in_lr = *(undefined4 *)((int)register0x00000054 + -4);
code_r0x0ca47a88:
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    pbVar13 = (byte *)0xa;
    FUN_0ca47e70(iVar12);
    *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
    iVar18 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar12);
    if ((iVar18 < 1) ||
       (((int)((uint)*(byte *)(iVar12 + 0x7e) << 0x1d) < 0 &&
        (iVar18 = FUN_0ca47954(iVar12), iVar18 < 0)))) {
      pbVar13 = (byte *)0xffffffff;
    }
    FUN_0ca47e80(iVar12);
    return pbVar13;
  }
  FUN_0c31b4ac(*(undefined4 *)(param_1 + 0x148),(undefined1 *)((int)register0x00000054 + -0xe8),
               iVar12);
  if (*(char *)((int)register0x00000054 + -0xe8) == '#') {
    if (*(char *)((int)register0x00000054 + -0xe7) == ' ') {
      puVar16 = (undefined1 *)((int)register0x00000054 + -0xe7);
    }
    else if (*(char *)((int)register0x00000054 + -0xe6) == ' ') {
      puVar16 = (undefined1 *)((int)register0x00000054 + -0xe6);
    }
    else if (*(char *)((int)register0x00000054 + -0xe5) == ' ') {
      puVar16 = (undefined1 *)((int)register0x00000054 + -0xe5);
    }
    else if (*(char *)((int)register0x00000054 + -0xe4) == ' ') {
      puVar16 = (undefined1 *)((int)register0x00000054 + -0xe4);
    }
    else if (*(char *)((int)register0x00000054 + -0xe3) == ' ') {
      puVar16 = (undefined1 *)((int)register0x00000054 + -0xe3);
    }
    else if (*(char *)((int)register0x00000054 + -0xe2) == ' ') {
      puVar16 = (undefined1 *)((int)register0x00000054 + -0xe2);
    }
    else if (*(char *)((int)register0x00000054 + -0xe1) == ' ') {
      puVar16 = (undefined1 *)((int)register0x00000054 + -0xe1);
    }
    else if (*(char *)((int)register0x00000054 + -0xe0) == ' ') {
      puVar16 = (undefined1 *)((int)register0x00000054 + -0xe0);
    }
    else if (*(char *)((int)register0x00000054 + -0xdf) == ' ') {
      puVar16 = (undefined1 *)((int)register0x00000054 + -0xdf);
    }
    else if (*(char *)((int)register0x00000054 + -0xde) == ' ') {
      puVar16 = (undefined1 *)((int)register0x00000054 + -0xde);
    }
    else if (*(char *)((int)register0x00000054 + -0xdd) == ' ') {
      puVar16 = (undefined1 *)((int)register0x00000054 + -0xdd);
    }
    else if (*(char *)((int)register0x00000054 + -0xdc) == ' ') {
      puVar16 = (undefined1 *)((int)register0x00000054 + -0xdc);
    }
    else if (*(char *)((int)register0x00000054 + -0xdb) == ' ') {
      puVar16 = (undefined1 *)((int)register0x00000054 + -0xdb);
    }
    else {
      if (*(char *)((int)register0x00000054 + -0xda) != ' ') {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x7c);
        puVar16 = (undefined1 *)((int)register0x00000054 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      puVar16 = (undefined1 *)((int)register0x00000054 + -0xda);
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    uVar5 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar5,0x2cbf6854,puVar16);
    uVar5 = FUN_0ca47eb0(2);
    pbVar13 = (byte *)FUN_0ca47a88(10,uVar5);
    return pbVar13;
  }
  pbVar13 = (byte *)(*UNRECOVERED_JUMPTABLE)(param_1,puVar16);
  return pbVar13;
}


