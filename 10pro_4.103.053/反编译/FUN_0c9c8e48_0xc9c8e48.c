// FUN_0c9c8e48 @ 0xc9c8e48  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_0c9c8e48(uint *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  bool bVar20;
  byte *pbStack_7c;
  uint uStack_78;
  byte *pbStack_74;
  byte *pbStack_6c;
  byte *pbStack_68;
  byte *pbStack_64;
  int iStack_60;
  byte *pbStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_4c;
  byte *pbStack_48;
  byte *pbStack_44;
  undefined4 uStack_40;
  byte *pbStack_3c;
  byte *pbStack_38;
  undefined4 uStack_34;
  byte *pbStack_30;
  byte *pbStack_2c;
  
  bVar6 = *param_2;
  if ((int)((uint)bVar6 << 0x1f) < 0) {
    pbVar2 = *(byte **)(param_2 + 8);
    pbVar12 = pbVar2 + *(int *)(param_2 + 4);
    if (pbVar2 == pbVar12) {
LAB_0c9c8f88:
      pbVar2 = pbVar12;
      iVar3 = 6;
      pbVar12 = pbVar2;
      goto LAB_0c9c8f8c;
    }
    if (pbVar2 != (byte *)0x0) goto LAB_0c9c8e68;
LAB_0c9c8e88:
    uVar13 = (uint)*param_3;
    iVar3 = 4;
    if ((int)(uVar13 << 0x1f) < 0) goto LAB_0c9c8f92;
LAB_0c9c8e96:
    param_3 = param_3 + 1;
    pbVar16 = param_3 + (uVar13 >> 1);
    pbVar14 = (byte *)(uVar13 >> 1);
    if (pbVar14 == (byte *)0x0) goto LAB_0c9c8fd4;
LAB_0c9c8ea2:
    if (*param_3 == 0x2f) goto joined_r0x0c9c957a;
    pbVar15 = param_3;
    if (param_3 < pbVar16) {
      do {
        pbVar15 = pbVar15 + 1;
        if (pbVar15 == pbVar16) break;
      } while (*pbVar15 != 0x2f);
    }
LAB_0c9c8ec0:
    if (iVar3 != 4) goto joined_r0x0c9c957a;
  }
  else {
    pbVar2 = param_2 + 1;
    pbVar12 = pbVar2 + (bVar6 >> 1);
    if (bVar6 >> 1 == 0) goto LAB_0c9c8f88;
LAB_0c9c8e68:
    if (*pbVar2 != 0x2f) {
      pbVar14 = pbVar2;
      if (pbVar2 < pbVar12) {
        do {
          pbVar14 = pbVar14 + 1;
          if (pbVar14 == pbVar12) break;
        } while (*pbVar14 != 0x2f);
      }
      else {
        do {
          pbVar14 = pbVar14 + -1;
          if (pbVar14 == pbVar12) break;
        } while (*pbVar14 != 0x2f);
      }
      goto LAB_0c9c8e88;
    }
    iVar3 = 3;
LAB_0c9c8f8c:
    uVar13 = (uint)*param_3;
    if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c9c8e96;
LAB_0c9c8f92:
    pbVar14 = *(byte **)(param_3 + 4);
    param_3 = *(byte **)(param_3 + 8);
    pbVar16 = param_3 + (int)pbVar14;
    if (param_3 != pbVar16) {
      if (param_3 != (byte *)0x0) goto LAB_0c9c8ea2;
      goto LAB_0c9c8ec0;
    }
LAB_0c9c8fd4:
    param_3 = pbVar16;
    pbVar14 = (byte *)0x0;
    pbVar16 = param_3;
    if (iVar3 != 6) {
joined_r0x0c9c957a:
      if (iVar3 != 3) {
LAB_0c9c8fc0:
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        return param_1;
      }
    }
  }
  pbVar15 = pbVar12;
  if (pbVar12 == pbVar2) {
    if (pbVar16 == param_3) {
LAB_0c9c908c:
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      if (((int)param_1 + 1U < 0x2cc774f9) && ((ushort *)0x2cc774f8 < (ushort *)((int)param_1 + 2)))
      {
        *(ushort *)param_1 = (ushort)*param_1 & 1 | 0x2e02;
      }
      else {
        *(ushort *)param_1 = (ushort)*param_1 & 1 | 0x2e02;
      }
      return param_1;
    }
    pbVar9 = (byte *)0x0;
    pbStack_68 = (byte *)0x0;
    iStack_60 = 6;
  }
  else {
    pbStack_68 = pbVar2;
    if (pbVar2 == (byte *)0x0) goto LAB_0c9c8efe;
    if (*pbVar2 == 0x2f) {
      if (pbVar2 < pbVar12) {
        pbVar9 = pbVar2 + 1;
        pbStack_68 = pbVar12;
        while ((pbVar9 != pbVar12 && (pbStack_68 = pbVar9, *pbVar9 == 0x2f))) {
          pbVar9 = pbVar9 + 1;
          pbStack_68 = pbVar9;
        }
      }
      else {
        do {
          pbStack_68 = pbStack_68 + -1;
          if (pbStack_68 == pbVar12) break;
        } while (*pbStack_68 == 0x2f);
      }
      pbStack_68 = pbStack_68 + -(int)pbVar2;
      iStack_60 = 3;
    }
    else {
      if (pbVar2 < pbVar12) {
        pbVar17 = pbVar2 + 1;
        if (pbVar2 + 1 == pbVar12) {
          pbStack_68 = (byte *)0x1;
        }
        else {
          do {
            pbVar9 = pbVar17 + 1;
            if (*pbVar17 == 0x2f) break;
            pbVar17 = pbVar9;
          } while (pbVar12 != pbVar9);
LAB_0c9c8efa:
          pbStack_68 = pbVar17 + -(int)pbVar2;
        }
      }
      else {
        pbVar9 = pbVar2 + -1;
        if (pbVar9 != pbVar12) {
          do {
            pbVar17 = pbVar9;
            if (*pbVar9 == 0x2f) break;
            pbVar9 = pbVar9 + -1;
            pbVar17 = pbVar12;
          } while (pbVar9 != pbVar12);
          goto LAB_0c9c8efa;
        }
        pbStack_68 = (byte *)0xffffffff;
      }
LAB_0c9c8efe:
      iStack_60 = 4;
    }
    pbVar9 = pbVar2;
    if (pbVar16 == param_3) goto LAB_0c9c9000;
  }
  if (param_3 == (byte *)0x0) {
    pbVar17 = (byte *)0x0;
    goto LAB_0c9c8f3c;
  }
  if (*param_3 == 0x2f) {
    pbVar17 = param_3;
    if (param_3 < pbVar16) {
      pbVar2 = param_3 + 1;
      pbVar17 = pbVar16;
      while ((pbVar2 != pbVar16 && (pbVar17 = pbVar2, *pbVar2 == 0x2f))) {
        pbVar2 = pbVar2 + 1;
        pbVar17 = pbVar2;
      }
    }
    else {
      do {
        pbVar17 = pbVar17 + -1;
        if (pbVar17 == pbVar16) break;
      } while (*pbVar17 == 0x2f);
    }
    iVar3 = 3;
    pbVar17 = pbVar17 + -(int)param_3;
  }
  else {
    if (param_3 < pbVar16) {
      pbVar17 = param_3 + 1;
      if (pbVar16 == param_3 + 1) {
        pbVar17 = (byte *)0x1;
      }
      else {
        do {
          pbVar2 = pbVar17 + 1;
          if (*pbVar17 == 0x2f) break;
          pbVar17 = pbVar2;
        } while (pbVar16 != pbVar2);
LAB_0c9c8f38:
        pbVar17 = pbVar17 + -(int)param_3;
      }
    }
    else {
      pbVar2 = param_3 + -1;
      if (pbVar16 != pbVar2) {
        do {
          pbVar17 = pbVar2;
          if (*pbVar2 == 0x2f) break;
          pbVar2 = pbVar2 + -1;
          pbVar17 = pbVar16;
        } while (pbVar2 != pbVar16);
        goto LAB_0c9c8f38;
      }
      pbVar17 = (byte *)0xffffffff;
    }
LAB_0c9c8f3c:
    iVar3 = 4;
  }
  pbVar10 = param_3;
  if ((iStack_60 != 6) && (iStack_60 == iVar3)) {
    pbVar2 = param_3;
    pbVar18 = pbVar17;
    if (iVar3 != 4) goto LAB_0c9c9a38;
LAB_0c9c8f58:
    iStack_60 = 4;
    pbVar10 = pbVar2;
    pbVar17 = pbVar18;
    pbVar7 = pbStack_68;
    pbVar19 = pbVar9;
    do {
      if ((pbVar18 != pbVar7) || (iVar5 = FUN_0ca4ed90(pbVar19,pbVar2), iVar5 != 0)) break;
      pbVar9 = pbVar9 + (int)pbStack_68;
      if (pbVar9 == pbVar12) {
        iStack_60 = 6;
        pbVar9 = (byte *)0x0;
        pbStack_68 = (byte *)0x0;
LAB_0c9c9f0a:
        pbVar2 = pbVar9;
        if (iVar3 == 5) goto joined_r0x0c9c9f16;
      }
      else if (iStack_60 == 3) {
        if (pbVar9 == (byte *)0x0) {
          pbStack_68 = (byte *)0x0;
        }
        else {
          pbStack_68 = (byte *)0x0;
          if (*pbVar9 != 0x2f) {
            pbStack_68 = pbVar9;
            if (pbVar9 < pbVar12) {
              do {
                pbStack_68 = pbStack_68 + 1;
                if (pbStack_68 == pbVar12) break;
              } while (*pbStack_68 != 0x2f);
            }
            else {
              do {
                pbStack_68 = pbStack_68 + -1;
                if (pbStack_68 == pbVar12) break;
              } while (*pbStack_68 != 0x2f);
            }
          }
        }
        pbStack_68 = pbStack_68 + -(int)pbVar9;
        iStack_60 = 4;
      }
      else {
        if (iStack_60 != 4) {
          if (pbVar9 == (byte *)0x0) {
            pbStack_68 = (byte *)0x0;
          }
          else {
            if (*pbVar9 == 0x2f) {
              pbStack_68 = pbVar9;
              if (pbVar9 < pbVar12) {
                iVar5 = 1;
              }
              else {
                iVar5 = -1;
              }
              do {
                pbStack_68 = pbStack_68 + iVar5;
                if (pbStack_68 == pbVar12) break;
              } while (*pbStack_68 == 0x2f);
              pbStack_68 = pbStack_68 + -(int)pbVar9;
              iStack_60 = 3;
              goto LAB_0c9c9f0a;
            }
            pbStack_68 = pbVar9;
            if (pbVar9 < pbVar12) {
              do {
                pbStack_68 = pbStack_68 + 1;
                if (pbStack_68 == pbVar12) break;
              } while (*pbStack_68 != 0x2f);
            }
            else {
              do {
                pbStack_68 = pbStack_68 + -1;
                if (pbStack_68 == pbVar12) break;
              } while (*pbStack_68 != 0x2f);
            }
          }
          pbStack_68 = pbStack_68 + -(int)pbVar9;
          iStack_60 = 4;
          goto LAB_0c9c9f0a;
        }
        if (pbVar9 == (byte *)0x0) {
          pbVar2 = (byte *)0x0;
        }
        else {
          pbVar2 = (byte *)0x0;
          if (*pbVar9 == 0x2f) {
            pbVar2 = pbVar9;
            if (pbVar9 < pbVar12) {
              iVar5 = 1;
            }
            else {
              iVar5 = -1;
            }
            do {
              pbVar2 = pbVar2 + iVar5;
              if (pbVar2 == pbVar12) goto LAB_0c9c9046;
            } while (*pbVar2 == 0x2f);
            pbStack_68 = pbVar2;
            if (pbVar2 < pbVar12) {
              do {
                pbStack_68 = pbStack_68 + 1;
                if (pbVar12 == pbStack_68) break;
              } while (*pbStack_68 != 0x2f);
            }
            else {
              do {
                pbStack_68 = pbStack_68 + -1;
                if (pbVar12 == pbStack_68) break;
              } while (*pbStack_68 != 0x2f);
            }
            pbStack_68 = pbStack_68 + -(int)pbVar2;
            pbVar9 = pbVar2;
            goto LAB_0c9c9054;
          }
        }
LAB_0c9c9046:
        pbStack_68 = pbVar2 + -(int)pbVar9;
        iStack_60 = 5;
      }
LAB_0c9c9054:
      pbVar10 = pbVar10 + (int)pbVar17;
      pbVar2 = pbVar9;
      if (pbVar10 == pbVar16) goto joined_r0x0c9c9f16;
      if (iVar3 == 3) {
        if ((pbVar10 != (byte *)0x0) && (*pbVar10 != 0x2f)) {
          pbVar17 = pbVar10;
          if (pbVar10 < pbVar16) goto joined_r0x0c9c9fec;
          goto joined_r0x0c9c9eae;
        }
        pbVar17 = (byte *)0x0;
        goto LAB_0c9c9ec0;
      }
      if (iVar3 == 4) {
        if ((pbVar10 == (byte *)0x0) || (*pbVar10 != 0x2f)) {
          pbVar2 = (byte *)0x0;
          goto LAB_0c9c9074;
        }
        pbVar2 = pbVar10;
        if (pbVar10 < pbVar16) {
          iVar3 = 1;
        }
        else {
          iVar3 = -1;
        }
        goto LAB_0c9c9f5c;
      }
      if (pbVar10 == (byte *)0x0) {
        pbVar17 = (byte *)0x0;
        goto LAB_0c9c9e7a;
      }
      if (*pbVar10 != 0x2f) goto code_r0x0c9c9e5c;
      pbVar17 = pbVar10;
      if (pbVar10 < pbVar16) {
        iVar3 = 1;
      }
      else {
        iVar3 = -1;
      }
      do {
        pbVar17 = pbVar17 + iVar3;
        if (pbVar17 == pbVar16) break;
      } while (*pbVar17 == 0x2f);
      pbVar17 = pbVar17 + -(int)pbVar10;
      if (iStack_60 == 6) {
        iVar3 = 3;
        goto LAB_0c9c9f98;
      }
      iVar3 = iStack_60;
      if (iStack_60 != 3) {
        iVar3 = 3;
        break;
      }
LAB_0c9c9a38:
      pbVar2 = (byte *)0x2cd053f8;
      if (*pbVar9 == 0x5c) {
        pbVar19 = (byte *)0x2cd053f8;
      }
      else {
        pbVar19 = (byte *)0x2cbef188;
      }
      if (*pbVar10 != 0x5c) {
        pbVar2 = (byte *)0x2cbef188;
      }
      pbVar7 = (byte *)0x1;
      iStack_60 = 3;
      pbVar18 = (byte *)0x1;
    } while( true );
  }
