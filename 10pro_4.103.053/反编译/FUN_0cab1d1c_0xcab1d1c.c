// FUN_0cab1d1c @ 0xcab1d1c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

int FUN_0cab1d1c(undefined4 param_1,int param_2,int param_3,undefined4 param_4,ushort param_5,
                ushort param_6)

{
  code *pcVar1;
  short sVar2;
  undefined2 uVar3;
  bool bVar4;
  ushort *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  ushort uVar17;
  int unaff_r4;
  uint uVar18;
  uint uVar19;
  int iStack_fc;
  undefined1 auStack_f8 [16];
  int iStack_e8;
  undefined4 uStack_e4;
  undefined2 uStack_e0;
  undefined2 uStack_de;
  ushort *puStack_dc;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  ushort uStack_3c;
  undefined2 uStack_3a;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ushort uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  
  uVar18 = (uint)param_5;
  uVar19 = (uint)param_6;
  iVar9 = FUN_0caaf644(param_4);
  iVar10 = FUN_0cab2c14(param_1);
  if (iVar10 == 0) {
    return 0;
  }
  if (param_3 != 2) {
    if (param_2 == 1) {
      iVar9 = FUN_0caaeef8();
      if ((iVar9 != 0) && (uVar13 = FUN_0caaf2b4(0x2cd07f80), 1 < uVar13)) {
        FUN_0c1e805c(0x2cd081b4);
      }
      bVar4 = false;
LAB_0cab1dda:
      uVar17 = *(ushort *)(iVar10 + 0x10);
      if ((uVar17 & 0xe) != 0) {
        iVar9 = FUN_0caaf644(param_4);
        iVar9 = iVar9 + uVar18;
        goto code_r0x0cab1dec;
      }
LAB_0cab1d5e:
      if ((uVar17 & 0xf) == 1) {
        FUN_0cab2e68(*(undefined2 *)(iVar10 + 0xe));
      }
      if (param_2 == 7) {
        FUN_0cab44c8();
        iVar9 = FUN_0caaf644(param_4);
        iVar9 = iVar9 + uVar18;
        goto code_r0x0cab1daa;
      }
LAB_0cab1d6e:
      FUN_0cab4574();
    }
    else {
      if (param_2 == 8) {
        iVar9 = FUN_0caaf2b4(0x2cd07f80);
        if (iVar9 == 0) {
          return 0;
        }
        uVar12 = 0x2cd081f0;
        goto code_r0x0c1e805c;
      }
      bVar4 = false;
      uVar17 = *(ushort *)(iVar10 + 0x10);
LAB_0cab1d58:
      if ((uVar17 & 0xe) == 0) goto LAB_0cab1d5e;
    }
    iVar11 = FUN_0caaf644(param_4);
    iVar9 = iVar11 + uVar18;
    switch(param_2) {
    case 1:
code_r0x0cab1dec:
      uVar18 = FUN_0caaf2b4(0x2cd07f80);
      if (3 < uVar18) {
        FUN_0c1e805c(0x2cd0822c);
      }
      uVar3 = *(undefined2 *)(iVar10 + 0xe);
      uStack_3e = 0;
      uStack_32 = 0;
      uStack_38._2_2_ = 0;
      uStack_34 = 0;
      uStack_3c = (ushort)iVar9;
      uStack_3a = (undefined2)((uint)iVar9 >> 0x10);
      uStack_38._0_2_ = param_6;
      uStack_40 = uVar3;
      psVar8 = (short *)FUN_0c914ed4(0x160);
      if (psVar8 == (short *)0x0) {
        FUN_0c914ef4();
        iVar9 = FUN_0caaf2b4(0x2cd07f80);
        if (iVar9 != 0) {
          iVar9 = FUN_0c1e805c(0x2cd0800c);
        }
      }
      else {
        FUN_0caa8730(&uStack_30,iVar9,uVar19);
        iVar9 = FUN_0caa9494(&uStack_30,0x2ce42a40,psVar8);
        if (iVar9 == 0) {
          iVar9 = FUN_0caaf2b4(0x2cd07f80);
          if (iVar9 != 0) {
            iVar9 = CONCAT22(uStack_22,uStack_24);
            if (iVar9 == 0) {
              iVar9 = 0x2cbccee8;
            }
            FUN_0c1e805c(0x2cd08038,0x2ce46918,iVar9);
          }
        }
        else {
          if (((char)*psVar8 != '\x01') && (!bVar4)) {
            iVar9 = FUN_0caaf2b4(0x2cd07f80);
            if (iVar9 != 0) {
              iVar9 = FUN_0c1e805c(0x2cd08064);
              return iVar9;
            }
            return 0;
          }
          iVar9 = FUN_0cabb2cc(uVar3,psVar8);
          if (iVar9 == 0) {
            uVar18 = FUN_0caaf2b4(0x2cd07f80);
            if (3 < uVar18) {
              FUN_0c1e805c(0x2cd08090);
            }
          }
          else {
            iVar9 = FUN_0cabd6f4(uVar3,psVar8);
            if (iVar9 == 0) {
              uVar18 = FUN_0caaf2b4(0x2cd07f80);
              if (3 < uVar18) {
                FUN_0c1e805c(0x2cd080b8);
              }
            }
            else if ((char)*psVar8 == '\x16') {
              uVar18 = FUN_0caaf2b4(0x2cd07f80);
              if (3 < uVar18) {
                FUN_0c1e805c(0x2cd080dc);
              }
              FUN_0caba4a8(iVar10,psVar8);
            }
            else if (((char)*psVar8 == '\x01') && (2 < *(byte *)((int)psVar8 + 1) - 0x1d)) {
              uVar18 = FUN_0caaf2b4(0x2cd07f80);
              if (3 < uVar18) {
                FUN_0c1e805c(0x2cd08100);
              }
              FUN_0caaaa90(uVar3,psVar8);
            }
            else {
              if (*psVar8 == 0xd02) {
                uVar18 = FUN_0caaf2b4(0x2cd07f80);
                if (2 < uVar18) {
                  FUN_0c1e805c(0x2cd08124);
                }
                FUN_0cab2c60(uVar3);
              }
              uVar18 = FUN_0caaf2b4(0x2cd07f80);
              if (3 < uVar18) {
                FUN_0c1e805c(0x2cd0815c);
              }
              uStack_34 = SUB42(psVar8,0);
              uStack_32 = (undefined2)((uint)psVar8 >> 0x10);
              FUN_0cab2fac(0,&uStack_40);
            }
          }
          FUN_0caa95fc(0x2ce42a40,psVar8);
        }
        iVar9 = FUN_0c914ef4(psVar8);
      }
      return iVar9;
    case 2:
      uVar13 = FUN_0caaf2b4(0x2cd07f80);
      if (3 < uVar13) {
        FUN_0c1e805c(0x2cd08258,uVar19);
      }
      uStack_24 = (undefined2)unaff_r4;
      uStack_22 = (undefined2)((uint)unaff_r4 >> 0x10);
      iVar9 = iVar10 + 0x174;
      FUN_0c1e80b8(*(undefined4 *)(iVar10 + 0x260));
      puVar7 = (undefined4 *)FUN_0caba878(iVar9,1);
      piVar6 = (int *)FUN_0c914f04(1,0xc);
      if (piVar6 == (int *)0x0) {
        iVar9 = FUN_0caaf2b4(0x2cd07444);
        if (iVar9 != 0) {
          uVar12 = FUN_0caba910(puVar7);
          FUN_0c1e805c(0x2cd0bae8,uVar12);
        }
      }
      else {
        piVar14 = (int *)FUN_0c914f04(1,0xc);
        if (piVar14 != (int *)0x0) {
          iVar11 = FUN_0caaf5e8(param_4);
          *(ushort *)(piVar6 + 1) = param_5;
          *piVar6 = iVar11;
          *(ushort *)((int)piVar6 + 6) = param_6;
          iVar11 = FUN_0caaf644(param_4);
          func_0x0cbbb388(piVar6 + 2,uVar18 + iVar11,2);
          func_0x0cbbb388((int)piVar6 + 10,uVar18 + iVar11 + 2);
          uVar18 = FUN_0caaf2b4(0x2cd07444);
          if (uVar18 < 4) {
            uVar18 = FUN_0caaf2b4(0x2cd07444);
          }
          else {
            FUN_0c1e805c(0x2cd0b7d4,*(undefined2 *)((int)piVar6 + 6),
                         *(undefined2 *)((int)piVar6 + 10),(short)piVar6[2]);
            uVar18 = FUN_0caaf2b4(0x2cd07444);
          }
          if (uVar18 < 4) {
            sVar2 = *(short *)((int)piVar6 + 10);
          }
          else {
            uVar12 = FUN_0caba910(puVar7);
            FUN_0c1e805c(0x2cd0b800,uVar12);
            sVar2 = *(short *)((int)piVar6 + 10);
          }
          if (sVar2 == 1) {
            if (*(ushort *)((int)piVar6 + 6) < 0x1a) {
              iVar9 = FUN_0caaf2b4(0x2cd07444);
              if (iVar9 != 0) {
                FUN_0c1e805c(0x2cd0b820,*(undefined2 *)((int)piVar6 + 6));
              }
            }
            else {
              if (*piVar6 == 0) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0xff,0xcaba470);
                (*pcVar1)();
              }
              iVar11 = FUN_0caaf644();
              iVar15 = *(ushort *)(piVar6 + 1) + 4;
              uStack_2c = iVar11 + iVar15;
              if (*(char *)(iVar11 + iVar15) == '\0') {
                *piVar14 = (int)piVar6;
                FUN_0caba98c(puVar7,piVar14);
                iVar16 = FUN_0caba8b4(puVar7);
                if (iVar16 == -1) {
                  uVar18 = FUN_0caaf2b4(0x2cd07444);
                  if (3 < uVar18) {
                    FUN_0c1e805c(0x2cd0b894);
                  }
                  iVar9 = uStack_2c + 2;
                  FUN_0c1e8080(0x2cd0b8cc,iVar9,0x10);
                  FUN_0c1e7328(puVar7 + 0xd,&UNK_0cab97b1,0);
                  FUN_0c1e73e0(puVar7[0xd],45000,puVar7);
                  uVar12 = FUN_0caac59c();
                  puVar7[1] = uVar12;
                  *puVar7 = 0xfffffffe;
                  puVar7[0xc] = 0;
                  *(undefined1 *)((int)puVar7 + 0x39) = 0;
                  *(undefined2 *)((int)puVar7 + 0x3a) = 1;
                  *(short *)(puVar7 + 0xf) = (short)piVar6[2];
                  FUN_0caac5c0(puVar7);
                  uVar12 = FUN_0c1e8138();
                  puVar7[8] = uVar12;
                  func_0x0cbbb388((int)puVar7 + 0x51,iVar9,0x10);
                  puVar7[0x13] = *(undefined4 *)(uStack_2c + 0x12);
                  uStack_38._0_2_ = 0x9ad5;
                  uStack_38._2_2_ = 0xcab;
                  uStack_40 = 0;
                  uStack_3e = 0;
                  uStack_3c = (ushort)(*(byte *)(iVar11 + iVar15) >> 4);
                  uStack_3a = 0;
                  uStack_44 = puVar7[1];
                  uStack_48 = *(undefined4 *)(uStack_2c + 0x12);
                  iVar9 = FUN_0c1e81b8(1,*(undefined1 *)(uStack_2c + 1),iVar9,0x10);
                  FUN_0c1e80ec(*(undefined4 *)(iVar10 + 0x260));
                  return iVar9;
                }
                if (puVar7[0x11] == 0) {
                  iVar11 = FUN_0caba8f0(puVar7);
                  if (iVar11 == 3) {
                    FUN_0caba8d0(puVar7,0);
                    uVar18 = FUN_0caaf2b4(0x2cd07444);
                    if (2 < uVar18) {
                      FUN_0c1e805c(0x2cd0b94c);
                    }
                    FUN_0c1e73e0(puVar7[0xd],45000,puVar7);
                    uVar12 = FUN_0c1e8138();
                    puVar7[8] = uVar12;
                    *(undefined2 *)((int)puVar7 + 0x3a) = 1;
                    *(short *)(puVar7 + 0xf) = (short)piVar6[2];
                    FUN_0c1e80ec(*(undefined4 *)(iVar10 + 0x260));
                    if (iVar9 != puVar7[0x1c]) {
                      iVar10 = FUN_0caaf2b4(0x2cd07444);
                      if (iVar10 != 0) {
                        FUN_0c1e805c(0x2cd0b980,puVar7[0x1c],iVar9);
                      }
                    }
                    iVar9 = FUN_0cab97dc(puVar7,piVar14);
                    if (iVar9 != 0) {
                      iVar10 = FUN_0caaf2b4(0x2cd07444);
                      if (iVar10 != 0) {
                        FUN_0c1e805c(0x2cd0b9ac,iVar9);
                      }
                      FUN_0cabae2c(puVar7,iVar16,2);
                      return -1;
                    }
                    return 0;
                  }
                  iVar9 = FUN_0caaf2b4(0x2cd07444);
                  if (iVar9 != 0) {
                    FUN_0c1e805c(0x2cd0b91c,*(undefined1 *)((int)puVar7 + 0x39));
                  }
                }
                else {
                  iVar9 = FUN_0caaf2b4(0x2cd07444);
                  if (iVar9 != 0) {
                    FUN_0c1e805c(0x2cd0b8e0,puVar7[0x11]);
                  }
                }
                FUN_0caba690(puVar7,piVar14);
                FUN_0c1e80ec(*(undefined4 *)(iVar10 + 0x260));
                return -1;
              }
              iVar9 = FUN_0caaf2b4(0x2cd07444);
              if (iVar9 != 0) {
                FUN_0c1e805c(0x2cd0b854,*(undefined1 *)(iVar11 + iVar15));
              }
            }
          }
          else {
            iVar11 = FUN_0caba8f0(puVar7);
            if (iVar11 == 3) {
              iVar9 = FUN_0caaf2b4(0x2cd07444);
              if (iVar9 != 0) {
                FUN_0c1e805c(0x2cd0b9dc,*(undefined2 *)((int)piVar6 + 10));
              }
            }
            else {
              iVar11 = FUN_0caba8b4(puVar7);
              if (iVar11 == -1) {
                iVar9 = FUN_0caaf2b4(0x2cd07444);
                if (iVar9 != 0) {
                  FUN_0c1e805c(0x2cd0ba14,*(undefined2 *)((int)piVar6 + 10));
                }
              }
              else {
                if ((short)piVar6[2] == *(short *)(puVar7 + 0xf)) {
                  if ((uint)*(ushort *)((int)piVar6 + 10) != *(ushort *)((int)puVar7 + 0x3a) + 1) {
                    iVar9 = FUN_0caaf2b4(0x2cd07444);
                    if (iVar9 != 0) {
                      FUN_0c1e805c(0x2cd0ba80,*(ushort *)((int)puVar7 + 0x3a) + 1,
                                   *(undefined2 *)((int)piVar6 + 10));
                    }
                    FUN_0caaf5fc(*piVar6);
                    FUN_0c914ef4(piVar6);
                    FUN_0c914ef4(piVar14);
                    FUN_0cabaffc(*(undefined4 *)(iVar10 + 0x264),(int)puVar7 + 0x51,
                                 *(undefined1 *)(puVar7 + 0xe));
                    uVar18 = FUN_0caaf2b4(0x2cd07444);
                    if (2 < uVar18) {
                      FUN_0c1e805c(0x2cd0bab4);
                    }
                    FUN_0cabae2c(puVar7,iVar11,10);
                    FUN_0c1e80ec(*(undefined4 *)(iVar10 + 0x260));
                    return -1;
                  }
                  *(ushort *)((int)puVar7 + 0x3a) = *(ushort *)((int)piVar6 + 10);
                  *piVar14 = (int)piVar6;
                  FUN_0caba98c(puVar7,piVar14);
                  if (*(ushort *)(piVar6 + 2) <= *(ushort *)((int)piVar6 + 10)) {
                    uVar12 = FUN_0c1e8138();
                    puVar7[9] = uVar12;
                  }
                  FUN_0c1e73e0(puVar7[0xd],45000,puVar7);
                  iVar15 = FUN_0cabaa00(puVar7);
                  if (iVar15 == 1) {
                    iVar15 = FUN_0caba8f0(puVar7);
                    if (iVar15 == 1) {
                      FUN_0c1e80ec(*(undefined4 *)(iVar10 + 0x260));
                      if (iVar9 != puVar7[0x1c]) {
                        puVar7[0x1c] = iVar9;
                      }
                      iVar9 = FUN_0cab97dc(puVar7,piVar14);
                      if (iVar9 != 0) {
                        iVar10 = FUN_0caaf2b4(0x2cd07444);
                        if (iVar10 != 0) {
                          FUN_0c1e805c(0x2cd0b9ac,iVar9);
                        }
                        FUN_0cabae2c(puVar7,iVar11,2);
                        return -1;
                      }
                    }
                    else {
                      FUN_0c1e80ec(*(undefined4 *)(iVar10 + 0x260));
                    }
                  }
                  else {
                    FUN_0c1e80ec(*(undefined4 *)(iVar10 + 0x260));
                  }
                  return 0;
                }
                iVar9 = FUN_0caaf2b4(0x2cd07444);
                if (iVar9 != 0) {
                  FUN_0c1e805c(0x2cd0ba4c,*(undefined2 *)(puVar7 + 0xf),(short)piVar6[2]);
                }
              }
            }
          }
          FUN_0caaf5fc(*piVar6);
          FUN_0c914ef4(piVar6);
          FUN_0c914ef4(piVar14);
          FUN_0c1e80ec(*(undefined4 *)(iVar10 + 0x260));
          return -1;
        }
        iVar9 = FUN_0caaf2b4(0x2cd07444);
        if (iVar9 != 0) {
          uVar12 = FUN_0caba910(puVar7);
          FUN_0c1e805c(0x2cd0bae8,uVar12);
        }
        FUN_0caaf5fc(*piVar6);
        FUN_0c914ef4(piVar6);
      }
      FUN_0c1e80ec(*(undefined4 *)(iVar10 + 0x260));
      return -1;
    default:
      return iVar11;
    case 6:
      uVar18 = FUN_0caaf2b4(0x2cd07f80);
      if (3 < uVar18) {
        FUN_0c1e805c(0x2cd08288,uVar19);
      }
      uStack_30._0_2_ = *(undefined2 *)(iVar10 + 0xe);
      uStack_30._2_2_ = 0;
      uStack_28 = param_6;
      uStack_22 = 0;
      uStack_26 = 0;
      uStack_24 = 0;
      uStack_2c = iVar9;
      iVar9 = FUN_0cab2fac(2,&uStack_30);
      return iVar9;
    case 7:
code_r0x0cab1daa:
      uVar18 = FUN_0caaf2b4(0x2cd07f80);
      if (3 < uVar18) {
        FUN_0c1e805c(0x2cd082b8,uVar19);
      }
      if (cRam200cedc6 == '\0') {
        uStack_38._0_2_ = 0xec48;
        uStack_38._2_2_ = 0x2cbc;
        uStack_34 = 0x8ee4;
        uStack_32 = 0x2cd7;
        FUN_0ca4ef40(3,0,0x2cbcece0,0x2cbcb8a4);
      }
      else {
        if ((uVar19 != 0) && ((int)uVar19 <= iRam200cecf4)) {
          uStack_30 = CONCAT22(uStack_30._2_2_,(ushort)uStack_30);
          if ((iRam200cedcc != 0) &&
             (uStack_30 = CONCAT22(uStack_30._2_2_,(ushort)uStack_30), uVar19 - 0x10c < 0x2f5)) {
            FUN_0ca61a5c(2,&uStack_28);
            uStack_38._0_2_ = 0xec48;
            uStack_38._2_2_ = 0x2cbc;
            uStack_34 = 0x8ecc;
            uStack_32 = 0x2cd7;
            uStack_30 = (CONCAT22(uStack_26,uStack_28) * 1000 + unaff_r4 / 1000000) - iRam200cedcc;
            FUN_0ca4ef40(6,0,0x2cbced30,0x2cbcb8a4);
            iRam200cedcc = 0;
            cRam200cedd0 = '\0';
          }
          uVar18 = FUN_0ca28e80(uRam200cecf0,uRam200cedb8,iRam200cecf4);
          if ((0 < (int)uVar18) && (cRam200cedc7 == '\0')) {
            if ((cRam200cedd0 != '\0') && (uVar18 - 0x10c < 0x2f5)) {
              FUN_0ca61a5c(2,&uStack_28);
              iRam200cedcc = CONCAT22(uStack_26,uStack_28) * 1000 + unaff_r4 / 1000000;
            }
            uStack_38._0_2_ = 0;
            uStack_38._2_2_ = 0;
            FUN_0cab4c50(uRam200cedc4,uRam200cedb8,uVar18 & 0xffff);
          }
          do {
            iVar10 = FUN_0ca2a76c(uRam200cecf0,iVar9,uVar19);
            if (iVar10 != -1) {
              if (-1 < iVar10) {
                return iVar10;
              }
              break;
            }
            piVar6 = (int *)FUN_0ca40254();
          } while (*piVar6 == 4);
          puVar7 = (undefined4 *)FUN_0ca40254();
          uStack_30._0_2_ = (ushort)iVar10;
          uStack_30._2_2_ = (undefined2)((uint)iVar10 >> 0x10);
          uStack_2c._0_2_ = (undefined2)*puVar7;
          uStack_2c._2_2_ = (undefined2)((uint)*puVar7 >> 0x10);
          uStack_34 = 0x8ee4;
          uStack_32 = 0x2cd7;
          uStack_38._0_2_ = 0xec48;
          uStack_38._2_2_ = 0x2cbc;
          FUN_0ca4ef40(3,0,0x2cbced60,0x2cbcb8a4);
          return iVar10;
        }
        uStack_38._0_2_ = 0xec48;
        uStack_38._2_2_ = 0x2cbc;
        uStack_34 = 0x8ee4;
        uStack_32 = 0x2cd7;
        uStack_30._0_2_ = param_6;
        uStack_30._2_2_ = 0;
        FUN_0ca4ef40(3,0,0x2cbced0c,0x2cbcb8a4);
      }
      return -1;
    case 8:
      goto code_r0x0cab1e74;
    }
  }
  uStack_38 = iVar9 + uVar18;
  iVar9 = FUN_0caaf250(iVar10,0);
  if (iVar9 != 0) {
    iVar9 = FUN_0caaf2b4(0x2cd07f80);
    if (iVar9 == 0) {
      return 0;
    }
    uVar12 = 0x2cd08188;
code_r0x0c1e805c:
    iVar9 = FUN_0ca4ef74(6,uVar12);
    return iVar9;
  }
  if (param_2 == 1) {
    FUN_0caaeef8(iVar10);
    bVar4 = true;
    goto LAB_0cab1dda;
  }
  uVar17 = *(ushort *)(iVar10 + 0x10);
  if (param_2 != 8) {
    bVar4 = true;
    goto LAB_0cab1d58;
  }
  if ((uVar17 & 0xe) == 0) {
    if ((uVar17 & 0xf) != 1) {
      FUN_0cab4574();
      goto LAB_0cab1e6a;
    }
    FUN_0cab2e68(*(undefined2 *)(iVar10 + 0xe));
    bVar4 = true;
    goto LAB_0cab1d6e;
  }
