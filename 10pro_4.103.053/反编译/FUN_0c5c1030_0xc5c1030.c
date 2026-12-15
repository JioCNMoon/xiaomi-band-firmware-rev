// FUN_0c5c1030 @ 0xc5c1030  (thumb)

byte * FUN_0c5c1030(int param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  undefined1 uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  int *piVar19;
  undefined1 *unaff_r5;
  byte *pbVar20;
  uint uVar21;
  undefined1 *unaff_r6;
  byte *pbVar22;
  undefined1 *puVar23;
  byte *pbVar24;
  undefined1 *unaff_r9;
  byte *pbVar25;
  int unaff_r10;
  byte *pbVar26;
  int *piVar27;
  undefined1 *unaff_r11;
  byte *pbVar28;
  undefined4 uVar29;
  undefined8 uVar30;
  undefined4 in_stack_00000000;
  byte *pbStack_bc;
  byte *pbStack_b4;
  byte *pbStack_b0;
  int iStack_ac;
  int *piStack_a4;
  byte *pbStack_a0;
  byte *pbStack_9c;
  int *piStack_98;
  byte *pbStack_94;
  byte *pbStack_90;
  byte *pbStack_8c;
  byte *pbStack_88;
  undefined4 uStack_84;
  byte *pbStack_7c;
  byte *pbStack_78;
  byte *pbStack_74;
  undefined4 *puStack_70;
  byte *pbStack_6c;
  undefined4 uStack_64;
  undefined1 *puStack_60;
  undefined1 *puStack_5c;
  undefined1 *puStack_58;
  undefined1 *puStack_54;
  undefined1 *puStack_50;
  int iStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  
  if (*(int *)(param_1 + 8) == *(int *)(param_1 + 4)) {
    return (byte *)0x1;
  }
  puVar23 = (undefined1 *)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4));
  if (-1 < (int)puVar23) {
    puVar2 = (undefined1 *)FUN_0c9c1e5c(puVar23);
    unaff_r6 = *(undefined1 **)(param_1 + 4);
    unaff_r11 = *(undefined1 **)(param_1 + 8);
    puVar23 = puVar23 + (int)puVar2;
    puStack_38 = puVar2;
    puStack_34 = puVar2;
    puStack_30 = puVar23;
    if (unaff_r6 != unaff_r11) {
      puVar4 = puVar2;
      if (puVar2 != (undefined1 *)0x0) goto LAB_0c5c107c;
      puStack_34 = (undefined1 *)0x1;
      puVar14 = (undefined1 *)0x1;
LAB_0c5c1070:
      unaff_r6 = unaff_r6 + 1;
      unaff_r5 = puVar2;
      if (unaff_r11 != unaff_r6) {
        while (puVar4 = puVar14, puVar2 = unaff_r5, puVar14 != puVar23) {
LAB_0c5c107c:
          puVar14 = puVar4 + 1;
          uVar13 = *unaff_r6;
          unaff_r6 = unaff_r6 + 1;
          *puVar4 = uVar13;
          unaff_r5 = puVar2;
          puStack_34 = puVar14;
          if (unaff_r11 == unaff_r6) goto LAB_0c5c108a;
        }
        puVar4 = puVar14 + -(int)unaff_r5;
        puVar23 = puVar4 + 1;
        unaff_r10 = param_1;
        if (-1 < (int)puVar23) {
          puVar2 = (undefined1 *)0x3fffffff;
          if (puVar4 < (undefined1 *)0x3fffffff) {
            puVar15 = (undefined1 *)((int)puVar4 * 2);
            puVar2 = puVar15;
            if (((undefined1 *)((int)puVar4 * 2) < puVar23) ||
               (puVar23 = puVar15, puVar15 != (undefined1 *)0x0)) goto LAB_0c5c1142;
          }
          else {
            puVar23 = (undefined1 *)0x7fffffff;
LAB_0c5c1142:
            puStack_3c = puVar4;
            puVar15 = (undefined1 *)FUN_0c9c1e5c(puVar23);
            puVar23 = puVar23 + (int)puVar15;
            puVar4 = puStack_3c;
          }
          uVar13 = SUB41(puVar2,0);
          puVar2 = puVar15 + (int)puVar4;
          if (puVar2 != (undefined1 *)0x0) {
            uVar13 = *unaff_r6;
          }
          puStack_34 = puVar2 + 1;
          if (puVar2 != (undefined1 *)0x0) {
            puVar15[(int)puVar4] = uVar13;
          }
          puVar15 = puVar2;
          puVar4 = puVar14;
          puStack_30 = puVar23;
          if (unaff_r5 != puVar14) goto LAB_0c5c110a;
          goto LAB_0c5c1132;
        }
        goto LAB_0c5c116e;
      }
    }
LAB_0c5c108a:
    pbVar3 = (byte *)FUN_0c5bf730(param_1 + 0x44,&puStack_38);
    if (pbVar3 == (byte *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc39c10,0x2cc397c8);
    }
    else {
      iVar10 = *(int *)(param_1 + 8);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 4);
      *(undefined1 *)(param_1 + 0x144) = 1;
      *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + (iVar10 - *(int *)(param_1 + 4));
    }
    if (puVar2 != (undefined1 *)0x0) {
      FUN_0c9c1eac(puVar2,(int)puVar23 - (int)puVar2);
    }
    return pbVar3;
  }