LAB_0c9c8f6a:
  switch(iVar3) {
  case 4:
    iVar3 = 0;
    param_3 = param_3 + (int)pbVar14;
    break;
  case 5:
    iVar3 = 0;
    bVar20 = true;
    pbVar2 = pbVar9;
    goto LAB_0c9c9248;
  default:
    goto LAB_0c9ca1bc;
  }
LAB_0c9c93a8:
  if (pbVar17 == (byte *)0x2) {
    if ((*pbVar10 == 0x2e) && (pbVar10[1] == 0x2e)) {
      pbVar10 = pbVar10 + 2;
      iVar3 = iVar3 + -1;
      if (pbVar10 != param_3) goto LAB_0c9c972e;
      goto LAB_0c9c8fba;
    }
  }
  else if (pbVar17 == (byte *)0x1) {
    if (*pbVar10 == 0x2e) goto LAB_0c9c9606;
  }
  else if (pbVar17 == (byte *)0x0) goto LAB_0c9c9606;
LAB_0c9c93b8:
  do {
    iVar5 = 4;
    iVar3 = iVar3 + 1;
LAB_0c9c93bc:
    pbVar10 = pbVar10 + (int)pbVar17;
    if (param_3 == pbVar10) goto LAB_0c9c8fba;
    if (iVar5 != 3) {
LAB_0c9c972e:
      if ((pbVar10 != (byte *)0x0) && (*pbVar10 == 0x2f)) {
        if (pbVar10 < param_3) {
          do {
            pbVar10 = pbVar10 + 1;
            if (param_3 == pbVar10) goto LAB_0c9c8fba;
          } while (*pbVar10 == 0x2f);
        }
        else {
          do {
            pbVar10 = pbVar10 + -1;
            if (param_3 == pbVar10) goto LAB_0c9c8fba;
          } while (*pbVar10 == 0x2f);
        }
        if ((param_3 != pbVar10) && (*pbVar10 != 0x2f)) {
          pbVar2 = pbVar10;
          if (pbVar10 < param_3) goto joined_r0x0c9c9b08;
          pbVar2 = pbVar10 + -1;
          pbVar17 = (byte *)0xffffffff;
          if (param_3 == pbVar2) goto LAB_0c9c93b8;
          goto LAB_0c9c9778;
        }
      }
LAB_0c9c8fba:
      bVar20 = iVar3 == 0;
      pbVar2 = pbVar9;
      pbVar15 = pbVar12;
      if (iVar3 < 0) goto LAB_0c9c8fc0;
LAB_0c9c9248:
      if (!bVar20) {
        uVar13 = 0;
        iVar3 = iVar3 + -2;
        uStack_4c = 0;
        pbStack_48 = (byte *)0x0;
        pbStack_44 = (byte *)0x0;
        FUN_0c9c803c(&uStack_34,&uStack_4c);
        pbVar17 = (byte *)0x2cbc9d20;
        pbVar12 = pbVar15;
        param_3 = pbStack_48;
        pbVar16 = pbStack_44;
        do {
          pbStack_48 = param_3;
          pbStack_44 = pbVar16;
          if (pbStack_30 != (byte *)0x0) {
            if ((int)(uVar13 << 0x1f) < 0) {
              pbVar10 = (byte *)(uStack_4c & 0xfffffffe);
              pbVar9 = pbVar10 + -1;
              if (pbVar9 == param_3) {
                if (pbVar9 == (byte *)0xffffffef) goto LAB_0c9ca1b8;
                if (pbVar9 < (byte *)0x7fffffe7) {
                  if (pbVar10 < (byte *)((int)pbVar9 * 2)) {
                    pbVar10 = (byte *)((int)pbVar9 * 2);
                  }
                  if ((byte *)0xa < pbVar10) goto LAB_0c9c97ac;
                  uVar13 = 0xb;
                  pbStack_64 = (byte *)0x5;
                  goto LAB_0c9c97b6;
                }
                pbVar12 = (byte *)FUN_0c9c1e5c(0xffffffef);
                pbStack_64 = (byte *)0x7ffffff7;
LAB_0c9c98ce:
                func_0x0cbbb490(pbVar12,pbVar16,param_3);
                pbVar14 = pbVar12 + (int)param_3;
                param_3 = param_3 + 1;
LAB_0c9c97c6:
                if (pbVar9 != (byte *)0xa) {
                  FUN_0c9c1eac(pbVar16,pbVar9 + 1);
                }
                uStack_4c = (int)pbStack_64 << 1 | 1;
                pbStack_48 = param_3;
                pbStack_44 = pbVar12;
              }
              else {
                pbStack_48 = param_3 + 1;
                pbVar14 = pbVar16 + (int)param_3;
              }
            }
            else {
              bVar6 = (byte)uStack_4c >> 1;
              if (bVar6 == 10) {
                pbVar10 = (byte *)0x14;
                pbVar9 = (byte *)0xa;
                param_3 = (byte *)0xa;
                pbVar16 = (byte *)((int)&uStack_4c + 1);
LAB_0c9c97ac:
                uVar13 = (uint)(pbVar10 + 0x10) & 0xfffffff0;
                pbStack_64 = (byte *)(uVar13 >> 1);
LAB_0c9c97b6:
                pbVar14 = (byte *)FUN_0c9c1e5c(uVar13);
                pbVar12 = pbVar14;
                if (param_3 != (byte *)0x0) goto LAB_0c9c98ce;
                param_3 = (byte *)0x1;
                goto LAB_0c9c97c6;
              }
              uStack_4c._1_3_ = (undefined3)(uStack_4c >> 8);
              uStack_4c = CONCAT31(uStack_4c._1_3_,(bVar6 + 1) * '\x02');
              pbVar14 = (byte *)((int)&uStack_4c + bVar6 + 1);
            }
            pbVar14[0] = 0x2f;
            pbVar14[1] = 0;
            uVar13 = uStack_4c & 0xff;
          }
          pbVar9 = (byte *)0x2cbc9d20;
          do {
            pbVar16 = pbVar9;
            pbVar9 = pbVar16 + 1;
          } while (*pbVar9 != 0);
          uVar13 = uVar13 & 1;
          pbVar14 = pbVar16 + -0x2cbc9d1f;
          pbVar18 = pbStack_48;
          if (uVar13 == 0) {
            pbVar7 = (byte *)(uStack_4c >> 1 & 0x7f);
            if (pbVar9 != (byte *)0x2cbc9d20) {
              pbVar19 = (byte *)((int)&uStack_4c + 1);
              param_3 = (byte *)0xb;
              pbVar12 = (byte *)0xa;
joined_r0x0c9c941a:
              if ((pbVar19 < (byte *)0x2cbc9d21) && ((byte *)0x2cbc9d20 < pbVar7 + 1 + (int)pbVar19)
                 ) {
                pbVar10 = pbVar7 + 1 + (int)pbVar19;
                if ((byte *)0xffffffef < pbVar14) goto LAB_0c9ca1b8;
                if (pbVar14 < (byte *)0xb) {
                  uStack_40 = (byte *)CONCAT31(uStack_40._1_3_,(char)pbVar14 * '\x02');
                  pbVar10 = (byte *)((int)&uStack_40 + 1);
                }
                else {
                  pbVar10 = (byte *)FUN_0c9c1e5c((uint)(pbVar16 + -0x2cbc9d0f) & 0xfffffff0);
                  param_3 = (byte *)((uint)(pbVar16 + -0x2cbc9d0f) & 0xfffffff0 | 1);
                  uVar13 = uStack_4c & 1;
                  uStack_40 = param_3;
                  pbStack_3c = pbVar14;
                  pbStack_38 = pbVar10;
                }
                pbVar14 = pbStack_48;
                if (pbVar9 != (byte *)0x2cbc9d20) {
                  param_3 = pbVar16 + -0x2cbc9d1f;
                  pbVar7 = (byte *)0x2cbc9d20;
                  pbVar18 = pbVar10;
                  if ((pbVar16 + -0x2cbc9d20 < (byte *)0x6) || (pbVar10 + -0x2cbc9d21 < (byte *)0x3)
                     ) {
                    do {
                      pbVar16 = pbVar7 + 1;
                      *pbVar18 = *pbVar7;
                      pbVar18 = pbVar18 + 1;
                      pbVar7 = pbVar16;
                    } while (pbVar16 != pbVar9);
                  }
                  else {
                    pbVar19 = (byte *)((uint)param_3 & 0xfffffffc);
                    pbVar18 = pbVar10 + (int)pbVar19;
                    pbVar16 = pbVar10;
                    do {
                      pbVar8 = pbVar16 + 4;
                      *(undefined4 *)pbVar16 = *(undefined4 *)pbVar7;
                      pbVar16 = pbVar8;
                      pbVar7 = pbVar7 + 4;
                    } while (pbVar18 != pbVar8);
                    if (((param_3 != pbVar19) &&
                        (*pbVar18 = *(byte *)(((uint)param_3 & 0xfffffffc) + 0x2cbc9d20),
                        pbVar9 != pbVar19 + 0x2cbc9d21)) &&
                       (pbVar18[1] = pbVar19[0x2cbc9d21], pbVar9 != pbVar19 + 0x2cbc9d22)) {
                      pbVar18[2] = pbVar19[0x2cbc9d22];
                    }
                  }
                  pbVar10 = pbVar10 + (int)param_3;
                }
                *pbVar10 = 0;
                uVar11 = (uint)uStack_40 & 1;
                pbVar10 = pbStack_38;
                pbVar9 = pbStack_3c;
                if (((uint)uStack_40 & 1) == 0) {
                  pbVar10 = (byte *)((int)&uStack_40 + 1);
                  pbVar9 = (byte *)((uint)uStack_40 >> 1 & 0x7f);
                }
                if (uVar13 == 0) {
                  pbVar14 = (byte *)(uStack_4c >> 1 & 0x7f);
                  if ((byte *)(10 - (int)pbVar14) < pbVar9) {
                    pbStack_74 = pbVar9 + (int)pbVar14;
                    if (pbStack_74 + -10 < (byte *)0xffffffe5) {
                      pbVar12 = (byte *)0xb;
                      pbVar16 = pbStack_74;
                      if (pbStack_74 < (byte *)0x14) {
                        pbVar16 = (byte *)0x14;
                      }
                      param_3 = (byte *)0xa;
                      pbStack_7c = (byte *)((int)&uStack_4c + 1);
LAB_0c9c9960:
                      uVar13 = (uint)(pbVar16 + 0x10) & 0xfffffff0;
                      uStack_78 = uVar13 >> 1;
LAB_0c9c996a:
                      pbStack_64 = (byte *)FUN_0c9c1e5c(uVar13);
                      if (pbVar14 != (byte *)0x0) {
LAB_0c9c9a6e:
                        func_0x0cbbb490(pbStack_64,pbStack_7c,pbVar14);
                      }
                      func_0x0cbbb388(pbStack_64 + (int)pbVar14,pbVar10,pbVar9);
                      if (param_3 != (byte *)0xa) goto LAB_0c9c991e;
                      goto LAB_0c9c9926;
                    }
                    goto LAB_0c9ca1b8;
                  }
                  if (pbVar9 != (byte *)0x0) {
                    pbVar16 = (byte *)((int)&uStack_4c + 1);
                    goto LAB_0c9c932e;
                  }
                }
                else {
                  pbVar12 = (byte *)(uStack_4c & 0xfffffffe);
                  param_3 = pbVar12 + -1;
                  if (param_3 + -(int)pbStack_48 < pbVar9) {
                    pbStack_74 = pbVar9 + (int)pbStack_48;
                    if (-(int)param_3 - 0x12U < (uint)((int)pbStack_74 - (int)param_3))
                    goto LAB_0c9ca1b8;
                    pbStack_7c = pbStack_44;
                    if (param_3 < (byte *)0x7fffffe7) {
                      pbVar16 = (byte *)((int)param_3 * 2);
                      if ((byte *)((int)param_3 * 2) < pbStack_74) {
                        pbVar16 = pbStack_74;
                      }
                      if ((byte *)0xa < pbVar16) goto LAB_0c9c9960;
                      uVar13 = 0xb;
                      uStack_78 = 5;
                      goto LAB_0c9c996a;
                    }
                    pbStack_64 = (byte *)FUN_0c9c1e5c(0xffffffef);
                    if (pbVar14 != (byte *)0x0) {
                      uStack_78 = 0x7ffffff7;
                      goto LAB_0c9c9a6e;
                    }
                    func_0x0cbbb388(pbStack_64,pbVar10,pbStack_74);
                    uStack_78 = 0x7ffffff7;
LAB_0c9c991e:
                    FUN_0c9c1eac(pbStack_7c,pbVar12);
LAB_0c9c9926:
                    pbStack_44 = pbStack_64;
                    uStack_4c = uStack_78 << 1 | 1;
                    pbStack_48 = pbStack_74;
                    pbStack_64[(int)pbStack_74] = 0;
                  }
                  else {
                    pbVar16 = pbStack_44;
                    if (pbVar9 != (byte *)0x0) {
LAB_0c9c932e:
                      func_0x0cbbb490(pbVar16 + (int)pbVar14,pbVar10,pbVar9);
                      pbVar9 = pbVar9 + (int)pbVar14;
                      pbVar10 = pbVar9;
                      if (-1 < (int)(uStack_4c << 0x1f)) {
                        uStack_4c = CONCAT31(uStack_4c._1_3_,(char)pbVar9 * '\x02');
                        pbVar10 = pbStack_48;
                      }
                      pbStack_48 = pbVar10;
                      pbVar16[(int)pbVar9] = 0;
                    }
                  }
                }
                pbVar18 = pbStack_48;
                if (uVar11 != 0) {
                  FUN_0c9c1eac(pbStack_38,(uint)uStack_40 & 0xfffffffe);
                  pbVar18 = pbStack_48;
                }
              }
              else {
                pbVar18 = pbVar7 + (int)pbVar14;
                if (pbVar12 + -(int)pbVar7 < pbVar14) {
                  pbVar10 = pbVar18 + -(int)pbVar12;
                  if ((byte *)(-0x11 - (int)pbVar12) < pbVar10) goto LAB_0c9ca1b8;
                  if (pbVar12 < (byte *)0x7fffffe7) {
                    pbVar14 = (byte *)((int)pbVar12 << 1);
                    if ((byte *)((int)pbVar12 << 1) < pbVar18) {
                      pbVar14 = pbVar18;
                    }
                    if (pbVar14 < (byte *)0xb) {
                      pbVar14 = (byte *)0x5;
                      uVar13 = 0xb;
                    }
                    else {
                      uVar13 = (uint)(pbVar14 + 0x10) & 0xfffffff0;
                      pbVar14 = (byte *)(uVar13 >> 1);
                    }
                    pbVar10 = (byte *)FUN_0c9c1e5c(uVar13);
                    if (pbVar7 != (byte *)0x0) {
                      func_0x0cbbb490(pbVar10,pbVar19);
                    }
                    if (pbVar12 != (byte *)0xa) goto LAB_0c9c94a2;
                  }
                  else {
                    pbVar10 = (byte *)FUN_0c9c1e5c();
                    if (pbVar7 != (byte *)0x0) {
                      func_0x0cbbb490(pbVar10,pbVar19);
                    }
                    pbVar14 = (byte *)0x7ffffff7;
LAB_0c9c94a2:
                    FUN_0c9c1eac(pbVar19,param_3);
                  }
                  uStack_4c = (int)pbVar14 << 1 | 1;
                  uVar13 = 1;
                  pbStack_48 = pbVar7;
                  pbStack_44 = pbVar10;
                }
                pbVar10 = pbStack_44;
                if (uVar13 == 0) {
                  pbVar10 = (byte *)((int)&uStack_4c + 1);
                }
                pbVar7 = pbVar7 + (int)pbVar10;
                if (pbVar9 != (byte *)0x2cbc9d20) {
                  pbVar14 = pbVar16 + -0x2cbc9d1f;
                  pbVar19 = (byte *)0x2cbc9d20;
                  pbVar10 = pbVar7;
                  if ((pbVar16 + -0x2cbc9d20 < (byte *)0x6) || (pbVar7 + -0x2cbc9d21 < (byte *)0x3))
                  {
                    do {
                      pbVar16 = pbVar19 + 1;
                      *pbVar10 = *pbVar19;
                      pbVar10 = pbVar10 + 1;
                      pbVar19 = pbVar16;
                    } while (pbVar16 != pbVar9);
                  }
                  else {
                    pbVar8 = (byte *)((uint)pbVar14 & 0xfffffffc);
                    pbVar10 = pbVar8 + (int)pbVar7;
                    pbVar16 = pbVar7;
                    do {
                      pbVar4 = pbVar16 + 4;
                      *(undefined4 *)pbVar16 = *(undefined4 *)pbVar19;
                      pbVar16 = pbVar4;
                      pbVar19 = pbVar19 + 4;
                    } while (pbVar10 != pbVar4);
                    if (((pbVar8 != pbVar14) &&
                        (*pbVar10 = *(byte *)(((uint)pbVar14 & 0xfffffffc) + 0x2cbc9d20),
                        pbVar9 != pbVar8 + 0x2cbc9d21)) &&
                       (pbVar10[1] = pbVar8[0x2cbc9d21], pbVar9 != pbVar8 + 0x2cbc9d22)) {
                      pbVar10[2] = pbVar8[0x2cbc9d22];
                    }
                  }
                  pbVar7 = pbVar7 + (int)pbVar14;
                }
                *pbVar7 = 0;
                if ((uStack_4c & 1) == 0) {
                  uStack_4c = CONCAT31(uStack_4c._1_3_,(char)pbVar18 * '\x02');
                  pbVar18 = pbStack_48;
                }
              }
            }
          }
          else if (pbVar14 != (byte *)0x0) {
            param_3 = (byte *)(uStack_4c & 0xfffffffe);
            pbVar12 = param_3 + -1;
            pbVar7 = pbStack_48;
            pbVar19 = pbStack_44;
            goto joined_r0x0c9c941a;
          }
          pbStack_48 = pbVar18;
          puStack_58 = &uStack_4c;
          if (iVar3 == -1) goto LAB_0c9c9534;
          uVar13 = uStack_4c & 0xff;
          FUN_0c9c803c(&uStack_34,puStack_58);
          iVar3 = iVar3 + -1;
          param_3 = pbStack_48;
          pbVar16 = pbStack_44;
        } while( true );
      }
joined_r0x0c9c9f16:
      if (iStack_60 != 6) {
LAB_0c9c9000:
        switch(iStack_60) {
        case 4:
          if (pbStack_68 != (byte *)0x0) {
            uStack_4c = 0;
            pbStack_48 = (byte *)0x0;
            pbStack_44 = (byte *)0x0;
            goto LAB_0c9c90d0;
          }
          break;
        case 5:
          break;
        default:
          uStack_4c = 0;
          pbStack_48 = (byte *)0x0;
          pbStack_44 = (byte *)0x0;
          goto LAB_0c9c9876;
        }
      }
      goto LAB_0c9c908c;
    }
    pbVar17 = (byte *)0x0;
    if (pbVar10 == (byte *)0x0) {
LAB_0c9c9606:
      iVar5 = 4;
      goto LAB_0c9c93bc;
    }
    if (*pbVar10 == 0x2f) {
      pbVar2 = (byte *)0x0;
      goto LAB_0c9c93f8;
    }
    pbVar2 = pbVar10;
    if (pbVar10 < param_3) goto joined_r0x0c9c9a82;
    pbVar2 = pbVar10 + -1;
    pbVar17 = (byte *)0xffffffff;
  } while (pbVar2 == param_3);
  do {
    if (*pbVar2 == 0x2f) break;
    pbVar2 = pbVar2 + -1;
  } while (param_3 != pbVar2);
  goto LAB_0c9c93f8;
  while (*pbVar17 != 0x2f) {
joined_r0x0c9c9eae:
    pbVar17 = pbVar17 + -1;
    if (pbVar17 == pbVar16) break;
  }
  goto LAB_0c9c9ec0;
  while (*pbVar17 != 0x2f) {
joined_r0x0c9c9fec:
    pbVar17 = pbVar17 + 1;
    if (pbVar16 == pbVar17) break;
  }
