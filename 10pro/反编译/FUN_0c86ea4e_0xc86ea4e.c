// FUN_0c86ea4e @ 0xc86ea4e  (thumb)

byte * FUN_0c86ea4e(byte *param_1,undefined4 param_2,uint param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  byte *pbVar18;
  uint unaff_r6;
  int unaff_r7;
  uint uVar19;
  int unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  uint uVar20;
  char in_CY;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float unaff_s16;
  undefined8 uVar25;
  
code_r0x0c86ea4e:
  if (in_CY != '\0') {
    param_3 = param_3 - unaff_r6 * (param_3 / unaff_r6);
  }
  do {
    *(int **)(*unaff_r11 + param_3 * 4) = param_4;
LAB_0c86cc56:
    do {
      unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c86cc60:
      iVar10 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar10;
      if (unaff_r10 == (int *)0x0) {
        if (iVar10 == unaff_r7 + 0x100) goto LAB_0c86ccba;
        pbVar4 = *(byte **)(unaff_r7 + 0x1c) + 1;
        param_1 = pbVar4;
        if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c86cfd8;
        goto LAB_0c86ce46;
      }
      if (iVar10 == unaff_r7 + 0x100) {
        piVar13 = (int *)*unaff_r10;
        if ((int)((uint)*(byte *)(unaff_r10 + 2) << 0x1f) < 0) goto LAB_0c86cca0;
        goto LAB_0c86cc86;
      }
      iVar10 = *(int *)(unaff_r7 + 0x1c);
      pbVar4 = (byte *)(unaff_r10 + 2);
      FUN_0c15daf8(pbVar4,iVar10);
      uVar14 = (uint)*pbVar4;
      bVar21 = -1 < (int)(uVar14 << 0x1f);
      if (bVar21) {
        uVar14 = (uint)(*pbVar4 >> 1);
      }
      *(undefined1 *)(unaff_r10 + 5) = *(undefined1 *)(iVar10 + 0xc);
      if (bVar21) {
        pbVar5 = (byte *)((int)unaff_r10 + 9);
      }
      else {
        uVar14 = unaff_r10[3];
        pbVar5 = (byte *)unaff_r10[4];
      }
      piVar13 = (int *)*unaff_r10;
      uVar15 = uVar14;
      if (3 < uVar14) {
        pbVar18 = pbVar5;
        uVar12 = uVar14;
        do {
          pbVar6 = pbVar18 + 4;
          uVar12 = unaff_r9 * uVar12 ^
                   unaff_r9 *
                   (unaff_r9 * *(int *)pbVar18 ^ (uint)(unaff_r9 * *(int *)pbVar18) >> 0x18);
          pbVar18 = pbVar6;
        } while (pbVar6 != pbVar5 + (uVar14 - 4 & 0xfffffffc) + 4);
        uVar15 = uVar14 & 3;
        pbVar5 = pbVar5 + (uVar14 - 4 & 0xfffffffc) + 4;
        uVar14 = uVar12;
      }
      if (uVar15 == 2) {
LAB_0c86e588:
        uVar14 = uVar14 ^ (uint)pbVar5[1] << 8;
LAB_0c86ca10:
        uVar14 = unaff_r9 * (*pbVar5 ^ uVar14);
      }
      else {
        if (uVar15 == 3) {
          uVar14 = uVar14 ^ (uint)pbVar5[2] << 0x10;
          goto LAB_0c86e588;
        }
        if (uVar15 == 1) goto LAB_0c86ca10;
      }
      uVar14 = unaff_r9 * (uVar14 ^ uVar14 >> 0xd);
      uVar14 = uVar14 ^ uVar14 >> 0xf;
      unaff_r10[1] = uVar14;
      unaff_r6 = unaff_r11[1];
      if (unaff_r6 == 0) {
        fVar22 = (float)unaff_r11[4];
        fVar24 = (float)(unaff_r11[3] + 1);
        if ((int)((uint)(fVar22 * unaff_s16 < fVar24) << 0x1f) < 0) {
          uVar14 = 0;
          goto LAB_0c86e790;
        }
        uVar15 = 1;
        goto LAB_0c86e5b6;
      }
      param_1 = (byte *)(unaff_r6 - 1);
      uVar15 = unaff_r6 & (uint)param_1;
      *(byte **)(unaff_r7 + 0x14) = param_1;
      if (uVar15 == 0) {
        uVar12 = (uint)param_1 & uVar14;
        iVar10 = *unaff_r11;
        piVar9 = *(int **)(iVar10 + uVar12 * 4);
      }
      else {
        uVar12 = uVar14;
        if (unaff_r6 <= uVar14) {
          uVar12 = uVar14 - unaff_r6 * (uVar14 / unaff_r6);
        }
        iVar10 = *unaff_r11;
        piVar9 = *(int **)(iVar10 + uVar12 * 4);
      }
      if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = piVar13;
        *(byte **)(unaff_r7 + 8) = param_1;
        *(int **)(unaff_r7 + 0xc) = unaff_r10;
        *(uint *)(unaff_r7 + 0x18) = uVar15;
        *(int *)(unaff_r7 + 4) = iVar10;
        do {
          uVar15 = piVar9[1];
          if (uVar14 != uVar15) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((uVar12 != (uVar15 & *(uint *)(unaff_r7 + 0x14))) ||
                   (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c86cac6;
                uVar15 = piVar9[1];
              } while (uVar14 != uVar15);
            }
            else {
              do {
                if (unaff_r6 <= uVar15) {
                  uVar15 = uVar15 - unaff_r6 * (uVar15 / unaff_r6);
                }
                if ((uVar12 != uVar15) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
                goto LAB_0c86cac6;
                uVar15 = piVar9[1];
              } while (uVar14 != uVar15);
            }
          }
          bVar1 = *(byte *)(piVar9 + 2);
          if ((bVar1 & 1) == 0) {
            uVar15 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar4 << 0x1f) < 0) goto LAB_0c86e438;
            if (uVar15 != *pbVar4 >> 1) goto LAB_0c86cac0;
            iVar10 = (int)unaff_r10 + 9;
LAB_0c86e46e:
            param_1 = (byte *)((int)piVar9 + 9);
            if (uVar15 == 0) goto LAB_0c86e490;
            pcVar8 = (char *)(iVar10 + -1);
            piVar13 = piVar9 + 2;
            while( true ) {
              piVar13 = (int *)((int)piVar13 + 1);
              pcVar8 = pcVar8 + 1;
              if (*(char *)piVar13 != *pcVar8) break;
              if (param_1 + (uVar15 - (int)piVar13) + -1 == (byte *)0x0) goto LAB_0c86e490;
            }
          }
          else {
            uVar15 = piVar9[3];
            if ((int)((uint)*pbVar4 << 0x1f) < 0) {
LAB_0c86e438:
              if (unaff_r10[3] == uVar15) {
                iVar10 = unaff_r10[4];
                if ((bVar1 & 1) == 0) goto LAB_0c86e46e;
                iVar2 = piVar9[4];
                goto LAB_0c86cab6;
              }
            }
            else if (uVar15 == *pbVar4 >> 1) {
              iVar2 = piVar9[4];
              iVar10 = (int)unaff_r10 + 9;
LAB_0c86cab6:
              param_1 = (byte *)FUN_0c130b48(iVar2,iVar10);
              if (param_1 == (byte *)0x0) goto LAB_0c86e490;
            }
          }
LAB_0c86cac0:
          piVar9 = (int *)*piVar9;
          if (piVar9 == (int *)0x0) {
LAB_0c86cac6:
            unaff_r10 = *(int **)(unaff_r7 + 0xc);
            piVar13 = *(int **)(unaff_r7 + 0x10);
            fVar22 = (float)unaff_r11[4];
            fVar24 = (float)(unaff_r11[3] + 1);
            fVar23 = (float)unaff_r6 * fVar22;
            param_1 = *(byte **)(unaff_r7 + 8);
            uVar15 = *(uint *)(unaff_r7 + 0x18);
            iVar10 = *(int *)(unaff_r7 + 4);
            if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23)))
            goto LAB_0c86cc32;
            goto LAB_0c86cafc;
          }
        } while( true );
      }
      fVar22 = (float)unaff_r11[4];
      fVar24 = (float)(unaff_r11[3] + 1);
      if (-1 < (int)((uint)((float)unaff_r6 * fVar22 < fVar24) << 0x1f)) goto LAB_0c86cc32;