LAB_0c5c116e:
  uVar29 = 0xc5c1173;
  uVar30 = FUN_0ca47fd4();
  puVar5 = (undefined4 *)((ulonglong)uVar30 >> 0x20);
  piVar19 = (int *)uVar30;
  uStack_64 = in_stack_00000000;
  puStack_70 = puVar5;
  puStack_60 = unaff_r5;
  puStack_5c = unaff_r6;
  puStack_58 = auStack_40;
  puStack_54 = puVar23;
  puStack_50 = unaff_r9;
  iStack_4c = unaff_r10;
  puStack_48 = unaff_r11;
  uStack_44 = uVar29;
  pbVar3 = (byte *)FUN_0ca9dd58(*puVar5,puVar5[1],1000000,0);
  pbVar16 = (byte *)piVar19[4];
  if (pbVar3 <= pbVar16) {
    return pbVar3;
  }
  pbVar28 = (byte *)puVar5[2];
  pbVar22 = pbVar28;
  if ((byte *)0xfe < pbVar28) {
    pbVar22 = (byte *)0xff;
  }
  pbVar25 = (byte *)((uint)pbVar22 & 0xff);
  if (*piVar19 == 0) {
    *piVar19 = (int)pbVar3;
  }
  pbVar20 = (byte *)piVar19[2];
  pbStack_6c = pbVar3;
  if (((pbVar16 != (byte *)0x0) && (pbVar16 + 1 < pbVar3)) &&
     (pbVar16 = pbVar3 + (-1 - (int)pbVar16), pbVar16 != (byte *)0x0)) {
    pbVar24 = (byte *)0x0;
    pbVar12 = pbVar3;
    pbVar17 = pbVar16;
    pbStack_7c = pbVar22;
    pbStack_78 = pbVar25;
    pbStack_74 = pbVar28;
    do {
      while( true ) {
        pbVar6 = (byte *)piVar19[3];
        bVar1 = *(byte *)(piVar19 + 8);
        pbVar28 = (byte *)(uint)bVar1;
        if (pbVar20 < pbVar6) break;
        pbVar3 = (byte *)piVar19[1];
        pbVar26 = pbVar20 + -(int)pbVar3;
        pbVar22 = pbVar26 + 1;
        pbVar25 = pbVar16;
        if ((int)pbVar22 < 0) goto LAB_0c5c13ae;
        pbVar17 = (byte *)0x3fffffff;
        uVar11 = (int)pbVar6 - (int)pbVar3;
        if (uVar11 < 0x3fffffff) {
          if (((byte *)(uVar11 * 2) < pbVar22) ||
             (pbVar22 = (byte *)(uVar11 * 2), (byte *)(uVar11 * 2) != (byte *)0x0))
          goto LAB_0c5c1374;
          pbVar12 = (byte *)0x0;
          pbVar22 = (byte *)0x0;
          pbVar28 = pbVar20;
        }
        else {
          pbVar22 = (byte *)0x7fffffff;
LAB_0c5c1374:
          pbVar12 = (byte *)FUN_0c9c1e5c(pbVar22);
          pbVar3 = (byte *)piVar19[1];
          pbVar28 = (byte *)piVar19[2];
          pbVar6 = (byte *)piVar19[3];
          pbVar22 = pbVar12 + (int)pbVar22;
        }
        pbVar25 = pbVar12 + (int)pbVar26;
        if (pbVar25 != (byte *)0x0) {
          pbVar12[(int)pbVar26] = bVar1;
        }
        pbVar20 = pbVar25 + 1;
        pbVar26 = pbVar25;
        pbVar18 = pbVar28;
        if (pbVar28 == pbVar3) {
          piVar19[2] = (int)pbVar20;
          piVar19[3] = (int)pbVar22;
          piVar19[1] = (int)pbVar25;
          if (pbVar28 == (byte *)0x0) goto LAB_0c5c11e6;
        }
        else {
          do {
            pbVar17 = pbVar18 + -1;
            pbVar12 = pbVar26 + -1;
            *pbVar12 = *pbVar17;
            pbVar26 = pbVar12;
            pbVar18 = pbVar17;
          } while (pbVar17 != pbVar3);
          piVar19[2] = (int)pbVar20;
          piVar19[3] = (int)pbVar22;
          piVar19[1] = (int)(pbVar25 + ((int)pbVar3 - (int)pbVar28));
        }
        pbVar24 = pbVar24 + 1;
        pbVar3 = (byte *)FUN_0c9c1eac(pbVar3,(int)pbVar6 - (int)pbVar3);
        pbVar20 = (byte *)piVar19[2];
        pbVar22 = pbStack_7c;
        pbVar25 = pbStack_78;
        pbVar28 = pbStack_74;
        if (pbVar16 == pbVar24) goto LAB_0c5c1270;
      }
      pbVar17 = pbVar20 + 1;
      if (pbVar20 != (byte *)0x0) {
        *pbVar20 = bVar1;
      }
      piVar19[2] = (int)pbVar17;
      pbVar20 = pbVar17;
LAB_0c5c11e6:
      pbVar24 = pbVar24 + 1;
      pbVar22 = pbStack_7c;
      pbVar25 = pbStack_78;
      pbVar28 = pbStack_74;
    } while (pbVar16 != pbVar24);
  }