LAB_0c9c9ec0:
  pbVar17 = pbVar17 + -(int)pbVar10;
  goto joined_r0x0c9c9ec8;
  while (*pbVar2 == 0x2f) {
LAB_0c9c9f5c:
    pbVar2 = pbVar2 + iVar3;
    if (pbVar2 == pbVar16) goto LAB_0c9c9074;
  }
  pbVar17 = pbVar2;
  if (pbVar2 < pbVar16) {
    do {
      pbVar17 = pbVar17 + 1;
      if (pbVar16 == pbVar17) break;
    } while (*pbVar17 != 0x2f);
  }
  else {
    do {
      pbVar17 = pbVar17 + -1;
      if (pbVar16 == pbVar17) break;
    } while (*pbVar17 != 0x2f);
  }
  pbVar17 = pbVar17 + -(int)pbVar2;
  pbVar10 = pbVar2;
  goto joined_r0x0c9c9ec8;
LAB_0c9c9074:
  pbVar17 = pbVar2 + -(int)pbVar10;
  if (iStack_60 != 6) {
    if (iStack_60 == 5) goto LAB_0c9c908c;
    iVar3 = 5;
    goto LAB_0c9c8f6a;
  }
  iVar3 = 5;
  goto LAB_0c9c9f98;
code_r0x0c9c9e5c:
  pbVar17 = pbVar10;
  if (pbVar10 < pbVar16) {
    do {
      pbVar17 = pbVar17 + 1;
      if (pbVar16 == pbVar17) break;
    } while (*pbVar17 != 0x2f);
  }
  else {
    do {
      pbVar17 = pbVar17 + -1;
      if (pbVar16 == pbVar17) break;
    } while (*pbVar17 != 0x2f);
  }
