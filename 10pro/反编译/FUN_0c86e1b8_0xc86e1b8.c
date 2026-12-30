// FUN_0c86e1b8 @ 0xc86e1b8  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte * FUN_0c86e1b8(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  undefined4 uVar11;
  int iVar12;
  char *pcVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  int *piVar19;
  byte *pbVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  uint in_r3;
  byte *pbVar23;
  byte *pbVar24;
  int *unaff_r4;
  int *piVar25;
  int *piVar26;
  uint unaff_r5;
  uint uVar27;
  int *piVar28;
  int unaff_r7;
  undefined4 *puVar29;
  uint unaff_r8;
  uint *puVar30;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar31;
  char in_CY;
  bool bVar32;
  float fVar33;
  byte *pbVar34;
  float fVar35;
  float fVar36;
  uint uVar37;
  undefined8 uVar38;
  
code_r0x0c86e1b8:
  uVar27 = unaff_r5;
  if (in_CY == '\0') {
    uVar27 = in_r3;
  }
  if (uVar27 == 1) {
    uVar27 = 2;
    goto LAB_0c86e1d0;
  }
  if ((uVar27 - 1 & uVar27) != 0) goto LAB_0c86e828;
LAB_0c86e1c8:
  if (unaff_r8 < uVar27) goto LAB_0c86e4cc;
  if (unaff_r8 <= uVar27) goto LAB_0c86e2d0;
LAB_0c86e1d0:
  fVar36 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  uVar37 = (uint)(0.0 < fVar36) * (int)fVar36;
  if ((unaff_r8 < 3) || ((unaff_r8 - 1 & unaff_r8) != 0)) {
    uVar37 = FUN_0c14b6ec(uVar37);
    if (uVar37 <= uVar27) {
LAB_0c86e6b4:
      if (uVar27 == 0) {
        iVar7 = *unaff_r4;
        *unaff_r4 = 0;
        if (iVar7 == 0) {
          unaff_r4[1] = 0;
          iVar7 = 0;
        }
        else {
          FUN_0c688864(iVar7,unaff_r4[1] << 2);
          iVar7 = *unaff_r4;
          unaff_r4[1] = 0;
        }
        unaff_r8 = 0;
        uVar37 = 0xffffffff;
        uVar27 = unaff_r10[1];
        goto LAB_0c86e6de;
      }
LAB_0c86e21c:
      if (0x3fffffff < uVar27) {
LAB_0c86ef4e:
        uVar38 = heapcheck();
        pbVar34 = (byte *)uVar38;
        pbVar34[0] = 0xfc;
        pbVar34[1] = 0x18;
        pbVar34[2] = 0xdb;
        pbVar34[3] = 0x2c;
        FUN_0c8614bc(pbVar34 + 4);
        pbVar34[0x30] = 0;
        pbVar34[0x31] = 0;
        pbVar34[0x32] = 0;
        pbVar34[0x33] = 0;
        pbVar34[0x34] = 0;
        pbVar34[0x35] = 0;
        pbVar34[0x36] = 0;
        pbVar34[0x37] = 0;
        pbVar34[0x20] = 0;
        pbVar34[0x38] = 0;
        pbVar34[0x39] = 0;
        pbVar34[0x3a] = 0;
        pbVar34[0x3b] = 0;
        *(int *)(pbVar34 + 0x1c) = (int)((ulonglong)uVar38 >> 0x20);
        func_0x0c4c9398(pbVar34 + 0x24);
        puVar6 = (undefined4 *)FUN_0c8611b0(pbVar34 + 4);
        func_0x0c4c7b38(pbVar34 + 0x24,*puVar6);
        return pbVar34;
      }
      goto LAB_0c86e224;
    }
LAB_0c86e932:
    uVar27 = uVar37;
    if (uVar37 < unaff_r8) goto LAB_0c86e21c;
  }
  else {
    if (1 < uVar37) {
      uVar37 = 1 << (0x20U - LZCOUNT(uVar37 - 1) & 0xff);
      if (uVar27 < uVar37) goto LAB_0c86e932;
      goto LAB_0c86e21c;
    }
    if (uVar37 <= uVar27) goto LAB_0c86e6b4;
    uVar27 = 1;
LAB_0c86e224:
    *(uint *)(unaff_r7 + 0x18) = uVar27;
    puVar6 = (undefined4 *)FUN_0c689664(uVar27 * 4);
    iVar7 = *unaff_r4;
    uVar37 = *(uint *)(unaff_r7 + 0x18);
    *unaff_r4 = (int)puVar6;
    if (iVar7 == 0) {
      unaff_r4[1] = uVar37;
    }
    else {
      iVar12 = unaff_r4[1];
      *(uint *)(unaff_r7 + 0x18) = uVar37;
      FUN_0c688864(iVar7,iVar12 << 2);
      uVar37 = *(uint *)(unaff_r7 + 0x18);
      puVar6 = (undefined4 *)*unaff_r4;
      unaff_r4[1] = uVar37;
    }
    uVar8 = 0;
    *puVar6 = 0;
    if (uVar37 == 1) {
      piVar31 = (int *)unaff_r4[2];
      if (piVar31 != (int *)0x0) {
        uVar27 = piVar31[1];
LAB_0c86edb8:
        *(undefined4 *)(*unaff_r4 + (uVar27 & uVar8) * 4) = 0x2013d098;
        uVar27 = uVar27 & uVar8;
        piVar28 = (int *)*piVar31;
        while (piVar19 = piVar28, piVar19 != (int *)0x0) {
          uVar37 = piVar19[1] & uVar8;
          if (uVar37 != uVar27) {
            if (*(int *)(*unaff_r4 + uVar37 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar37 * 4) = piVar31;
            }
            else {
              *piVar31 = *piVar19;
              *piVar19 = **(undefined4 **)(*unaff_r4 + uVar37 * 4);
              **(int **)(*unaff_r4 + uVar37 * 4) = (int)piVar19;
              uVar37 = uVar27;
              piVar19 = piVar31;
            }
          }
          uVar27 = uVar37;
          piVar31 = piVar19;
          piVar28 = (int *)*piVar19;
        }
      }
    }
    else {
      iVar7 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar7) = 0;
        iVar7 = iVar7 + 4;
      } while (uVar27 * 4 - iVar7 != 0);
      piVar31 = (int *)unaff_r4[2];
      if (piVar31 != (int *)0x0) {
        uVar8 = uVar37 - 1;
        uVar27 = piVar31[1];
        if ((uVar8 & uVar37) == 0) goto LAB_0c86edb8;
        if (uVar37 <= uVar27) {
          uVar27 = uVar27 - uVar37 * (uVar27 / uVar37);
        }
        *(undefined4 *)(*unaff_r4 + uVar27 * 4) = 0x2013d098;
LAB_0c86e286:
        piVar28 = piVar31;
        uVar8 = uVar27;
        piVar31 = (int *)*piVar28;
        if (piVar31 != (int *)0x0) {
          while( true ) {
            uVar27 = piVar31[1];
            if (uVar37 <= uVar27) {
              uVar27 = uVar27 - uVar37 * (uVar27 / uVar37);
            }
            if (uVar27 == uVar8) goto LAB_0c86e286;
            if (*(int *)(*unaff_r4 + uVar27 * 4) == 0) break;
            *piVar28 = *piVar31;
            *piVar31 = **(int **)(*unaff_r4 + uVar27 * 4);
            **(undefined4 **)(*unaff_r4 + uVar27 * 4) = piVar31;
            piVar31 = (int *)*piVar28;
            if (piVar31 == (int *)0x0) goto LAB_0c86e2cc;
          }
          *(int **)(*unaff_r4 + uVar27 * 4) = piVar28;
          goto LAB_0c86e286;
        }
      }
    }
  }
LAB_0c86e2cc:
  unaff_r8 = unaff_r4[1];
LAB_0c86e2d0:
  uVar37 = unaff_r8 - 1;
  uVar8 = unaff_r8 & uVar37;
  uVar27 = unaff_r10[1];
  iVar7 = *unaff_r4;