LAB_0cab1e6a:
  iVar9 = FUN_0caaf644(param_4);
  iVar9 = iVar9 + uVar18;
code_r0x0cab1e74:
  uVar18 = FUN_0caaf2b4(0x2cd07f80);
  if (3 < uVar18) {
    FUN_0c1e805c(0x2cd082ec,uVar19);
  }
  uVar3 = *(undefined2 *)(iVar10 + 0xe);
  puVar5 = (ushort *)FUN_0ca57fd4(uVar19 + 2);
  if (puVar5 == (ushort *)0x0) {
    iVar9 = FUN_0ca3dfe4(0x2cbcea80,0x47,0);
  }
  else {
    func_0x0c595e30(puVar5 + 1,iVar9,uVar19);
    *puVar5 = param_6;
    func_0x0c596e18(&uStack_e4,0,0xcc);
    uStack_e4 = 0x150013;
    uStack_de = 2;
    uStack_e0 = uVar3;
    puStack_dc = puVar5;
    iVar9 = FUN_0caaa664(&iStack_fc,0x2ce07a58,&uStack_e4);
    iVar10 = iStack_fc;
    if (iVar9 == 0) {
      FUN_0ca4ef40(3,0,0x2cbceb64,0x2cbcb8a4,0x2cbceae8,0x2cd78e90);
      FUN_0ca57f88(puVar5);
      return 0;
    }
    iVar9 = FUN_0ca57fd4(iStack_fc);
    if (iVar9 != 0) {
      FUN_0caa9eb8(auStack_f8,iVar9,iVar10);
      iVar10 = FUN_0caaa5ec(auStack_f8,0x2ce07a58,&uStack_e4);
      if (iVar10 == 0) {
        if (iStack_e8 == 0) {
          iStack_e8 = 0x2cbccee8;
        }
        FUN_0ca4ef40(3,0,0x2cbceb8c,0x2cbcb8a4,0x2cbceae8,0x2cd78e90,iStack_e8);
        FUN_0ca57f88(iVar9);
        FUN_0ca57f88(puVar5);
        return 0;
      }
      FUN_0ca57f88(puVar5);
      piVar6 = (int *)FUN_0ca57fd4(4);
      if (piVar6 != (int *)0x0) {
        *piVar6 = iStack_fc;
        iVar10 = FUN_0c1dcc60(0xb,iVar9,iStack_fc,&UNK_0c1e39bd,piVar6);
        if (iVar10 == 0) {
          iRam200fe330 = iRam200fe330 + iStack_fc;
        }
        else {
          FUN_0ca4ef40(3,0,0x2cbcebb0,0x2cbcb8a4,0x2cbceae8,0x2cd78e90);
          FUN_0ca57f88(piVar6);
        }
        FUN_0ca57f88(iVar9);
        return 0;
      }
      goto LAB_0c1e3c10;
    }
  }
  FUN_0ca3dfe4(0x2cbcea80,0x5c,iVar9);
LAB_0c1e3c10:
  FUN_0ca3dfe4(0x2cbcea80,0x69);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