LAB_0c9c9e7a:
  pbVar17 = pbVar17 + -(int)pbVar10;
joined_r0x0c9c9ec8:
  if (iStack_60 != 6) {
    pbVar2 = pbVar10;
    iVar3 = iStack_60;
    pbVar18 = pbVar17;
    if (iStack_60 != 4) goto LAB_0c9c9ed6;
    goto LAB_0c9c8f58;
  }
  iVar3 = 4;
LAB_0c9c9f98:
  iStack_60 = 6;
  goto LAB_0c9c8f6a;
LAB_0c9c9ed6:
  iVar3 = 4;
  goto LAB_0c9c8f6a;
  while (pbVar14 = (byte *)(uint)*pbVar2, pbVar14 != (byte *)0x2f) {
joined_r0x0c9c9b08:
    pbVar2 = pbVar2 + 1;
    if (pbVar2 == param_3) break;
  }
  goto LAB_0c9c9784;
  while (pbVar2 = pbVar2 + -1, param_3 != pbVar2) {
LAB_0c9c9778:
    if (*pbVar2 == 0x2f) break;
  }
LAB_0c9c9784:
  pbVar17 = pbVar2 + -(int)pbVar10;
  goto LAB_0c9c93a8;
LAB_0c9c9534:
  if (iStack_60 == 6) {
LAB_0c9c9520:
    *param_1 = uStack_4c;
    param_1[1] = (uint)pbStack_48;
    param_1[2] = (uint)pbStack_44;
    return param_1;
  }
  switch(iStack_60) {
  case 4:
    break;
  case 5:
    param_3 = (byte *)0x0;
    pbVar9 = pbVar2;
    pbVar2 = (byte *)0x2ccef414;
    pbVar12 = pbVar15;
    goto LAB_0c9c90f0;
  default:
LAB_0c9c9876:
    param_3 = (byte *)0x1;
    iStack_60 = 3;
    pbVar9 = pbVar2;
    pbVar12 = pbVar15;
    if (*pbVar2 == 0x5c) {
      pbVar2 = (byte *)0x2cd053f8;
      goto LAB_0c9c90f0;
    }
    pbVar2 = (byte *)0x2cbef188;
    goto LAB_0c9c9888;
  }