LAB_0c86e2e0:
  if (uVar8 == 0) {
LAB_0c86e6de:
    uVar27 = uVar27 & uVar37;
    uVar8 = 0;
    piVar31 = *(int **)(iVar7 + uVar27 * 4);
  }
  else {
    if (unaff_r8 <= uVar27) {
      uVar27 = uVar27 - unaff_r8 * (uVar27 / unaff_r8);
    }
    piVar31 = *(int **)(iVar7 + uVar27 * 4);
  }
  if (piVar31 == (int *)0x0) {
    *unaff_r10 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r10;
    *(undefined4 *)(*unaff_r4 + uVar27 * 4) = 0x2013d098;
    if (*unaff_r10 != 0) {
      uVar27 = *(uint *)(*unaff_r10 + 4);
      if (uVar8 == 0) {
        uVar27 = uVar27 & uVar37;
      }
      else if (unaff_r8 <= uVar27) {
        uVar27 = uVar27 - unaff_r8 * (uVar27 / unaff_r8);
      }
      *(int **)(*unaff_r4 + uVar27 * 4) = unaff_r10;
    }
  }
  else {
    *unaff_r10 = *piVar31;
    *piVar31 = (int)unaff_r10;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  piVar31 = unaff_r9;
LAB_0c86c726:
  unaff_r10 = unaff_r11;
  if (unaff_r10 != (int *)0x0) {
    unaff_r9 = piVar31 + 7;
    if ((int *)(unaff_r7 + 0x1c4) != unaff_r9) {
      puVar30 = (uint *)(unaff_r10 + 2);
      unaff_r10[2] = *piVar31;
      unaff_r10[3] = piVar31[1];
      unaff_r10[4] = piVar31[2];
      *(int **)(unaff_r7 + 0x1c) = unaff_r9;
      FUN_0c15daf8(unaff_r10 + 5,piVar31 + 3);
      uVar27 = *puVar30;
      *(char *)(unaff_r10 + 8) = (char)piVar31[6];
      unaff_r11 = (int *)*unaff_r10;
      unaff_r10[1] = uVar27;
      unaff_r8 = unaff_r4[1];
      if (unaff_r8 != 0) {
        uVar37 = unaff_r8 - 1;
        uVar8 = unaff_r8 & uVar37;
        if (uVar8 == 0) {
          iVar7 = *unaff_r4;
          uVar5 = uVar27 & uVar37;
          puVar6 = *(undefined4 **)(iVar7 + uVar5 * 4);
        }
        else {
          uVar5 = uVar27;
          if (unaff_r8 <= uVar27) {
            uVar5 = uVar27 - unaff_r8 * (uVar27 / unaff_r8);
          }
          iVar7 = *unaff_r4;
          puVar6 = *(undefined4 **)(iVar7 + uVar5 * 4);
        }
        if ((puVar6 != (undefined4 *)0x0) && (piVar28 = (int *)*puVar6, piVar28 != (int *)0x0)) {
          piVar31 = unaff_r9;
          if (uVar8 != 0) {
            do {
              uVar15 = piVar28[1];
              if (uVar27 == uVar15) {
                if (*puVar30 == piVar28[2]) goto LAB_0c86c726;
              }
              else {
                if (unaff_r8 <= uVar15) {
                  uVar15 = uVar15 - unaff_r8 * (uVar15 / unaff_r8);
                }
                if (uVar5 != uVar15) goto LAB_0c86e16a;
              }
              piVar28 = (int *)*piVar28;
              if (piVar28 == (int *)0x0) goto LAB_0c86e16a;
            } while( true );
          }
          do {
            if (uVar27 == piVar28[1]) {
              if (piVar28[2] == *puVar30) goto LAB_0c86c726;
              piVar28 = (int *)*piVar28;
            }
            else {
              if (uVar5 != (uVar37 & piVar28[1])) goto LAB_0c86e16a;
              piVar28 = (int *)*piVar28;
            }
            if (piVar28 == (int *)0x0) goto LAB_0c86e16a;
          } while( true );
        }
        fVar36 = (float)unaff_r4[4];
        fVar35 = (float)(unaff_r4[3] + 1);
        fVar33 = (float)unaff_r8 * fVar36;
        if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) goto LAB_0c86e2e0;
        goto LAB_0c86e192;
      }
      fVar36 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
      uVar27 = (uint)(0.0 < fVar36) * (int)fVar36;
      if (uVar27 < 2) {
        puVar6 = (undefined4 *)FUN_0c689664(8);
        iVar7 = *unaff_r4;
        *unaff_r4 = (int)puVar6;
        if (iVar7 == 0) {
          uVar27 = 2;
          *puVar6 = 0;
          unaff_r4[1] = 2;
          goto LAB_0c86e4f8;
        }
        uVar27 = 2;
        goto LAB_0c86e4e2;
      }
      if (uVar27 == 0) {
        uVar27 = 1;
      }
      uVar37 = uVar27 - 1 & uVar27;
      goto joined_r0x0c86e824;
    }
    bVar1 = *(byte *)(unaff_r10 + 5);
    piVar31 = (int *)*unaff_r10;
    while( true ) {
      piVar28 = piVar31;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r10[7],unaff_r10[5] & 0xfffffffe);
        FUN_0c688864(unaff_r10,0x24);
      }
      else {
        FUN_0c688864(unaff_r10,0x24);
      }
      if (piVar28 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar28 + 5);
      piVar31 = (int *)*piVar28;
      unaff_r10 = piVar28;
    }
  }
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x1a8) {
    uVar27 = unaff_r4[1];
    puVar30 = *(uint **)(unaff_r7 + 0x1c) + 7;
    uVar37 = **(uint **)(unaff_r7 + 0x1c);
    *(uint **)(unaff_r7 + 0x1c) = puVar30;
    do {
      uVar8 = uVar27;
      if (uVar27 == 0) {
LAB_0c86cd68:
        piVar31 = (int *)FUN_0c689664(0x24);
        piVar28 = piVar31 + 2;
        if (piVar28 != (int *)0x0) {
          piVar31[2] = puVar30[-7];
          piVar31[4] = puVar30[-5];
          piVar31[3] = puVar30[-6];
          if ((int)((uint)(byte)puVar30[-4] << 0x1f) < 0) {
            uVar5 = puVar30[-3];
            *(uint *)(unaff_r7 + 0x18) = puVar30[-2];
            if (uVar5 < 0xb) {
              *(char *)(piVar31 + 5) = (char)(uVar5 << 1);
              iVar7 = (int)piVar31 + 0x15;
            }
            else {
              *(int **)(unaff_r7 + 4) = piVar28;
              if (0xffffffef < uVar5) goto LAB_0c86ef4e;
              uVar15 = uVar5 + 0x10 & 0xfffffff0;
              *(uint *)(unaff_r7 + 8) = uVar5;
              *(uint *)(unaff_r7 + 0x14) = uVar15;
              iVar7 = FUN_0c689664(uVar15);
              uVar15 = *(uint *)(unaff_r7 + 0x14);
              piVar28 = *(int **)(unaff_r7 + 4);
              uVar5 = *(uint *)(unaff_r7 + 8);
              piVar28[4] = uVar5;
              piVar28[5] = iVar7;
              piVar28[3] = uVar15 | 1;
            }
            *(int **)(unaff_r7 + 0x14) = piVar28;
            func_0x0c4c7d80(iVar7,*(undefined4 *)(unaff_r7 + 0x18),uVar5 + 1);
            piVar28 = *(int **)(unaff_r7 + 0x14);
          }
          else {
            uVar5 = puVar30[-3];
            uVar15 = puVar30[-2];
            piVar31[5] = puVar30[-4];
            piVar31[6] = uVar5;
            piVar31[7] = uVar15;
          }
          *(char *)(piVar28 + 6) = (char)puVar30[-1];
        }
        fVar36 = (float)unaff_r4[4];
        fVar35 = (float)(unaff_r4[3] + 1);
        fVar33 = (float)uVar27 * fVar36;
        piVar31[1] = uVar37;
        *piVar31 = 0;
        if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
          if (uVar27 == 0) {
            uVar8 = 1;
            goto LAB_0c86d2f4;
          }
          iVar7 = *unaff_r4;
LAB_0c86cdde:
          piVar28 = *(int **)(iVar7 + uVar8);
          if (piVar28 == (int *)0x0) goto LAB_0c86d3fe;
LAB_0c86cde8:
          *piVar31 = *piVar28;
          *piVar28 = (int)piVar31;
        }
        else {
          uVar8 = uVar27 * 2;
          if (uVar27 < 3) {
            uVar8 = uVar8 + 1;
          }
          else if ((uVar27 - 1 & uVar27) != 0) {
            uVar8 = uVar8 + 1;
          }
LAB_0c86d2f4:
          fVar36 = (float)FPRoundInt(fVar35 / fVar36,0x20,1,0);
          uVar5 = (uint)(0.0 < fVar36) * (int)fVar36;
          if (uVar5 < uVar8) {
            uVar5 = uVar8;
          }
          if (uVar5 == 1) {
            uVar27 = unaff_r4[1];
            if (1 < uVar27) {
              uVar5 = 2;
              goto LAB_0c86d864;
            }
            puVar6 = (undefined4 *)FUN_0c689664(8);
            iVar7 = *unaff_r4;
            *unaff_r4 = (int)puVar6;
            if (iVar7 != 0) {
              uVar5 = 2;
LAB_0c86d33c:
              FUN_0c688864(iVar7,unaff_r4[1] << 2);
              puVar6 = (undefined4 *)*unaff_r4;
              goto LAB_0c86d346;
            }
            *puVar6 = 0;
            uVar5 = 2;
            unaff_r4[1] = 2;
LAB_0c86d356:
            iVar7 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while (uVar5 * 4 != iVar7);
            piVar28 = (int *)unaff_r4[2];
            if (piVar28 != (int *)0x0) {
              uVar8 = uVar5 - 1;
              uVar27 = piVar28[1];
              if ((uVar8 & uVar5) == 0) goto LAB_0c86de80;
              if (uVar5 <= uVar27) {
                uVar27 = uVar27 - uVar5 * (uVar27 / uVar5);
              }
              *(undefined4 *)(*unaff_r4 + uVar27 * 4) = 0x2013d098;
              piVar19 = (int *)*piVar28;
joined_r0x0c86d38e:
              if (piVar19 != (int *)0x0) {
                do {
                  piVar26 = piVar19;
                  uVar8 = piVar26[1];
                  if (uVar5 <= uVar8) {
                    uVar8 = uVar8 - uVar5 * (uVar8 / uVar5);
                  }
                  if (uVar27 != uVar8) {
                    if (*(int *)(*unaff_r4 + uVar8 * 4) != 0) goto code_r0x0c86d39e;
                    *(int **)(*unaff_r4 + uVar8 * 4) = piVar28;
                  }
                  piVar19 = (int *)*piVar26;
                  piVar28 = piVar26;
                  uVar27 = uVar8;
                  if ((int *)*piVar26 == (int *)0x0) break;
                } while( true );
              }
            }
LAB_0c86d3d6:
            uVar27 = unaff_r4[1];
          }
          else {
            if ((uVar5 - 1 & uVar5) != 0) {
              uVar5 = FUN_0c14b6ec(uVar5);
            }
            uVar27 = unaff_r4[1];
            if (uVar27 < uVar5) {
              if (0x3fffffff < uVar5) goto LAB_0c86ef4e;
              puVar6 = (undefined4 *)FUN_0c689664(uVar5 << 2);
              iVar7 = *unaff_r4;
              *unaff_r4 = (int)puVar6;
              if (iVar7 != 0) goto LAB_0c86d33c;
LAB_0c86d346:
              unaff_r4[1] = uVar5;
              *puVar6 = 0;
              if (uVar5 != 1) goto LAB_0c86d356;
              piVar28 = (int *)unaff_r4[2];
              if (piVar28 != (int *)0x0) {
                uVar8 = 0;
                uVar27 = piVar28[1];
LAB_0c86de80:
                *(undefined4 *)(*unaff_r4 + (uVar27 & uVar8) * 4) = 0x2013d098;
                uVar27 = uVar27 & uVar8;
                piVar19 = (int *)*piVar28;
                while (piVar26 = piVar19, piVar26 != (int *)0x0) {
                  uVar5 = piVar26[1] & uVar8;
                  if (uVar5 != uVar27) {
                    if (*(int *)(*unaff_r4 + uVar5 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar5 * 4) = piVar28;
                    }
                    else {
                      *piVar28 = *piVar26;
                      *piVar26 = **(undefined4 **)(*unaff_r4 + uVar5 * 4);
                      **(int **)(*unaff_r4 + uVar5 * 4) = (int)piVar26;
                      piVar26 = piVar28;
                      uVar5 = uVar27;
                    }
                  }
                  uVar27 = uVar5;
                  piVar28 = piVar26;
                  piVar19 = (int *)*piVar26;
                }
              }
              goto LAB_0c86d3d6;
            }
LAB_0c86d864:
            if (uVar5 < uVar27) {
              fVar36 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              uVar8 = (uint)(0.0 < fVar36) * (int)fVar36;
              if ((uVar27 < 3) || ((uVar27 - 1 & uVar27) != 0)) {
                uVar8 = FUN_0c14b6ec();
                if (uVar5 < uVar8) {
LAB_0c86d976:
                  uVar5 = uVar8;
                  if (uVar27 <= uVar8) goto LAB_0c86d3d6;
                }
                else {
LAB_0c86e03c:
                  if (uVar5 == 0) {
                    iVar7 = *unaff_r4;
                    *unaff_r4 = 0;
                    if (iVar7 == 0) {
                      unaff_r4[1] = 0;
                      iVar7 = 0;
                    }
                    else {
                      FUN_0c688864(iVar7,unaff_r4[1] << 2);
                      iVar7 = *unaff_r4;
                      unaff_r4[1] = 0;
                    }
                    uVar27 = 0;
                    uVar8 = uVar37 << 2;
                    goto LAB_0c86cdde;
                  }
                }
LAB_0c86d8aa:
                if (0x3fffffff < uVar5) goto LAB_0c86ef4e;
              }
              else {
                if (1 < uVar8) {
                  uVar8 = 1 << (0x20U - LZCOUNT(uVar8 - 1) & 0xff);
                  if (uVar5 < uVar8) goto LAB_0c86d976;
                  goto LAB_0c86d8aa;
                }
                if (uVar8 <= uVar5) goto LAB_0c86e03c;
                uVar5 = 1;
              }
              *(uint *)(unaff_r7 + 0x18) = uVar5;
              puVar6 = (undefined4 *)FUN_0c689664(uVar5 * 4);
              iVar7 = *unaff_r4;
              uVar27 = *(uint *)(unaff_r7 + 0x18);
              *unaff_r4 = (int)puVar6;
              if (iVar7 == 0) {
                unaff_r4[1] = uVar27;
              }
              else {
                iVar12 = unaff_r4[1];
                *(uint *)(unaff_r7 + 0x18) = uVar27;
                FUN_0c688864(iVar7,iVar12 << 2);
                uVar27 = *(uint *)(unaff_r7 + 0x18);
                puVar6 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = uVar27;
              }
              *puVar6 = 0;
              if (uVar27 == 1) {
                piVar28 = (int *)unaff_r4[2];
                if (piVar28 != (int *)0x0) {
                  uVar5 = 0;
                  uVar8 = piVar28[1];
LAB_0c86ec50:
                  *(undefined4 *)(*unaff_r4 + (uVar8 & uVar5) * 4) = 0x2013d098;
                  uVar27 = uVar8 & uVar5;
                  piVar19 = (int *)*piVar28;
                  while (piVar26 = piVar19, piVar26 != (int *)0x0) {
                    uVar8 = uVar5 & piVar26[1];
                    if (uVar27 != uVar8) {
                      if (*(int *)(*unaff_r4 + uVar8 * 4) == 0) {
                        *(int **)(*unaff_r4 + uVar8 * 4) = piVar28;
                      }
                      else {
                        *piVar28 = *piVar26;
                        *piVar26 = **(int **)(*unaff_r4 + uVar8 * 4);
                        **(undefined4 **)(*unaff_r4 + uVar8 * 4) = piVar26;
                        uVar8 = uVar27;
                        piVar26 = piVar28;
                      }
                    }
                    uVar27 = uVar8;
                    piVar28 = piVar26;
                    piVar19 = (int *)*piVar26;
                  }
                }
              }
              else {
                iVar7 = 4;
                do {
                  *(undefined4 *)(*unaff_r4 + iVar7) = 0;
                  iVar7 = iVar7 + 4;
                } while (uVar5 * 4 - iVar7 != 0);
                piVar28 = (int *)unaff_r4[2];
                if (piVar28 != (int *)0x0) {
                  uVar5 = uVar27 - 1;
                  uVar8 = piVar28[1];
                  if ((uVar5 & uVar27) == 0) goto LAB_0c86ec50;
                  if (uVar27 <= uVar8) {
                    uVar8 = uVar8 - uVar27 * (uVar8 / uVar27);
                  }
                  *(undefined4 *)(*unaff_r4 + uVar8 * 4) = 0x2013d098;
                  piVar19 = (int *)*piVar28;
                  if (piVar19 == (int *)0x0) goto LAB_0c86d3d6;
                  do {
                    uVar5 = piVar19[1];
                    if (uVar27 <= uVar5) {
                      uVar5 = uVar5 - uVar27 * (uVar5 / uVar27);
                    }
                    if (uVar5 == uVar8) {
LAB_0c86d960:
                      piVar26 = (int *)*piVar19;
                      piVar28 = piVar19;
                      uVar8 = uVar5;
                    }
                    else {
                      if (*(int *)(*unaff_r4 + uVar5 * 4) == 0) {
                        *(int **)(*unaff_r4 + uVar5 * 4) = piVar28;
                        goto LAB_0c86d960;
                      }
                      *piVar28 = *piVar19;
                      *piVar19 = **(int **)(*unaff_r4 + uVar5 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar5 * 4) = piVar19;
                      piVar26 = (int *)*piVar28;
                    }
                    piVar19 = piVar26;
                  } while (piVar19 != (int *)0x0);
                }
              }
              goto LAB_0c86d3d6;
            }
          }
          iVar7 = *unaff_r4;
          if ((uVar27 - 1 & uVar27) == 0) {
            uVar37 = uVar37 & uVar27 - 1;
LAB_0c86d5c4:
            uVar8 = uVar37 << 2;
            goto LAB_0c86cdde;
          }
          if (uVar37 < uVar27) goto LAB_0c86d5c4;
          uVar8 = (uVar37 - uVar27 * (uVar37 / uVar27)) * 4;
          piVar28 = *(int **)(iVar7 + uVar8);
          if (piVar28 != (int *)0x0) goto LAB_0c86cde8;
LAB_0c86d3fe:
          iVar12 = unaff_r4[2];
          unaff_r4[2] = (int)piVar31;
          *piVar31 = iVar12;
          *(undefined4 *)(iVar7 + uVar8) = 0x2013d098;
          if (*piVar31 != 0) {
            uVar37 = *(uint *)(*piVar31 + 4);
            if ((uVar27 & uVar27 - 1) == 0) {
              uVar37 = uVar37 & uVar27 - 1;
            }
            else if (uVar27 <= uVar37) {
              uVar37 = uVar37 - uVar27 * (uVar37 / uVar27);
            }
            *(int **)(*unaff_r4 + uVar37 * 4) = piVar31;
          }
        }
        unaff_r4[3] = unaff_r4[3] + 1;
        if (*(int *)(unaff_r7 + 0x1c) == unaff_r7 + 0x1a8) break;
      }
      else {
        uVar5 = uVar27 - 1;
        if ((uVar27 & uVar5) == 0) {
          uVar15 = uVar37 & uVar5;
        }
        else {
          uVar15 = uVar37;
          if (uVar27 <= uVar37) {
            uVar15 = uVar37 - uVar27 * (uVar37 / uVar27);
          }
        }
        uVar8 = uVar15 << 2;
        piVar31 = *(int **)(*unaff_r4 + uVar15 * 4);
        if ((piVar31 == (int *)0x0) || (piVar31 = (int *)*piVar31, piVar31 == (int *)0x0))
        goto LAB_0c86cd68;
        if ((uVar27 & uVar5) == 0) {
          do {
            if (uVar37 == piVar31[1]) {
              if (uVar37 == piVar31[2]) {
                if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x1a8) goto LAB_0c86cd58;
                goto LAB_0c86c780;
              }
            }
            else if (uVar15 != (piVar31[1] & uVar5)) break;
            piVar31 = (int *)*piVar31;
          } while (piVar31 != (int *)0x0);
          goto LAB_0c86cd68;
        }
        while( true ) {
          uVar5 = piVar31[1];
          if (uVar37 != uVar5) {
            if (uVar27 <= uVar5) {
              uVar5 = uVar5 - uVar27 * (uVar5 / uVar27);
            }
            if (uVar15 == uVar5) goto LAB_0c86cd38;
            goto LAB_0c86cd68;
          }
          if (uVar37 == piVar31[2]) break;
LAB_0c86cd38:
          piVar31 = (int *)*piVar31;
          if (piVar31 == (int *)0x0) goto LAB_0c86cd68;
        }
        if (*(int *)(unaff_r7 + 0x1c) == unaff_r7 + 0x1a8) break;
      }
LAB_0c86cd58:
      puVar30 = puVar30 + 7;
      uVar27 = unaff_r4[1];
      uVar37 = puVar30[-7];
      *(uint **)(unaff_r7 + 0x1c) = puVar30;
    } while( true );
  }