LAB_0c86cafc:
      uVar14 = unaff_r6 * 2;
      if (unaff_r6 < 3) {
LAB_0c86e790:
        uVar15 = uVar14 + 1;
LAB_0c86e5b6:
        fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
        uVar14 = (uint)(0.0 < fVar22) * (int)fVar22;
        if (uVar14 < uVar15) {
          uVar14 = uVar15;
        }
        if (uVar14 == 1) {
          if (unaff_r6 < 2) {
            *(int **)(unaff_r7 + 0x18) = unaff_r10;
            puVar3 = (undefined4 *)FUN_0c689664(8);
            iVar10 = *unaff_r11;
            unaff_r10 = *(int **)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar3;
            if (iVar10 != 0) {
              uVar14 = 2;
LAB_0c86cb58:
              iVar2 = unaff_r11[1];
              *(int **)(unaff_r7 + 0x18) = unaff_r10;
              FUN_0c688864(iVar10,iVar2 << 2);
              puVar3 = (undefined4 *)*unaff_r11;
              unaff_r10 = *(int **)(unaff_r7 + 0x18);
              goto LAB_0c86cb6a;
            }
            uVar14 = 2;
            *puVar3 = 0;
            unaff_r11[1] = 2;
LAB_0c86cb78:
            iVar10 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar10) = 0;
              iVar10 = iVar10 + 4;
            } while (uVar14 * 4 - iVar10 != 0);
            piVar9 = (int *)unaff_r11[2];
            if (piVar9 != (int *)0x0) {
              uVar15 = uVar14 - 1;
              uVar12 = piVar9[1];
              if ((uVar15 & uVar14) != 0) {
                if (uVar14 <= uVar12) {
                  uVar12 = uVar12 - uVar14 * (uVar12 / uVar14);
                }
                *(undefined4 *)(*unaff_r11 + uVar12 * 4) = 0x2013d070;
                piVar16 = (int *)*piVar9;
joined_r0x0c86cbb6:
                if (piVar16 != (int *)0x0) {
                  do {
                    uVar15 = piVar16[1];
                    if (uVar14 <= uVar15) {
                      uVar15 = uVar15 - uVar14 * (uVar15 / uVar14);
                    }
                    if (uVar15 != uVar12) {
                      if (*(int *)(*unaff_r11 + uVar15 * 4) != 0) goto code_r0x0c86cbe6;
                      *(int **)(*unaff_r11 + uVar15 * 4) = piVar9;
                    }
                    piVar17 = (int *)*piVar16;
                    piVar9 = piVar16;
                    piVar16 = piVar17;
                    uVar12 = uVar15;
                    if (piVar17 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c86cc22;
              }
LAB_0c86e946:
              *(undefined4 *)(*unaff_r11 + (uVar12 & uVar15) * 4) = 0x2013d070;
              uVar14 = uVar12 & uVar15;
              piVar16 = (int *)*piVar9;
              while (piVar17 = piVar16, piVar17 != (int *)0x0) {
                uVar12 = piVar17[1] & uVar15;
                if (uVar12 != uVar14) {
                  if (*(int *)(*unaff_r11 + uVar12 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar12 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar17;
                    *piVar17 = **(int **)(*unaff_r11 + uVar12 * 4);
                    **(undefined4 **)(*unaff_r11 + uVar12 * 4) = piVar17;
                    piVar17 = piVar9;
                    uVar12 = uVar14;
                  }
                }
                uVar14 = uVar12;
                piVar9 = piVar17;
                piVar16 = (int *)*piVar17;
              }
            }
            goto LAB_0c86cc22;
          }
          uVar14 = 2;
LAB_0c86e5fa:
          if (uVar14 < unaff_r6) goto LAB_0c86e600;
        }
        else {
LAB_0c86cb2c:
          if ((uVar14 - 1 & uVar14) != 0) {
            *(int **)(unaff_r7 + 0x18) = unaff_r10;
            uVar14 = FUN_0c14b6ec(uVar14);
            unaff_r6 = unaff_r11[1];
            unaff_r10 = *(int **)(unaff_r7 + 0x18);
          }
          if (uVar14 <= unaff_r6) goto LAB_0c86e5fa;
          *(int **)(unaff_r7 + 0x18) = unaff_r10;
          if (0x3fffffff < uVar14) goto LAB_0c86ef4e;
          puVar3 = (undefined4 *)FUN_0c689664(uVar14 << 2);
          iVar10 = *unaff_r11;
          unaff_r10 = *(int **)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar3;
          if (iVar10 != 0) goto LAB_0c86cb58;
LAB_0c86cb6a:
          uVar15 = 0;
          unaff_r11[1] = uVar14;
          *puVar3 = 0;
          if (uVar14 != 1) goto LAB_0c86cb78;
          piVar9 = (int *)unaff_r11[2];
          if (piVar9 != (int *)0x0) {
            uVar12 = piVar9[1];
            goto LAB_0c86e946;
          }
LAB_0c86cc22:
          unaff_r6 = unaff_r11[1];
        }
        param_1 = (byte *)(unaff_r6 - 1);
        uVar14 = unaff_r10[1];
        iVar10 = *unaff_r11;
        uVar15 = unaff_r6 & (uint)param_1;
LAB_0c86cc32:
        if (uVar15 == 0) goto LAB_0c86e66a;
        if (unaff_r6 <= uVar14) {
          uVar14 = uVar14 - unaff_r6 * (uVar14 / unaff_r6);
        }
        piVar9 = *(int **)(iVar10 + uVar14 * 4);
        param_4 = unaff_r10;
        unaff_r10 = piVar13;
      }
      else {
        fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
        uVar15 = (uint)(0.0 < fVar22) * (int)fVar22;
        if ((*(uint *)(unaff_r7 + 0x14) & unaff_r6) != 0) {
          uVar14 = uVar14 + 1;
        }
        if (uVar14 < uVar15) {
          uVar14 = uVar15;
        }
        if (uVar14 != 1) goto LAB_0c86cb2c;
        uVar14 = 2;
LAB_0c86e600:
        fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
        uVar15 = (uint)(0.0 < fVar22) * (int)fVar22;
        if ((2 < unaff_r6) && ((unaff_r6 - 1 & unaff_r6) == 0)) {
          if (1 < uVar15) {
            uVar15 = 1 << (0x20U - LZCOUNT(uVar15 - 1) & 0xff);
            if (uVar14 < uVar15) goto LAB_0c86e854;
            goto LAB_0c86e85a;
          }
          if (uVar15 <= uVar14) goto LAB_0c86e636;
          uVar14 = 1;
LAB_0c86e862:
          *(int **)(unaff_r7 + 0x18) = unaff_r10;
          puVar3 = (undefined4 *)FUN_0c689664(uVar14 * 4);
          iVar10 = *unaff_r11;
          unaff_r10 = *(int **)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar3;
          if (iVar10 == 0) {
            unaff_r11[1] = uVar14;
          }
          else {
            iVar2 = unaff_r11[1];
            *(int **)(unaff_r7 + 0x18) = unaff_r10;
            FUN_0c688864(iVar10,iVar2 << 2);
            puVar3 = (undefined4 *)*unaff_r11;
            unaff_r10 = *(int **)(unaff_r7 + 0x18);
            unaff_r11[1] = uVar14;
          }
          uVar15 = 0;
          *puVar3 = 0;
          if (uVar14 == 1) {
            piVar9 = (int *)unaff_r11[2];
            if (piVar9 != (int *)0x0) {
              uVar12 = piVar9[1];
LAB_0c86ee8a:
              *(undefined4 *)(*unaff_r11 + (uVar12 & uVar15) * 4) = 0x2013d070;
              uVar14 = uVar12 & uVar15;
              piVar16 = (int *)*piVar9;
              while (piVar17 = piVar16, piVar17 != (int *)0x0) {
                uVar12 = piVar17[1] & uVar15;
                if (uVar12 != uVar14) {
                  if (*(int *)(*unaff_r11 + uVar12 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar12 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar17;
                    *piVar17 = **(undefined4 **)(*unaff_r11 + uVar12 * 4);
                    **(int **)(*unaff_r11 + uVar12 * 4) = (int)piVar17;
                    piVar17 = piVar9;
                    uVar12 = uVar14;
                  }
                }
                uVar14 = uVar12;
                piVar9 = piVar17;
                piVar16 = (int *)*piVar17;
              }
            }
          }
          else {
            iVar10 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar10) = 0;
              iVar10 = iVar10 + 4;
            } while (uVar14 * 4 - iVar10 != 0);
            piVar9 = (int *)unaff_r11[2];
            if (piVar9 != (int *)0x0) {
              uVar15 = uVar14 - 1;
              uVar12 = piVar9[1];
              if ((uVar15 & uVar14) == 0) goto LAB_0c86ee8a;
              if (uVar14 <= uVar12) {
                uVar12 = uVar12 - uVar14 * (uVar12 / uVar14);
              }
              *(undefined4 *)(*unaff_r11 + uVar12 * 4) = 0x2013d070;
              for (piVar16 = (int *)*piVar9; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
                uVar15 = piVar16[1];
                if (uVar14 <= uVar15) {
                  uVar15 = uVar15 - uVar14 * (uVar15 / uVar14);
                }
                if (uVar15 != uVar12) {
                  if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar15 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar16;
                    *piVar16 = **(int **)(*unaff_r11 + uVar15 * 4);
                    **(undefined4 **)(*unaff_r11 + uVar15 * 4) = piVar16;
                    piVar16 = piVar9;
                    uVar15 = uVar12;
                  }
                }
                piVar9 = piVar16;
                uVar12 = uVar15;
              }
            }
          }
          goto LAB_0c86cc22;
        }
        *(int **)(unaff_r7 + 0x18) = unaff_r10;
        uVar15 = FUN_0c14b6ec(uVar15);
        unaff_r10 = *(int **)(unaff_r7 + 0x18);
        if (uVar14 < uVar15) {
LAB_0c86e854:
          uVar14 = uVar15;
          if (unaff_r6 <= uVar15) goto LAB_0c86cc22;
LAB_0c86e85a:
          if (uVar14 < 0x40000000) goto LAB_0c86e862;
LAB_0c86ef4e:
          uVar25 = heapcheck();
          pbVar4 = (byte *)uVar25;
          pbVar4[0] = 0xfc;
          pbVar4[1] = 0x18;
          pbVar4[2] = 0xdb;
          pbVar4[3] = 0x2c;
          FUN_0c8614bc(pbVar4 + 4);
          pbVar4[0x30] = 0;
          pbVar4[0x31] = 0;
          pbVar4[0x32] = 0;
          pbVar4[0x33] = 0;
          pbVar4[0x34] = 0;
          pbVar4[0x35] = 0;
          pbVar4[0x36] = 0;
          pbVar4[0x37] = 0;
          pbVar4[0x20] = 0;
          pbVar4[0x38] = 0;
          pbVar4[0x39] = 0;
          pbVar4[0x3a] = 0;
          pbVar4[0x3b] = 0;
          *(int *)(pbVar4 + 0x1c) = (int)((ulonglong)uVar25 >> 0x20);
          func_0x0c4c9398(pbVar4 + 0x24);
          puVar3 = (undefined4 *)FUN_0c8611b0(pbVar4 + 4);
          func_0x0c4c7b38(pbVar4 + 0x24,*puVar3);
          return pbVar4;
        }
LAB_0c86e636:
        if (uVar14 != 0) goto LAB_0c86e85a;
        iVar10 = *unaff_r11;
        *unaff_r11 = 0;
        if (iVar10 == 0) {
          unaff_r11[1] = 0;
          iVar10 = 0;
        }
        else {
          iVar2 = unaff_r11[1];
          *(int **)(unaff_r7 + 0x18) = unaff_r10;
          FUN_0c688864(iVar10,iVar2 << 2);
          iVar10 = *unaff_r11;
          unaff_r10 = *(int **)(unaff_r7 + 0x18);
          unaff_r11[1] = 0;
        }
        unaff_r6 = 0;
        param_1 = (byte *)0xffffffff;
        uVar14 = unaff_r10[1];
LAB_0c86e66a:
        uVar14 = uVar14 & (uint)param_1;
        piVar9 = *(int **)(iVar10 + uVar14 * 4);
        uVar15 = 0;
        param_4 = unaff_r10;
        unaff_r10 = piVar13;
      }
      if (piVar9 != (int *)0x0) {
        *param_4 = *piVar9;
        *piVar9 = (int)param_4;
        goto LAB_0c86cc56;
      }
      *param_4 = unaff_r11[2];
      unaff_r11[2] = (int)param_4;
      *(undefined4 *)(*unaff_r11 + uVar14 * 4) = 0x2013d070;
    } while (*param_4 == 0);
    param_3 = *(uint *)(*param_4 + 4);
    if (uVar15 != 0) goto LAB_0c86ea4c;
    param_3 = param_3 & (uint)param_1;
  } while( true );