LAB_0c9c90d0:
  pbVar9 = pbVar2;
  param_3 = pbStack_68;
  pbVar12 = pbVar15;
  if (pbStack_68 != (byte *)0x0) goto LAB_0c9c90da;
LAB_0c9c90ea:
  iStack_60 = 4;
  pbVar9 = pbVar2;
  pbVar12 = pbVar15;
  pbStack_68 = param_3;
LAB_0c9c90f0:
  pbStack_5c = (byte *)&uStack_34;
  puStack_58 = &uStack_4c;
  FUN_0c9c803c(pbStack_5c,puStack_58);
  pbVar16 = pbStack_48;
  if (pbStack_30 == (byte *)0x0) goto LAB_0c9c9104;
  if ((uStack_4c & 1) == 0) {
    bVar6 = (byte)uStack_4c >> 1;
    if (bVar6 == 10) {
      uVar11 = 0x14;
      pbStack_5c = (byte *)((int)&uStack_4c + 1);
      pbVar15 = (byte *)0xa;
      pbVar16 = (byte *)0xa;
LAB_0c9c9cb4:
      uVar13 = uVar11 + 0x10 & 0xfffffff0;
LAB_0c9c9cba:
      pbVar14 = (byte *)FUN_0c9c1e5c(uVar13);
      if (pbVar16 != (byte *)0x0) goto LAB_0c9ca02a;
LAB_0c9c9cca:
      if (pbVar15 != (byte *)0xa) {
        FUN_0c9c1eac(pbStack_5c,pbVar15 + 1);
      }
      uStack_4c = uVar13 | 1;
      pbStack_48 = pbVar16;
      pbStack_44 = pbVar14;
      goto LAB_0c9c9ad6;
    }
    uStack_4c = CONCAT31(uStack_4c._1_3_,(bVar6 + 1) * '\x02');
    pbVar14 = (byte *)((int)&uStack_4c + bVar6 + 1);
  }
  else {
    uVar13 = uStack_4c & 0xfffffffe;
    pbVar15 = (byte *)(uVar13 - 1);
    if (pbVar15 == pbStack_48) {
      pbVar10 = pbStack_30;
      pbVar14 = pbVar2;
      pbVar17 = pbStack_48;
      if (pbVar15 != (byte *)0xffffffef) {
        pbStack_5c = pbStack_44;
        if (pbVar15 < (byte *)0x7fffffe7) {
          uVar11 = (int)pbVar15 * 2;
          if ((uint)((int)pbVar15 * 2) < uVar13) {
            uVar11 = uVar13;
          }
          if (10 < uVar11) goto LAB_0c9c9cb4;
          uVar13 = 0xb;
          goto LAB_0c9c9cba;
        }
        pbVar14 = (byte *)FUN_0c9c1e5c(0xffffffef);
        uVar13 = 0xffffffef;
LAB_0c9ca02a:
        pbVar14 = (byte *)func_0x0cbbb490(pbVar14,pbStack_5c,pbVar16);
        goto LAB_0c9c9cca;
      }
      goto LAB_0c9ca1b8;
    }
LAB_0c9c9ad6:
    pbVar14 = pbStack_44 + (int)pbStack_48;
    pbStack_48 = pbStack_48 + 1;
  }
  pbVar14[0] = 0x2f;
  pbVar14[1] = 0;