LAB_0c86c780:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x198) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1a0),*(uint *)(unaff_r7 + 0x198) & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x17c) << 0x1f)) goto LAB_0c86c794;
LAB_0c86eb00:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x184),*(uint *)(unaff_r7 + 0x17c) & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x160) << 0x1f)) goto LAB_0c86c79e;
LAB_0c86eb1a:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x168),*(uint *)(unaff_r7 + 0x160) & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x144) << 0x1f)) goto LAB_0c86c7a8;
LAB_0c86eb34:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x14c),*(uint *)(unaff_r7 + 0x144) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x128);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x17c) << 0x1f) < 0) goto LAB_0c86eb00;
LAB_0c86c794:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x160) << 0x1f) < 0) goto LAB_0c86eb1a;
LAB_0c86c79e:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x144) << 0x1f) < 0) goto LAB_0c86eb34;
LAB_0c86c7a8:
    bVar1 = *(byte *)(unaff_r7 + 0x128);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x130),*(uint *)(unaff_r7 + 0x128) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x10c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x114),*(uint *)(unaff_r7 + 0x10c) & 0xfffffffe);
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),0x20);
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x10),0x20);
  puVar18 = (undefined4 *)0x0;
  *(undefined4 *)(unaff_r7 + 0xb4) = 0x113;
  puVar6 = puRam2013d080;
  *(undefined **)(unaff_r7 + 0xbc) = &UNK_0c92ba11;
  *(undefined **)(unaff_r7 + 0xb8) = &UNK_0c92bc39;
  *(undefined4 *)(unaff_r7 + 0xc0) = 0;
  *(undefined1 *)(unaff_r7 + 0xcc) = 0x12;
  if (puVar6 == (undefined4 *)0x0) {
LAB_0c86d000:
    puVar9 = puRam2013d080;
    puVar18 = *(undefined4 **)(unaff_r7 + 0xb4);
    *(undefined4 **)(unaff_r7 + 0x1c) = (undefined4 *)(unaff_r7 + 0xd0);
    puVar6 = (undefined4 *)(unaff_r7 + 0xd0);
    do {
      puVar29 = puVar9;
      if (puVar9 == (undefined4 *)0x0) {
LAB_0c86d078:
        piVar31 = (int *)FUN_0c689664(0x24);
        piVar28 = piVar31 + 2;
        if (piVar28 != (int *)0x0) {
          piVar31[2] = puVar6[-7];
          piVar31[4] = puVar6[-5];
          piVar31[3] = puVar6[-6];
          if ((int)((uint)*(byte *)(puVar6 + -4) << 0x1f) < 0) {
            uVar27 = puVar6[-3];
            *(undefined4 *)(unaff_r7 + 0x18) = puVar6[-2];
            if (uVar27 < 0xb) {
              *(char *)(piVar31 + 5) = (char)(uVar27 << 1);
              iVar7 = (int)piVar31 + 0x15;
            }
            else {
              *(int **)(unaff_r7 + 0xc) = piVar28;
              if (0xffffffef < uVar27) goto LAB_0c86ef4e;
              uVar37 = uVar27 + 0x10 & 0xfffffff0;
              *(uint *)(unaff_r7 + 0x10) = uVar27;
              *(uint *)(unaff_r7 + 0x14) = uVar37;
              iVar7 = FUN_0c689664(uVar37);
              uVar37 = *(uint *)(unaff_r7 + 0x14);
              piVar28 = *(int **)(unaff_r7 + 0xc);
              uVar27 = *(uint *)(unaff_r7 + 0x10);
              piVar28[4] = uVar27;
              piVar28[5] = iVar7;
              piVar28[3] = uVar37 | 1;
            }
            *(int **)(unaff_r7 + 0x14) = piVar28;
            func_0x0c4c7d80(iVar7,*(undefined4 *)(unaff_r7 + 0x18),uVar27 + 1);
            piVar28 = *(int **)(unaff_r7 + 0x14);
          }
          else {
            iVar7 = puVar6[-3];
            iVar12 = puVar6[-2];
            piVar31[5] = puVar6[-4];
            piVar31[6] = iVar7;
            piVar31[7] = iVar12;
          }
          *(undefined1 *)(piVar28 + 6) = *(undefined1 *)(puVar6 + -1);
        }
        fVar36 = fRam2013d08c;
        fVar35 = (float)(uRam2013d088 + 1);
        fVar33 = (float)puVar9 * fRam2013d08c;
        piVar31[1] = (int)puVar18;
        *piVar31 = 0;
        if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
          puVar21 = puRam2013d07c;
          if (puVar9 == (undefined4 *)0x0) {
            puVar29 = (undefined4 *)0x1;
            goto LAB_0c86d43a;
          }
LAB_0c86d0f0:
          piVar28 = *(int **)((int)puVar21 + (int)puVar29);
          if (piVar28 == (int *)0x0) goto LAB_0c86d56a;
LAB_0c86d0fa:
          *piVar31 = *piVar28;
          *piVar28 = (int)piVar31;
        }
        else {
          puVar29 = (undefined4 *)((int)puVar9 * 2);
          if (puVar9 < (undefined4 *)0x3) {
            puVar29 = (undefined4 *)((int)puVar29 + 1);
          }
          else if (((int)puVar9 - 1U & (uint)puVar9) != 0) {
            puVar29 = (undefined4 *)((int)puVar29 + 1);
          }
LAB_0c86d43a:
          fVar36 = (float)FPRoundInt(fVar35 / fVar36,0x20,1,0);
          puVar9 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
          if (puVar9 < puVar29) {
            puVar9 = puVar29;
          }
          if (puVar9 == (undefined4 *)0x1) {
            if ((undefined4 *)0x1 < puRam2013d080) {
              puVar9 = (undefined4 *)0x2;
              goto LAB_0c86d71c;
            }
            puVar29 = (undefined4 *)FUN_0c689664(8);
            if (puRam2013d07c != (undefined4 *)0x0) {
              puVar9 = (undefined4 *)0x2;
              puVar21 = puRam2013d07c;
              puRam2013d07c = puVar29;
LAB_0c86d488:
              FUN_0c688864(puVar21,(int)puRam2013d080 << 2);
              goto LAB_0c86d496;
            }
            puRam2013d07c = puVar29;
            *puVar29 = 0;
            puVar9 = (undefined4 *)0x2;
            puRam2013d080 = (undefined4 *)0x2;
LAB_0c86d4a6:
            iVar7 = 4;
            do {
              *(undefined4 *)((int)puRam2013d07c + iVar7) = 0;
              piVar28 = piRam2013d084;
              iVar7 = iVar7 + 4;
            } while (iVar7 != (int)puVar9 * 4);
            if (piRam2013d084 != (int *)0x0) {
              uVar27 = (int)puVar9 - 1;
              puVar29 = (undefined4 *)piRam2013d084[1];
              if ((uVar27 & (uint)puVar9) == 0) goto LAB_0c86de10;
              if (puVar9 <= puVar29) {
                puVar29 = (undefined4 *)
                          ((int)puVar29 - (int)puVar9 * ((uint)puVar29 / (uint)puVar9));
              }
              puRam2013d07c[(int)puVar29] = 0x2013d084;
              piVar19 = (int *)*piVar28;
              while (piVar26 = piVar19, piVar26 != (int *)0x0) {
                while( true ) {
                  puVar21 = (undefined4 *)piVar26[1];
                  if (puVar9 <= puVar21) {
                    puVar21 = (undefined4 *)
                              ((int)puVar21 - (int)puVar9 * ((uint)puVar21 / (uint)puVar9));
                  }
                  if (puVar21 == puVar29) goto LAB_0c86d53a;
                  if (puRam2013d07c[(int)puVar21] == 0) break;
                  *piVar28 = *piVar26;
                  *piVar26 = *(int *)puRam2013d07c[(int)puVar21];
                  *(int **)puRam2013d07c[(int)puVar21] = piVar26;
                  piVar26 = (int *)*piVar28;
                  if (piVar26 == (int *)0x0) goto LAB_0c86d546;
                }
                puRam2013d07c[(int)puVar21] = piVar28;
LAB_0c86d53a:
                puVar29 = puVar21;
                piVar28 = piVar26;
                piVar19 = (int *)*piVar26;
              }
            }
          }
          else {
            if (((int)puVar9 - 1U & (uint)puVar9) != 0) {
              puVar9 = (undefined4 *)FUN_0c14b6ec(puVar9);
            }
            if (puRam2013d080 < puVar9) {
              if ((undefined4 *)0x3fffffff < puVar9) goto LAB_0c86ef4e;
              puVar29 = (undefined4 *)FUN_0c689664((int)puVar9 << 2);
              bVar32 = puRam2013d07c != (undefined4 *)0x0;
              puVar21 = puRam2013d07c;
              puRam2013d07c = puVar29;
              if (bVar32) goto LAB_0c86d488;
LAB_0c86d496:
              puRam2013d080 = puVar9;
              *puRam2013d07c = 0;
              if (puVar9 != (undefined4 *)0x1) goto LAB_0c86d4a6;
              if (piRam2013d084 != (int *)0x0) {
                uVar27 = 0;
                puVar29 = (undefined4 *)piRam2013d084[1];
LAB_0c86de10:
                piVar28 = piRam2013d084;
                puRam2013d07c[(uint)puVar29 & uVar27] = 0x2013d084;
                uVar37 = (uint)puVar29 & uVar27;
                piVar19 = (int *)*piVar28;
                while (piVar26 = piVar19, piVar26 != (int *)0x0) {
                  uVar8 = piVar26[1] & uVar27;
                  if (uVar8 != uVar37) {
                    if (puRam2013d07c[uVar8] == 0) {
                      puRam2013d07c[uVar8] = piVar28;
                    }
                    else {
                      *piVar28 = *piVar26;
                      *piVar26 = *(int *)puRam2013d07c[uVar8];
                      *(int **)puRam2013d07c[uVar8] = piVar26;
                      piVar26 = piVar28;
                      uVar8 = uVar37;
                    }
                  }
                  uVar37 = uVar8;
                  piVar28 = piVar26;
                  piVar19 = (int *)*piVar26;
                }
              }
              goto LAB_0c86d546;
            }
LAB_0c86d71c:
            puVar29 = puRam2013d080;
            if (puVar9 < puRam2013d080) {
              fVar36 = (float)FPRoundInt((float)uRam2013d088 / fRam2013d08c,0x20,1,0);
              puVar21 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
              if ((puRam2013d080 < (undefined4 *)0x3) ||
                 (((int)puRam2013d080 - 1U & (uint)puRam2013d080) != 0)) {
                puVar21 = (undefined4 *)FUN_0c14b6ec();
                if (puVar9 < puVar21) {
LAB_0c86d84a:
                  puVar9 = puVar21;
                  if (puVar29 <= puVar21) goto LAB_0c86d546;
                }
                else {
LAB_0c86e074:
                  puVar29 = puRam2013d07c;
                  if (puVar9 == (undefined4 *)0x0) {
                    if (puRam2013d07c == (undefined4 *)0x0) {
                      puVar21 = (undefined4 *)0x0;
                      puRam2013d07c = puVar9;
                    }
                    else {
                      puRam2013d07c = puVar9;
                      FUN_0c688864(puVar29,(int)puRam2013d080 << 2);
                      puVar21 = puRam2013d07c;
                    }
                    puVar9 = (undefined4 *)0x0;
                    puVar29 = (undefined4 *)((int)puVar18 << 2);
                    puRam2013d080 = (undefined4 *)0x0;
                    goto LAB_0c86d0f0;
                  }
                }
LAB_0c86d762:
                if ((undefined4 *)0x3fffffff < puVar9) goto LAB_0c86ef4e;
              }
              else {
                if ((undefined4 *)0x1 < puVar21) {
                  puVar21 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar21 + -1) & 0xff));
                  if (puVar9 < puVar21) goto LAB_0c86d84a;
                  goto LAB_0c86d762;
                }
                if (puVar21 <= puVar9) goto LAB_0c86e074;
                puVar9 = (undefined4 *)0x1;
              }
              *(undefined4 **)(unaff_r7 + 0x18) = puVar9;
              puVar17 = (undefined4 *)FUN_0c689664((int)puVar9 * 4);
              puVar21 = puRam2013d080;
              puVar29 = puRam2013d07c;
              puVar22 = *(undefined4 **)(unaff_r7 + 0x18);
              bVar32 = puRam2013d07c != (undefined4 *)0x0;
              puRam2013d07c = puVar17;
              if (bVar32) {
                *(undefined4 **)(unaff_r7 + 0x18) = puVar22;
                FUN_0c688864(puVar29,(int)puVar21 << 2);
                puVar22 = *(undefined4 **)(unaff_r7 + 0x18);
              }
              uVar27 = 0;
              puRam2013d080 = puVar22;
              *puRam2013d07c = 0;
              if (puVar22 == (undefined4 *)0x1) {
                if (piRam2013d084 != (int *)0x0) {
                  puVar9 = (undefined4 *)piRam2013d084[1];
LAB_0c86ecb2:
                  piVar28 = piRam2013d084;
                  puRam2013d07c[(uint)puVar9 & uVar27] = 0x2013d084;
                  uVar37 = (uint)puVar9 & uVar27;
                  piVar19 = (int *)*piVar28;
                  while (piVar26 = piVar19, piVar26 != (int *)0x0) {
                    uVar8 = piVar26[1] & uVar27;
                    if (uVar8 != uVar37) {
                      if (puRam2013d07c[uVar8] == 0) {
                        puRam2013d07c[uVar8] = piVar28;
                      }
                      else {
                        *piVar28 = *piVar26;
                        *piVar26 = *(int *)puRam2013d07c[uVar8];
                        *(int **)puRam2013d07c[uVar8] = piVar26;
                        piVar26 = piVar28;
                        uVar8 = uVar37;
                      }
                    }
                    uVar37 = uVar8;
                    piVar28 = piVar26;
                    piVar19 = (int *)*piVar26;
                  }
                }
              }
              else {
                iVar7 = 4;
                do {
                  *(undefined4 *)((int)puRam2013d07c + iVar7) = 0;
                  piVar28 = piRam2013d084;
                  iVar7 = iVar7 + 4;
                } while ((int)puVar9 * 4 - iVar7 != 0);
                if (piRam2013d084 != (int *)0x0) {
                  uVar27 = (int)puVar22 - 1;
                  puVar9 = (undefined4 *)piRam2013d084[1];
                  if ((uVar27 & (uint)puVar22) == 0) goto LAB_0c86ecb2;
                  if (puVar22 <= puVar9) {
                    puVar9 = (undefined4 *)
                             ((int)puVar9 - (int)puVar22 * ((uint)puVar9 / (uint)puVar22));
                  }
                  puRam2013d07c[(int)puVar9] = 0x2013d084;
                  piVar19 = (int *)*piVar28;
                  if (piVar19 == (int *)0x0) goto LAB_0c86d546;
                  do {
                    puVar29 = (undefined4 *)piVar19[1];
                    if (puVar22 <= puVar29) {
                      puVar29 = (undefined4 *)
                                ((int)puVar29 - (int)puVar22 * ((uint)puVar29 / (uint)puVar22));
                    }
                    if (puVar29 == puVar9) {
LAB_0c86d834:
                      piVar26 = (int *)*piVar19;
                      piVar28 = piVar19;
                      puVar9 = puVar29;
                    }
                    else {
                      if (puRam2013d07c[(int)puVar29] == 0) {
                        puRam2013d07c[(int)puVar29] = piVar28;
                        goto LAB_0c86d834;
                      }
                      *piVar28 = *piVar19;
                      *piVar19 = *(int *)puRam2013d07c[(int)puVar29];
                      *(int **)puRam2013d07c[(int)puVar29] = piVar19;
                      piVar26 = (int *)*piVar28;
                    }
                    piVar19 = piVar26;
                  } while (piVar19 != (int *)0x0);
                }
              }
            }
          }
LAB_0c86d546:
          puVar9 = puRam2013d080;
          puVar21 = puRam2013d07c;
          if (((int)puRam2013d080 - 1U & (uint)puRam2013d080) == 0) {
            puVar18 = (undefined4 *)((uint)puVar18 & (int)puRam2013d080 - 1U);
LAB_0c86d5bc:
            puVar29 = (undefined4 *)((int)puVar18 << 2);
            goto LAB_0c86d0f0;
          }
          if (puVar18 < puRam2013d080) goto LAB_0c86d5bc;
          iVar7 = (int)puVar18 - (int)puRam2013d080 * ((uint)puVar18 / (uint)puRam2013d080);
          puVar29 = (undefined4 *)(iVar7 * 4);
          piVar28 = (int *)puRam2013d07c[iVar7];
          if (piVar28 != (int *)0x0) goto LAB_0c86d0fa;