LAB_0c5c1270:
  pbVar17 = pbVar20 + -piVar19[1];
  bVar1 = (byte)pbVar25;
  if (pbVar17 < (byte *)0x80) {
    pbVar6 = (byte *)piVar19[3];
    pbVar12 = pbVar20;
    pbVar16 = pbVar20;
    if (pbVar6 <= pbVar20) {
LAB_0c5c12e6:
      pbVar3 = (byte *)piVar19[1];
      pbVar24 = pbVar12 + -(int)pbVar3;
      pbVar26 = pbVar24 + 1;
      if ((int)pbVar26 < 0) {
LAB_0c5c13ae:
        uVar29 = 0xc5c13b3;
        uVar30 = FUN_0ca47fd4();
        piVar7 = (int *)((ulonglong)uVar30 >> 0x20);
        pbVar3 = (byte *)-(int)uVar30;
        piStack_a4 = piVar19;
        pbStack_a0 = pbVar20;
        pbStack_9c = pbVar22;
        piStack_98 = piVar7;
        pbStack_94 = pbVar24;
        pbStack_90 = pbVar25;
        pbStack_8c = pbVar26;
        pbStack_88 = pbVar28;
        uStack_84 = uVar29;
        if (pbVar17 < pbVar12) {
          FUN_0ca4ef40(3,0,0x2cc39c58,0x2cc397c8);
          pbVar3[0] = 0;
          pbVar3[1] = 0;
          pbVar3[2] = 0;
          pbVar3[3] = 0;
          pbVar3[4] = 0;
          pbVar3[5] = 0;
          pbVar3[6] = 0;
          pbVar3[7] = 0;
          pbVar3[8] = 0;
          pbVar3[9] = 0;
          pbVar3[10] = 0;
          pbVar3[0xb] = 0;
          return pbVar3;
        }
        pbVar16 = pbVar17 + (1 - (int)pbVar12);
        if ((byte *)0x93a80 < pbVar16) {
          FUN_0ca4ef40(3,0,0x2cc39c98,0x2cc397c8,pbVar16,pbVar12,pbVar17);
          pbVar3[0] = 0;
          pbVar3[1] = 0;
          pbVar3[2] = 0;
          pbVar3[3] = 0;
          pbVar3[4] = 0;
          pbVar3[5] = 0;
          pbVar3[6] = 0;
          pbVar3[7] = 0;
          pbVar3[8] = 0;
          pbVar3[9] = 0;
          pbVar3[10] = 0;
          pbVar3[0xb] = 0;
          return pbVar3;
        }
        if (pbVar16 == (byte *)0x0) {
          pbVar16 = (byte *)0x0;
          pbStack_bc = (byte *)0x0;
        }
        else {
          pbStack_bc = (byte *)FUN_0c9c1e5c(pbVar16);
          pbVar16 = pbStack_bc + (int)pbVar16;
        }
        pbVar28 = (byte *)piVar7[0x52];
        pbVar25 = (byte *)*piVar7;
        pbVar22 = pbStack_bc;
        if ((((char)piVar7[0x51] != '\0') && (pbVar28 != (byte *)0x0)) &&
           ((char)piVar7[0x53] == '\0')) {
          pbVar20 = pbVar25 + (int)(pbVar28 + -1);
          if (pbVar20 < pbVar12) {
            FUN_0ca4ef40(4,0,0x2cc39cdc,0x2cc397c8,pbVar12,pbVar25,pbVar20);
            pbVar28 = (byte *)piVar7[0x52];
          }
          else {
            if (pbVar25 < pbVar12) {
              pbVar24 = pbVar12 + -(int)pbVar25;
              if (pbVar24 < pbVar28) {
                pbVar25 = pbVar25 + ((int)pbVar28 - (int)pbVar12);
                goto LAB_0c5c15ae;
              }
            }
            else {
              pbVar24 = (byte *)0x0;
              pbVar25 = pbVar28;
LAB_0c5c15ae:
              if (pbVar20 < pbVar17) {
                iVar10 = (int)pbVar20 - (int)pbVar12;
              }
              else {
                iVar10 = (int)pbVar17 - (int)pbVar12;
              }
              pbVar6 = (byte *)(iVar10 + 1);
              if (pbVar25 <= (byte *)(iVar10 + 1)) {
                pbVar6 = pbVar25;
              }
              if (pbVar6 != (byte *)0x0) {
                FUN_0c5bf4f0(&pbStack_b4,piVar7 + 0x11,pbVar24);
                uVar11 = (int)pbStack_b0 - (int)pbStack_b4;
                if ((int)uVar11 < 1) {
LAB_0c5c162a:
                  if (pbStack_b0 == pbStack_b4) {
LAB_0c5c168c:
                    FUN_0ca4ef40(4,0,0x2cc39d30,0x2cc397c8,pbVar24,pbVar6);
                  }
                  if (pbStack_b4 != (byte *)0x0) goto LAB_0c5c160a;
                }
                else {
                  uVar9 = (int)pbVar16 - (int)pbStack_bc;
                  if ((int)uVar9 < (int)uVar11) {
                    if (uVar9 < 0x3fffffff) {
                      uVar21 = uVar9 * 2;
                      if (uVar9 * 2 < uVar11) {
                        uVar21 = uVar11;
                      }
                    }
                    else {
                      uVar21 = 0x7fffffff;
                    }
                    pbVar28 = (byte *)FUN_0c9c1e5c(uVar21);
                    pbVar16 = pbVar28;
                    pbVar22 = pbStack_b4;
                    do {
                      if (pbVar16 != (byte *)0x0) {
                        *pbVar16 = *pbVar22;
                      }
                      pbVar16 = pbVar16 + 1;
                      pbVar22 = pbVar22 + 1;
                    } while (pbVar28 + uVar11 != pbVar16);
                    if (pbStack_bc != (byte *)0x0) {
                      FUN_0c9c1eac(pbStack_bc,uVar9);
                    }
                    pbVar16 = pbVar28 + uVar21;
                    pbVar22 = pbVar28 + uVar11;
                    pbStack_bc = pbVar28;
                    goto LAB_0c5c162a;
                  }
                  func_0x0c595c58(pbStack_bc,pbStack_b4,uVar11);
                  pbVar22 = pbStack_bc + uVar11;
                  if (pbStack_b0 == pbStack_b4) goto LAB_0c5c168c;
LAB_0c5c160a:
                  FUN_0c9c1eac(pbStack_b4,iStack_ac - (int)pbStack_b4);
                }
                pbVar28 = (byte *)piVar7[0x52];
              }
            }
            if (pbVar17 < pbVar20) {
              pbVar25 = (byte *)*piVar7;
              goto LAB_0c5c13fa;
            }
          }
          *(undefined1 *)(piVar7 + 0x53) = 1;
          if (piVar7[1] == piVar7[2]) {
            *piVar7 = piVar7[4] + 1;
            goto LAB_0c5c1456;
          }
          pbVar25 = (byte *)((piVar7[4] + 1) - (piVar7[2] - piVar7[1]));
          *piVar7 = (int)pbVar25;
        }
LAB_0c5c13fa:
        pbVar25 = pbVar25 + (int)pbVar28;
        if (pbVar25 <= pbVar17) {
          iVar8 = piVar7[1];
          iVar10 = piVar7[2];
          if (iVar8 != iVar10) {
            piVar27 = (int *)0x0;
            pbVar28 = pbStack_bc;
            piVar19 = piVar7;
            pbVar20 = pbVar22;
            do {
              pbStack_bc = pbVar28;
              pbVar22 = pbVar20;
              if (pbVar12 <= pbVar25) {
                if (pbVar17 < pbVar25) break;
                if (pbVar20 == pbVar16) {
                  uVar11 = (int)pbVar20 - (int)pbVar28;
                  pbVar16 = (byte *)(uVar11 + 1);
                  if ((int)pbVar16 < 0) {
                    uVar30 = FUN_0ca47fd4();
                    pbVar3 = (byte *)((ulonglong)uVar30 >> 0x20);
                    puVar5 = (undefined4 *)uVar30;
                    if ((piVar19 == (int *)0x0) || (pbVar28 < pbVar3)) {
                      FUN_0ca4ef40(3,0,0x2cc39d88,0x2cc397c8);
                      return (byte *)0x0;
                    }
                    if (*(char *)(puVar5 + 0x53) == '\0') {
                      if (puVar5[1] != puVar5[2]) goto LAB_0c5c16f0;
                    }
                    else {
                      if (*(char *)(puVar5 + 0x51) != '\0') {
                        iVar10 = FUN_0ca2a488(puVar5 + 0x11);
                        if (iVar10 != 0) {
                          FUN_0ca4ef40(3,0,0x2cc399fc,0x2cc397c8,puVar5 + 0x11);
                        }
                        *(undefined1 *)(puVar5 + 0x51) = 0;
                        puVar5[0x52] = 0;
                        *(undefined1 *)(puVar5 + 0x53) = 0;
                      }
                      if (puVar5[1] == puVar5[2]) goto LAB_0c5c176c;
LAB_0c5c16f0:
                      iVar10 = FUN_0c5c1030(puVar5);
                      if (iVar10 == 0) {
                        FUN_0ca4ef40(3,0,0x2cc39dbc,0x2cc397c8);
                        return (byte *)0x0;
                      }
                    }
                    if ((*(char *)(puVar5 + 0x51) != '\0') &&
                       (pbVar16 = (byte *)puVar5[0x52], pbVar16 != (byte *)0x0)) {
                      pbVar25 = (byte *)*puVar5;
                      pbVar20 = pbVar16 + (int)pbVar25 + -1;
                      pbVar22 = pbVar3;
                      if (pbVar3 < pbVar25) {
                        pbVar22 = pbVar25;
                      }
                      pbVar17 = pbVar20;
                      if (pbVar28 <= pbVar20) {
                        pbVar17 = pbVar28;
                      }
                      if (pbVar17 < pbVar22) {
                        FUN_0ca4ef40(4,0,0x2cc39e28,0x2cc397c8,pbVar3,pbVar28,pbVar25,pbVar20);
                        return (byte *)0x0;
                      }
                      iVar10 = (int)pbVar22 - (int)pbVar25;
                      pbVar3 = pbVar17 + (1 - (int)pbVar22);
                      if ((iVar10 == 0) && (pbVar16 == pbVar3)) {
                        iVar8 = FUN_0ca28f60(puVar5 + 0x11,piVar19);
                        if (iVar8 == 0) {
                          *(undefined1 *)(puVar5 + 0x51) = 0;
                          puVar5[0x52] = 0;
                          *(undefined1 *)(puVar5 + 0x53) = 0;
                          *puVar5 = pbVar17 + 1;
                          return pbVar3;
                        }
                        FUN_0ca4ef40(4,0,0x2cc39e6c,0x2cc397c8);
                      }
                      iVar8 = FUN_0c5bf680(puVar5 + 0x11,iVar10,pbVar3,piVar19);
                      if (iVar8 == 0) {
                        FUN_0ca4ef40(3,0,0x2cc39eac,0x2cc397c8,iVar10,pbVar3);
                        return (byte *)0x0;
                      }
                      if (pbVar20 <= pbVar17) {
                        *puVar5 = pbVar17 + 1;
                        *(undefined1 *)(puVar5 + 0x53) = 1;
                        return pbVar3;
                      }
                      return pbVar3;
                    }
LAB_0c5c176c:
                    FUN_0ca4ef40(4,0,0x2cc39df8,0x2cc397c8);
                    return (byte *)0x0;
                  }
                  if (uVar11 < 0x3fffffff) {
                    pbVar22 = (byte *)(uVar11 * 2);
                    if (((byte *)(uVar11 * 2) < pbVar16) ||
                       (pbVar16 = pbVar22, pbVar22 != (byte *)0x0)) goto LAB_0c5c1554;
                  }
                  else {
                    pbVar16 = (byte *)0x7fffffff;
LAB_0c5c1554:
                    pbVar22 = (byte *)FUN_0c9c1e5c(pbVar16);
                    pbVar16 = pbVar16 + (int)pbVar22;
                  }
                  pbStack_bc = pbVar22 + uVar11;
                  if (pbStack_bc != (byte *)0x0) {
                    pbVar22[uVar11] = *(byte *)(iVar8 + (int)piVar27);
                  }
                  pbVar22 = pbStack_bc + 1;
                  pbVar6 = pbStack_bc;
                  pbVar24 = pbVar20;
                  if (pbVar20 != pbVar28) {
                    do {
                      pbVar24 = pbVar24 + -1;
                      pbVar6[-1] = *pbVar24;
                      pbVar6 = pbVar6 + -1;
                    } while (pbVar24 != pbVar28);
                    pbStack_bc = pbStack_bc + ((int)pbVar28 - (int)pbVar20);
                  }
                  if (pbVar28 == (byte *)0x0) {
                    iVar8 = piVar7[1];
                    iVar10 = piVar7[2];
                  }
                  else {
                    FUN_0c9c1eac(pbVar28,uVar11);
                    iVar8 = piVar7[1];
                    iVar10 = piVar7[2];
                  }
                }
                else if (pbVar20 == (byte *)0x0) {
                  pbVar22 = (byte *)0x1;
                }
                else {
                  pbVar22 = pbVar20 + 1;
                  *pbVar20 = *(byte *)(iVar8 + (int)piVar27);
                  iVar8 = piVar7[1];
                  iVar10 = piVar7[2];
                }
              }
              piVar27 = (int *)((int)piVar27 + 1);
              piVar19 = (int *)(iVar10 - iVar8);
              pbVar25 = pbVar25 + 1;
              pbVar28 = pbStack_bc;
              pbVar20 = pbVar22;
            } while (piVar27 < piVar19);
          }
        }
LAB_0c5c1456:
        *(byte **)pbVar3 = pbStack_bc;
        *(byte **)(pbVar3 + 4) = pbVar22;
        *(byte **)(pbVar3 + 8) = pbVar16;
        return pbVar3;
      }
      uVar11 = (int)pbVar6 - (int)pbVar3;
      if (uVar11 < 0x3fffffff) {
        if (((byte *)(uVar11 * 2) < pbVar26) ||
           (pbVar26 = (byte *)(uVar11 * 2), (byte *)(uVar11 * 2) != (byte *)0x0)) goto LAB_0c5c1306;
        iVar10 = 0;
        pbVar26 = (byte *)0x0;
      }
      else {
        pbVar26 = (byte *)0x7fffffff;
LAB_0c5c1306:
        iVar10 = FUN_0c9c1e5c(pbVar26);
        pbVar12 = (byte *)piVar19[2];
        pbVar3 = (byte *)piVar19[1];
        pbVar6 = (byte *)piVar19[3];
        pbVar26 = pbVar26 + iVar10;
      }
      pbVar16 = pbVar24 + iVar10;
      if (pbVar16 != (byte *)0x0) {
        pbVar24[iVar10] = bVar1;
      }
      pbVar20 = pbVar12;
      pbVar17 = pbVar16;
      if (pbVar12 == pbVar3) {
        piVar19[1] = (int)pbVar16;
        piVar19[2] = (int)(pbVar16 + 1);
        piVar19[3] = (int)pbVar26;
        if (pbVar3 == (byte *)0x0) goto LAB_0c5c128c;
      }
      else {
        do {
          pbVar20 = pbVar20 + -1;
          pbVar17[-1] = *pbVar20;
          pbVar17 = pbVar17 + -1;
        } while (pbVar20 != pbVar3);
        piVar19[2] = (int)(pbVar16 + 1);
        piVar19[3] = (int)pbVar26;
        piVar19[1] = (int)(pbVar16 + ((int)pbVar3 - (int)pbVar12));
      }
      pbVar3 = (byte *)FUN_0c9c1eac(pbVar3,(int)pbVar6 - (int)pbVar3);
      goto LAB_0c5c128c;
    }
  }
  else {
    pbVar3 = (byte *)FUN_0c5c1030(piVar19);
    pbVar17 = (byte *)piVar19[2];
    pbVar6 = (byte *)piVar19[3];
    pbVar12 = pbVar17;
    pbVar16 = pbVar17;
    if (pbVar6 <= pbVar17) goto LAB_0c5c12e6;
  }
  if (pbVar16 != (byte *)0x0) {
    *pbVar16 = bVar1;
  }
  piVar19[2] = (int)(pbVar16 + 1);