LAB_0c9c9104:
  bVar6 = (byte)uStack_4c & 1;
  pbVar17 = pbVar2 + (int)param_3;
  if (((byte)uStack_4c & 1) == 0) {
    bVar1 = (byte)uStack_4c;
    pbVar16 = pbStack_48;
    if (param_3 != (byte *)0x0) goto LAB_0c9c98b4;
    goto LAB_0c9c9118;
  }
LAB_0c9c9152:
  pbVar16 = pbStack_48;
  if (param_3 != (byte *)0x0) {
    bVar6 = 1;
    pbStack_64 = (byte *)(uStack_4c & 0xfffffffe);
    pbVar10 = (byte *)((int)pbStack_64 - 1);
    pbVar15 = pbStack_44;
    pbVar18 = pbStack_48;
    goto LAB_0c9c916c;
  }
LAB_0c9c9118:
  pbStack_48 = pbVar16;
  if ((iStack_60 == 5) || (pbVar2 = pbStack_68 + (int)pbVar9, pbVar12 == pbVar2)) goto LAB_0c9c9520;
  pbVar9 = pbVar2;
  pbVar15 = pbVar12;
  if (iStack_60 != 3) {
    if ((pbVar2 == (byte *)0x0) || (*pbVar2 != 0x2f)) {
      pbVar9 = (byte *)0x0;
    }
    else {
      if (pbVar2 < pbVar12) {
        do {
          pbVar9 = pbVar9 + 1;
          if (pbVar9 == pbVar12) goto LAB_0c9c913c;
        } while (*pbVar9 == 0x2f);
      }
      else {
        do {
          pbVar9 = pbVar9 + -1;
          if (pbVar12 == pbVar9) goto LAB_0c9c913c;
        } while (*pbVar9 == 0x2f);
      }
      if ((pbVar12 != pbVar9) && (*pbVar9 != 0x2f)) {
        pbStack_68 = pbVar9;
        if (pbVar9 < pbVar12) {
          pbVar2 = pbVar9 + 1;
          if (pbVar9 + 1 == pbVar12) goto LAB_0c9ca0ae;
          goto LAB_0c9c9d3c;
        }
        goto joined_r0x0c9c9d12;
      }
    }
LAB_0c9c913c:
    pbStack_68 = pbVar9 + -(int)pbVar2;
    iStack_60 = 5;
    param_3 = (byte *)0x0;
    pbVar9 = pbVar2;
    pbVar2 = (byte *)0x2ccef414;
    goto LAB_0c9c90f0;
  }
  param_3 = (byte *)0x0;
  pbStack_68 = (byte *)0x0;
  iStack_60 = 4;
  pbVar9 = pbStack_68;
  if (pbVar2 == (byte *)0x0) goto LAB_0c9c90f0;
  if (*pbVar2 == 0x2f) goto LAB_0c9c99da;
  param_3 = pbVar2;
  if (pbVar12 <= pbVar2) goto joined_r0x0c9c99cc;
  pbVar14 = pbVar2 + 1;
  pbVar9 = pbVar2;
  if (pbVar12 != pbVar2 + 1) goto LAB_0c9c9ba0;