LAB_0c86d56a:
          piVar28 = piVar31;
          *piVar31 = (int)piRam2013d084;
          piRam2013d084 = piVar28;
          *(undefined4 *)((int)puVar21 + (int)puVar29) = 0x2013d084;
          if (*piVar31 != 0) {
            puVar18 = *(undefined4 **)(*piVar31 + 4);
            if (((uint)puVar9 & (int)puVar9 - 1U) == 0) {
              puVar18 = (undefined4 *)((uint)puVar18 & (int)puVar9 - 1U);
            }
            else if (puVar9 <= puVar18) {
              puVar18 = (undefined4 *)((int)puVar18 - (int)puVar9 * ((uint)puVar18 / (uint)puVar9));
            }
            puRam2013d07c[(int)puVar18] = piVar31;
          }
        }
        uRam2013d088 = uRam2013d088 + 1;
        puVar18 = *(undefined4 **)(unaff_r7 + 0x1c);
      }
      else {
        uVar27 = (int)puVar9 - 1;
        if (((uint)puVar9 & uVar27) == 0) {
          puVar21 = (undefined4 *)((uint)puVar18 & uVar27);
        }
        else {
          puVar21 = puVar18;
          if (puVar9 <= puVar18) {
            puVar21 = (undefined4 *)((int)puVar18 - (int)puVar9 * ((uint)puVar18 / (uint)puVar9));
          }
        }
        puVar29 = (undefined4 *)((int)puVar21 << 2);
        if (((int *)puRam2013d07c[(int)puVar21] == (int *)0x0) ||
           (piVar31 = *(int **)puRam2013d07c[(int)puVar21], piVar31 == (int *)0x0))
        goto LAB_0c86d078;
        if (((uint)puVar9 & uVar27) == 0) {
          do {
            if (puVar18 == (undefined4 *)piVar31[1]) {
              if (puVar18 == (undefined4 *)piVar31[2]) {
                puVar18 = *(undefined4 **)(unaff_r7 + 0x1c);
                goto joined_r0x0c86d138;
              }
            }
            else if (puVar21 != (undefined4 *)((uint)piVar31[1] & uVar27)) break;
            piVar31 = (int *)*piVar31;
          } while (piVar31 != (int *)0x0);
          goto LAB_0c86d078;
        }
        while( true ) {
          puVar17 = (undefined4 *)piVar31[1];
          if (puVar18 != puVar17) {
            if (puVar9 <= puVar17) {
              puVar17 = (undefined4 *)((int)puVar17 - (int)puVar9 * ((uint)puVar17 / (uint)puVar9));
            }
            if (puVar21 == puVar17) goto LAB_0c86d04c;
            goto LAB_0c86d078;
          }
          if (puVar18 == (undefined4 *)piVar31[2]) break;
LAB_0c86d04c:
          piVar31 = (int *)*piVar31;
          if (piVar31 == (int *)0x0) goto LAB_0c86d078;
        }
        puVar18 = *(undefined4 **)(unaff_r7 + 0x1c);
      }
