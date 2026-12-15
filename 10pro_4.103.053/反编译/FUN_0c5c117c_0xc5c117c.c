// FUN_0c5c117c @ 0xc5c117c  (thumb)

byte * FUN_0c5c117c(int *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  int *piVar14;
  byte *pbVar15;
  uint uVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  int *piVar21;
  byte *pbVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  byte *pbStack_7c;
  byte *pbStack_74;
  byte *pbStack_70;
  int iStack_6c;
  int *piStack_64;
  byte *pbStack_60;
  byte *pbStack_5c;
  int *piStack_58;
  byte *pbStack_54;
  byte *pbStack_50;
  byte *pbStack_4c;
  byte *pbStack_48;
  undefined4 uStack_44;
  byte *pbStack_3c;
  byte *pbStack_38;
  byte *pbStack_34;
  undefined4 *puStack_30;
  byte *pbStack_2c;
  
  puStack_30 = param_2;
  pbVar2 = (byte *)FUN_0ca9dd58(*param_2,param_2[1],1000000,0);
  pbVar10 = (byte *)param_1[4];
  if (pbVar2 <= pbVar10) {
    return pbVar2;
  }
  pbVar22 = (byte *)param_2[2];
  pbVar17 = pbVar22;
  if ((byte *)0xfe < pbVar22) {
    pbVar17 = (byte *)0xff;
  }
  pbVar19 = (byte *)((uint)pbVar17 & 0xff);
  if (*param_1 == 0) {
    *param_1 = (int)pbVar2;
  }
  pbVar15 = (byte *)param_1[2];
  pbStack_2c = pbVar2;
  if (((pbVar10 != (byte *)0x0) && (pbVar10 + 1 < pbVar2)) &&
     (pbVar10 = pbVar2 + (-1 - (int)pbVar10), pbVar10 != (byte *)0x0)) {
    pbVar18 = (byte *)0x0;
    pbVar9 = pbVar2;
    pbVar11 = pbVar10;
    pbStack_3c = pbVar17;
    pbStack_38 = pbVar19;
    pbStack_34 = pbVar22;
    do {
      while( true ) {
        pbVar4 = (byte *)param_1[3];
        bVar1 = *(byte *)(param_1 + 8);
        pbVar22 = (byte *)(uint)bVar1;
        if (pbVar15 < pbVar4) break;
        pbVar2 = (byte *)param_1[1];
        pbVar20 = pbVar15 + -(int)pbVar2;
        pbVar17 = pbVar20 + 1;
        pbVar19 = pbVar10;
        if ((int)pbVar17 < 0) goto LAB_0c5c13ae;
        pbVar11 = (byte *)0x3fffffff;
        uVar8 = (int)pbVar4 - (int)pbVar2;
        if (uVar8 < 0x3fffffff) {
          if (((byte *)(uVar8 * 2) < pbVar17) ||
             (pbVar17 = (byte *)(uVar8 * 2), (byte *)(uVar8 * 2) != (byte *)0x0)) goto LAB_0c5c1374;
          pbVar9 = (byte *)0x0;
          pbVar17 = (byte *)0x0;
          pbVar22 = pbVar15;
        }
        else {
          pbVar17 = (byte *)0x7fffffff;
LAB_0c5c1374:
          pbVar9 = (byte *)FUN_0c9c1e5c(pbVar17);
          pbVar2 = (byte *)param_1[1];
          pbVar22 = (byte *)param_1[2];
          pbVar4 = (byte *)param_1[3];
          pbVar17 = pbVar9 + (int)pbVar17;
        }
        pbVar19 = pbVar9 + (int)pbVar20;
        if (pbVar19 != (byte *)0x0) {
          pbVar9[(int)pbVar20] = bVar1;
        }
        pbVar15 = pbVar19 + 1;
        pbVar20 = pbVar19;
        pbVar12 = pbVar22;
        if (pbVar22 == pbVar2) {
          param_1[2] = (int)pbVar15;
          param_1[3] = (int)pbVar17;
          param_1[1] = (int)pbVar19;
          if (pbVar22 == (byte *)0x0) goto LAB_0c5c11e6;
        }
        else {
          do {
            pbVar11 = pbVar12 + -1;
            pbVar9 = pbVar20 + -1;
            *pbVar9 = *pbVar11;
            pbVar20 = pbVar9;
            pbVar12 = pbVar11;
          } while (pbVar11 != pbVar2);
          param_1[2] = (int)pbVar15;
          param_1[3] = (int)pbVar17;
          param_1[1] = (int)(pbVar19 + ((int)pbVar2 - (int)pbVar22));
        }
        pbVar18 = pbVar18 + 1;
        pbVar2 = (byte *)FUN_0c9c1eac(pbVar2,(int)pbVar4 - (int)pbVar2);
        pbVar15 = (byte *)param_1[2];
        pbVar17 = pbStack_3c;
        pbVar19 = pbStack_38;
        pbVar22 = pbStack_34;
        if (pbVar10 == pbVar18) goto LAB_0c5c1270;
      }
      pbVar11 = pbVar15 + 1;
      if (pbVar15 != (byte *)0x0) {
        *pbVar15 = bVar1;
      }
      param_1[2] = (int)pbVar11;
      pbVar15 = pbVar11;
LAB_0c5c11e6:
      pbVar18 = pbVar18 + 1;
      pbVar17 = pbStack_3c;
      pbVar19 = pbStack_38;
      pbVar22 = pbStack_34;
    } while (pbVar10 != pbVar18);
  }
LAB_0c5c1270:
  pbVar11 = pbVar15 + -param_1[1];
  bVar1 = (byte)pbVar19;
  if (pbVar11 < (byte *)0x80) {
    pbVar4 = (byte *)param_1[3];
    pbVar9 = pbVar15;
    pbVar10 = pbVar15;
    if (pbVar15 < pbVar4) {
LAB_0c5c1282:
      if (pbVar10 != (byte *)0x0) {
        *pbVar10 = bVar1;
      }
      param_1[2] = (int)(pbVar10 + 1);
      goto LAB_0c5c128c;
    }
  }
  else {
    pbVar2 = (byte *)FUN_0c5c1030(param_1);
    pbVar11 = (byte *)param_1[2];
    pbVar4 = (byte *)param_1[3];
    pbVar9 = pbVar11;
    pbVar10 = pbVar11;
    if (pbVar11 < pbVar4) goto LAB_0c5c1282;
  }
  pbVar2 = (byte *)param_1[1];
  pbVar18 = pbVar9 + -(int)pbVar2;
  pbVar20 = pbVar18 + 1;
  if ((int)pbVar20 < 0) {
LAB_0c5c13ae:
    uVar23 = 0xc5c13b3;
    uVar24 = FUN_0ca47fd4();
    piVar5 = (int *)((ulonglong)uVar24 >> 0x20);
    pbVar2 = (byte *)-(int)uVar24;
    piStack_64 = param_1;
    pbStack_60 = pbVar15;
    pbStack_5c = pbVar17;
    piStack_58 = piVar5;
    pbStack_54 = pbVar18;
    pbStack_50 = pbVar19;
    pbStack_4c = pbVar20;
    pbStack_48 = pbVar22;
    uStack_44 = uVar23;
    if (pbVar11 < pbVar9) {
      FUN_0ca4ef40(3,0,0x2cc39c58,0x2cc397c8);
      pbVar2[0] = 0;
      pbVar2[1] = 0;
      pbVar2[2] = 0;
      pbVar2[3] = 0;
      pbVar2[4] = 0;
      pbVar2[5] = 0;
      pbVar2[6] = 0;
      pbVar2[7] = 0;
      pbVar2[8] = 0;
      pbVar2[9] = 0;
      pbVar2[10] = 0;
      pbVar2[0xb] = 0;
      return pbVar2;
    }
    pbVar10 = pbVar11 + (1 - (int)pbVar9);
    if ((byte *)0x93a80 < pbVar10) {
      FUN_0ca4ef40(3,0,0x2cc39c98,0x2cc397c8,pbVar10,pbVar9,pbVar11);
      pbVar2[0] = 0;
      pbVar2[1] = 0;
      pbVar2[2] = 0;
      pbVar2[3] = 0;
      pbVar2[4] = 0;
      pbVar2[5] = 0;
      pbVar2[6] = 0;
      pbVar2[7] = 0;
      pbVar2[8] = 0;
      pbVar2[9] = 0;
      pbVar2[10] = 0;
      pbVar2[0xb] = 0;
      return pbVar2;
    }
    if (pbVar10 == (byte *)0x0) {
      pbVar10 = (byte *)0x0;
      pbStack_7c = (byte *)0x0;
    }
    else {
      pbStack_7c = (byte *)FUN_0c9c1e5c(pbVar10);
      pbVar10 = pbStack_7c + (int)pbVar10;
    }
    pbVar22 = (byte *)piVar5[0x52];
    pbVar19 = (byte *)*piVar5;
    pbVar17 = pbStack_7c;
    if ((((char)piVar5[0x51] != '\0') && (pbVar22 != (byte *)0x0)) && ((char)piVar5[0x53] == '\0'))
    {
      pbVar15 = pbVar19 + (int)(pbVar22 + -1);
      if (pbVar15 < pbVar9) {
        FUN_0ca4ef40(4,0,0x2cc39cdc,0x2cc397c8,pbVar9,pbVar19,pbVar15);
        pbVar22 = (byte *)piVar5[0x52];
      }
      else {
        if (pbVar19 < pbVar9) {
          pbVar18 = pbVar9 + -(int)pbVar19;
          if (pbVar18 < pbVar22) {
            pbVar19 = pbVar19 + ((int)pbVar22 - (int)pbVar9);
            goto LAB_0c5c15ae;
          }
        }
        else {
          pbVar18 = (byte *)0x0;
          pbVar19 = pbVar22;
LAB_0c5c15ae:
          if (pbVar15 < pbVar11) {
            iVar13 = (int)pbVar15 - (int)pbVar9;
          }
          else {
            iVar13 = (int)pbVar11 - (int)pbVar9;
          }
          pbVar4 = (byte *)(iVar13 + 1);
          if (pbVar19 <= (byte *)(iVar13 + 1)) {
            pbVar4 = pbVar19;
          }
          if (pbVar4 != (byte *)0x0) {
            FUN_0c5bf4f0(&pbStack_74,piVar5 + 0x11,pbVar18);
            uVar8 = (int)pbStack_70 - (int)pbStack_74;
            if ((int)uVar8 < 1) {
LAB_0c5c162a:
              if (pbStack_70 == pbStack_74) {
LAB_0c5c168c:
                FUN_0ca4ef40(4,0,0x2cc39d30,0x2cc397c8,pbVar18,pbVar4);
              }
              if (pbStack_74 != (byte *)0x0) goto LAB_0c5c160a;
            }
            else {
              uVar7 = (int)pbVar10 - (int)pbStack_7c;
              if ((int)uVar7 < (int)uVar8) {
                if (uVar7 < 0x3fffffff) {
                  uVar16 = uVar7 * 2;
                  if (uVar7 * 2 < uVar8) {
                    uVar16 = uVar8;
                  }
                }
                else {
                  uVar16 = 0x7fffffff;
                }
                pbVar22 = (byte *)FUN_0c9c1e5c(uVar16);
                pbVar10 = pbVar22;
                pbVar17 = pbStack_74;
                do {
                  if (pbVar10 != (byte *)0x0) {
                    *pbVar10 = *pbVar17;
                  }
                  pbVar10 = pbVar10 + 1;
                  pbVar17 = pbVar17 + 1;
                } while (pbVar22 + uVar8 != pbVar10);
                if (pbStack_7c != (byte *)0x0) {
                  FUN_0c9c1eac(pbStack_7c,uVar7);
                }
                pbVar10 = pbVar22 + uVar16;
                pbVar17 = pbVar22 + uVar8;
                pbStack_7c = pbVar22;
                goto LAB_0c5c162a;
              }
              func_0x0c595c58(pbStack_7c,pbStack_74,uVar8);
              pbVar17 = pbStack_7c + uVar8;
              if (pbStack_70 == pbStack_74) goto LAB_0c5c168c;
LAB_0c5c160a:
              FUN_0c9c1eac(pbStack_74,iStack_6c - (int)pbStack_74);
            }
            pbVar22 = (byte *)piVar5[0x52];
          }
        }
        if (pbVar11 < pbVar15) {
          pbVar19 = (byte *)*piVar5;
          goto LAB_0c5c13fa;
        }
      }
      *(undefined1 *)(piVar5 + 0x53) = 1;
      if (piVar5[1] == piVar5[2]) {
        *piVar5 = piVar5[4] + 1;
        goto LAB_0c5c1456;
      }
      pbVar19 = (byte *)((piVar5[4] + 1) - (piVar5[2] - piVar5[1]));
      *piVar5 = (int)pbVar19;
    }
LAB_0c5c13fa:
    pbVar19 = pbVar19 + (int)pbVar22;
    if (pbVar19 <= pbVar11) {
      iVar6 = piVar5[1];
      iVar13 = piVar5[2];
      if (iVar6 != iVar13) {
        piVar21 = (int *)0x0;
        pbVar22 = pbStack_7c;
        piVar14 = piVar5;
        pbVar15 = pbVar17;
        do {
          pbStack_7c = pbVar22;
          pbVar17 = pbVar15;
          if (pbVar9 <= pbVar19) {
            if (pbVar11 < pbVar19) break;
            if (pbVar15 == pbVar10) {
              uVar8 = (int)pbVar15 - (int)pbVar22;
              pbVar10 = (byte *)(uVar8 + 1);
              if ((int)pbVar10 < 0) {
                uVar24 = FUN_0ca47fd4();
                pbVar2 = (byte *)((ulonglong)uVar24 >> 0x20);
                puVar3 = (undefined4 *)uVar24;
                if ((piVar14 == (int *)0x0) || (pbVar22 < pbVar2)) {
                  FUN_0ca4ef40(3,0,0x2cc39d88,0x2cc397c8);
                  return (byte *)0x0;
                }
                if (*(char *)(puVar3 + 0x53) == '\0') {
                  if (puVar3[1] != puVar3[2]) goto LAB_0c5c16f0;
                }
                else {
                  if (*(char *)(puVar3 + 0x51) != '\0') {
                    iVar13 = FUN_0ca2a488(puVar3 + 0x11);
                    if (iVar13 != 0) {
                      FUN_0ca4ef40(3,0,0x2cc399fc,0x2cc397c8,puVar3 + 0x11);
                    }
                    *(undefined1 *)(puVar3 + 0x51) = 0;
                    puVar3[0x52] = 0;
                    *(undefined1 *)(puVar3 + 0x53) = 0;
                  }
                  if (puVar3[1] == puVar3[2]) goto LAB_0c5c176c;
LAB_0c5c16f0:
                  iVar13 = FUN_0c5c1030(puVar3);
                  if (iVar13 == 0) {
                    FUN_0ca4ef40(3,0,0x2cc39dbc,0x2cc397c8);
                    return (byte *)0x0;
                  }
                }
                if ((*(char *)(puVar3 + 0x51) != '\0') &&
                   (pbVar10 = (byte *)puVar3[0x52], pbVar10 != (byte *)0x0)) {
                  pbVar19 = (byte *)*puVar3;
                  pbVar15 = pbVar10 + (int)pbVar19 + -1;
                  pbVar17 = pbVar2;
                  if (pbVar2 < pbVar19) {
                    pbVar17 = pbVar19;
                  }
                  pbVar11 = pbVar15;
                  if (pbVar22 <= pbVar15) {
                    pbVar11 = pbVar22;
                  }
                  if (pbVar11 < pbVar17) {
                    FUN_0ca4ef40(4,0,0x2cc39e28,0x2cc397c8,pbVar2,pbVar22,pbVar19,pbVar15);
                    return (byte *)0x0;
                  }
                  iVar13 = (int)pbVar17 - (int)pbVar19;
                  pbVar2 = pbVar11 + (1 - (int)pbVar17);
                  if ((iVar13 == 0) && (pbVar10 == pbVar2)) {
                    iVar6 = FUN_0ca28f60(puVar3 + 0x11,piVar14);
                    if (iVar6 == 0) {
                      *(undefined1 *)(puVar3 + 0x51) = 0;
                      puVar3[0x52] = 0;
                      *(undefined1 *)(puVar3 + 0x53) = 0;
                      *puVar3 = pbVar11 + 1;
                      return pbVar2;
                    }
                    FUN_0ca4ef40(4,0,0x2cc39e6c,0x2cc397c8);
                  }
                  iVar6 = FUN_0c5bf680(puVar3 + 0x11,iVar13,pbVar2,piVar14);
                  if (iVar6 == 0) {
                    FUN_0ca4ef40(3,0,0x2cc39eac,0x2cc397c8,iVar13,pbVar2);
                    return (byte *)0x0;
                  }
                  if (pbVar15 <= pbVar11) {
                    *puVar3 = pbVar11 + 1;
                    *(undefined1 *)(puVar3 + 0x53) = 1;
                    return pbVar2;
                  }
                  return pbVar2;
                }
LAB_0c5c176c:
                FUN_0ca4ef40(4,0,0x2cc39df8,0x2cc397c8);
                return (byte *)0x0;
              }
              if (uVar8 < 0x3fffffff) {
                pbVar17 = (byte *)(uVar8 * 2);
                if (((byte *)(uVar8 * 2) < pbVar10) || (pbVar10 = pbVar17, pbVar17 != (byte *)0x0))
                goto LAB_0c5c1554;
              }
              else {
                pbVar10 = (byte *)0x7fffffff;
LAB_0c5c1554:
                pbVar17 = (byte *)FUN_0c9c1e5c(pbVar10);
                pbVar10 = pbVar10 + (int)pbVar17;
              }
              pbStack_7c = pbVar17 + uVar8;
              if (pbStack_7c != (byte *)0x0) {
                pbVar17[uVar8] = *(byte *)(iVar6 + (int)piVar21);
              }
              pbVar17 = pbStack_7c + 1;
              pbVar4 = pbStack_7c;
              pbVar18 = pbVar15;
              if (pbVar15 != pbVar22) {
                do {
                  pbVar18 = pbVar18 + -1;
                  pbVar4[-1] = *pbVar18;
                  pbVar4 = pbVar4 + -1;
                } while (pbVar18 != pbVar22);
                pbStack_7c = pbStack_7c + ((int)pbVar22 - (int)pbVar15);
              }
              if (pbVar22 == (byte *)0x0) {
                iVar6 = piVar5[1];
                iVar13 = piVar5[2];
              }
              else {
                FUN_0c9c1eac(pbVar22,uVar8);
                iVar6 = piVar5[1];
                iVar13 = piVar5[2];
              }
            }
            else if (pbVar15 == (byte *)0x0) {
              pbVar17 = (byte *)0x1;
            }
            else {
              pbVar17 = pbVar15 + 1;
              *pbVar15 = *(byte *)(iVar6 + (int)piVar21);
              iVar6 = piVar5[1];
              iVar13 = piVar5[2];
            }
          }
          piVar21 = (int *)((int)piVar21 + 1);
          piVar14 = (int *)(iVar13 - iVar6);
          pbVar19 = pbVar19 + 1;
          pbVar22 = pbStack_7c;
          pbVar15 = pbVar17;
        } while (piVar21 < piVar14);
      }
    }
LAB_0c5c1456:
    *(byte **)pbVar2 = pbStack_7c;
    *(byte **)(pbVar2 + 4) = pbVar17;
    *(byte **)(pbVar2 + 8) = pbVar10;
    return pbVar2;
  }
  uVar8 = (int)pbVar4 - (int)pbVar2;
  if (uVar8 < 0x3fffffff) {
    if (((byte *)(uVar8 * 2) < pbVar20) ||
       (pbVar20 = (byte *)(uVar8 * 2), (byte *)(uVar8 * 2) != (byte *)0x0)) goto LAB_0c5c1306;
    iVar13 = 0;
    pbVar20 = (byte *)0x0;
  }
  else {
    pbVar20 = (byte *)0x7fffffff;
LAB_0c5c1306:
    iVar13 = FUN_0c9c1e5c(pbVar20);
    pbVar9 = (byte *)param_1[2];
    pbVar2 = (byte *)param_1[1];
    pbVar4 = (byte *)param_1[3];
    pbVar20 = pbVar20 + iVar13;
  }
  pbVar10 = pbVar18 + iVar13;
  if (pbVar10 != (byte *)0x0) {
    pbVar18[iVar13] = bVar1;
  }
  pbVar15 = pbVar9;
  pbVar11 = pbVar10;
  if (pbVar9 == pbVar2) {
    param_1[1] = (int)pbVar10;
    param_1[2] = (int)(pbVar10 + 1);
    param_1[3] = (int)pbVar20;
    if (pbVar2 == (byte *)0x0) goto LAB_0c5c128c;
  }
  else {
    do {
      pbVar15 = pbVar15 + -1;
      pbVar11[-1] = *pbVar15;
      pbVar11 = pbVar11 + -1;
    } while (pbVar15 != pbVar2);
    param_1[2] = (int)(pbVar10 + 1);
    param_1[3] = (int)pbVar20;
    param_1[1] = (int)(pbVar10 + ((int)pbVar2 - (int)pbVar9));
  }
  pbVar2 = (byte *)FUN_0c9c1eac(pbVar2,(int)pbVar4 - (int)pbVar2);
LAB_0c5c128c:
  *(byte *)(param_1 + 8) = bVar1;
  param_1[4] = (int)pbStack_2c;
  if (pbVar22 != (byte *)0x0) {
    pbVar10 = (byte *)(uint)*(byte *)(param_1 + 5);
    if (pbVar19 <= (byte *)(uint)*(byte *)(param_1 + 5)) {
      pbVar10 = pbVar19;
    }
    pbVar22 = (byte *)(uint)*(byte *)((int)param_1 + 0x15);
    if ((byte *)(uint)*(byte *)((int)param_1 + 0x15) < pbVar19) {
      pbVar22 = pbVar19;
    }
    *(char *)((int)param_1 + 0x15) = (char)pbVar22;
    param_1[6] = (int)(pbVar17 + param_1[6]);
    *(char *)(param_1 + 5) = (char)pbVar10;
    param_1[7] = param_1[7] + 1;
    iVar13 = puStack_30[3];
    if (iVar13 - 1U < 5) {
      if ((param_1[0x10] != 0) && (uVar8 = (int)pbStack_2c - param_1[0x10], uVar8 < 0x3d)) {
        param_1[iVar13 + 8] = param_1[iVar13 + 8] + uVar8;
      }
      param_1[0x10] = (int)pbStack_2c;
    }
  }
  return pbVar2;
}