LAB_0c9ca0ae:
  pbStack_68 = (byte *)0x1;
LAB_0c9c90da:
  iStack_60 = 4;
  pbVar2 = pbVar9;
  param_3 = pbStack_68;
  pbVar15 = pbVar12;
  if (*pbVar9 != 0x2f) goto LAB_0c9c90ea;
LAB_0c9c9888:
  if ((uStack_4c & 1) == 0) {
    uStack_4c = CONCAT22(uStack_4c._2_2_,(ushort)(byte)uStack_4c) & 0xffff0001;
  }
  else {
    pbVar17 = pbVar2 + (int)param_3;
    *pbStack_44 = 0;
    pbStack_48 = (byte *)0x0;
    if ((int)(uStack_4c << 0x1f) < 0) goto LAB_0c9c9152;
  }
  pbVar17 = pbVar2 + (int)param_3;
  bVar6 = 0;
  bVar1 = (byte)uStack_4c;
LAB_0c9c98b4:
  pbStack_64 = (byte *)0xb;
  pbVar10 = (byte *)0xa;
  pbVar15 = (byte *)((int)&uStack_4c + 1);
  pbVar18 = (byte *)(uint)(bVar1 >> 1);
LAB_0c9c916c:
  pbVar14 = pbVar2;
  if ((pbVar2 < pbVar15) || (pbVar18 + 1 + (int)pbVar15 <= pbVar2)) {
    pbVar16 = pbVar18 + (int)param_3;
    if (pbVar10 + -(int)pbVar18 < param_3) {
      if (-(int)pbVar10 - 0x11U < (uint)((int)pbVar16 - (int)pbVar10)) goto LAB_0c9ca1b8;
      if (pbVar10 < (byte *)0x7fffffe7) {
        pbVar14 = (byte *)((int)pbVar10 << 1);
        if ((byte *)((int)pbVar10 << 1) < pbVar16) {
          pbVar14 = pbVar16;
        }
        if (pbVar14 < (byte *)0xb) {
          uVar13 = 0xb;
        }
        else {
          uVar13 = (uint)(pbVar14 + 0x10) & 0xfffffff0;
        }
        pbStack_6c = (byte *)FUN_0c9c1e5c(uVar13);
        if (pbVar18 != (byte *)0x0) {
          func_0x0cbbb490(pbStack_6c,pbVar15,pbVar18);
        }
        uVar13 = uVar13 >> 1;
        if (pbVar10 != (byte *)0xa) goto LAB_0c9c9712;
      }
      else {
        pbStack_6c = (byte *)FUN_0c9c1e5c();
        if (pbVar18 != (byte *)0x0) {
          func_0x0cbbb490(pbStack_6c,pbVar15,pbVar18);
        }
        uVar13 = 0x7ffffff7;
LAB_0c9c9712:
        FUN_0c9c1eac(pbVar15,pbStack_64);
      }
      pbStack_44 = pbStack_6c;
      uStack_4c = uVar13 << 1 | 1;
      bVar6 = 1;
      pbStack_48 = pbVar18;
    }
    pbVar14 = pbStack_44;
    if (bVar6 == 0) {
      pbVar14 = (byte *)((int)&uStack_4c + 1);
    }
    pbVar14 = pbVar14 + (int)pbVar18;
    pbVar15 = pbVar14;
    if (pbVar17 != pbVar2) {
      uVar13 = (int)pbVar17 - (int)pbVar2;
      if ((uVar13 - 1 < 6) || ((uint)((int)pbVar14 - (int)(pbVar2 + 1)) < 3)) {
        pbVar2 = pbVar2 + -1;
        pbVar15 = pbVar14 + uVar13;
        do {
          pbVar2 = pbVar2 + 1;
          pbVar17 = pbVar14 + 1;
          *pbVar14 = *pbVar2;
          pbVar14 = pbVar17;
        } while (pbVar15 != pbVar17);
      }
      else {
        uVar11 = uVar13 & 0xfffffffc;
        pbVar15 = pbVar2;
        pbVar10 = pbVar14;
        do {
          pbVar18 = pbVar10;
          *(undefined4 *)pbVar18 = *(undefined4 *)pbVar15;
          pbVar15 = pbVar15 + 4;
          pbVar10 = pbVar18 + 4;
        } while (pbVar18 + 4 != pbVar14 + uVar11);
        if (uVar11 == uVar13) {
          pbVar15 = pbVar14 + uVar11;
        }
        else {
          pbVar14[(uVar13 >> 2) * 4] = pbVar2[(uVar13 >> 2) * 4];
          if (pbVar17 == pbVar2 + uVar11 + 1) {
            pbVar15 = pbVar14 + uVar13;
          }
          else {
            pbVar15 = pbVar14 + uVar13;
            pbVar18[5] = pbVar2[uVar11 + 1];
            if (pbVar17 != pbVar2 + uVar11 + 2) {
              pbVar14 = (byte *)(uint)pbVar2[uVar11 + 2];
            }
            if (pbVar17 != pbVar2 + uVar11 + 2) {
              pbVar18[6] = (byte)pbVar14;
            }
          }
        }
      }
    }
    *pbVar15 = 0;
    if ((uStack_4c & 1) == 0) {
      uStack_4c = CONCAT31(uStack_4c._1_3_,(char)pbVar16 * '\x02');
      pbVar16 = pbStack_48;
    }
  }
  else {
    if ((byte *)0xffffffef < param_3) goto LAB_0c9ca1b8;
    if (param_3 < (byte *)0xb) {
      param_3 = (byte *)((int)param_3 << 1);
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)param_3);
      pbVar14 = (byte *)((int)&uStack_34 + 1);
    }
    else {
      pbVar14 = (byte *)FUN_0c9c1e5c((uint)(param_3 + 0x10) & 0xfffffff0);
      uStack_34 = (uint)(param_3 + 0x10) & 0xfffffff0 | 1;
      bVar6 = (byte)uStack_4c & 1;
      pbStack_30 = param_3;
      pbStack_2c = pbVar14;
    }
    pbVar16 = pbStack_48;
    if (pbVar17 != pbVar2) {
      uVar13 = (int)pbVar17 - (int)pbVar2;
      if ((uVar13 - 1 < 6) || ((uint)((int)pbVar14 - (int)(pbVar2 + 1)) < 3)) {
        pbVar15 = pbVar2 + -1;
        pbVar17 = pbVar14;
        do {
          pbVar15 = pbVar15 + 1;
          pbVar10 = pbVar17 + 1;
          *pbVar17 = *pbVar15;
          pbVar17 = pbVar10;
          param_3 = pbVar2;
        } while (pbVar14 + uVar13 != pbVar10);
      }
      else {
        uVar11 = uVar13 & 0xfffffffc;
        pbVar18 = pbVar14 + uVar11;
        pbVar15 = pbVar14;
        pbVar10 = pbVar2;
        do {
          param_3 = pbVar10 + 4;
          pbVar7 = pbVar15 + 4;
          *(undefined4 *)pbVar15 = *(undefined4 *)pbVar10;
          pbVar15 = pbVar7;
          pbVar10 = param_3;
        } while (pbVar18 != pbVar7);
        if (((uVar13 != uVar11) &&
            (pbVar14[(uVar13 >> 2) * 4] = pbVar2[(uVar13 >> 2) * 4], pbVar17 != pbVar2 + uVar11 + 1)
            ) && (pbVar18[1] = pbVar2[uVar11 + 1], pbVar17 != pbVar2 + uVar11 + 2)) {
          pbVar18[2] = pbVar2[uVar11 + 2];
        }
      }
      pbVar14 = pbVar14 + uVar13;
    }
    *pbVar14 = 0;
    uVar13 = uStack_34 & 1;
    if ((uStack_34 & 1) == 0) {
      pbStack_5c = (byte *)((int)&uStack_34 + 1);
      pbVar14 = (byte *)(uStack_34 >> 1 & 0x7f);
    }
    else {
      pbStack_5c = pbStack_2c;
      pbVar14 = pbStack_30;
    }
    if (bVar6 == 0) {
      pbVar16 = (byte *)(uStack_4c >> 1 & 0x7f);
      if ((byte *)(10 - (int)pbVar16) < pbVar14) {
        pbVar17 = pbVar14 + (int)pbVar16;
        pbVar10 = pbVar17 + 0x12;
        if (pbVar17 + -10 < (byte *)0xffffffe4 || pbVar10 == (byte *)0x0) {
          pbVar2 = pbVar17;
          if (pbVar17 < (byte *)0x14) {
            pbVar2 = (byte *)0x14;
          }
          param_3 = (byte *)0xa;
          pbStack_6c = (byte *)((int)&uStack_4c + 1);
LAB_0c9c9dac:
          iVar3 = ((uint)(pbVar2 + 0x10) & 0xfffffff0) - 1;
LAB_0c9c9db4:
          pbStack_64 = (byte *)(iVar3 + 1);
          pbVar2 = (byte *)FUN_0c9c1e5c(pbStack_64);
          if (pbVar16 != (byte *)0x0) {
LAB_0c9ca080:
            func_0x0cbbb490(pbVar2,pbStack_6c,pbVar16);
          }
          func_0x0cbbb388(pbVar2 + (int)pbVar16,pbStack_5c,pbVar14);
          if (param_3 != (byte *)0xa) goto LAB_0c9c9e44;
          goto LAB_0c9c9dd8;
        }
        goto LAB_0c9ca1b8;
      }
      if (pbVar14 != (byte *)0x0) {
        pbVar2 = (byte *)((int)&uStack_4c + 1);
        goto LAB_0c9c9200;
      }
    }
    else {
      param_3 = (byte *)((uStack_4c & 0xfffffffe) - 1);
      if (param_3 + -(int)pbStack_48 < pbVar14) {
        pbVar17 = pbVar14 + (int)pbStack_48;
        pbVar10 = (byte *)(-0x12 - (int)param_3);
        if (pbVar10 < pbVar17 + -(int)param_3) goto LAB_0c9ca1b8;
        pbStack_6c = pbStack_44;
        if (param_3 < (byte *)0x7fffffe7) {
          pbVar2 = (byte *)((int)param_3 * 2);
          if ((byte *)((int)param_3 * 2) < pbVar17) {
            pbVar2 = pbVar17;
          }
          if ((byte *)0xa < pbVar2) goto LAB_0c9c9dac;
          iVar3 = 10;
          goto LAB_0c9c9db4;
        }
        pbVar2 = (byte *)FUN_0c9c1e5c(0xffffffef);
        if (pbVar16 != (byte *)0x0) {
          pbStack_64 = (byte *)0xffffffef;
          goto LAB_0c9ca080;
        }
        func_0x0cbbb388(pbVar2,pbStack_5c,pbVar17);
        pbStack_64 = (byte *)0xffffffef;
LAB_0c9c9e44:
        FUN_0c9c1eac(pbStack_6c,param_3 + 1);
LAB_0c9c9dd8:
        uStack_4c = (uint)pbStack_64 | 1;
        pbVar2[(int)pbVar17] = 0;
        pbStack_48 = pbVar17;
        pbStack_44 = pbVar2;
      }
      else {
        pbVar2 = pbStack_44;
        if (pbVar14 != (byte *)0x0) {
LAB_0c9c9200:
          func_0x0cbbb490(pbVar2 + (int)pbVar16,pbStack_5c,pbVar14);
          pbVar14 = pbVar14 + (int)pbVar16;
          pbVar16 = pbVar14;
          if (-1 < (int)(uStack_4c << 0x1f)) {
            uStack_4c = CONCAT31(uStack_4c._1_3_,(char)pbVar14 * '\x02');
            pbVar16 = pbStack_48;
          }
          pbStack_48 = pbVar16;
          pbVar2[(int)pbVar14] = 0;
        }
      }
    }
    pbVar16 = pbStack_48;
    if (uVar13 != 0) {
      FUN_0c9c1eac(pbStack_2c,uStack_34 & 0xfffffffe);
      pbVar16 = pbStack_48;
    }
  }
  goto LAB_0c9c9118;
  while (pbVar2 = pbVar14, pbStack_68 = pbVar12, pbVar12 != pbVar14) {
LAB_0c9c9d3c:
    pbVar14 = pbVar2 + 1;
    pbStack_68 = pbVar2;
    if (*pbVar2 == 0x2f) break;
  }
  goto LAB_0c9c9d20;
  while (*pbStack_68 != 0x2f) {
joined_r0x0c9c9d12:
    pbStack_68 = pbStack_68 + -1;
    if (pbVar12 == pbStack_68) break;
  }