joined_r0x0c86d138:
      if (puVar6 == puVar18) goto LAB_0c86c8fe;
      puVar18 = (undefined4 *)*puVar6;
      puVar6 = puVar6 + 7;
      puVar9 = puRam2013d080;
    } while( true );
  }
  do {
    puRam2013d07c[(int)puVar18] = 0;
    piVar31 = piRam2013d084;
    puVar18 = (undefined4 *)((int)puVar18 + 1);
  } while (puVar6 != puVar18);
  piRam2013d084 = (int *)0x0;
  uRam2013d088 = 0;
  if (piVar31 == (int *)0x0) goto LAB_0c86d000;
  piVar31[2] = *(int *)(unaff_r7 + 0xb4);
  piVar31[3] = *(int *)(unaff_r7 + 0xb8);
  piVar31[4] = *(int *)(unaff_r7 + 0xbc);
  FUN_0c15daf8(piVar31 + 5,unaff_r7 + 0xc0);
  *(undefined1 *)(piVar31 + 8) = *(undefined1 *)(unaff_r7 + 0xcc);
  puVar6 = (undefined4 *)piVar31[2];
  piVar28 = (int *)*piVar31;
  piVar31[1] = (int)puVar6;
  if (puRam2013d080 == (undefined4 *)0x0) {
    fVar36 = (float)FPRoundInt((float)(uRam2013d088 + 1) / fRam2013d08c,0x20,1,0);
    puVar18 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
    if (puVar18 < (undefined4 *)0x2) {
      puVar6 = (undefined4 *)FUN_0c689664(8);
      if (puRam2013d07c != (undefined4 *)0x0) {
        puVar18 = (undefined4 *)0x2;
        puVar9 = puRam2013d07c;
        puRam2013d07c = puVar6;
LAB_0c86da08:
        FUN_0c688864(puVar9,(int)puRam2013d080 << 2);
        goto LAB_0c86da16;
      }
      puRam2013d07c = puVar6;
      *puVar6 = 0;
      puVar18 = (undefined4 *)0x2;
      puRam2013d080 = (undefined4 *)0x2;
LAB_0c86da24:
      iVar7 = 4;
      do {
        *(undefined4 *)((int)puRam2013d07c + iVar7) = 0;
        piVar19 = piRam2013d084;
        iVar7 = iVar7 + 4;
      } while (iVar7 != (int)puVar18 * 4);
      if (piRam2013d084 != (int *)0x0) {
        uVar27 = (int)puVar18 - 1;
        puVar6 = (undefined4 *)piRam2013d084[1];
        if ((uVar27 & (uint)puVar18) == 0) goto LAB_0c86e0b2;
        if (puVar18 <= puVar6) {
          puVar6 = (undefined4 *)((int)puVar6 - (int)puVar18 * ((uint)puVar6 / (uint)puVar18));
        }
        puRam2013d07c[(int)puVar6] = 0x2013d084;
        piVar26 = (int *)*piVar19;
        if (piVar26 == (int *)0x0) goto LAB_0c86dab8;
        do {
          puVar9 = (undefined4 *)piVar26[1];
          if (puVar18 <= puVar9) {
            puVar9 = (undefined4 *)((int)puVar9 - (int)puVar18 * ((uint)puVar9 / (uint)puVar18));
          }
          if (puVar9 == puVar6) {
LAB_0c86daac:
            piVar25 = (int *)*piVar26;
            puVar6 = puVar9;
            piVar19 = piVar26;
          }
          else {
            if (puRam2013d07c[(int)puVar9] == 0) {
              puRam2013d07c[(int)puVar9] = piVar19;
              goto LAB_0c86daac;
            }
            *piVar19 = *piVar26;
            *piVar26 = *(int *)puRam2013d07c[(int)puVar9];
            *(int **)puRam2013d07c[(int)puVar9] = piVar26;
            piVar25 = (int *)*piVar19;
          }
          piVar26 = piVar25;
        } while (piVar26 != (int *)0x0);
      }
    }
    else {
      if (puVar18 == (undefined4 *)0x0) {
        puVar18 = (undefined4 *)0x1;
      }
      if (((int)puVar18 - 1U & (uint)puVar18) != 0) goto LAB_0c86db62;
LAB_0c86d9ee:
      if ((undefined4 *)0x3fffffff < puVar18) goto LAB_0c86ef4e;
      puVar6 = (undefined4 *)FUN_0c689664((int)puVar18 << 2);
      bVar32 = puRam2013d07c != (undefined4 *)0x0;
      puVar9 = puRam2013d07c;
      puRam2013d07c = puVar6;
      if (bVar32) goto LAB_0c86da08;
LAB_0c86da16:
      uVar27 = 0;
      puRam2013d080 = puVar18;
      *puRam2013d07c = 0;
      if (puVar18 != (undefined4 *)0x1) goto LAB_0c86da24;
      if (piRam2013d084 != (int *)0x0) {
        puVar6 = (undefined4 *)piRam2013d084[1];
LAB_0c86e0b2:
        piVar19 = piRam2013d084;
        puRam2013d07c[(uint)puVar6 & uVar27] = 0x2013d084;
        uVar37 = (uint)puVar6 & uVar27;
        piVar26 = (int *)*piVar19;
        while (piVar25 = piVar26, piVar25 != (int *)0x0) {
          uVar8 = piVar25[1] & uVar27;
          if (uVar8 != uVar37) {
            if (puRam2013d07c[uVar8] == 0) {
              puRam2013d07c[uVar8] = piVar19;
            }
            else {
              *piVar19 = *piVar25;
              *piVar25 = *(int *)puRam2013d07c[uVar8];
              *(int **)puRam2013d07c[uVar8] = piVar25;
              uVar8 = uVar37;
              piVar25 = piVar19;
            }
          }
          uVar37 = uVar8;
          piVar19 = piVar25;
          piVar26 = (int *)*piVar25;
        }
      }
    }
LAB_0c86dab8:
    uVar37 = (int)puRam2013d080 - 1;
    puVar6 = (undefined4 *)piVar31[1];
    uVar27 = (uint)puRam2013d080 & uVar37;
LAB_0c86dac6:
    puVar29 = puRam2013d080;
    puVar9 = puRam2013d07c;
    if (uVar27 == 0) {
LAB_0c86dbd8:
      puVar6 = (undefined4 *)((uint)puVar6 & uVar37);
      piVar19 = (int *)puVar9[(int)puVar6];
      uVar27 = 0;
    }
    else {
      if (puRam2013d080 <= puVar6) {
        puVar6 = (undefined4 *)
                 ((int)puVar6 - (int)puRam2013d080 * ((uint)puVar6 / (uint)puRam2013d080));
      }
      piVar19 = (int *)puRam2013d07c[(int)puVar6];
    }
    if (piVar19 == (int *)0x0) {
      *piVar31 = (int)piRam2013d084;
      piRam2013d084 = piVar31;
      puRam2013d07c[(int)puVar6] = 0x2013d084;
      if (*piVar31 != 0) {
        puVar6 = *(undefined4 **)(*piVar31 + 4);
        if (uVar27 == 0) {
          puVar6 = (undefined4 *)((uint)puVar6 & uVar37);
        }
        else if (puVar29 <= puVar6) {
          puVar6 = (undefined4 *)((int)puVar6 - (int)puVar29 * ((uint)puVar6 / (uint)puVar29));
        }
        puRam2013d07c[(int)puVar6] = piVar31;
      }
    }
    else {
      *piVar31 = *piVar19;
      *piVar19 = (int)piVar31;
    }
    uRam2013d088 = uRam2013d088 + 1;
  }
  else {
    uVar37 = (int)puRam2013d080 - 1;
    uVar27 = (uint)puRam2013d080 & uVar37;
    if (uVar27 == 0) {
      puVar18 = (undefined4 *)((uint)puVar6 & uVar37);
    }
    else {
      puVar18 = puVar6;
      if (puRam2013d080 <= puVar6) {
        puVar18 = (undefined4 *)
                  ((int)puVar6 - (int)puRam2013d080 * ((uint)puVar6 / (uint)puRam2013d080));
      }
    }
    if (((int *)puRam2013d07c[(int)puVar18] == (int *)0x0) ||
       (piVar19 = *(int **)puRam2013d07c[(int)puVar18], piVar19 == (int *)0x0)) {
      fVar36 = (float)(uRam2013d088 + 1);
      if (-1 < (int)((uint)((float)puRam2013d080 * fRam2013d08c < fVar36) << 0x1f))
      goto LAB_0c86dac6;
LAB_0c86db2e:
      puVar6 = (undefined4 *)((int)puRam2013d080 * 2);
      if (puRam2013d080 < (undefined4 *)0x3) {
        fVar36 = (float)FPRoundInt(fVar36 / fRam2013d08c,0x20,1,0);
        puVar18 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
        if (puVar18 < (undefined4 *)((int)puVar6 + 1)) {
          puVar18 = (undefined4 *)((int)puVar6 + 1);
        }
        if (((int)puVar18 - 1U & (uint)puVar18) == 0) goto LAB_0c86d9ee;
LAB_0c86db62:
        puVar18 = (undefined4 *)FUN_0c14b6ec(puVar18);
LAB_0c86db6e:
        if (puRam2013d080 < puVar18) goto LAB_0c86d9ee;
        if (puVar18 < puRam2013d080) goto LAB_0c86db76;
        goto LAB_0c86dab8;
      }
      fVar36 = (float)FPRoundInt(fVar36 / fRam2013d08c,0x20,1,0);
      puVar9 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (uVar27 != 0) {
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      puVar18 = puVar6;
      if (puVar6 < puVar9) {
        puVar18 = puVar9;
      }
      if (puVar18 != (undefined4 *)0x1) {
        if (((int)puVar18 - 1U & (uint)puVar18) != 0) goto LAB_0c86db62;
        goto LAB_0c86db6e;
      }
      puVar18 = (undefined4 *)0x2;
LAB_0c86db76:
      puVar6 = puRam2013d080;
      fVar36 = (float)FPRoundInt((float)uRam2013d088 / fRam2013d08c,0x20,1,0);
      puVar9 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (((undefined4 *)0x2 < puRam2013d080) &&
         (((int)puRam2013d080 - 1U & (uint)puRam2013d080) == 0)) {
        if ((undefined4 *)0x1 < puVar9) {
          puVar9 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar9 + -1) & 0xff));
          if (puVar18 < puVar9) goto LAB_0c86e340;
          goto LAB_0c86e346;
        }
        if (puVar9 <= puVar18) goto LAB_0c86dba6;
        puVar18 = (undefined4 *)0x1;
LAB_0c86e34e:
        puVar9 = (undefined4 *)FUN_0c689664((int)puVar18 * 4);
        puVar6 = puRam2013d07c;
        bVar32 = puRam2013d07c != (undefined4 *)0x0;
        puRam2013d07c = puVar9;
        if (bVar32) {
          FUN_0c688864(puVar6,(int)puRam2013d080 << 2);
        }
        uVar27 = 0;
        puRam2013d080 = puVar18;
        *puRam2013d07c = 0;
        if (puVar18 == (undefined4 *)0x1) {
          if (piRam2013d084 != (int *)0x0) {
            puVar6 = (undefined4 *)piRam2013d084[1];
LAB_0c86ee1a:
            piVar19 = piRam2013d084;
            puRam2013d07c[(uint)puVar6 & uVar27] = 0x2013d084;
            uVar37 = (uint)puVar6 & uVar27;
            piVar26 = (int *)*piVar19;
            while (piVar25 = piVar26, piVar25 != (int *)0x0) {
              uVar8 = piVar25[1] & uVar27;
              if (uVar8 != uVar37) {
                if (puRam2013d07c[uVar8] == 0) {
                  puRam2013d07c[uVar8] = piVar19;
                }
                else {
                  *piVar19 = *piVar25;
                  *piVar25 = *(int *)puRam2013d07c[uVar8];
                  *(int **)puRam2013d07c[uVar8] = piVar25;
                  uVar8 = uVar37;
                  piVar25 = piVar19;
                }
              }
              uVar37 = uVar8;
              piVar19 = piVar25;
              piVar26 = (int *)*piVar25;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            *(undefined4 *)((int)puRam2013d07c + iVar7) = 0;
            piVar19 = piRam2013d084;
            iVar7 = iVar7 + 4;
          } while ((int)puVar18 * 4 != iVar7);
          if (piRam2013d084 != (int *)0x0) {
            uVar27 = (int)puVar18 - 1;
            puVar6 = (undefined4 *)piRam2013d084[1];
            if ((uVar27 & (uint)puVar18) == 0) goto LAB_0c86ee1a;
            if (puVar18 <= puVar6) {
              puVar6 = (undefined4 *)((int)puVar6 - (int)puVar18 * ((uint)puVar6 / (uint)puVar18));
            }
            puRam2013d07c[(int)puVar6] = 0x2013d084;
            piVar26 = (int *)*piVar19;
            while (piVar25 = piVar26, piVar25 != (int *)0x0) {
              puVar9 = (undefined4 *)piVar25[1];
              if (puVar18 <= puVar9) {
                puVar9 = (undefined4 *)((int)puVar9 - (int)puVar18 * ((uint)puVar9 / (uint)puVar18))
                ;
              }
              if (puVar9 != puVar6) {
                if (puRam2013d07c[(int)puVar9] == 0) {
                  puRam2013d07c[(int)puVar9] = piVar19;
                }
                else {
                  *piVar19 = *piVar25;
                  *piVar25 = *(int *)puRam2013d07c[(int)puVar9];
                  *(int **)puRam2013d07c[(int)puVar9] = piVar25;
                  puVar9 = puVar6;
                  piVar25 = piVar19;
                }
              }
              puVar6 = puVar9;
              piVar19 = piVar25;
              piVar26 = (int *)*piVar25;
            }
          }
        }
        goto LAB_0c86dab8;
      }
      puVar9 = (undefined4 *)FUN_0c14b6ec(puVar9);
      if (puVar18 < puVar9) {
LAB_0c86e340:
        puVar18 = puVar9;
        if (puVar6 <= puVar9) goto LAB_0c86dab8;
LAB_0c86e346:
        if ((undefined4 *)0x3fffffff < puVar18) goto LAB_0c86ef4e;
        goto LAB_0c86e34e;
      }
LAB_0c86dba6:
      puVar6 = puRam2013d07c;
      if (puVar18 != (undefined4 *)0x0) goto LAB_0c86e346;
      bVar32 = puRam2013d07c != (undefined4 *)0x0;
      puVar9 = puRam2013d07c;
      puRam2013d07c = puVar18;
      if (bVar32) {
        FUN_0c688864(puVar6,(int)puRam2013d080 << 2);
        puVar9 = puRam2013d07c;
      }
      puVar29 = (undefined4 *)0x0;
      uVar37 = 0xffffffff;
      puVar6 = (undefined4 *)piVar31[1];
      puRam2013d080 = puVar18;
      goto LAB_0c86dbd8;
    }
    if (uVar27 == 0) {
      do {
        while (puVar6 != (undefined4 *)piVar19[1]) {
          if ((puVar18 != (undefined4 *)(uVar37 & (uint)piVar19[1])) ||
             (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c86dc82;
        }
        if (piVar19[2] == piVar31[2]) goto LAB_0c86c8ba;
        piVar19 = (int *)*piVar19;
      } while (piVar19 != (int *)0x0);
LAB_0c86dc82:
      fVar36 = (float)(uRam2013d088 + 1);
      fVar33 = (float)puRam2013d080 * fRam2013d08c;
      if (fVar36 != fVar33 && fVar36 < fVar33 == (NAN(fVar36) || NAN(fVar33))) goto LAB_0c86db2e;
      uVar27 = (uint)puRam2013d080 & uVar37;
      goto LAB_0c86dac6;
    }
    while( true ) {
      puVar9 = (undefined4 *)piVar19[1];
      if (puVar6 != puVar9) {
        if (puRam2013d080 <= puVar9) {
          puVar9 = (undefined4 *)
                   ((int)puVar9 - (int)puRam2013d080 * ((uint)puVar9 / (uint)puRam2013d080));
        }
        if (puVar18 == puVar9) goto LAB_0c86c8a4;
        goto LAB_0c86dc82;
      }
      if (piVar31[2] == piVar19[2]) break;
LAB_0c86c8a4:
      piVar19 = (int *)*piVar19;
      if (piVar19 == (int *)0x0) goto LAB_0c86dc82;
    }
  }
LAB_0c86c8ba:
  if (piVar28 != (int *)0x0) {
    bVar1 = *(byte *)(piVar28 + 5);
    piVar31 = (int *)*piVar28;
    while( true ) {
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        FUN_0c688864(piVar28,0x24);
        if (piVar31 != (int *)0x0) goto LAB_0c86c8d2;
        break;
      }
      FUN_0c688864(piVar28[7],piVar28[5] & 0xfffffffe);
      FUN_0c688864(piVar28,0x24);
      if (piVar31 == (int *)0x0) break;
LAB_0c86c8d2:
      bVar1 = *(byte *)(piVar31 + 5);
      piVar28 = piVar31;
      piVar31 = (int *)*piVar31;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0xd0;
LAB_0c86c8fe:
  if ((int)((uint)*(byte *)(unaff_r7 + 0xc0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 200),*(uint *)(unaff_r7 + 0xc0) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r7 + 0xd0) = 8;
  *(undefined4 *)(unaff_r7 + 0xd1) = uRam2cc2a1d8;
  uVar3 = uRam2cca6508;
  uVar2 = uRam2cca6504;
  uVar11 = uRam2cca6500;
  *(undefined4 *)(unaff_r7 + 0xe0) = 0x12;
  *(undefined4 *)(unaff_r7 + 0xe1) = uVar11;
  *(undefined1 *)(unaff_r7 + 0xec) = 1;
  *(undefined4 *)(unaff_r7 + 0xe5) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xe9) = uVar3;
  *(undefined1 *)(unaff_r7 + 0xd5) = 0;
  *(undefined1 *)(unaff_r7 + 0xdc) = 0;
  *(undefined1 *)(unaff_r7 + 0xea) = 0;
  puVar6 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)(unaff_r7 + 0xfc) = 2;
  *(undefined4 *)(unaff_r7 + 0xf0) = 0x11;
  *(undefined4 *)(unaff_r7 + 0xf4) = 0xc;
  uVar4 = uRam2cca6514;
  uVar2 = uRam2cca6510;
  uVar11 = uRam2cca650c;
  pbVar34 = pbRam2013d06c;
  *(undefined4 **)(unaff_r7 + 0xf8) = puVar6;
  *puVar6 = uVar11;
  puVar6[1] = uVar2;
  puVar6[2] = uVar4;
  *(undefined1 *)(puVar6 + 3) = 0;
  if (pbVar34 != (byte *)0x0) {
    pbVar20 = (byte *)0x0;
    do {
      pbVar23 = pbRam2013d068 + (int)pbVar20 * 4;
      pbVar23[0] = 0;
      piVar31 = piRam2013d070;
      pbVar23[1] = 0;
      pbVar23[2] = 0;
      pbVar23[3] = 0;
      pbVar20 = pbVar20 + 1;
    } while (pbVar34 != pbVar20);
    piRam2013d070 = (int *)0x0;
    uRam2013d074 = 0;
    if (piVar31 != (int *)0x0) {
      do {
        iVar7 = *(int *)(unaff_r7 + 0x1c);
        pbVar34 = (byte *)(piVar31 + 2);
        FUN_0c15daf8(pbVar34,iVar7);
        uVar27 = (uint)*pbVar34;
        bVar32 = -1 < (int)(uVar27 << 0x1f);
        if (bVar32) {
          uVar27 = (uint)(*pbVar34 >> 1);
        }
        *(undefined1 *)(piVar31 + 5) = *(undefined1 *)(iVar7 + 0xc);
        if (bVar32) {
          pbVar20 = (byte *)((int)piVar31 + 9);
        }
        else {
          uVar27 = piVar31[3];
          pbVar20 = (byte *)piVar31[4];
        }
        piVar28 = (int *)*piVar31;
        uVar37 = uVar27;
        if (3 < uVar27) {
          pbVar23 = pbVar20;
          uVar8 = uVar27;
          do {
            pbVar10 = pbVar23 + 4;
            uVar8 = uVar8 * 0x5bd1e995 ^
                    (*(int *)pbVar23 * 0x5bd1e995 ^ (uint)(*(int *)pbVar23 * 0x5bd1e995) >> 0x18) *
                    0x5bd1e995;
            pbVar23 = pbVar10;
          } while (pbVar10 != pbVar20 + (uVar27 - 4 & 0xfffffffc) + 4);
          uVar37 = uVar27 & 3;
          pbVar20 = pbVar20 + (uVar27 - 4 & 0xfffffffc) + 4;
          uVar27 = uVar8;
        }
        if (uVar37 == 2) {
LAB_0c86e588:
          uVar27 = uVar27 ^ (uint)pbVar20[1] << 8;
LAB_0c86ca10:
          uVar27 = (*pbVar20 ^ uVar27) * 0x5bd1e995;
        }
        else {
          if (uVar37 == 3) {
            uVar27 = uVar27 ^ (uint)pbVar20[2] << 0x10;
            goto LAB_0c86e588;
          }
          if (uVar37 == 1) goto LAB_0c86ca10;
        }
        uVar27 = (uVar27 ^ uVar27 >> 0xd) * 0x5bd1e995;
        pbVar23 = (byte *)(uVar27 ^ uVar27 >> 0xf);
        piVar31[1] = (int)pbVar23;
        pbVar20 = pbRam2013d06c;
        if (pbRam2013d06c != (byte *)0x0) {
          pbVar10 = pbRam2013d06c + -1;
          uVar27 = (uint)pbRam2013d06c & (uint)pbVar10;
          *(byte **)(unaff_r7 + 0x14) = pbVar10;
          pbVar24 = pbRam2013d068;
          if (uVar27 != 0) {
            pbVar14 = pbVar23;
            if (pbVar20 <= pbVar23) {
              pbVar14 = pbVar23 + -((int)pbVar20 * ((uint)pbVar23 / (uint)pbVar20));
            }
            piVar19 = *(int **)(pbRam2013d068 + (int)pbVar14 * 4);
            if (piVar19 != (int *)0x0) goto LAB_0c86ca50;
LAB_0c86e760:
            fVar36 = (float)(uRam2013d074 + 1);
            pbVar34 = pbRam2013d068;
            if ((int)((uint)((float)pbVar20 * fRam2013d078 < fVar36) << 0x1f) < 0) {
LAB_0c86cafc:
              pbVar24 = (byte *)((int)pbVar20 * 2);
              if (pbVar20 < (byte *)0x3) goto LAB_0c86e790;
              fVar36 = (float)FPRoundInt(fVar36 / fRam2013d078,0x20,1,0);
              pbVar34 = (byte *)((uint)(0.0 < fVar36) * (int)fVar36);
              if ((*(uint *)(unaff_r7 + 0x14) & (uint)pbVar20) != 0) {
                pbVar24 = pbVar24 + 1;
              }
              if (pbVar24 < pbVar34) {
                pbVar24 = pbVar34;
              }
              if (pbVar24 != (byte *)0x1) goto LAB_0c86cb2c;
              pbVar24 = (byte *)0x2;
              goto LAB_0c86e600;
            }
            goto LAB_0c86cc32;
          }
          pbVar14 = (byte *)((uint)pbVar10 & (uint)pbVar23);
          piVar19 = *(int **)(pbRam2013d068 + (int)pbVar14 * 4);
          if (piVar19 == (int *)0x0) goto LAB_0c86e760;
LAB_0c86ca50:
          piVar19 = (int *)*piVar19;
          if (piVar19 == (int *)0x0) goto LAB_0c86e760;
          *(int **)(unaff_r7 + 0x10) = piVar28;
          *(byte **)(unaff_r7 + 8) = pbVar10;
          *(int **)(unaff_r7 + 0xc) = piVar31;
          *(uint *)(unaff_r7 + 0x18) = uVar27;
          *(byte **)(unaff_r7 + 4) = pbVar24;
          do {
            pbVar10 = (byte *)piVar19[1];
            if (pbVar23 != pbVar10) {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                while ((pbVar14 == (byte *)((uint)pbVar10 & *(uint *)(unaff_r7 + 0x14)) &&
                       (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0))) {
                  pbVar10 = (byte *)piVar19[1];
                  if (pbVar23 == pbVar10) goto LAB_0c86ca90;
                }
              }
              else {
                while( true ) {
                  if (pbVar20 <= pbVar10) {
                    pbVar10 = pbVar10 + -((int)pbVar20 * ((uint)pbVar10 / (uint)pbVar20));
                  }
                  if ((pbVar14 != pbVar10) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
                  break;
                  pbVar10 = (byte *)piVar19[1];
                  if (pbVar23 == pbVar10) goto LAB_0c86ca90;
                }
              }
LAB_0c86cac6:
              piVar31 = *(int **)(unaff_r7 + 0xc);
              piVar28 = *(int **)(unaff_r7 + 0x10);
              fVar36 = (float)(uRam2013d074 + 1);
              fVar33 = (float)pbVar20 * fRam2013d078;
              pbVar10 = *(byte **)(unaff_r7 + 8);
              uVar27 = *(uint *)(unaff_r7 + 0x18);
              pbVar34 = *(byte **)(unaff_r7 + 4);
              if (fVar36 != fVar33 && fVar36 < fVar33 == (NAN(fVar36) || NAN(fVar33)))
              goto LAB_0c86cafc;
              goto LAB_0c86cc32;
            }
LAB_0c86ca90:
            bVar1 = *(byte *)(piVar19 + 2);
            if ((bVar1 & 1) == 0) {
              uVar27 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar34 << 0x1f) < 0) goto LAB_0c86e438;
              if (uVar27 != *pbVar34 >> 1) goto LAB_0c86cac0;
              iVar7 = (int)piVar31 + 9;
LAB_0c86e46e:
              pbVar10 = (byte *)((int)piVar19 + 9);
              if (uVar27 != 0) {
                pcVar13 = (char *)(iVar7 + -1);
                piVar28 = piVar19 + 2;
                do {
                  piVar28 = (int *)((int)piVar28 + 1);
                  pcVar13 = pcVar13 + 1;
                  if (*(char *)piVar28 != *pcVar13) goto LAB_0c86cac0;
                } while (pbVar10 + (uVar27 - (int)piVar28) + -1 != (byte *)0x0);
              }
LAB_0c86e490:
              piVar28 = *(int **)(unaff_r7 + 0x10);
              goto LAB_0c86cc60;
            }
            uVar27 = piVar19[3];
            if ((int)((uint)*pbVar34 << 0x1f) < 0) {
LAB_0c86e438:
              if (piVar31[3] == uVar27) {
                iVar7 = piVar31[4];
                if ((bVar1 & 1) == 0) goto LAB_0c86e46e;
                iVar12 = piVar19[4];
                goto LAB_0c86cab6;
              }
            }
            else if (uVar27 == *pbVar34 >> 1) {
              iVar12 = piVar19[4];
              iVar7 = (int)piVar31 + 9;
LAB_0c86cab6:
              pbVar10 = (byte *)FUN_0c130b48(iVar12,iVar7);
              if (pbVar10 == (byte *)0x0) goto LAB_0c86e490;
            }
LAB_0c86cac0:
            piVar19 = (int *)*piVar19;
            if (piVar19 == (int *)0x0) goto LAB_0c86cac6;
          } while( true );
        }
        fVar36 = (float)(uRam2013d074 + 1);
        if ((int)((uint)(fRam2013d078 * 0.0 < fVar36) << 0x1f) < 0) {
          pbVar24 = (byte *)0x0;
LAB_0c86e790:
          pbVar34 = pbVar24 + 1;
        }
        else {
          pbVar34 = (byte *)0x1;
        }
        fVar36 = (float)FPRoundInt(fVar36 / fRam2013d078,0x20,1,0);
        pbVar24 = (byte *)((uint)(0.0 < fVar36) * (int)fVar36);
        if (pbVar24 < pbVar34) {
          pbVar24 = pbVar34;
        }
        if (pbVar24 == (byte *)0x1) {
          if ((byte *)0x1 < pbVar20) {
            pbVar24 = (byte *)0x2;
            goto LAB_0c86e5fa;
          }
          *(int **)(unaff_r7 + 0x18) = piVar31;
          pbVar20 = (byte *)FUN_0c689664(8);
          piVar31 = *(int **)(unaff_r7 + 0x18);
          if (pbRam2013d068 != (byte *)0x0) {
            pbVar24 = (byte *)0x2;
            pbVar34 = pbRam2013d068;
            pbRam2013d068 = pbVar20;
LAB_0c86cb58:
            pbVar20 = pbRam2013d06c;
            *(int **)(unaff_r7 + 0x18) = piVar31;
            FUN_0c688864(pbVar34,(int)pbVar20 << 2);
            piVar31 = *(int **)(unaff_r7 + 0x18);
            goto LAB_0c86cb6a;
          }
          pbVar24 = (byte *)0x2;
          pbRam2013d068 = pbVar20;
          pbVar20[0] = 0;
          pbVar20[1] = 0;
          pbVar20[2] = 0;
          pbVar20[3] = 0;
          pbRam2013d06c = (byte *)0x2;
LAB_0c86cb78:
          iVar7 = 4;
          do {
            pbVar34 = pbRam2013d068 + iVar7;
            pbVar34[0] = 0;
            piVar19 = piRam2013d070;
            pbVar34[1] = 0;
            pbVar34[2] = 0;
            pbVar34[3] = 0;
            iVar7 = iVar7 + 4;
          } while ((int)pbVar24 * 4 - iVar7 != 0);
          pbVar20 = pbRam2013d06c;
          if (piRam2013d070 != (int *)0x0) {
            pbVar23 = pbVar24 + -1;
            pbVar34 = (byte *)piRam2013d070[1];
            if (((uint)pbVar23 & (uint)pbVar24) == 0) {
LAB_0c86e946:
              piVar19 = piRam2013d070;
              pbVar20 = pbRam2013d068 + ((uint)pbVar34 & (uint)pbVar23) * 4;
              pbVar20[0] = 0x70;
              pbVar20[1] = 0xd0;
              pbVar20[2] = 0x13;
              pbVar20[3] = 0x20;
              uVar27 = (uint)pbVar34 & (uint)pbVar23;
              piVar26 = (int *)*piVar19;
              while (piVar25 = piVar26, pbVar20 = pbRam2013d06c, piVar25 != (int *)0x0) {
                uVar37 = piVar25[1] & (uint)pbVar23;
                if (uVar37 != uVar27) {
                  if (*(int *)(pbRam2013d068 + uVar37 * 4) == 0) {
                    *(int **)(pbRam2013d068 + uVar37 * 4) = piVar19;
                  }
                  else {
                    *piVar19 = *piVar25;
                    *piVar25 = **(int **)(pbRam2013d068 + uVar37 * 4);
                    **(undefined4 **)(pbRam2013d068 + uVar37 * 4) = piVar25;
                    piVar25 = piVar19;
                    uVar37 = uVar27;
                  }
                }
                uVar27 = uVar37;
                piVar19 = piVar25;
                piVar26 = (int *)*piVar25;
              }
            }
            else {
              if (pbVar24 <= pbVar34) {
                pbVar34 = pbVar34 + -((int)pbVar24 * ((uint)pbVar34 / (uint)pbVar24));
              }
              pbVar20 = pbRam2013d068 + (int)pbVar34 * 4;
              pbVar20[0] = 0x70;
              pbVar20[1] = 0xd0;
              pbVar20[2] = 0x13;
              pbVar20[3] = 0x20;
              piVar26 = (int *)*piVar19;
              while (piVar25 = piVar26, pbVar20 = pbRam2013d06c, piVar25 != (int *)0x0) {
                while( true ) {
                  pbVar20 = (byte *)piVar25[1];
                  if (pbVar24 <= pbVar20) {
                    pbVar20 = pbVar20 + -((int)pbVar24 * ((uint)pbVar20 / (uint)pbVar24));
                  }
                  if (pbVar20 == pbVar34) goto LAB_0c86cc1a;
                  if (*(int *)(pbRam2013d068 + (int)pbVar20 * 4) == 0) break;
                  *piVar19 = *piVar25;
                  *piVar25 = **(int **)(pbRam2013d068 + (int)pbVar20 * 4);
                  **(undefined4 **)(pbRam2013d068 + (int)pbVar20 * 4) = piVar25;
                  piVar25 = (int *)*piVar19;
                  pbVar20 = pbRam2013d06c;
                  if (piVar25 == (int *)0x0) goto LAB_0c86cc26;
                }
                *(int **)(pbRam2013d068 + (int)pbVar20 * 4) = piVar19;
LAB_0c86cc1a:
                pbVar34 = pbVar20;
                piVar19 = piVar25;
                piVar26 = (int *)*piVar25;
              }
            }
          }
LAB_0c86cc26:
          pbVar10 = pbVar20 + -1;
          pbVar23 = (byte *)piVar31[1];
          uVar27 = (uint)pbVar20 & (uint)pbVar10;
          pbVar34 = pbRam2013d068;
LAB_0c86cc32:
          if (uVar27 == 0) goto LAB_0c86e66a;
          if (pbVar20 <= pbVar23) {
            pbVar23 = pbVar23 + -((int)pbVar20 * ((uint)pbVar23 / (uint)pbVar20));
          }
          piVar19 = *(int **)(pbVar34 + (int)pbVar23 * 4);
          if (piVar19 != (int *)0x0) goto LAB_0c86cc50;
LAB_0c86e67a:
          *piVar31 = (int)piRam2013d070;
          pbVar34 = pbRam2013d068 + (int)pbVar23 * 4;
          piRam2013d070 = piVar31;
          pbVar34[0] = 0x70;
          pbVar34[1] = 0xd0;
          pbVar34[2] = 0x13;
          pbVar34[3] = 0x20;
          if (*piVar31 != 0) {
            pbVar34 = *(byte **)(*piVar31 + 4);
            if (uVar27 == 0) {
              pbVar34 = (byte *)((uint)pbVar34 & (uint)pbVar10);
            }
            else if (pbVar20 <= pbVar34) {
              pbVar34 = pbVar34 + -((int)pbVar20 * ((uint)pbVar34 / (uint)pbVar20));
            }
            *(int **)(pbRam2013d068 + (int)pbVar34 * 4) = piVar31;
          }
        }
        else {
LAB_0c86cb2c:
          if (((uint)(pbVar24 + -1) & (uint)pbVar24) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar31;
            pbVar24 = (byte *)FUN_0c14b6ec(pbVar24);
            piVar31 = *(int **)(unaff_r7 + 0x18);
            pbVar20 = pbRam2013d06c;
          }
          if (pbVar20 < pbVar24) {
            *(int **)(unaff_r7 + 0x18) = piVar31;
            if ((byte *)0x3fffffff < pbVar24) goto LAB_0c86ef4e;
            pbVar20 = (byte *)FUN_0c689664((int)pbVar24 << 2);
            piVar31 = *(int **)(unaff_r7 + 0x18);
            bVar32 = pbRam2013d068 != (byte *)0x0;
            pbVar34 = pbRam2013d068;
            pbRam2013d068 = pbVar20;
            if (bVar32) goto LAB_0c86cb58;
LAB_0c86cb6a:
            pbVar23 = (byte *)0x0;
            pbVar34 = pbRam2013d068;
            pbRam2013d06c = pbVar24;
            pbVar34[0] = 0;
            pbVar34[1] = 0;
            pbVar34[2] = 0;
            pbVar34[3] = 0;
            if (pbVar24 != (byte *)0x1) goto LAB_0c86cb78;
            pbVar20 = pbRam2013d06c;
            if (piRam2013d070 != (int *)0x0) {
              pbVar34 = (byte *)piRam2013d070[1];
              goto LAB_0c86e946;
            }
            goto LAB_0c86cc26;
          }
LAB_0c86e5fa:
          if (pbVar20 <= pbVar24) goto LAB_0c86cc26;
LAB_0c86e600:
          fVar36 = (float)FPRoundInt((float)uRam2013d074 / fRam2013d078,0x20,1,0);
          pbVar34 = (byte *)((uint)(0.0 < fVar36) * (int)fVar36);
          if (((byte *)0x2 < pbVar20) && (((uint)(pbVar20 + -1) & (uint)pbVar20) == 0)) {
            if ((byte *)0x1 < pbVar34) {
              pbVar34 = (byte *)(1 << (0x20U - LZCOUNT(pbVar34 + -1) & 0xff));
              if (pbVar24 < pbVar34) goto LAB_0c86e854;
              goto LAB_0c86e85a;
            }
            if (pbVar34 <= pbVar24) goto LAB_0c86e636;
            pbVar24 = (byte *)0x1;
LAB_0c86e862:
            *(int **)(unaff_r7 + 0x18) = piVar31;
            pbVar23 = (byte *)FUN_0c689664((int)pbVar24 * 4);
            pbVar20 = pbRam2013d06c;
            pbVar34 = pbRam2013d068;
            piVar31 = *(int **)(unaff_r7 + 0x18);
            bVar32 = pbRam2013d068 != (byte *)0x0;
            pbRam2013d068 = pbVar23;
            if (bVar32) {
              *(int **)(unaff_r7 + 0x18) = piVar31;
              FUN_0c688864(pbVar34,(int)pbVar20 << 2);
              piVar31 = *(int **)(unaff_r7 + 0x18);
            }
            pbVar23 = (byte *)0x0;
            pbVar34 = pbRam2013d068;
            pbRam2013d06c = pbVar24;
            pbVar34[0] = 0;
            pbVar34[1] = 0;
            pbVar34[2] = 0;
            pbVar34[3] = 0;
            if (pbVar24 == (byte *)0x1) {
              pbVar20 = pbRam2013d06c;
              if (piRam2013d070 != (int *)0x0) {
                pbVar34 = (byte *)piRam2013d070[1];
LAB_0c86ee8a:
                piVar19 = piRam2013d070;
                pbVar20 = pbRam2013d068 + ((uint)pbVar34 & (uint)pbVar23) * 4;
                pbVar20[0] = 0x70;
                pbVar20[1] = 0xd0;
                pbVar20[2] = 0x13;
                pbVar20[3] = 0x20;
                uVar27 = (uint)pbVar34 & (uint)pbVar23;
                piVar26 = (int *)*piVar19;
                while (piVar25 = piVar26, pbVar20 = pbRam2013d06c, piVar25 != (int *)0x0) {
                  uVar37 = piVar25[1] & (uint)pbVar23;
                  if (uVar37 != uVar27) {
                    if (*(int *)(pbRam2013d068 + uVar37 * 4) == 0) {
                      *(int **)(pbRam2013d068 + uVar37 * 4) = piVar19;
                    }
                    else {
                      *piVar19 = *piVar25;
                      *piVar25 = **(int **)(pbRam2013d068 + uVar37 * 4);
                      **(undefined4 **)(pbRam2013d068 + uVar37 * 4) = piVar25;
                      piVar25 = piVar19;
                      uVar37 = uVar27;
                    }
                  }
                  uVar27 = uVar37;
                  piVar19 = piVar25;
                  piVar26 = (int *)*piVar25;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar34 = pbRam2013d068 + iVar7;
                pbVar34[0] = 0;
                piVar19 = piRam2013d070;
                pbVar34[1] = 0;
                pbVar34[2] = 0;
                pbVar34[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)pbVar24 * 4 - iVar7 != 0);
              pbVar20 = pbRam2013d06c;
              if (piRam2013d070 != (int *)0x0) {
                pbVar23 = pbVar24 + -1;
                pbVar34 = (byte *)piRam2013d070[1];
                if (((uint)pbVar23 & (uint)pbVar24) == 0) goto LAB_0c86ee8a;
                if (pbVar24 <= pbVar34) {
                  pbVar34 = pbVar34 + -((int)pbVar24 * ((uint)pbVar34 / (uint)pbVar24));
                }
                pbVar20 = pbRam2013d068 + (int)pbVar34 * 4;
                pbVar20[0] = 0x70;
                pbVar20[1] = 0xd0;
                pbVar20[2] = 0x13;
                pbVar20[3] = 0x20;
                piVar26 = (int *)*piVar19;
                while (piVar25 = piVar26, pbVar20 = pbRam2013d06c, piVar25 != (int *)0x0) {
                  pbVar20 = (byte *)piVar25[1];
                  if (pbVar24 <= pbVar20) {
                    pbVar20 = pbVar20 + -((int)pbVar24 * ((uint)pbVar20 / (uint)pbVar24));
                  }
                  if (pbVar20 != pbVar34) {
                    if (*(int *)(pbRam2013d068 + (int)pbVar20 * 4) == 0) {
                      *(int **)(pbRam2013d068 + (int)pbVar20 * 4) = piVar19;
                    }
                    else {
                      *piVar19 = *piVar25;
                      *piVar25 = **(int **)(pbRam2013d068 + (int)pbVar20 * 4);
                      **(undefined4 **)(pbRam2013d068 + (int)pbVar20 * 4) = piVar25;
                      piVar25 = piVar19;
                      pbVar20 = pbVar34;
                    }
                  }
                  pbVar34 = pbVar20;
                  piVar19 = piVar25;
                  piVar26 = (int *)*piVar25;
                }
              }
            }
            goto LAB_0c86cc26;
          }
          *(int **)(unaff_r7 + 0x18) = piVar31;
          pbVar34 = (byte *)FUN_0c14b6ec(pbVar34);
          piVar31 = *(int **)(unaff_r7 + 0x18);
          if (pbVar24 < pbVar34) {
LAB_0c86e854:
            bVar32 = pbVar20 <= pbVar34;
            pbVar24 = pbVar34;
            pbVar20 = pbRam2013d06c;
            if (bVar32) goto LAB_0c86cc26;
LAB_0c86e85a:
            if ((byte *)0x3fffffff < pbVar24) goto LAB_0c86ef4e;
            goto LAB_0c86e862;
          }
LAB_0c86e636:
          pbVar20 = pbRam2013d06c;
          pbVar34 = pbRam2013d068;
          if (pbVar24 != (byte *)0x0) goto LAB_0c86e85a;
          if (pbRam2013d068 == (byte *)0x0) {
            pbVar34 = (byte *)0x0;
            pbRam2013d068 = pbVar24;
          }
          else {
            pbRam2013d068 = pbVar24;
            *(int **)(unaff_r7 + 0x18) = piVar31;
            FUN_0c688864(pbVar34,(int)pbVar20 << 2);
            piVar31 = *(int **)(unaff_r7 + 0x18);
            pbVar34 = pbRam2013d068;
          }
          pbVar20 = (byte *)0x0;
          pbVar10 = (byte *)0xffffffff;
          pbVar23 = (byte *)piVar31[1];
          pbRam2013d06c = pbVar24;
LAB_0c86e66a:
          pbVar23 = (byte *)((uint)pbVar23 & (uint)pbVar10);
          piVar19 = *(int **)(pbVar34 + (int)pbVar23 * 4);
          uVar27 = 0;
          if (piVar19 == (int *)0x0) goto LAB_0c86e67a;
LAB_0c86cc50:
          *piVar31 = *piVar19;
          *piVar19 = (int)piVar31;
        }
        uRam2013d074 = uRam2013d074 + 1;
LAB_0c86cc60:
        iVar7 = *(int *)(unaff_r7 + 0x1c) + 0x10;
        *(int *)(unaff_r7 + 0x1c) = iVar7;
        if (piVar28 == (int *)0x0) {
          if (iVar7 == unaff_r7 + 0x100) goto LAB_0c86ccba;
          break;
        }
        piVar31 = piVar28;
        if (iVar7 == unaff_r7 + 0x100) {
          bVar1 = *(byte *)(piVar28 + 2);
          piVar31 = (int *)*piVar28;
          while( true ) {
            piVar19 = piVar31;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar28[4],piVar28[2] & 0xfffffffe);
              pbVar10 = (byte *)FUN_0c688864(piVar28,0x18);
            }
            else {
              pbVar10 = (byte *)FUN_0c688864(piVar28,0x18);
            }
            if (piVar19 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar19 + 2);
            piVar31 = (int *)*piVar19;
            piVar28 = piVar19;
          }
          goto LAB_0c86ccba;
        }
      } while( true );
    }
  }
  pbVar34 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar10 = pbVar34;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c86cfd8;