LAB_0c5c128c:
  *(byte *)(piVar19 + 8) = bVar1;
  piVar19[4] = (int)pbStack_6c;
  if (pbVar28 != (byte *)0x0) {
    pbVar16 = (byte *)(uint)*(byte *)(piVar19 + 5);
    if (pbVar25 <= (byte *)(uint)*(byte *)(piVar19 + 5)) {
      pbVar16 = pbVar25;
    }
    pbVar28 = (byte *)(uint)*(byte *)((int)piVar19 + 0x15);
    if ((byte *)(uint)*(byte *)((int)piVar19 + 0x15) < pbVar25) {
      pbVar28 = pbVar25;
    }
    *(char *)((int)piVar19 + 0x15) = (char)pbVar28;
    piVar19[6] = (int)(pbVar22 + piVar19[6]);
    *(char *)(piVar19 + 5) = (char)pbVar16;
    piVar19[7] = piVar19[7] + 1;
    iVar10 = puStack_70[3];
    if (iVar10 - 1U < 5) {
      if ((piVar19[0x10] != 0) && (uVar11 = (int)pbStack_6c - piVar19[0x10], uVar11 < 0x3d)) {
        piVar19[iVar10 + 8] = piVar19[iVar10 + 8] + uVar11;
      }
      piVar19[0x10] = (int)pbStack_6c;
    }
  }
  return pbVar3;
LAB_0c5c110a:
  do {
    puVar4 = puVar4 + -1;
    puVar15[-1] = *puVar4;
    puVar15 = puVar15 + -1;
  } while (unaff_r5 != puVar4);
  puVar2 = puVar2 + ((int)unaff_r5 - (int)puVar14);
  puVar14 = puStack_34;
  unaff_r9 = puVar2;
  puStack_38 = puVar2;
  if (unaff_r5 != (undefined1 *)0x0) {
LAB_0c5c1132:
    puStack_3c = puStack_34;
    puStack_38 = puVar2;
    FUN_0c9c1eac(unaff_r5);
    puVar14 = puStack_3c;
    unaff_r9 = puVar2;
  }
  goto LAB_0c5c1070;
}