LAB_0c9c9d20:
  pbStack_68 = pbStack_68 + -(int)pbVar9;
  pbVar2 = pbVar9;
  goto LAB_0c9c90d0;
  while (*param_3 != 0x2f) {
joined_r0x0c9c99cc:
    param_3 = param_3 + -1;
    if (pbVar12 == param_3) break;
  }
  goto LAB_0c9c99da;
  while (pbVar14 = pbVar16, param_3 = pbVar12, pbVar12 != pbVar16) {
LAB_0c9c9ba0:
    pbVar16 = pbVar14 + 1;
    param_3 = pbVar14;
    if (*pbVar14 == 0x2f) break;
  }
LAB_0c9c99da:
  pbStack_68 = param_3 + -(int)pbVar2;
  goto LAB_0c9c90d0;
LAB_0c9ca1b8:
  FUN_0ca47fd4();
LAB_0c9ca1bc:
  iVar5 = 3;
  iVar3 = 1;
  param_3 = param_3 + (int)pbVar14;
  goto LAB_0c9c93bc;
  while (pbVar14 = (byte *)(uint)*pbVar2, pbVar14 != (byte *)0x2f) {
joined_r0x0c9c9a82:
    pbVar2 = pbVar2 + 1;
    if (pbVar2 == param_3) break;
  }
LAB_0c9c93f8:
  pbVar17 = pbVar2 + -(int)pbVar10;
  goto LAB_0c9c93a8;
}