LAB_0c86ce46:
  uVar37 = *(uint *)(pbVar34 + 3);
  pbVar10 = *(byte **)(pbVar34 + 7);
  uVar27 = uVar37;
  if (uVar37 < 4) goto LAB_0c86cfec;
LAB_0c86ce56:
  pbVar23 = pbVar10 + (uVar37 - 4 & 0xfffffffc) + 4;
  pbVar20 = pbVar10;
  uVar8 = uVar37;
  do {
    pbVar24 = pbVar20 + 4;
    uVar8 = uVar8 * 0x5bd1e995 ^
            (*(int *)pbVar20 * 0x5bd1e995 ^ (uint)(*(int *)pbVar20 * 0x5bd1e995) >> 0x18) *
            0x5bd1e995;
    pbVar20 = pbVar24;
  } while (pbVar24 != pbVar23);
  uVar27 = uVar37 & 3;
  if (uVar27 == 2) goto LAB_0c86cff8;
LAB_0c86ce8c:
  if (uVar27 == 3) {
    uVar8 = uVar8 ^ (uint)pbVar23[2] << 0x10 ^ (uint)pbVar23[1] << 8;
  }
  else if (uVar27 != 1) goto LAB_0c86ce9e;
  do {
    uVar8 = (*pbVar23 ^ uVar8) * 0x5bd1e995;
LAB_0c86ce9e:
    pbVar20 = pbRam2013d06c;
    uVar27 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
    pbVar23 = (byte *)(uVar27 ^ uVar27 >> 0xf);
    if (pbRam2013d06c == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
LAB_0c86cf36:
      *(byte **)(unaff_r7 + 0x14) = pbVar34;
      piVar31 = (int *)FUN_0c689664(0x18);
      iVar7 = *(int *)(unaff_r7 + 0x14);
      if (piVar31 + 2 != (int *)0x0) {
        if ((int)((uint)*(byte *)(iVar7 + -1) << 0x1f) < 0) {
          uVar27 = *(uint *)(iVar7 + 3);
          uVar11 = *(undefined4 *)(iVar7 + 7);
          if (uVar27 < 0xb) {
            *(char *)(piVar31 + 2) = (char)(uVar27 << 1);
            iVar12 = (int)piVar31 + 9;
          }
          else {
            *(int *)(unaff_r7 + 0xc) = iVar7;
            *(undefined4 *)(unaff_r7 + 0x10) = uVar11;
            if (0xffffffef < uVar27) goto LAB_0c86ef4e;
            uVar37 = uVar27 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0x14) = uVar37;
            iVar12 = FUN_0c689664(uVar37);
            iVar7 = *(int *)(unaff_r7 + 0xc);
            uVar11 = *(undefined4 *)(unaff_r7 + 0x10);
            uVar37 = *(uint *)(unaff_r7 + 0x14);
            piVar31[4] = iVar12;
            piVar31[2] = uVar37 | 1;
            piVar31[3] = uVar27;
          }
          *(int *)(unaff_r7 + 0x14) = iVar7;
          func_0x0c4c7d80(iVar12,uVar11,uVar27 + 1);
          iVar7 = *(int *)(unaff_r7 + 0x14);
        }
        else {
          iVar12 = *(int *)(iVar7 + 3);
          iVar16 = *(int *)(iVar7 + 7);
          piVar31[2] = *(int *)(iVar7 + -1);
          piVar31[3] = iVar12;
          piVar31[4] = iVar16;
        }
        *(undefined1 *)(piVar31 + 5) = *(undefined1 *)(iVar7 + 0xb);
      }
      fVar36 = fRam2013d078;
      fVar35 = (float)(uRam2013d074 + 1);
      fVar33 = (float)pbVar20 * fRam2013d078;
      piVar31[1] = (int)pbVar23;
      *piVar31 = 0;
      if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
        if (pbVar20 == (byte *)0x0) {
          pbVar34 = (byte *)0x1;
          goto LAB_0c86d18e;
        }
        iVar12 = *(int *)(unaff_r7 + 0x18);
        pbVar10 = pbRam2013d068;
LAB_0c86cf9e:
        piVar28 = *(int **)(pbVar10 + iVar12);
        if (piVar28 == (int *)0x0) goto LAB_0c86d2b4;
LAB_0c86cfa6:
        *piVar31 = *piVar28;
        *piVar28 = (int)piVar31;
      }
      else {
        pbVar34 = (byte *)((int)pbVar20 * 2);
        if (pbVar20 < (byte *)0x3) {
          pbVar34 = pbVar34 + 1;
        }
        else if (((uint)(pbVar20 + -1) & (uint)pbVar20) != 0) {
          pbVar34 = pbVar34 + 1;
        }
LAB_0c86d18e:
        fVar36 = (float)FPRoundInt(fVar35 / fVar36,0x20,1,0);
        pbVar24 = (byte *)((uint)(0.0 < fVar36) * (int)fVar36);
        if (pbVar24 < pbVar34) {
          pbVar24 = pbVar34;
        }
        if (pbVar24 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d06c) {
            pbVar24 = (byte *)0x2;
            goto LAB_0c86d5d6;
          }
          *(int *)(unaff_r7 + 0x18) = iVar7;
          pbVar34 = (byte *)FUN_0c689664(8);
          iVar7 = *(int *)(unaff_r7 + 0x18);
          if (pbRam2013d068 != (byte *)0x0) {
            pbVar24 = (byte *)0x2;
            pbVar20 = pbRam2013d068;
            pbRam2013d068 = pbVar34;
LAB_0c86d1dc:
            pbVar34 = pbRam2013d06c;
            *(int *)(unaff_r7 + 0x18) = iVar7;
            FUN_0c688864(pbVar20,(int)pbVar34 << 2);
            iVar7 = *(int *)(unaff_r7 + 0x18);
            goto LAB_0c86d1ee;
          }
          pbVar24 = (byte *)0x2;
          pbRam2013d068 = pbVar34;
          pbVar34[0] = 0;
          pbVar34[1] = 0;
          pbVar34[2] = 0;
          pbVar34[3] = 0;
          pbRam2013d06c = (byte *)0x2;
LAB_0c86d1fc:
          iVar12 = 4;
          do {
            pbVar34 = pbRam2013d068 + iVar12;
            pbVar34[0] = 0;
            piVar28 = piRam2013d070;
            pbVar34[1] = 0;
            pbVar34[2] = 0;
            pbVar34[3] = 0;
            iVar12 = iVar12 + 4;
          } while ((int)pbVar24 * 4 - iVar12 != 0);
          if (piRam2013d070 != (int *)0x0) {
            pbVar20 = pbVar24 + -1;
            pbVar34 = (byte *)piRam2013d070[1];
            if (((uint)pbVar20 & (uint)pbVar24) == 0) goto LAB_0c86dd86;
            if (pbVar24 <= pbVar34) {
              pbVar34 = pbVar34 + -((int)pbVar24 * ((uint)pbVar34 / (uint)pbVar24));
            }
            pbVar20 = pbRam2013d068 + (int)pbVar34 * 4;
            pbVar20[0] = 0x70;
            pbVar20[1] = 0xd0;
            pbVar20[2] = 0x13;
            pbVar20[3] = 0x20;
            piVar19 = (int *)*piVar28;
            if (piVar19 == (int *)0x0) goto LAB_0c86d28e;
            do {
              pbVar20 = (byte *)piVar19[1];
              if (pbVar24 <= pbVar20) {
                pbVar20 = pbVar20 + -((int)pbVar24 * ((uint)pbVar20 / (uint)pbVar24));
              }
              if (pbVar20 == pbVar34) {
LAB_0c86d282:
                piVar26 = (int *)*piVar19;
                piVar28 = piVar19;
                pbVar34 = pbVar20;
              }
              else {
                if (*(int *)(pbRam2013d068 + (int)pbVar20 * 4) == 0) {
                  *(int **)(pbRam2013d068 + (int)pbVar20 * 4) = piVar28;
                  goto LAB_0c86d282;
                }
                *piVar28 = *piVar19;
                *piVar19 = **(int **)(pbRam2013d068 + (int)pbVar20 * 4);
                **(undefined4 **)(pbRam2013d068 + (int)pbVar20 * 4) = piVar19;
                piVar26 = (int *)*piVar28;
              }
              piVar19 = piVar26;
            } while (piVar19 != (int *)0x0);
          }
        }
        else {
          if (((uint)(pbVar24 + -1) & (uint)pbVar24) != 0) {
            *(int *)(unaff_r7 + 0x18) = iVar7;
            pbVar24 = (byte *)FUN_0c14b6ec(pbVar24);
            iVar7 = *(int *)(unaff_r7 + 0x18);
          }
          if (pbRam2013d06c < pbVar24) {
            *(int *)(unaff_r7 + 0x18) = iVar7;
            if ((byte *)0x3fffffff < pbVar24) goto LAB_0c86ef4e;
            pbVar34 = (byte *)FUN_0c689664((int)pbVar24 << 2);
            iVar7 = *(int *)(unaff_r7 + 0x18);
            bVar32 = pbRam2013d068 != (byte *)0x0;
            pbVar20 = pbRam2013d068;
            pbRam2013d068 = pbVar34;
            if (bVar32) goto LAB_0c86d1dc;
LAB_0c86d1ee:
            pbVar20 = (byte *)0x0;
            pbVar34 = pbRam2013d068;
            pbRam2013d06c = pbVar24;
            pbVar34[0] = 0;
            pbVar34[1] = 0;
            pbVar34[2] = 0;
            pbVar34[3] = 0;
            if (pbVar24 != (byte *)0x1) goto LAB_0c86d1fc;
            if (piRam2013d070 != (int *)0x0) {
              pbVar34 = (byte *)piRam2013d070[1];
LAB_0c86dd86:
              piVar28 = piRam2013d070;
              pbVar10 = pbRam2013d068 + ((uint)pbVar20 & (uint)pbVar34) * 4;
              pbVar10[0] = 0x70;
              pbVar10[1] = 0xd0;
              pbVar10[2] = 0x13;
              pbVar10[3] = 0x20;
              uVar27 = (uint)pbVar20 & (uint)pbVar34;
              piVar19 = (int *)*piVar28;
              while (piVar26 = piVar19, piVar26 != (int *)0x0) {
                uVar37 = piVar26[1] & (uint)pbVar20;
                if (uVar37 != uVar27) {
                  if (*(int *)(pbRam2013d068 + uVar37 * 4) == 0) {
                    *(int **)(pbRam2013d068 + uVar37 * 4) = piVar28;
                  }
                  else {
                    *piVar28 = *piVar26;
                    *piVar26 = **(int **)(pbRam2013d068 + uVar37 * 4);
                    **(undefined4 **)(pbRam2013d068 + uVar37 * 4) = piVar26;
                    piVar26 = piVar28;
                    uVar37 = uVar27;
                  }
                }
                uVar27 = uVar37;
                piVar28 = piVar26;
                piVar19 = (int *)*piVar26;
              }
            }
            goto LAB_0c86d28e;
          }
LAB_0c86d5d6:
          pbVar34 = pbRam2013d06c;
          if (pbVar24 < pbRam2013d06c) {
            fVar36 = (float)FPRoundInt((float)uRam2013d074 / fRam2013d078,0x20,1,0);
            pbVar20 = (byte *)((uint)(0.0 < fVar36) * (int)fVar36);
            if ((pbRam2013d06c < (byte *)0x3) ||
               (((uint)(pbRam2013d06c + -1) & (uint)pbRam2013d06c) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar7;
              pbVar20 = (byte *)FUN_0c14b6ec();
              iVar7 = *(int *)(unaff_r7 + 0x18);
              if (pbVar24 < pbVar20) {
LAB_0c86d708:
                pbVar24 = pbVar20;
                if (pbVar34 <= pbVar20) goto LAB_0c86d28e;
              }
              else {
LAB_0c86e008:
                pbVar20 = pbRam2013d06c;
                pbVar34 = pbRam2013d068;
                if (pbVar24 == (byte *)0x0) {
                  if (pbRam2013d068 == (byte *)0x0) {
                    pbVar10 = (byte *)0x0;
                    pbRam2013d068 = pbVar24;
                  }
                  else {
                    pbRam2013d068 = pbVar24;
                    *(int *)(unaff_r7 + 0x18) = iVar7;
                    FUN_0c688864(pbVar34,(int)pbVar20 << 2);
                    iVar7 = *(int *)(unaff_r7 + 0x18);
                    pbVar10 = pbRam2013d068;
                  }
                  iVar12 = (int)pbVar23 << 2;
                  pbVar20 = (byte *)0x0;
                  pbRam2013d06c = pbVar24;
                  *(int *)(unaff_r7 + 0x18) = iVar12;
                  goto LAB_0c86cf9e;
                }
              }
LAB_0c86d620:
              if ((byte *)0x3fffffff < pbVar24) goto LAB_0c86ef4e;
            }
            else {
              if ((byte *)0x1 < pbVar20) {
                pbVar20 = (byte *)(1 << (0x20U - LZCOUNT(pbVar20 + -1) & 0xff));
                if (pbVar24 < pbVar20) goto LAB_0c86d708;
                goto LAB_0c86d620;
              }
              if (pbVar20 <= pbVar24) goto LAB_0c86e008;
              pbVar24 = (byte *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar7;
            pbVar10 = (byte *)FUN_0c689664((int)pbVar24 * 4);
            pbVar20 = pbRam2013d06c;
            pbVar34 = pbRam2013d068;
            iVar7 = *(int *)(unaff_r7 + 0x18);
            bVar32 = pbRam2013d068 != (byte *)0x0;
            pbRam2013d068 = pbVar10;
            if (bVar32) {
              *(int *)(unaff_r7 + 0x18) = iVar7;
              FUN_0c688864(pbVar34,(int)pbVar20 << 2);
              iVar7 = *(int *)(unaff_r7 + 0x18);
            }
            pbVar20 = (byte *)0x0;
            pbVar34 = pbRam2013d068;
            pbRam2013d06c = pbVar24;
            pbVar34[0] = 0;
            pbVar34[1] = 0;
            pbVar34[2] = 0;
            pbVar34[3] = 0;
            if (pbVar24 == (byte *)0x1) {
              if (piRam2013d070 != (int *)0x0) {
                pbVar34 = (byte *)piRam2013d070[1];
LAB_0c86ed22:
                piVar28 = piRam2013d070;
                pbVar10 = pbRam2013d068 + ((uint)pbVar34 & (uint)pbVar20) * 4;
                pbVar10[0] = 0x70;
                pbVar10[1] = 0xd0;
                pbVar10[2] = 0x13;
                pbVar10[3] = 0x20;
                uVar27 = (uint)pbVar34 & (uint)pbVar20;
                piVar19 = (int *)*piVar28;
                while (piVar26 = piVar19, piVar26 != (int *)0x0) {
                  uVar37 = piVar26[1] & (uint)pbVar20;
                  if (uVar37 != uVar27) {
                    if (*(int *)(pbRam2013d068 + uVar37 * 4) == 0) {
                      *(int **)(pbRam2013d068 + uVar37 * 4) = piVar28;
                    }
                    else {
                      *piVar28 = *piVar26;
                      *piVar26 = **(int **)(pbRam2013d068 + uVar37 * 4);
                      **(undefined4 **)(pbRam2013d068 + uVar37 * 4) = piVar26;
                      piVar26 = piVar28;
                      uVar37 = uVar27;
                    }
                  }
                  uVar27 = uVar37;
                  piVar28 = piVar26;
                  piVar19 = (int *)*piVar26;
                }
              }
            }
            else {
              iVar12 = 4;
              do {
                pbVar34 = pbRam2013d068 + iVar12;
                pbVar34[0] = 0;
                piVar28 = piRam2013d070;
                pbVar34[1] = 0;
                pbVar34[2] = 0;
                pbVar34[3] = 0;
                iVar12 = iVar12 + 4;
              } while ((int)pbVar24 * 4 != iVar12);
              if (piRam2013d070 != (int *)0x0) {
                pbVar20 = pbVar24 + -1;
                pbVar34 = (byte *)piRam2013d070[1];
                if (((uint)pbVar20 & (uint)pbVar24) == 0) goto LAB_0c86ed22;
                if (pbVar24 <= pbVar34) {
                  pbVar34 = pbVar34 + -((int)pbVar24 * ((uint)pbVar34 / (uint)pbVar24));
                }
                pbVar20 = pbRam2013d068 + (int)pbVar34 * 4;
                pbVar20[0] = 0x70;
                pbVar20[1] = 0xd0;
                pbVar20[2] = 0x13;
                pbVar20[3] = 0x20;
                piVar19 = (int *)*piVar28;
                while (piVar26 = piVar19, piVar26 != (int *)0x0) {
                  while( true ) {
                    pbVar20 = (byte *)piVar26[1];
                    if (pbVar24 <= pbVar20) {
                      pbVar20 = pbVar20 + -((int)pbVar24 * ((uint)pbVar20 / (uint)pbVar24));
                    }
                    if (pbVar20 == pbVar34) goto LAB_0c86d6ee;
                    if (*(int *)(pbRam2013d068 + (int)pbVar20 * 4) == 0) break;
                    *piVar28 = *piVar26;
                    *piVar26 = **(int **)(pbRam2013d068 + (int)pbVar20 * 4);
                    **(undefined4 **)(pbRam2013d068 + (int)pbVar20 * 4) = piVar26;
                    piVar26 = (int *)*piVar28;
                    if (piVar26 == (int *)0x0) goto LAB_0c86d28e;
                  }
                  *(int **)(pbRam2013d068 + (int)pbVar20 * 4) = piVar28;
LAB_0c86d6ee:
                  pbVar34 = pbVar20;
                  piVar28 = piVar26;
                  piVar19 = (int *)*piVar26;
                }
              }
            }
          }
        }
LAB_0c86d28e:
        pbVar20 = pbRam2013d06c;
        pbVar10 = pbRam2013d068;
        if (((uint)(pbRam2013d06c + -1) & (uint)pbRam2013d06c) == 0) {
          pbVar23 = (byte *)((uint)pbVar23 & (uint)(pbRam2013d06c + -1));
LAB_0c86d59a:
          iVar12 = (int)pbVar23 << 2;
          *(int *)(unaff_r7 + 0x18) = iVar12;
          goto LAB_0c86cf9e;
        }
        if (pbVar23 < pbRam2013d06c) goto LAB_0c86d59a;
        iVar12 = ((int)pbVar23 - (int)pbRam2013d06c * ((uint)pbVar23 / (uint)pbRam2013d06c)) * 4;
        *(int *)(unaff_r7 + 0x18) = iVar12;
        piVar28 = *(int **)(pbVar10 + iVar12);
        if (piVar28 != (int *)0x0) goto LAB_0c86cfa6;
LAB_0c86d2b4:
        *piVar31 = (int)piRam2013d070;
        pbVar34 = pbVar10 + *(int *)(unaff_r7 + 0x18);
        piRam2013d070 = piVar31;
        pbVar34[0] = 0x70;
        pbVar34[1] = 0xd0;
        pbVar34[2] = 0x13;
        pbVar34[3] = 0x20;
        if (*piVar31 != 0) {
          pbVar34 = *(byte **)(*piVar31 + 4);
          if (((uint)pbVar20 & (uint)(pbVar20 + -1)) == 0) {
            pbVar34 = (byte *)((uint)pbVar34 & (uint)(pbVar20 + -1));
          }
          else if (pbVar20 <= pbVar34) {
            pbVar34 = pbVar34 + -((int)pbVar20 * ((uint)pbVar34 / (uint)pbVar20));
          }
          *(int **)(pbRam2013d068 + (int)pbVar34 * 4) = piVar31;
        }
      }
      uRam2013d074 = uRam2013d074 + 1;
    }
    else {
      pbVar24 = pbRam2013d06c + -1;
      uVar27 = (uint)pbRam2013d06c & (uint)pbVar24;
      *(uint *)(unaff_r7 + 0x14) = uVar27;
      if (uVar27 == 0) {
        pbVar14 = (byte *)((uint)pbVar23 & (uint)pbVar24);
      }
      else {
        pbVar14 = pbVar23;
        if (pbVar20 <= pbVar23) {
          pbVar14 = pbVar23 + -((int)pbVar20 * ((uint)pbVar23 / (uint)pbVar20));
        }
      }
      piVar31 = *(int **)(pbRam2013d068 + (int)pbVar14 * 4);
      *(int *)(unaff_r7 + 0x18) = (int)pbVar14 << 2;
      if ((piVar31 == (int *)0x0) || (piVar31 = (int *)*piVar31, piVar31 == (int *)0x0))
      goto LAB_0c86cf36;
      *(byte **)(unaff_r7 + 8) = pbVar24;
      *(byte **)(unaff_r7 + 0xc) = pbVar34;
      *(byte **)(unaff_r7 + 0x10) = pbVar10;
      while( true ) {
        pbVar34 = (byte *)piVar31[1];
        if (pbVar23 != pbVar34) {
          if (*(int *)(unaff_r7 + 0x14) == 0) {
            do {
              if ((pbVar14 != (byte *)((uint)pbVar34 & *(uint *)(unaff_r7 + 8))) ||
                 (piVar31 = (int *)*piVar31, piVar31 == (int *)0x0)) goto LAB_0c86cf34;
              pbVar34 = (byte *)piVar31[1];
            } while (pbVar23 != pbVar34);
          }
          else {
            do {
              if (pbVar20 <= pbVar34) {
                pbVar34 = pbVar34 + -((int)pbVar20 * ((uint)pbVar34 / (uint)pbVar20));
              }
              if ((pbVar14 != pbVar34) || (piVar31 = (int *)*piVar31, piVar31 == (int *)0x0))
              goto LAB_0c86cf34;
              pbVar34 = (byte *)piVar31[1];
            } while (pbVar23 != pbVar34);
          }
        }
        bVar1 = *(byte *)(piVar31 + 2);
        if ((int)((uint)bVar1 << 0x1f) < 0) break;
        if (uVar37 == bVar1 >> 1) {
          if (uVar37 == 0) goto LAB_0c86d16e;
          pbVar24 = (byte *)(*(int *)(unaff_r7 + 0x10) + -1);
          pbVar34 = (byte *)(piVar31 + 2);
          while( true ) {
            pbVar34 = pbVar34 + 1;
            pbVar10 = (byte *)(uint)*pbVar34;
            pbVar24 = pbVar24 + 1;
            if (pbVar10 != (byte *)(uint)*pbVar24) break;
            if ((byte *)((int)(piVar31 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar34)) == (byte *)0x0)
            goto LAB_0c86d16e;
          }
        }
LAB_0c86cf2e:
        piVar31 = (int *)*piVar31;
        if (piVar31 == (int *)0x0) {
LAB_0c86cf34:
          pbVar34 = *(byte **)(unaff_r7 + 0xc);
          goto LAB_0c86cf36;
        }
      }
      if ((piVar31[3] != uVar37) ||
         (pbVar10 = (byte *)FUN_0c130b48(piVar31[4],*(undefined4 *)(unaff_r7 + 0x10),uVar37),
         pbVar10 != (byte *)0x0)) goto LAB_0c86cf2e;
LAB_0c86d16e:
      iVar7 = *(int *)(unaff_r7 + 0xc);
    }
    pbVar34 = (byte *)(iVar7 + 0x10);
    iVar12 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar12;
    if (iVar12 == unaff_r7 + 0x100) {
LAB_0c86ccba:
      if ((int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f) < 0) {
        pbVar10 = (byte *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf8),
                                       *(uint *)(unaff_r7 + 0xf0) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0xe0) << 0x1f) < 0) {
        pbVar10 = (byte *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xe8),
                                       *(uint *)(unaff_r7 + 0xe0) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0xd0) << 0x1f) < 0) {
        pbVar34 = (byte *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xd8),
                                       *(uint *)(unaff_r7 + 0xd0) & 0xfffffffe);
        return pbVar34;
      }
      return pbVar10;
    }
    pbVar10 = pbVar34;
    if ((int)((uint)*(byte *)(iVar7 + 0xf) << 0x1f) < 0) goto LAB_0c86ce46;