LAB_0c86ce46:
  uVar15 = *(uint *)(pbVar4 + 3);
  param_1 = *(byte **)(pbVar4 + 7);
  uVar14 = uVar15;
  if (uVar15 < 4) goto LAB_0c86cfec;
LAB_0c86ce56:
  pbVar18 = param_1 + (uVar15 - 4 & 0xfffffffc) + 4;
  pbVar5 = param_1;
  uVar12 = uVar15;
  do {
    pbVar6 = pbVar5 + 4;
    uVar12 = uVar12 * 0x5bd1e995 ^
             (*(int *)pbVar5 * 0x5bd1e995 ^ (uint)(*(int *)pbVar5 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar5 = pbVar6;
  } while (pbVar6 != pbVar18);
  uVar14 = uVar15 & 3;
  if (uVar14 == 2) goto LAB_0c86cff8;
LAB_0c86ce8c:
  if (uVar14 == 3) {
    uVar12 = uVar12 ^ (uint)pbVar18[2] << 0x10 ^ (uint)pbVar18[1] << 8;
  }
  else if (uVar14 != 1) goto LAB_0c86ce9e;
  do {
    uVar12 = (*pbVar18 ^ uVar12) * 0x5bd1e995;
LAB_0c86ce9e:
    uVar14 = (uVar12 ^ uVar12 >> 0xd) * 0x5bd1e995;
    uVar12 = unaff_r11[1];
    uVar14 = uVar14 ^ uVar14 >> 0xf;
    if (uVar12 == 0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar20 = uVar12 - 1;
      *(uint *)(unaff_r7 + 0x14) = uVar12 & uVar20;
      if ((uVar12 & uVar20) == 0) {
        uVar19 = uVar14 & uVar20;
      }
      else {
        uVar19 = uVar14;
        if (uVar12 <= uVar14) {
          uVar19 = uVar14 - uVar12 * (uVar14 / uVar12);
        }
      }
      piVar13 = *(int **)(*unaff_r11 + uVar19 * 4);
      *(uint *)(unaff_r7 + 0x18) = uVar19 << 2;
      if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar20;
        *(byte **)(unaff_r7 + 0xc) = pbVar4;
        *(byte **)(unaff_r7 + 0x10) = param_1;
        do {
          uVar20 = piVar13[1];
          if (uVar14 != uVar20) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((uVar19 != (uVar20 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c86cf34;
                uVar20 = piVar13[1];
              } while (uVar14 != uVar20);
            }
            else {
              do {
                if (uVar12 <= uVar20) {
                  uVar20 = uVar20 - uVar12 * (uVar20 / uVar12);
                }
                if ((uVar19 != uVar20) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
                goto LAB_0c86cf34;
                uVar20 = piVar13[1];
              } while (uVar14 != uVar20);
            }
          }
          bVar1 = *(byte *)(piVar13 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar13[3] == uVar15) &&
               (param_1 = (byte *)FUN_0c130b48(piVar13[4],*(undefined4 *)(unaff_r7 + 0x10),uVar15),
               param_1 == (byte *)0x0)) {
LAB_0c86d16e:
              iVar10 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c86cfba;
            }
          }
          else if (uVar15 == bVar1 >> 1) {
            if (uVar15 == 0) goto LAB_0c86d16e;
            pbVar5 = (byte *)(*(int *)(unaff_r7 + 0x10) + -1);
            pbVar4 = (byte *)(piVar13 + 2);
            while( true ) {
              pbVar4 = pbVar4 + 1;
              param_1 = (byte *)(uint)*pbVar4;
              pbVar5 = pbVar5 + 1;
              if (param_1 != (byte *)(uint)*pbVar5) break;
              if ((byte *)((int)(piVar13 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar4)) == (byte *)0x0)
              goto LAB_0c86d16e;
            }
          }
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
LAB_0c86cf34:
        pbVar4 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar4;
    piVar13 = (int *)FUN_0c689664(0x18);
    iVar10 = *(int *)(unaff_r7 + 0x14);
    if (piVar13 + 2 != (int *)0x0) {
      if ((int)((uint)*(byte *)(iVar10 + -1) << 0x1f) < 0) {
        uVar15 = *(uint *)(iVar10 + 3);
        uVar7 = *(undefined4 *)(iVar10 + 7);
        if (uVar15 < 0xb) {
          *(char *)(piVar13 + 2) = (char)(uVar15 << 1);
          iVar2 = (int)piVar13 + 9;
        }
        else {
          *(int *)(unaff_r7 + 0xc) = iVar10;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar7;
          if (0xffffffef < uVar15) goto LAB_0c86ef4e;
          uVar20 = uVar15 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x14) = uVar20;
          iVar2 = FUN_0c689664(uVar20);
          iVar10 = *(int *)(unaff_r7 + 0xc);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar20 = *(uint *)(unaff_r7 + 0x14);
          piVar13[4] = iVar2;
          piVar13[2] = uVar20 | 1;
          piVar13[3] = uVar15;
        }
        *(int *)(unaff_r7 + 0x14) = iVar10;
        func_0x0c4c7d80(iVar2,uVar7,uVar15 + 1);
        iVar10 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar2 = *(int *)(iVar10 + 3);
        iVar11 = *(int *)(iVar10 + 7);
        piVar13[2] = *(int *)(iVar10 + -1);
        piVar13[3] = iVar2;
        piVar13[4] = iVar11;
      }
      *(undefined1 *)(piVar13 + 5) = *(undefined1 *)(iVar10 + 0xb);
    }
    fVar22 = (float)unaff_r11[4];
    fVar24 = (float)(unaff_r11[3] + 1);
    fVar23 = (float)uVar12 * fVar22;
    piVar13[1] = uVar14;
    *piVar13 = 0;
    if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
      if (uVar12 == 0) {
        uVar15 = 1;
        goto LAB_0c86d18e;
      }
      param_1 = (byte *)*unaff_r11;
      iVar2 = *(int *)(unaff_r7 + 0x18);
LAB_0c86cf9e:
      piVar9 = *(int **)(param_1 + iVar2);
      if (piVar9 == (int *)0x0) goto LAB_0c86d2b4;
LAB_0c86cfa6:
      *piVar13 = *piVar9;
      *piVar9 = (int)piVar13;
    }
    else {
      uVar15 = uVar12 * 2;
      if (uVar12 < 3) {
        uVar15 = uVar15 + 1;
      }
      else if ((uVar12 - 1 & uVar12) != 0) {
        uVar15 = uVar15 + 1;
      }
LAB_0c86d18e:
      fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
      uVar20 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar20 < uVar15) {
        uVar20 = uVar15;
      }
      if (uVar20 == 1) {
        uVar12 = unaff_r11[1];
        if (1 < uVar12) {
          uVar20 = 2;
          goto LAB_0c86d5d6;
        }
        *(int *)(unaff_r7 + 0x18) = iVar10;
        puVar3 = (undefined4 *)FUN_0c689664(8);
        iVar2 = *unaff_r11;
        iVar10 = *(int *)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar3;
        if (iVar2 != 0) {
          uVar20 = 2;
          goto LAB_0c86d1dc;
        }
        uVar20 = 2;
        *puVar3 = 0;
        unaff_r11[1] = 2;
LAB_0c86d1fc:
        iVar2 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while (uVar20 * 4 - iVar2 != 0);
        piVar9 = (int *)unaff_r11[2];
        if (piVar9 != (int *)0x0) {
          uVar15 = uVar20 - 1;
          uVar12 = piVar9[1];
          if ((uVar15 & uVar20) != 0) {
            if (uVar20 <= uVar12) {
              uVar12 = uVar12 - uVar20 * (uVar12 / uVar20);
            }
            *(undefined4 *)(*unaff_r11 + uVar12 * 4) = 0x2013d070;
            piVar16 = (int *)*piVar9;
joined_r0x0c86d23c:
            if (piVar16 != (int *)0x0) {
              do {
                uVar15 = piVar16[1];
                if (uVar20 <= uVar15) {
                  uVar15 = uVar15 - uVar20 * (uVar15 / uVar20);
                }
                if (uVar15 != uVar12) {
                  if (*(int *)(*unaff_r11 + uVar15 * 4) != 0) goto code_r0x0c86d24e;
                  *(int **)(*unaff_r11 + uVar15 * 4) = piVar9;
                }
                piVar17 = (int *)*piVar16;
                piVar9 = piVar16;
                piVar16 = piVar17;
                uVar12 = uVar15;
                if (piVar17 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c86d28a;
          }
LAB_0c86dd86:
          *(undefined4 *)(*unaff_r11 + (uVar15 & uVar12) * 4) = 0x2013d070;
          uVar12 = uVar15 & uVar12;
          piVar16 = (int *)*piVar9;
          while (piVar17 = piVar16, piVar17 != (int *)0x0) {
            uVar20 = piVar17[1] & uVar15;
            if (uVar20 != uVar12) {
              if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar20 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar17;
                *piVar17 = **(int **)(*unaff_r11 + uVar20 * 4);
                **(undefined4 **)(*unaff_r11 + uVar20 * 4) = piVar17;
                piVar17 = piVar9;
                uVar20 = uVar12;
              }
            }
            uVar12 = uVar20;
            piVar9 = piVar17;
            piVar16 = (int *)*piVar17;
          }
        }
LAB_0c86d28a:
        uVar12 = unaff_r11[1];
      }
      else {
        if ((uVar20 - 1 & uVar20) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar10;
          uVar20 = FUN_0c14b6ec(uVar20);
          iVar10 = *(int *)(unaff_r7 + 0x18);
        }
        uVar12 = unaff_r11[1];
        if (uVar12 < uVar20) {
          *(int *)(unaff_r7 + 0x18) = iVar10;
          if (uVar20 < 0x40000000) {
            puVar3 = (undefined4 *)FUN_0c689664(uVar20 << 2);
            iVar2 = *unaff_r11;
            iVar10 = *(int *)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar3;
            if (iVar2 != 0) {
LAB_0c86d1dc:
              iVar11 = unaff_r11[1];
              *(int *)(unaff_r7 + 0x18) = iVar10;
              FUN_0c688864(iVar2,iVar11 << 2);
              puVar3 = (undefined4 *)*unaff_r11;
              iVar10 = *(int *)(unaff_r7 + 0x18);
            }
            uVar15 = 0;
            unaff_r11[1] = uVar20;
            *puVar3 = 0;
            if (uVar20 != 1) goto LAB_0c86d1fc;
            piVar9 = (int *)unaff_r11[2];
            if (piVar9 != (int *)0x0) {
              uVar12 = piVar9[1];
              goto LAB_0c86dd86;
            }
            goto LAB_0c86d28a;
          }
          goto LAB_0c86ef4e;
        }
LAB_0c86d5d6:
        if (uVar20 < uVar12) {
          fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          uVar15 = (uint)(0.0 < fVar22) * (int)fVar22;
          if ((uVar12 < 3) || ((uVar12 - 1 & uVar12) != 0)) {
            *(int *)(unaff_r7 + 0x18) = iVar10;
            uVar15 = FUN_0c14b6ec();
            iVar10 = *(int *)(unaff_r7 + 0x18);
            if (uVar20 < uVar15) {
LAB_0c86d708:
              uVar20 = uVar15;
              if (uVar12 <= uVar15) goto LAB_0c86d28a;
            }
            else {
LAB_0c86e008:
              if (uVar20 == 0) {
                iVar2 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar2 == 0) {
                  unaff_r11[1] = 0;
                  param_1 = (byte *)0x0;
                }
                else {
                  iVar11 = unaff_r11[1];
                  *(int *)(unaff_r7 + 0x18) = iVar10;
                  FUN_0c688864(iVar2,iVar11 << 2);
                  param_1 = (byte *)*unaff_r11;
                  iVar10 = *(int *)(unaff_r7 + 0x18);
                  unaff_r11[1] = 0;
                }
                iVar2 = uVar14 << 2;
                uVar12 = 0;
                *(int *)(unaff_r7 + 0x18) = iVar2;
                goto LAB_0c86cf9e;
              }
            }
LAB_0c86d620:
            if (0x3fffffff < uVar20) goto LAB_0c86ef4e;
          }
          else {
            if (1 < uVar15) {
              uVar15 = 1 << (0x20U - LZCOUNT(uVar15 - 1) & 0xff);
              if (uVar20 < uVar15) goto LAB_0c86d708;
              goto LAB_0c86d620;
            }
            if (uVar15 <= uVar20) goto LAB_0c86e008;
            uVar20 = 1;
          }
          *(int *)(unaff_r7 + 0x18) = iVar10;
          puVar3 = (undefined4 *)FUN_0c689664(uVar20 * 4);
          iVar2 = *unaff_r11;
          iVar10 = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar3;
          if (iVar2 == 0) {
            unaff_r11[1] = uVar20;
          }
          else {
            iVar11 = unaff_r11[1];
            *(int *)(unaff_r7 + 0x18) = iVar10;
            FUN_0c688864(iVar2,iVar11 << 2);
            puVar3 = (undefined4 *)*unaff_r11;
            iVar10 = *(int *)(unaff_r7 + 0x18);
            unaff_r11[1] = uVar20;
          }
          uVar15 = 0;
          *puVar3 = 0;
          if (uVar20 == 1) {
            piVar9 = (int *)unaff_r11[2];
            if (piVar9 != (int *)0x0) {
              uVar12 = piVar9[1];
              goto LAB_0c86ed22;
            }
          }
          else {
            iVar2 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while (uVar20 * 4 != iVar2);
            piVar9 = (int *)unaff_r11[2];
            if (piVar9 != (int *)0x0) {
              uVar15 = uVar20 - 1;
              uVar12 = piVar9[1];
              if ((uVar15 & uVar20) != 0) {
                if (uVar20 <= uVar12) {
                  uVar12 = uVar12 - uVar20 * (uVar12 / uVar20);
                }
                *(undefined4 *)(*unaff_r11 + uVar12 * 4) = 0x2013d070;
                piVar16 = (int *)*piVar9;
joined_r0x0c86d6a8:
                if (piVar16 != (int *)0x0) {
                  do {
                    uVar15 = piVar16[1];
                    if (uVar20 <= uVar15) {
                      uVar15 = uVar15 - uVar20 * (uVar15 / uVar20);
                    }
                    if (uVar15 != uVar12) {
                      if (*(int *)(*unaff_r11 + uVar15 * 4) != 0) goto code_r0x0c86d6ba;
                      *(int **)(*unaff_r11 + uVar15 * 4) = piVar9;
                    }
                    piVar17 = (int *)*piVar16;
                    piVar9 = piVar16;
                    piVar16 = piVar17;
                    uVar12 = uVar15;
                    if (piVar17 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c86d28a;
              }
LAB_0c86ed22:
              *(undefined4 *)(*unaff_r11 + (uVar12 & uVar15) * 4) = 0x2013d070;
              uVar12 = uVar12 & uVar15;
              piVar16 = (int *)*piVar9;
              while (piVar17 = piVar16, piVar17 != (int *)0x0) {
                uVar20 = piVar17[1] & uVar15;
                if (uVar20 != uVar12) {
                  if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar20 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar17;
                    *piVar17 = **(undefined4 **)(*unaff_r11 + uVar20 * 4);
                    **(int **)(*unaff_r11 + uVar20 * 4) = (int)piVar17;
                    piVar17 = piVar9;
                    uVar20 = uVar12;
                  }
                }
                uVar12 = uVar20;
                piVar9 = piVar17;
                piVar16 = (int *)*piVar17;
              }
            }
          }
          goto LAB_0c86d28a;
        }
      }
      param_1 = (byte *)*unaff_r11;
      if ((uVar12 - 1 & uVar12) == 0) {
        uVar14 = uVar14 & uVar12 - 1;
LAB_0c86d59a:
        iVar2 = uVar14 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar2;
        goto LAB_0c86cf9e;
      }
      if (uVar14 < uVar12) goto LAB_0c86d59a;
      iVar2 = (uVar14 - uVar12 * (uVar14 / uVar12)) * 4;
      *(int *)(unaff_r7 + 0x18) = iVar2;
      piVar9 = *(int **)(param_1 + iVar2);
      if (piVar9 != (int *)0x0) goto LAB_0c86cfa6;
LAB_0c86d2b4:
      *piVar13 = unaff_r11[2];
      iVar2 = *(int *)(unaff_r7 + 0x18);
      unaff_r11[2] = (int)piVar13;
      pbVar4 = param_1 + iVar2;
      pbVar4[0] = 0x70;
      pbVar4[1] = 0xd0;
      pbVar4[2] = 0x13;
      pbVar4[3] = 0x20;
      if (*piVar13 != 0) {
        uVar14 = *(uint *)(*piVar13 + 4);
        if ((uVar12 & uVar12 - 1) == 0) {
          uVar14 = uVar14 & uVar12 - 1;
        }
        else if (uVar12 <= uVar14) {
          uVar14 = uVar14 - uVar12 * (uVar14 / uVar12);
        }
        *(int **)(*unaff_r11 + uVar14 * 4) = piVar13;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c86cfba:
    pbVar4 = (byte *)(iVar10 + 0x10);
    iVar2 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar2;
    if (iVar2 == unaff_r7 + 0x100) goto LAB_0c86ccba;
    param_1 = pbVar4;
    if ((int)((uint)*(byte *)(iVar10 + 0xf) << 0x1f) < 0) goto LAB_0c86ce46;
LAB_0c86cfd8:
    uVar15 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar4 = param_1;
    uVar14 = uVar15;
    if (3 < uVar15) goto LAB_0c86ce56;
LAB_0c86cfec:
    uVar12 = uVar14;
    pbVar18 = param_1;
    uVar15 = uVar14;
    if (uVar14 != 2) goto LAB_0c86ce8c;
LAB_0c86cff8:
    uVar12 = uVar12 ^ (uint)pbVar18[1] << 8;
  } while( true );
code_r0x0c86d24e:
  *piVar9 = *piVar16;
  *piVar16 = **(int **)(*unaff_r11 + uVar15 * 4);
  **(undefined4 **)(*unaff_r11 + uVar15 * 4) = piVar16;
  piVar16 = (int *)*piVar9;
  goto joined_r0x0c86d23c;
code_r0x0c86d6ba:
  *piVar9 = *piVar16;
  *piVar16 = **(int **)(*unaff_r11 + uVar15 * 4);
  **(undefined4 **)(*unaff_r11 + uVar15 * 4) = piVar16;
  piVar16 = (int *)*piVar9;
  goto joined_r0x0c86d6a8;
LAB_0c86cc86:
  param_1 = (byte *)FUN_0c688864(unaff_r10,0x18);
  unaff_r10 = piVar13;
  do {
    if (unaff_r10 == (int *)0x0) {
LAB_0c86ccba:
      if ((int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f) < 0) {
        param_1 = (byte *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf8),
                                       *(uint *)(unaff_r7 + 0xf0) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0xe0) << 0x1f) < 0) {
        param_1 = (byte *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xe8),
                                       *(uint *)(unaff_r7 + 0xe0) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0xd0) << 0x1f) < 0) {
        pbVar4 = (byte *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xd8),
                                      *(uint *)(unaff_r7 + 0xd0) & 0xfffffffe);
        return pbVar4;
      }
      return param_1;
    }
    piVar13 = (int *)*unaff_r10;
    if (-1 < (int)((uint)*(byte *)(unaff_r10 + 2) << 0x1f)) goto LAB_0c86cc86;
LAB_0c86cca0:
    FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
    param_1 = (byte *)FUN_0c688864(unaff_r10,0x18);
    unaff_r10 = piVar13;
  } while( true );
LAB_0c86e490:
  unaff_r10 = *(int **)(unaff_r7 + 0x10);
  goto LAB_0c86cc60;
code_r0x0c86cbe6:
  *piVar9 = *piVar16;
  *piVar16 = **(int **)(*unaff_r11 + uVar15 * 4);
  **(undefined4 **)(*unaff_r11 + uVar15 * 4) = piVar16;
  piVar16 = (int *)*piVar9;
  goto joined_r0x0c86cbb6;
LAB_0c86ea4c:
  in_CY = unaff_r6 <= param_3;
  goto code_r0x0c86ea4e;
}