LAB_0c86cfd8:
    uVar37 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar34 = pbVar10;
    uVar27 = uVar37;
    if (3 < uVar37) goto LAB_0c86ce56;
LAB_0c86cfec:
    uVar8 = uVar27;
    pbVar23 = pbVar10;
    uVar37 = uVar27;
    if (uVar27 != 2) goto LAB_0c86ce8c;
LAB_0c86cff8:
    uVar8 = uVar8 ^ (uint)pbVar23[1] << 8;
  } while( true );
LAB_0c86e16a:
  fVar36 = (float)unaff_r4[4];
  fVar35 = (float)(unaff_r4[3] + 1);
  fVar33 = (float)unaff_r8 * fVar36;
  if (fVar35 != fVar33 && fVar35 < fVar33 == (NAN(fVar35) || NAN(fVar33))) goto LAB_0c86e192;
  uVar8 = unaff_r8 & uVar37;
  iVar7 = *unaff_r4;
  goto LAB_0c86e2e0;
LAB_0c86e192:
  unaff_r5 = unaff_r8 * 2;
  if (2 < unaff_r8) {
    fVar36 = (float)FPRoundInt(fVar35 / fVar36,0x20,1,0);
    in_r3 = (uint)(0.0 < fVar36) * (int)fVar36;
    if (uVar8 != 0) {
      unaff_r5 = unaff_r5 + 1;
    }
    in_CY = in_r3 <= unaff_r5;
    goto code_r0x0c86e1b8;
  }
  fVar36 = (float)FPRoundInt(fVar35 / fVar36,0x20,1,0);
  uVar27 = (uint)(0.0 < fVar36) * (int)fVar36;
  if (uVar27 < unaff_r5 + 1) {
    uVar27 = unaff_r5 + 1;
  }
  uVar37 = uVar27 - 1 & uVar27;
joined_r0x0c86e824:
  if (uVar37 != 0) goto LAB_0c86e828;
LAB_0c86e4cc:
  if (0x3fffffff < uVar27) goto LAB_0c86ef4e;
  puVar6 = (undefined4 *)FUN_0c689664(uVar27 << 2);
  iVar7 = *unaff_r4;
  *unaff_r4 = (int)puVar6;
  if (iVar7 != 0) {
LAB_0c86e4e2:
    FUN_0c688864(iVar7,unaff_r4[1] << 2);
    puVar6 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = uVar27;
  *puVar6 = 0;
  if (uVar27 == 1) {
    piVar31 = (int *)unaff_r4[2];
    if (piVar31 == (int *)0x0) goto LAB_0c86e2cc;
    uVar8 = 0;
    uVar37 = piVar31[1];
  }
  else {
LAB_0c86e4f8:
    iVar7 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar7) = 0;
      iVar7 = iVar7 + 4;
    } while (iVar7 != uVar27 * 4);
    piVar31 = (int *)unaff_r4[2];
    if (piVar31 == (int *)0x0) goto LAB_0c86e2cc;
    uVar8 = uVar27 - 1;
    uVar37 = piVar31[1];
    if ((uVar8 & uVar27) != 0) {
      if (uVar27 <= uVar37) {
        uVar37 = uVar37 - uVar27 * (uVar37 / uVar27);
      }
      *(undefined4 *)(*unaff_r4 + uVar37 * 4) = 0x2013d098;
      for (piVar28 = (int *)*piVar31; piVar28 != (int *)0x0; piVar28 = (int *)*piVar28) {
        uVar8 = piVar28[1];
        if (uVar27 <= uVar8) {
          uVar8 = uVar8 - uVar27 * (uVar8 / uVar27);
        }
        if (uVar8 != uVar37) {
          if (*(int *)(*unaff_r4 + uVar8 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar8 * 4) = piVar31;
          }
          else {
            *piVar31 = *piVar28;
            *piVar28 = **(undefined4 **)(*unaff_r4 + uVar8 * 4);
            **(int **)(*unaff_r4 + uVar8 * 4) = (int)piVar28;
            uVar8 = uVar37;
            piVar28 = piVar31;
          }
        }
        piVar31 = piVar28;
        uVar37 = uVar8;
      }
      goto LAB_0c86e2cc;
    }
  }
  *(undefined4 *)(*unaff_r4 + (uVar8 & uVar37) * 4) = 0x2013d098;
  uVar27 = uVar8 & uVar37;
  piVar28 = (int *)*piVar31;
  while (piVar19 = piVar28, piVar19 != (int *)0x0) {
    uVar37 = piVar19[1] & uVar8;
    if (uVar37 != uVar27) {
      if (*(int *)(*unaff_r4 + uVar37 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar37 * 4) = piVar31;
      }
      else {
        *piVar31 = *piVar19;
        *piVar19 = **(int **)(*unaff_r4 + uVar37 * 4);
        **(undefined4 **)(*unaff_r4 + uVar37 * 4) = piVar19;
        piVar19 = piVar31;
        uVar37 = uVar27;
      }
    }
    uVar27 = uVar37;
    piVar31 = piVar19;
    piVar28 = (int *)*piVar19;
  }
  goto LAB_0c86e2cc;
LAB_0c86e828:
  uVar27 = FUN_0c14b6ec(uVar27);
  unaff_r8 = unaff_r4[1];
  goto LAB_0c86e1c8;
code_r0x0c86d39e:
  *piVar28 = *piVar26;
  *piVar26 = **(int **)(*unaff_r4 + uVar8 * 4);
  **(undefined4 **)(*unaff_r4 + uVar8 * 4) = piVar26;
  piVar19 = (int *)*piVar28;
  goto joined_r0x0c86d38e;
}


