// FUN_0c9689c0 @ 0xc9689c0  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9689c0(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  char *pcVar9;
  int *extraout_r1;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  byte *pbVar15;
  int unaff_r4;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  int *unaff_r5;
  int *piVar19;
  byte *pbVar20;
  int *piVar21;
  int *piVar22;
  int unaff_r7;
  byte *unaff_r8;
  int *piVar23;
  int *unaff_r9;
  int *unaff_r10;
  int *piVar24;
  int *unaff_r11;
  int *piVar25;
  uint uVar26;
  bool bVar27;
  char cVar28;
  char cVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  int *piVar33;
  float unaff_s16;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  
  do {
    bVar27 = -1 < (int)unaff_r5 << 0x1f;
    if (bVar27) {
      unaff_r5 = (int *)((uint)unaff_r5 >> 1);
    }
    unaff_r8[0xc] = *(byte *)(unaff_r4 + 0xc);
    if (bVar27) {
      pbVar4 = unaff_r8 + 1;
    }
    else {
      unaff_r5 = *(int **)(unaff_r8 + 4);
      pbVar4 = *(byte **)(unaff_r8 + 8);
    }
    piVar24 = (int *)*unaff_r10;
    piVar19 = unaff_r5;
    if ((int *)0x3 < unaff_r5) {
      pbVar15 = pbVar4;
      piVar16 = unaff_r5;
      do {
        pbVar5 = pbVar15 + 4;
        piVar16 = (int *)((int)unaff_r9 * (int)piVar16 ^
                         (int)unaff_r9 *
                         ((int)unaff_r9 * *(int *)pbVar15 ^
                         (uint)((int)unaff_r9 * *(int *)pbVar15) >> 0x18));
        pbVar15 = pbVar5;
      } while (pbVar5 != pbVar4 + ((uint)(unaff_r5 + -1) & 0xfffffffc) + 4);
      piVar19 = (int *)((uint)unaff_r5 & 3);
      pbVar4 = pbVar4 + ((uint)(unaff_r5 + -1) & 0xfffffffc) + 4;
      unaff_r5 = piVar16;
    }
    if (piVar19 == (int *)0x2) {
LAB_0c969a64:
      unaff_r5 = (int *)((uint)unaff_r5 ^ (uint)pbVar4[1] << 8);
LAB_0c968a1e:
      unaff_r5 = (int *)((int)unaff_r9 * ((uint)*pbVar4 ^ (uint)unaff_r5));
    }
    else {
      if (piVar19 == (int *)0x3) {
        unaff_r5 = (int *)((uint)unaff_r5 ^ (uint)pbVar4[2] << 0x10);
        goto LAB_0c969a64;
      }
      if (piVar19 == (int *)0x1) goto LAB_0c968a1e;
    }
    uVar17 = (int)unaff_r9 * ((uint)unaff_r5 ^ (uint)unaff_r5 >> 0xd);
    piVar16 = (int *)(uVar17 ^ uVar17 >> 0xf);
    unaff_r10[1] = (int)piVar16;
    piVar21 = (int *)unaff_r11[1];
    if (piVar21 == (int *)0x0) {
      fVar30 = (float)unaff_r11[4];
      fVar32 = (float)(unaff_r11[3] + 1);
      if ((int)((uint)(fVar30 * unaff_s16 < fVar32) << 0x1f) < 0) {
        piVar16 = (int *)0x0;
LAB_0c969cca:
        piVar33 = (int *)((int)piVar16 + 1);
      }
      else {
        piVar33 = (int *)0x1;
      }
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      piVar16 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (piVar16 < piVar33) {
        piVar16 = piVar33;
      }
      if (piVar16 == (int *)0x1) {
        if ((int *)0x1 < piVar21) {
          piVar16 = (int *)0x2;
          piVar33 = (int *)0x1;
          goto LAB_0c969a70;
        }
        *(int **)(unaff_r7 + 0x18) = unaff_r10;
        puVar10 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *unaff_r11;
        unaff_r10 = *(int **)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar10;
        if (iVar6 != 0) {
          piVar16 = (int *)0x2;
          goto LAB_0c968b62;
        }
        piVar16 = (int *)0x2;
        *puVar10 = 0;
        unaff_r11[1] = 2;
LAB_0c968b82:
        iVar6 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)piVar16 * 4);
        piVar19 = (int *)unaff_r11[2];
        if (piVar19 != (int *)0x0) {
          uVar17 = (int)piVar16 - 1;
          piVar21 = (int *)piVar19[1];
          if ((uVar17 & (uint)piVar16) != 0) {
            if (piVar16 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar16 * ((uint)piVar21 / (uint)piVar16));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar21 * 4) = 0x2013daf0;
            piVar33 = (int *)*piVar19;
joined_r0x0c968bc0:
            if (piVar33 != (int *)0x0) {
              do {
                piVar23 = (int *)piVar33[1];
                if (piVar16 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar16 * ((uint)piVar23 / (uint)piVar16));
                }
                if (piVar23 != piVar21) {
                  if (*(int *)(*unaff_r11 + (int)piVar23 * 4) != 0) goto code_r0x0c968bea;
                  *(int **)(*unaff_r11 + (int)piVar23 * 4) = piVar19;
                }
                piVar13 = (int *)*piVar33;
                piVar19 = piVar33;
                piVar33 = piVar13;
                piVar21 = piVar23;
                if (piVar13 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c968c26;
          }
LAB_0c969f28:
          *(undefined4 *)(*unaff_r11 + ((uint)piVar21 & uVar17) * 4) = 0x2013daf0;
          uVar26 = (uint)piVar21 & uVar17;
          piVar16 = (int *)*piVar19;
          while (piVar21 = piVar16, piVar21 != (int *)0x0) {
            uVar18 = piVar21[1] & uVar17;
            if (uVar18 != uVar26) {
              if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar18 * 4) = piVar19;
              }
              else {
                *piVar19 = *piVar21;
                *piVar21 = **(int **)(*unaff_r11 + uVar18 * 4);
                **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar21;
                piVar21 = piVar19;
                uVar18 = uVar26;
              }
            }
            uVar26 = uVar18;
            piVar19 = piVar21;
            piVar16 = (int *)*piVar21;
          }
        }
LAB_0c968c26:
        piVar21 = (int *)unaff_r11[1];
      }
      else {
LAB_0c968b36:
        piVar33 = (int *)((int)piVar16 + -1);
        if (((uint)piVar33 & (uint)piVar16) != 0) {
          *(int **)(unaff_r7 + 0x18) = unaff_r10;
          piVar16 = (int *)FUN_0c14b6ec(piVar16);
          piVar21 = (int *)unaff_r11[1];
          unaff_r10 = *(int **)(unaff_r7 + 0x18);
        }
        if (piVar21 < piVar16) {
          cVar29 = SBORROW4((int)piVar16,0x40000000);
          cVar28 = (int)(piVar16 + -0x10000000) < 0;
          *(int **)(unaff_r7 + 0x18) = unaff_r10;
          if ((int *)0x3fffffff < piVar16) goto LAB_0c96a406;
          puVar10 = (undefined4 *)FUN_0c689664((int)piVar16 << 2);
          iVar6 = *unaff_r11;
          unaff_r10 = *(int **)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar10;
          if (iVar6 != 0) {
LAB_0c968b62:
            iVar7 = unaff_r11[1];
            *(int **)(unaff_r7 + 0x18) = unaff_r10;
            FUN_0c688864(iVar6,iVar7 << 2);
            puVar10 = (undefined4 *)*unaff_r11;
            unaff_r10 = *(int **)(unaff_r7 + 0x18);
          }
          uVar17 = 0;
          unaff_r11[1] = (int)piVar16;
          *puVar10 = 0;
          if (piVar16 != (int *)0x1) goto LAB_0c968b82;
          piVar19 = (int *)unaff_r11[2];
          if (piVar19 != (int *)0x0) {
            piVar21 = (int *)piVar19[1];
            goto LAB_0c969f28;
          }
          goto LAB_0c968c26;
        }
LAB_0c969a70:
        if (piVar16 < piVar21) goto LAB_0c969a76;
      }
      uVar17 = (int)piVar21 - 1;
      piVar16 = (int *)unaff_r10[1];
      iVar6 = *unaff_r11;
      uVar26 = (uint)piVar21 & uVar17;
LAB_0c968c36:
      if (uVar26 == 0) goto LAB_0c969ae0;
      if (piVar21 <= piVar16) {
        piVar16 = (int *)((int)piVar16 - (int)piVar21 * ((uint)piVar16 / (uint)piVar21));
      }
      piVar19 = *(int **)(iVar6 + (int)piVar16 * 4);
      if (piVar19 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
      *unaff_r10 = *piVar19;
      *piVar19 = (int)unaff_r10;
    }
    else {
      uVar17 = (int)piVar21 - 1;
      uVar26 = (uint)piVar21 & uVar17;
      *(uint *)(unaff_r7 + 0x14) = uVar17;
      if (uVar26 == 0) {
        piVar33 = (int *)(uVar17 & (uint)piVar16);
      }
      else {
        piVar33 = piVar16;
        if (piVar21 <= piVar16) {
          piVar33 = (int *)((int)piVar16 - (int)piVar21 * ((uint)piVar16 / (uint)piVar21));
        }
      }
      iVar6 = *unaff_r11;
      puVar10 = *(undefined4 **)(iVar6 + (int)piVar33 * 4);
      if ((puVar10 != (undefined4 *)0x0) && (piVar19 = (int *)*puVar10, piVar19 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = piVar24;
        *(uint *)(unaff_r7 + 8) = uVar17;
        *(int **)(unaff_r7 + 0xc) = unaff_r10;
        *(uint *)(unaff_r7 + 0x18) = uVar26;
        *(int *)(unaff_r7 + 4) = iVar6;
        do {
          piVar24 = (int *)piVar19[1];
          if (piVar16 != piVar24) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar33 != (int *)((uint)piVar24 & *(uint *)(unaff_r7 + 0x14))) ||
                   (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c968ad0;
                piVar24 = (int *)piVar19[1];
              } while (piVar16 != piVar24);
            }
            else {
              do {
                if (piVar21 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar21 * ((uint)piVar24 / (uint)piVar21));
                }
                if ((piVar33 != piVar24) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar24 = (int *)piVar19[1];
              } while (piVar16 != piVar24);
            }
          }
          bVar1 = *(byte *)(piVar19 + 2);
          if ((bVar1 & 1) == 0) {
            uVar17 = (uint)(bVar1 >> 1);
            if ((int)((uint)*unaff_r8 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar17 != *unaff_r8 >> 1) goto LAB_0c968aca;
            pbVar4 = unaff_r8 + 1;
LAB_0c96989a:
            if (uVar17 != 0) {
              pbVar4 = pbVar4 + -1;
              pbVar15 = (byte *)(piVar19 + 2);
              while( true ) {
                pbVar15 = pbVar15 + 1;
                pbVar4 = pbVar4 + 1;
                if (*pbVar15 != *pbVar4) break;
                if ((int)piVar19 + (uVar17 - (int)pbVar15) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            piVar24 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar17 = piVar19[3];
          if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
LAB_0c969864:
            if (*(uint *)(unaff_r8 + 4) == uVar17) {
              pbVar4 = *(byte **)(unaff_r8 + 8);
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar6 = piVar19[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar17 == *unaff_r8 >> 1) {
            iVar6 = piVar19[4];
            pbVar4 = unaff_r8 + 1;
FUN_0c968ac0:
            iVar6 = FUN_0c130b48(iVar6,pbVar4);
            if (iVar6 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          piVar19 = (int *)*piVar19;
        } while (piVar19 != (int *)0x0);
LAB_0c968ad0:
        uVar17 = *(uint *)(unaff_r7 + 8);
        uVar26 = *(uint *)(unaff_r7 + 0x18);
        iVar6 = *(int *)(unaff_r7 + 4);
        unaff_r10 = *(int **)(unaff_r7 + 0xc);
        piVar24 = *(int **)(unaff_r7 + 0x10);
      }
      fVar30 = (float)unaff_r11[4];
      fVar32 = (float)(unaff_r11[3] + 1);
      fVar31 = (float)piVar21 * fVar30;
      if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) goto LAB_0c968c36;
      piVar16 = (int *)((int)piVar21 * 2);
      if (piVar21 < (int *)0x3) goto LAB_0c969cca;
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      piVar33 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar21) != 0) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
      if (piVar16 < piVar33) {
        piVar16 = piVar33;
      }
      if (piVar16 != (int *)0x1) goto LAB_0c968b36;
      piVar16 = (int *)0x2;
LAB_0c969a76:
      fVar30 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      piVar23 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      piVar19 = piVar16;
      if (((int *)0x2 < piVar21) &&
         (piVar33 = (int *)((int)piVar21 + -1), ((uint)piVar33 & (uint)piVar21) == 0)) {
        if ((int *)0x1 < piVar23) {
          piVar33 = (int *)(0x20 - LZCOUNT((int)piVar23 + -1));
          piVar23 = (int *)(1 << ((uint)piVar33 & 0xff));
          if (piVar16 < piVar23) goto LAB_0c969d7e;
          goto LAB_0c969d84;
        }
        piVar33 = piVar23;
        if (piVar23 <= piVar16) goto LAB_0c969aac;
        piVar19 = (int *)0x1;
LAB_0c969d8c:
        *(int **)(unaff_r7 + 0x18) = unaff_r10;
        puVar10 = (undefined4 *)FUN_0c689664((int)piVar19 * 4);
        iVar6 = *unaff_r11;
        unaff_r10 = *(int **)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar10;
        if (iVar6 == 0) {
          unaff_r11[1] = (int)piVar19;
        }
        else {
          iVar7 = unaff_r11[1];
          *(int **)(unaff_r7 + 0x18) = unaff_r10;
          FUN_0c688864(iVar6,iVar7 << 2);
          puVar10 = (undefined4 *)*unaff_r11;
          unaff_r10 = *(int **)(unaff_r7 + 0x18);
          unaff_r11[1] = (int)piVar19;
        }
        uVar17 = 0;
        *puVar10 = 0;
        if (piVar19 == (int *)0x1) {
          piVar16 = (int *)unaff_r11[2];
          if (piVar16 != (int *)0x0) {
            piVar21 = (int *)piVar16[1];
LAB_0c96a31e:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar21 & uVar17) * 4) = 0x2013daf0;
            uVar26 = (uint)piVar21 & uVar17;
            piVar19 = (int *)*piVar16;
            while (piVar21 = piVar19, piVar21 != (int *)0x0) {
              uVar18 = piVar21[1] & uVar17;
              if (uVar18 != uVar26) {
                if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar18 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar21;
                  *piVar21 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
                  **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar21;
                  piVar21 = piVar16;
                  uVar18 = uVar26;
                }
              }
              uVar26 = uVar18;
              piVar16 = piVar21;
              piVar19 = (int *)*piVar21;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar6) = 0;
            iVar6 = iVar6 + 4;
          } while ((int)piVar19 * 4 - iVar6 != 0);
          piVar16 = (int *)unaff_r11[2];
          if (piVar16 != (int *)0x0) {
            uVar17 = (int)piVar19 - 1;
            piVar21 = (int *)piVar16[1];
            if ((uVar17 & (uint)piVar19) == 0) goto LAB_0c96a31e;
            if (piVar19 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar19 * ((uint)piVar21 / (uint)piVar19));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar21 * 4) = 0x2013daf0;
            for (piVar33 = (int *)*piVar16; piVar33 != (int *)0x0; piVar33 = (int *)*piVar33) {
              piVar23 = (int *)piVar33[1];
              if (piVar19 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)piVar19 * ((uint)piVar23 / (uint)piVar19));
              }
              if (piVar23 != piVar21) {
                if (*(int *)(*unaff_r11 + (int)piVar23 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)piVar23 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar33;
                  *piVar33 = **(int **)(*unaff_r11 + (int)piVar23 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)piVar23 * 4) = piVar33;
                  piVar33 = piVar16;
                  piVar23 = piVar21;
                }
              }
              piVar16 = piVar33;
              piVar21 = piVar23;
            }
          }
        }
        goto LAB_0c968c26;
      }
      *(int **)(unaff_r7 + 0x18) = unaff_r10;
      piVar23 = (int *)FUN_0c14b6ec(piVar23);
      unaff_r10 = *(int **)(unaff_r7 + 0x18);
      if (piVar16 < piVar23) {
LAB_0c969d7e:
        piVar19 = piVar23;
        if (piVar21 <= piVar23) goto LAB_0c968c26;
LAB_0c969d84:
        cVar29 = SBORROW4((int)piVar19,0x40000000);
        cVar28 = (int)(piVar19 + -0x10000000) < 0;
        if ((int *)0x3fffffff < piVar19) goto LAB_0c96a406;
        goto LAB_0c969d8c;
      }
LAB_0c969aac:
      if (piVar16 != (int *)0x0) goto LAB_0c969d84;
      iVar6 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar6 == 0) {
        unaff_r11[1] = 0;
        iVar6 = 0;
      }
      else {
        iVar7 = unaff_r11[1];
        *(int **)(unaff_r7 + 0x18) = unaff_r10;
        FUN_0c688864(iVar6,iVar7 << 2);
        iVar6 = *unaff_r11;
        unaff_r10 = *(int **)(unaff_r7 + 0x18);
        unaff_r11[1] = 0;
      }
      piVar21 = (int *)0x0;
      uVar17 = 0xffffffff;
      piVar16 = (int *)unaff_r10[1];
LAB_0c969ae0:
      piVar16 = (int *)((uint)piVar16 & uVar17);
      piVar19 = *(int **)(iVar6 + (int)piVar16 * 4);
      uVar26 = 0;
      if (piVar19 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
      *unaff_r10 = unaff_r11[2];
      unaff_r11[2] = (int)unaff_r10;
      *(undefined4 *)(*unaff_r11 + (int)piVar16 * 4) = 0x2013daf0;
      if (*unaff_r10 != 0) {
        piVar19 = *(int **)(*unaff_r10 + 4);
        if (uVar26 == 0) {
          piVar19 = (int *)((uint)piVar19 & uVar17);
        }
        else if (piVar21 <= piVar19) {
          piVar19 = (int *)((int)piVar19 - (int)piVar21 * ((uint)piVar19 / (uint)piVar21));
        }
        *(int **)(*unaff_r11 + (int)piVar19 * 4) = unaff_r10;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968c64:
    iVar6 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar6;
    if (piVar24 == (int *)0x0) {
      if (iVar6 != unaff_r7 + 0xac) goto LAB_0c968e56;
LAB_0c968cbe:
      piVar16 = (int *)(unaff_r7 + 0xac);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
        bVar1 = *(byte *)(unaff_r7 + 0x8c);
      }
      else {
        bVar1 = *(byte *)(unaff_r7 + 0x8c);
      }
      piVar19 = piRam2013dae0;
      uVar2 = uRam2013dae4;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
        piVar19 = piRam2013dae0;
        uVar2 = uRam2013dae4;
      }
      piVar33 = (int *)(iRam2013dadc << 0x1f);
      piRam2013dae0 = piVar19;
      uRam2013dae4 = uVar2;
      if ((int)piVar33 < 0) {
        if (piVar19 < (int *)0xb) {
          *(char *)(unaff_r7 + 0xac) = (char)((int)piVar19 << 1);
          iVar6 = unaff_r7 + 0xad;
        }
        else {
          cVar29 = SCARRY4((int)piVar19,0x11);
          cVar28 = (int)piVar19 + 0x11 < 0;
          if ((int *)0xffffffef < piVar19) {
LAB_0c96a406:
            piVar21 = (int *)heapcheck();
            if (cVar28 == cVar29) {
              if (cVar29 == '\0') {
                func_0x0cd64a0c();
                piVar23 = extraout_r1;
                piVar21 = piVar24;
                do {
                  *(undefined4 *)(*piVar16 + (int)piVar23 * 4) = 0x2013db04;
                  piVar24 = (int *)*piVar33;
                  while (piVar13 = piVar24, piVar13 != (int *)0x0) {
                    piVar12 = (int *)piVar13[1];
                    if (piVar21 <= piVar12) {
                      piVar12 = (int *)((int)piVar12 -
                                       (int)piVar21 * ((uint)piVar12 / (uint)piVar21));
                    }
                    if (piVar12 != piVar23) {
                      if (*(int *)(*piVar16 + (int)piVar12 * 4) == 0) {
                        *(int **)(*piVar16 + (int)piVar12 * 4) = piVar33;
                      }
                      else {
                        *piVar33 = *piVar13;
                        *piVar13 = **(int **)(*piVar16 + (int)piVar12 * 4);
                        **(undefined4 **)(*piVar16 + (int)piVar12 * 4) = piVar13;
                        piVar12 = piVar23;
                        piVar13 = piVar33;
                      }
                    }
                    piVar23 = piVar12;
                    piVar33 = piVar13;
                    piVar24 = (int *)*piVar13;
                  }
LAB_0c9699b0:
                  piVar23 = (int *)piVar16[1];
LAB_0c9699b4:
                  piVar13 = (int *)((int)piVar23 + -1);
                  piVar21 = (int *)unaff_r11[1];
                  piVar24 = (int *)*piVar16;
                  uVar17 = (uint)piVar23 & (uint)piVar13;
LAB_0c9699c4:
                  if (uVar17 == 0) goto LAB_0c969c00;
                  if (piVar23 <= piVar21) {
                    piVar21 = (int *)((int)piVar21 - (int)piVar23 * ((uint)piVar21 / (uint)piVar23))
                    ;
                  }
                  puVar10 = (undefined4 *)piVar24[(int)piVar21];
                  piVar33 = piVar13;
joined_r0x0c9699dc:
                  if (puVar10 == (undefined4 *)0x0) {
                    *unaff_r11 = piVar16[2];
                    piVar16[2] = (int)unaff_r11;
                    *(undefined4 *)(*piVar16 + (int)piVar21 * 4) = 0x2013db04;
                    if (*unaff_r11 != 0) {
                      piVar21 = *(int **)(*unaff_r11 + 4);
                      if (uVar17 == 0) {
                        piVar21 = (int *)((uint)piVar21 & (uint)piVar33);
                      }
                      else if (piVar23 <= piVar21) {
                        piVar21 = (int *)((int)piVar21 -
                                         (int)piVar23 * ((uint)piVar21 / (uint)piVar23));
                      }
                      piVar33 = (int *)*piVar16;
                      piVar33[(int)piVar21] = (int)unaff_r11;
                    }
                  }
                  else {
                    piVar33 = (int *)*puVar10;
                    *unaff_r11 = (int)piVar33;
                    *puVar10 = unaff_r11;
                  }
                  piVar16[3] = piVar16[3] + 1;
                  piVar12 = unaff_r9;
LAB_0c9688d6:
                  unaff_r11 = piVar19;
                  unaff_r9 = piVar12;
                  if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
                  unaff_r9 = piVar12 + 7;
                  if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
                  piVar22 = unaff_r11 + 2;
                  unaff_r11[2] = *piVar12;
                  unaff_r11[3] = piVar12[1];
                  unaff_r11[4] = piVar12[2];
                  *(int **)(unaff_r7 + 0x1c) = unaff_r9;
                  FUN_0c15daf8(unaff_r11 + 5,piVar12 + 3);
                  piVar21 = (int *)*piVar22;
                  *(char *)(unaff_r11 + 8) = (char)piVar12[6];
                  piVar19 = (int *)*unaff_r11;
                  unaff_r11[1] = (int)piVar21;
                  piVar23 = (int *)piVar16[1];
                  if (piVar23 == (int *)0x0) {
                    fVar30 = (float)FPRoundInt((float)(piVar16[3] + 1) / (float)piVar16[4],0x20,1,0)
                    ;
                    piVar21 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
                    if (piVar21 < (int *)0x2) {
                      puVar10 = (undefined4 *)FUN_0c689664(8);
                      iVar6 = *piVar16;
                      *piVar16 = (int)puVar10;
                      if (iVar6 != 0) {
                        piVar21 = (int *)0x2;
                        goto LAB_0c96990e;
                      }
                      piVar21 = (int *)0x2;
                      *puVar10 = 0;
                      piVar16[1] = 2;
                      goto LAB_0c969924;
                    }
                    if (piVar21 == (int *)0x0) {
                      piVar21 = (int *)0x1;
                    }
                    uVar17 = (int)piVar21 - 1U & (uint)piVar21;
                    goto joined_r0x0c9698f4;
                  }
                  piVar13 = (int *)((int)piVar23 + -1);
                  uVar17 = (uint)piVar23 & (uint)piVar13;
                  if (uVar17 == 0) {
                    piVar24 = (int *)*piVar16;
                    piVar25 = (int *)((uint)piVar21 & (uint)piVar13);
                    puVar10 = (undefined4 *)piVar24[(int)piVar25];
                  }
                  else {
                    piVar25 = piVar21;
                    if (piVar23 <= piVar21) {
                      piVar25 = (int *)((int)piVar21 -
                                       (int)piVar23 * ((uint)piVar21 / (uint)piVar23));
                    }
                    piVar24 = (int *)*piVar16;
                    puVar10 = (undefined4 *)piVar24[(int)piVar25];
                  }
                  if ((puVar10 == (undefined4 *)0x0) ||
                     (piVar14 = (int *)*puVar10, piVar14 == (int *)0x0)) {
                    fVar30 = (float)piVar16[4];
                    fVar31 = (float)(piVar16[3] + 1);
                    fVar32 = (float)piVar23 * fVar30;
                    piVar33 = piVar13;
                    if (fVar31 != fVar32 && fVar31 < fVar32 == (NAN(fVar31) || NAN(fVar32)))
                    goto LAB_0c969b54;
                    goto LAB_0c9699c4;
                  }
                  piVar12 = unaff_r9;
                  if (uVar17 != 0) {
                    *(uint *)(unaff_r7 + 0x18) = uVar17;
LAB_0c9688c8:
                    piVar33 = (int *)piVar14[1];
                    if (piVar21 != piVar33) {
                      if (piVar23 <= piVar33) {
                        piVar24 = (int *)((uint)piVar33 / (uint)piVar23);
                        piVar33 = (int *)((int)piVar33 - (int)piVar23 * (int)piVar24);
                      }
                      if (piVar25 == piVar33) goto LAB_0c9688c0;
                      goto LAB_0c969b2a;
                    }
                    piVar33 = (int *)piVar14[2];
                    if ((int *)*piVar22 != piVar33) goto LAB_0c9688c0;
                    goto LAB_0c9688d6;
                  }
                  do {
                    if (piVar21 != (int *)piVar14[1]) {
                      piVar33 = (int *)((uint)piVar13 & (uint)piVar14[1]);
                      if (piVar25 == piVar33) {
                        piVar14 = (int *)*piVar14;
                        goto joined_r0x0c969d4e;
                      }
                      break;
                    }
                    piVar33 = (int *)*piVar22;
                    piVar24 = (int *)0x0;
                    if ((int *)piVar14[2] == piVar33) goto LAB_0c9688d6;
                    piVar14 = (int *)*piVar14;
joined_r0x0c969d4e:
                  } while (piVar14 != (int *)0x0);
                  piVar24 = (int *)0x0;
LAB_0c969b2c:
                  fVar30 = (float)piVar16[4];
                  fVar31 = (float)(piVar16[3] + 1);
                  fVar32 = (float)piVar23 * fVar30;
                  if (fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32)))
                  goto LAB_0c96a16e;
LAB_0c969b54:
                  piVar13 = (int *)((int)piVar23 * 2);
                  if (piVar23 < (int *)0x3) goto LAB_0c969d10;
                  fVar30 = (float)FPRoundInt(fVar31 / fVar30,0x20,1,0);
                  piVar12 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
                  if (uVar17 != 0) {
                    piVar13 = (int *)((int)piVar13 + 1);
                  }
                  piVar21 = piVar13;
                  if (piVar13 < piVar12) {
                    piVar21 = piVar12;
                  }
                  if (piVar21 == (int *)0x1) {
                    piVar21 = (int *)0x2;
                  }
                  else {
                    if (((int)piVar21 - 1U & (uint)piVar21) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                    if (piVar23 < piVar21) goto LAB_0c9698f8;
                    if (piVar23 <= piVar21) goto LAB_0c9699b4;
                  }
                  fVar30 = (float)FPRoundInt((float)(uint)piVar16[3] / (float)piVar16[4],0x20,1,0);
                  piVar24 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
                  if ((piVar23 < (int *)0x3) || (((int)piVar23 - 1U & (uint)piVar23) != 0)) {
                    piVar24 = (int *)FUN_0c14b6ec(piVar24);
                    if (piVar21 < piVar24) {
LAB_0c969e64:
                      piVar21 = piVar24;
                      if (piVar23 <= piVar24) goto LAB_0c9699b0;
LAB_0c969e6a:
                      cVar29 = SBORROW4((int)piVar21,0x40000000);
                      cVar28 = (int)(piVar21 + -0x10000000) < 0;
                      piVar24 = piVar21;
                      if (piVar21 < (int *)0x40000000) goto LAB_0c969e72;
                      goto LAB_0c96a406;
                    }
LAB_0c969bd0:
                    if (piVar21 != (int *)0x0) goto LAB_0c969e6a;
                    iVar6 = *piVar16;
                    *piVar16 = 0;
                    if (iVar6 == 0) {
                      piVar16[1] = 0;
                      piVar24 = (int *)0x0;
                    }
                    else {
                      FUN_0c688864(iVar6,piVar16[1] << 2);
                      piVar24 = (int *)*piVar16;
                      piVar16[1] = 0;
                    }
                    piVar23 = (int *)0x0;
                    piVar13 = (int *)0xffffffff;
                    piVar21 = (int *)unaff_r11[1];
LAB_0c969c00:
                    piVar21 = (int *)((uint)piVar21 & (uint)piVar13);
                    puVar10 = (undefined4 *)piVar24[(int)piVar21];
                    uVar17 = 0;
                    piVar33 = piVar13;
                    goto joined_r0x0c9699dc;
                  }
                  if ((int *)0x1 < piVar24) {
                    piVar24 = (int *)(1 << (0x20U - LZCOUNT((int)piVar24 + -1) & 0xff));
                    if (piVar21 < piVar24) goto LAB_0c969e64;
                    goto LAB_0c969e6a;
                  }
                  if (piVar24 <= piVar21) goto LAB_0c969bd0;
                  piVar21 = (int *)0x1;
LAB_0c969e72:
                  puVar10 = (undefined4 *)FUN_0c689664((int)piVar21 * 4);
                  iVar6 = *piVar16;
                  *piVar16 = (int)puVar10;
                  if (iVar6 == 0) {
                    piVar16[1] = (int)piVar21;
                  }
                  else {
                    FUN_0c688864(iVar6,piVar16[1] << 2);
                    puVar10 = (undefined4 *)*piVar16;
                    piVar16[1] = (int)piVar21;
                  }
                  uVar17 = 0;
                  *puVar10 = 0;
                  if (piVar21 == (int *)0x1) {
                    piVar33 = (int *)piVar16[2];
                    if (piVar33 == (int *)0x0) goto LAB_0c9699b0;
                    piVar23 = (int *)piVar33[1];
                    goto LAB_0c96a382;
                  }
                  iVar6 = 4;
                  do {
                    *(undefined4 *)(*piVar16 + iVar6) = 0;
                    iVar6 = iVar6 + 4;
                  } while ((int)piVar21 * 4 != iVar6);
                  piVar33 = (int *)piVar16[2];
                  if (piVar33 == (int *)0x0) goto LAB_0c9699b0;
                  uVar17 = (int)piVar21 - 1;
                  piVar23 = (int *)piVar33[1];
                  if ((uVar17 & (uint)piVar21) == 0) {
LAB_0c96a382:
                    *(undefined4 *)(*piVar16 + ((uint)piVar23 & uVar17) * 4) = 0x2013db04;
                    uVar26 = (uint)piVar23 & uVar17;
                    piVar24 = (int *)*piVar33;
                    while (piVar21 = piVar24, piVar21 != (int *)0x0) {
                      uVar18 = piVar21[1] & uVar17;
                      if (uVar18 != uVar26) {
                        if (*(int *)(*piVar16 + uVar18 * 4) == 0) {
                          *(int **)(*piVar16 + uVar18 * 4) = piVar33;
                        }
                        else {
                          *piVar33 = *piVar21;
                          *piVar21 = **(int **)(*piVar16 + uVar18 * 4);
                          **(undefined4 **)(*piVar16 + uVar18 * 4) = piVar21;
                          piVar21 = piVar33;
                          uVar18 = uVar26;
                        }
                      }
                      uVar26 = uVar18;
                      piVar33 = piVar21;
                      piVar24 = (int *)*piVar21;
                    }
                    goto LAB_0c9699b0;
                  }
                  if (piVar21 <= piVar23) {
                    piVar23 = (int *)((int)piVar23 - (int)piVar21 * ((uint)piVar23 / (uint)piVar21))
                    ;
                  }
                } while( true );
              }
              piVar21 = (int *)0x13;
              piStack_c = piVar19;
              piStack_10 = piVar16;
              register0x00000054 = (BADSPACEBASE *)auStack_28;
            }
            iVar7 = *piVar21;
            *(int *)((int)register0x00000054 + 0x14) = piVar21[4];
            iVar6 = piVar21[3];
            piVar21[4] = 0x3f800000;
            *piVar21 = 0;
            uVar17 = piVar21[1];
            piVar19 = (int *)piVar21[2];
            piVar21[3] = 0;
            *(int *)((int)register0x00000054 + 4) = iVar7;
            *(uint *)((int)register0x00000054 + 8) = uVar17;
            piVar21[1] = 0;
            *(int **)((int)register0x00000054 + 0xc) = piVar19;
            piVar21[2] = 0;
            *(int *)((int)register0x00000054 + 0x10) = iVar6;
            if (iVar6 != 0) {
              uVar26 = piVar19[1];
              if ((uVar17 & uVar17 - 1) == 0) {
                uVar26 = uVar26 & uVar17 - 1;
              }
              else if (uVar17 <= uVar26) {
                uVar26 = uVar26 - uVar17 * (uVar26 / uVar17);
              }
              *(undefined1 **)(iVar7 + uVar26 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
              if (piVar21[3] != 0) {
                uVar17 = piVar21[1];
                uVar26 = *(uint *)(piVar21[2] + 4);
                if ((uVar17 & uVar17 - 1) == 0) {
                  uVar26 = uVar26 & uVar17 - 1;
                }
                else if (uVar17 <= uVar26) {
                  uVar26 = uVar26 - uVar17 * (uVar26 / uVar17);
                }
                *(int **)(*piVar21 + uVar26 * 4) = piVar21 + 2;
              }
              piVar19 = *(int **)((int)register0x00000054 + 0xc);
            }
            if (piVar19 == (int *)0x0) goto LAB_0c96a4b8;
            piVar24 = (int *)*piVar19;
            if ((int)((uint)*(byte *)(piVar19 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
            goto LAB_0c96a488;
          }
          iVar6 = FUN_0c689664((uint)(piVar19 + 4) & 0xfffffff0);
          *(uint *)(unaff_r7 + 0xac) = (uint)(piVar19 + 4) & 0xfffffff0 | 1;
          *(int **)(unaff_r7 + 0xb0) = piVar19;
          *(int *)(unaff_r7 + 0xb4) = iVar6;
        }
        func_0x0ca00680(iVar6,uVar2,(int)piVar19 + 1);
      }
      else {
        *piVar16 = iRam2013dadc;
        *(int **)(unaff_r7 + 0xb0) = piVar19;
        *(undefined4 *)(unaff_r7 + 0xb4) = uVar2;
      }
      uVar2 = FUN_0c8cb898();
      FUN_0c967b00(piVar16,_FUN_0c968e4c,uVar2);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f)) {
        return;
      }
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
      return;
    }
    if (iVar6 == unaff_r7 + 0xac) {
      bVar1 = *(byte *)(piVar24 + 2);
      piVar19 = (int *)*piVar24;
      while( true ) {
        piVar16 = piVar19;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar24[4],piVar24[2] & 0xfffffffe);
          FUN_0c688864(piVar24,0x18);
        }
        else {
          FUN_0c688864(piVar24,0x18);
        }
        if (piVar16 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar16 + 2);
        piVar19 = (int *)*piVar16;
        piVar24 = piVar16;
      }
      goto LAB_0c968cbe;
    }
LAB_0c9689ae:
    unaff_r4 = *(int *)(unaff_r7 + 0x1c);
    unaff_r8 = (byte *)(piVar24 + 2);
    FUN_0c15daf8(unaff_r8,unaff_r4);
    unaff_r5 = (int *)(uint)*unaff_r8;
    unaff_r10 = piVar24;
  } while( true );
code_r0x0c968bea:
  *piVar19 = *piVar33;
  *piVar33 = **(int **)(*unaff_r11 + (int)piVar23 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar23 * 4) = piVar33;
  piVar33 = (int *)*piVar19;
  goto joined_r0x0c968bc0;
  while( true ) {
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    unaff_r11 = piVar19;
    if (piVar19 == (int *)0x0) break;
LAB_0c9688e4:
    piVar19 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar19;
      if (piVar19 == (int *)0x0) goto LAB_0c968900;
      goto LAB_0c9688e4;
    }
  }
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) goto LAB_0c968d10;
LAB_0c96890c:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x128) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x130),*(uint *)(unaff_r7 + 0x128) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x10c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x10c);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x114),*(uint *)(unaff_r7 + 0x10c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xf0);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xf0);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf8),*(uint *)(unaff_r7 + 0xf0) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xd4);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xd4);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xdc),*(uint *)(unaff_r7 + 0xd4) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc0),*(uint *)(unaff_r7 + 0xb8) & 0xfffffffe);
  }
  uVar2 = uRam2cc9d19c;
  iVar7 = 0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  iVar6 = iRam2013daec;
  puVar10 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar2 = *puVar10;
  uVar3 = puVar10[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar3;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (iVar6 != 0) {
    do {
      *(undefined4 *)(iRam2013dae8 + iVar7 * 4) = 0;
      piVar24 = piRam2013daf0;
      iVar7 = iVar7 + 1;
    } while (iVar6 != iVar7);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar24 != (int *)0x0) {
      unaff_s16 = 0.0;
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
      goto LAB_0c9689ae;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  piVar24 = (int *)0x5bd1e995;
  pbVar15 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar4 = pbVar15;
  piVar21 = unaff_r9;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar26 = *(uint *)(pbVar15 + 3);
  pbVar4 = *(byte **)(pbVar15 + 7);
  uVar17 = uVar26;
  if (uVar26 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar20 = pbVar4 + (uVar26 - 4 & 0xfffffffc) + 4;
  pbVar5 = pbVar4;
  uVar18 = uVar26;
  do {
    pbVar8 = pbVar5 + 4;
    uVar18 = uVar18 * 0x5bd1e995 ^
             (*(int *)pbVar5 * 0x5bd1e995 ^ (uint)(*(int *)pbVar5 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar5 = pbVar8;
  } while (pbVar8 != pbVar20);
  uVar17 = uVar26 & 3;
  if (uVar17 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar17 == 3) {
    uVar18 = uVar18 ^ (uint)pbVar20[2] << 0x10 ^ (uint)pbVar20[1] << 8;
  }
  else {
    unaff_r9 = piVar21;
    if (uVar17 != 1) goto LAB_0c968ebe;
  }
  do {
    uVar18 = (*pbVar20 ^ uVar18) * 0x5bd1e995;
    unaff_r9 = piVar21;
LAB_0c968ebe:
    uVar17 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
    piVar23 = (int *)unaff_r11[1];
    piVar16 = (int *)(uVar17 ^ uVar17 >> 0xf);
    if (piVar23 == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar17 = (int)piVar23 - 1;
      *(uint *)(unaff_r7 + 0x14) = (uint)piVar23 & uVar17;
      if (((uint)piVar23 & uVar17) == 0) {
        piVar21 = (int *)((uint)piVar16 & uVar17);
      }
      else {
        piVar21 = piVar16;
        if (piVar23 <= piVar16) {
          piVar21 = (int *)((int)piVar16 - (int)piVar23 * ((uint)piVar16 / (uint)piVar23));
        }
      }
      piVar19 = *(int **)(*unaff_r11 + (int)piVar21 * 4);
      *(int *)(unaff_r7 + 0x18) = (int)piVar21 << 2;
      unaff_r9 = piVar21;
      if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar17;
        *(byte **)(unaff_r7 + 0xc) = pbVar15;
        *(byte **)(unaff_r7 + 0x10) = pbVar4;
        do {
          piVar33 = (int *)piVar19[1];
          if (piVar16 != piVar33) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((piVar21 != (int *)((uint)piVar33 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c968f50;
                piVar33 = (int *)piVar19[1];
              } while (piVar16 != piVar33);
            }
            else {
              do {
                if (piVar23 <= piVar33) {
                  piVar33 = (int *)((int)piVar33 - (int)piVar23 * ((uint)piVar33 / (uint)piVar23));
                }
                if ((piVar21 != piVar33) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
                goto LAB_0c968f50;
                piVar33 = (int *)piVar19[1];
              } while (piVar16 != piVar33);
            }
          }
          bVar1 = *(byte *)(piVar19 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar19[3] == uVar26) &&
               (iVar6 = FUN_0c130b48(piVar19[4],*(undefined4 *)(unaff_r7 + 0x10),uVar26), iVar6 == 0
               )) {
LAB_0c969046:
              iVar6 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar26 == bVar1 >> 1) {
            if (uVar26 == 0) goto LAB_0c969046;
            pcVar9 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar33 = piVar19 + 2;
            while( true ) {
              piVar33 = (int *)((int)piVar33 + 1);
              pcVar9 = pcVar9 + 1;
              if (*(char *)piVar33 != *pcVar9) break;
              if ((char *)((int)(piVar19 + 2) + ((uint)(bVar1 >> 1) - (int)piVar33)) == (char *)0x0)
              goto LAB_0c969046;
            }
          }
          piVar19 = (int *)*piVar19;
        } while (piVar19 != (int *)0x0);
LAB_0c968f50:
        pbVar15 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar15;
    piVar13 = (int *)FUN_0c689664(0x18);
    piVar19 = piVar13 + 2;
    iVar6 = *(int *)(unaff_r7 + 0x14);
    if (piVar19 != (int *)0x0) {
      piVar33 = (int *)((uint)*(byte *)(iVar6 + -1) << 0x1f);
      if ((int)piVar33 < 0) {
        unaff_r9 = *(int **)(iVar6 + 3);
        uVar2 = *(undefined4 *)(iVar6 + 7);
        if (unaff_r9 < (int *)0xb) {
          *(char *)(piVar13 + 2) = (char)((int)unaff_r9 << 1);
          iVar7 = (int)piVar13 + 9;
        }
        else {
          cVar29 = SCARRY4((int)unaff_r9,0x11);
          cVar28 = (int)unaff_r9 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar6;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar7 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          iVar6 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar17 = *(uint *)(unaff_r7 + 0x14);
          piVar13[4] = iVar7;
          piVar13[2] = uVar17 | 1;
          piVar13[3] = (int)unaff_r9;
        }
        *(int *)(unaff_r7 + 0x14) = iVar6;
        func_0x0ca00680(iVar7,uVar2,(int)unaff_r9 + 1);
        iVar6 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar7 = *(int *)(iVar6 + 3);
        iVar11 = *(int *)(iVar6 + 7);
        *piVar19 = *(int *)(iVar6 + -1);
        piVar13[3] = iVar7;
        piVar13[4] = iVar11;
      }
      *(undefined1 *)(piVar13 + 5) = *(undefined1 *)(iVar6 + 0xb);
    }
    fVar30 = (float)unaff_r11[4];
    fVar31 = (float)(unaff_r11[3] + 1);
    fVar32 = (float)piVar23 * fVar30;
    piVar13[1] = (int)piVar16;
    *piVar13 = 0;
    piVar21 = unaff_r9;
    if (fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32))) {
      if (piVar23 == (int *)0x0) {
        piVar33 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar7 = *unaff_r11;
      iVar11 = *(int *)(unaff_r7 + 0x18);
LAB_0c968fb8:
      piVar19 = *(int **)(iVar7 + iVar11);
      if (piVar19 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar13 = unaff_r11[2];
      iVar11 = *(int *)(unaff_r7 + 0x18);
      unaff_r11[2] = (int)piVar13;
      *(undefined4 *)(iVar7 + iVar11) = 0x2013daf0;
      if (*piVar13 != 0) {
        piVar19 = *(int **)(*piVar13 + 4);
        if (((uint)piVar23 & (int)piVar23 - 1U) == 0) {
          piVar19 = (int *)((uint)piVar19 & (int)piVar23 - 1U);
        }
        else if (piVar23 <= piVar19) {
          piVar19 = (int *)((int)piVar19 - (int)piVar23 * ((uint)piVar19 / (uint)piVar23));
        }
        *(int **)(*unaff_r11 + (int)piVar19 * 4) = piVar13;
      }
    }
    else {
      piVar33 = (int *)((int)piVar23 * 2);
      if (piVar23 < (int *)0x3) {
        piVar33 = (int *)((int)piVar33 + 1);
      }
      else if (((int)piVar23 - 1U & (uint)piVar23) != 0) {
        piVar33 = (int *)((int)piVar33 + 1);
      }
LAB_0c96905e:
      fVar30 = (float)FPRoundInt(fVar31 / fVar30,0x20,1,0);
      piVar19 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (piVar19 < piVar33) {
        piVar19 = piVar33;
      }
      if (piVar19 == (int *)0x1) {
        piVar23 = (int *)unaff_r11[1];
        if ((int *)0x1 < piVar23) {
          piVar19 = (int *)0x2;
          piVar33 = (int *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar6;
        puVar10 = (undefined4 *)FUN_0c689664(8);
        iVar7 = *unaff_r11;
        iVar6 = *(int *)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar10;
        if (iVar7 != 0) {
          piVar19 = (int *)0x2;
          goto LAB_0c9690ac;
        }
        piVar19 = (int *)0x2;
        *puVar10 = 0;
        unaff_r11[1] = 2;
LAB_0c9690cc:
        iVar7 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar7) = 0;
          iVar7 = iVar7 + 4;
        } while ((int)piVar19 * 4 - iVar7 != 0);
        piVar21 = (int *)unaff_r11[2];
        if (piVar21 != (int *)0x0) {
          uVar17 = (int)piVar19 - 1;
          piVar33 = (int *)piVar21[1];
          if ((uVar17 & (uint)piVar19) != 0) {
            if (piVar19 <= piVar33) {
              piVar33 = (int *)((int)piVar33 - (int)piVar19 * ((uint)piVar33 / (uint)piVar19));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar33 * 4) = 0x2013daf0;
            piVar23 = (int *)*piVar21;
joined_r0x0c96910c:
            if (piVar23 != (int *)0x0) {
              do {
                piVar12 = (int *)piVar23[1];
                if (piVar19 <= piVar12) {
                  piVar12 = (int *)((int)piVar12 - (int)piVar19 * ((uint)piVar12 / (uint)piVar19));
                }
                if (piVar12 != piVar33) {
                  if (*(int *)(*unaff_r11 + (int)piVar12 * 4) != 0) goto code_r0x0c96911e;
                  *(int **)(*unaff_r11 + (int)piVar12 * 4) = piVar21;
                }
                piVar22 = (int *)*piVar23;
                piVar21 = piVar23;
                piVar23 = piVar22;
                piVar33 = piVar12;
                if (piVar22 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915a;
          }
LAB_0c96967a:
          *(undefined4 *)(*unaff_r11 + ((uint)piVar33 & uVar17) * 4) = 0x2013daf0;
          uVar26 = (uint)piVar33 & uVar17;
          piVar19 = (int *)*piVar21;
          while (piVar33 = piVar19, piVar33 != (int *)0x0) {
            uVar18 = piVar33[1] & uVar17;
            if (uVar18 != uVar26) {
              if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar18 * 4) = piVar21;
              }
              else {
                *piVar21 = *piVar33;
                *piVar33 = **(int **)(*unaff_r11 + uVar18 * 4);
                **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar33;
                piVar33 = piVar21;
                uVar18 = uVar26;
              }
            }
            uVar26 = uVar18;
            piVar21 = piVar33;
            piVar19 = (int *)*piVar33;
          }
        }
LAB_0c96915a:
        piVar23 = (int *)unaff_r11[1];
        piVar21 = unaff_r9;
      }
      else {
        piVar33 = (int *)((int)piVar19 + -1);
        if (((uint)piVar33 & (uint)piVar19) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar6;
          piVar19 = (int *)FUN_0c14b6ec(piVar19);
          iVar6 = *(int *)(unaff_r7 + 0x18);
        }
        piVar23 = (int *)unaff_r11[1];
        if (piVar23 < piVar19) {
          cVar29 = SBORROW4((int)piVar19,0x40000000);
          cVar28 = (int)(piVar19 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar6;
          if (piVar19 < (int *)0x40000000) {
            puVar10 = (undefined4 *)FUN_0c689664((int)piVar19 << 2);
            iVar7 = *unaff_r11;
            iVar6 = *(int *)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar10;
            if (iVar7 != 0) {
LAB_0c9690ac:
              iVar11 = unaff_r11[1];
              *(int *)(unaff_r7 + 0x18) = iVar6;
              FUN_0c688864(iVar7,iVar11 << 2);
              puVar10 = (undefined4 *)*unaff_r11;
              iVar6 = *(int *)(unaff_r7 + 0x18);
            }
            uVar17 = 0;
            unaff_r11[1] = (int)piVar19;
            *puVar10 = 0;
            if (piVar19 != (int *)0x1) goto LAB_0c9690cc;
            piVar21 = (int *)unaff_r11[2];
            if (piVar21 != (int *)0x0) {
              piVar33 = (int *)piVar21[1];
              goto LAB_0c96967a;
            }
            goto LAB_0c96915a;
          }
          goto LAB_0c96a406;
        }
LAB_0c96933c:
        if (piVar19 < piVar23) {
          fVar30 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          piVar12 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
          if ((piVar23 < (int *)0x3) ||
             (piVar33 = (int *)((int)piVar23 + -1), ((uint)piVar33 & (uint)piVar23) != 0)) {
            *(int *)(unaff_r7 + 0x18) = iVar6;
            piVar21 = (int *)FUN_0c14b6ec();
            iVar6 = *(int *)(unaff_r7 + 0x18);
            if (piVar19 < piVar21) {
LAB_0c96946e:
              unaff_r9 = piVar21;
              if (piVar23 <= piVar21) goto LAB_0c96915a;
            }
            else {
LAB_0c9697fa:
              unaff_r9 = piVar19;
              if (piVar19 == (int *)0x0) {
                iVar7 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar7 == 0) {
                  unaff_r11[1] = 0;
                  iVar7 = 0;
                }
                else {
                  iVar11 = unaff_r11[1];
                  *(int *)(unaff_r7 + 0x18) = iVar6;
                  FUN_0c688864(iVar7,iVar11 << 2);
                  iVar7 = *unaff_r11;
                  iVar6 = *(int *)(unaff_r7 + 0x18);
                  unaff_r11[1] = 0;
                }
                iVar11 = (int)piVar16 << 2;
                piVar23 = (int *)0x0;
                *(int *)(unaff_r7 + 0x18) = iVar11;
                goto LAB_0c968fb8;
              }
            }
LAB_0c969386:
            cVar29 = SBORROW4((int)unaff_r9,0x40000000);
            cVar28 = (int)(unaff_r9 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar12) {
              piVar33 = (int *)(0x20 - LZCOUNT((int)piVar12 + -1));
              piVar21 = (int *)(1 << ((uint)piVar33 & 0xff));
              unaff_r9 = piVar19;
              if (piVar19 < piVar21) goto LAB_0c96946e;
              goto LAB_0c969386;
            }
            if (piVar12 <= piVar19) goto LAB_0c9697fa;
            unaff_r9 = (int *)0x1;
          }
          *(int *)(unaff_r7 + 0x18) = iVar6;
          puVar10 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
          iVar7 = *unaff_r11;
          iVar6 = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar10;
          if (iVar7 == 0) {
            unaff_r11[1] = (int)unaff_r9;
          }
          else {
            iVar11 = unaff_r11[1];
            *(int *)(unaff_r7 + 0x18) = iVar6;
            FUN_0c688864(iVar7,iVar11 << 2);
            puVar10 = (undefined4 *)*unaff_r11;
            iVar6 = *(int *)(unaff_r7 + 0x18);
            unaff_r11[1] = (int)unaff_r9;
          }
          uVar17 = 0;
          *puVar10 = 0;
          if (unaff_r9 == (int *)0x1) {
            piVar19 = (int *)unaff_r11[2];
            if (piVar19 != (int *)0x0) {
              piVar21 = (int *)piVar19[1];
              goto LAB_0c96a296;
            }
          }
          else {
            iVar7 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while ((int)unaff_r9 * 4 != iVar7);
            piVar19 = (int *)unaff_r11[2];
            if (piVar19 != (int *)0x0) {
              uVar17 = (int)unaff_r9 - 1;
              piVar21 = (int *)piVar19[1];
              if ((uVar17 & (uint)unaff_r9) != 0) {
                if (unaff_r9 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)unaff_r9 * ((uint)piVar21 / (uint)unaff_r9))
                  ;
                }
                *(undefined4 *)(*unaff_r11 + (int)piVar21 * 4) = 0x2013daf0;
                piVar33 = (int *)*piVar19;
joined_r0x0c96940e:
                if (piVar33 != (int *)0x0) {
                  do {
                    piVar23 = (int *)piVar33[1];
                    if (unaff_r9 <= piVar23) {
                      piVar23 = (int *)((int)piVar23 -
                                       (int)unaff_r9 * ((uint)piVar23 / (uint)unaff_r9));
                    }
                    if (piVar23 != piVar21) {
                      if (*(int *)(*unaff_r11 + (int)piVar23 * 4) != 0) goto code_r0x0c969420;
                      *(int **)(*unaff_r11 + (int)piVar23 * 4) = piVar19;
                    }
                    piVar12 = (int *)*piVar33;
                    piVar19 = piVar33;
                    piVar33 = piVar12;
                    piVar21 = piVar23;
                    if (piVar12 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c96915a;
              }
LAB_0c96a296:
              *(undefined4 *)(*unaff_r11 + ((uint)piVar21 & uVar17) * 4) = 0x2013daf0;
              uVar26 = (uint)piVar21 & uVar17;
              piVar21 = (int *)*piVar19;
              while (piVar33 = piVar21, piVar33 != (int *)0x0) {
                uVar18 = piVar33[1] & uVar17;
                if (uVar18 != uVar26) {
                  if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar18 * 4) = piVar19;
                  }
                  else {
                    *piVar19 = *piVar33;
                    *piVar33 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
                    **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar33;
                    piVar33 = piVar19;
                    uVar18 = uVar26;
                  }
                }
                uVar26 = uVar18;
                piVar19 = piVar33;
                piVar21 = (int *)*piVar33;
              }
            }
          }
          goto LAB_0c96915a;
        }
      }
      iVar7 = *unaff_r11;
      if (((int)piVar23 - 1U & (uint)piVar23) == 0) {
        piVar16 = (int *)((uint)piVar16 & (int)piVar23 - 1U);
LAB_0c9692fa:
        iVar11 = (int)piVar16 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar11;
        goto LAB_0c968fb8;
      }
      if (piVar16 < piVar23) goto LAB_0c9692fa;
      iVar11 = ((int)piVar16 - (int)piVar23 * ((uint)piVar16 / (uint)piVar23)) * 4;
      *(int *)(unaff_r7 + 0x18) = iVar11;
      piVar19 = *(int **)(iVar7 + iVar11);
      if (piVar19 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *piVar13 = *piVar19;
      *piVar19 = (int)piVar13;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
    iVar7 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar7;
    pbVar15 = (byte *)(iVar6 + 0x10);
    unaff_r9 = piVar21;
    if (iVar7 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar4 = pbVar15;
    if ((int)((uint)*(byte *)(iVar6 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar26 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar15 = pbVar4;
    uVar17 = uVar26;
    if (3 < uVar26) goto LAB_0c968e76;
LAB_0c969006:
    uVar18 = uVar17;
    pbVar20 = pbVar4;
    uVar26 = uVar17;
    if (uVar17 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar18 = uVar18 ^ (uint)pbVar20[1] << 8;
  } while( true );
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar33 = (int *)(unaff_r7 + 0x138);
    piVar19 = (int *)piVar16[1];
    unaff_r11 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar21 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = piVar19;
    if (piVar19 != (int *)0x0) {
      uVar17 = (int)piVar19 - 1;
      piVar33 = (int *)((uint)piVar19 & uVar17);
      if (piVar33 == (int *)0x0) {
        piVar24 = (int *)((uint)piVar21 & uVar17);
      }
      else {
        piVar24 = piVar21;
        if (piVar19 <= piVar21) {
          piVar24 = (int *)((int)piVar21 - (int)piVar19 * ((uint)piVar21 / (uint)piVar19));
        }
      }
      unaff_r9 = (int *)((int)piVar24 << 2);
      piVar23 = *(int **)(*piVar16 + (int)piVar24 * 4);
      if ((piVar23 != (int *)0x0) && (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0)) {
        if (piVar33 == (int *)0x0) {
          do {
            if (piVar21 == (int *)piVar23[1]) {
              piVar33 = (int *)piVar23[2];
              if (piVar21 == piVar33) goto joined_r0x0c968e44;
            }
            else {
              piVar33 = (int *)((uint)piVar23[1] & uVar17);
              if (piVar24 != piVar33) break;
            }
            piVar23 = (int *)*piVar23;
          } while (piVar23 != (int *)0x0);
        }
        else {
          do {
            piVar33 = (int *)piVar23[1];
            if (piVar21 == piVar33) {
              piVar33 = (int *)piVar23[2];
              if (piVar21 == piVar33) goto joined_r0x0c968e44;
            }
            else {
              if (piVar19 <= piVar33) {
                piVar33 = (int *)((int)piVar33 - (int)piVar19 * ((uint)piVar33 / (uint)piVar19));
              }
              if (piVar24 != piVar33) break;
            }
            piVar23 = (int *)*piVar23;
          } while (piVar23 != (int *)0x0);
        }
      }
    }
    piVar23 = (int *)FUN_0c689664(0x24);
    piVar13 = piVar23 + 2;
    piVar24 = unaff_r11;
    if (piVar13 != (int *)0x0) {
      iVar6 = unaff_r11[-6];
      piVar23[2] = unaff_r11[-7];
      iVar7 = unaff_r11[-5];
      piVar23[3] = iVar6;
      piVar23[4] = iVar7;
      if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
        piVar33 = (int *)unaff_r11[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r11[-2];
        if (piVar33 < (int *)0xb) {
          *(char *)(piVar23 + 5) = (char)((int)piVar33 << 1);
          iVar6 = (int)piVar23 + 0x15;
        }
        else {
          cVar29 = SCARRY4((int)piVar33,0x11);
          cVar28 = (int)piVar33 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar13;
          if ((int *)0xffffffef < piVar33) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar33;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar33 + 4) & 0xfffffff0;
          iVar6 = FUN_0c689664((uint)(piVar33 + 4) & 0xfffffff0);
          uVar17 = *(uint *)(unaff_r7 + 0x18);
          piVar13 = *(int **)(unaff_r7 + 0x10);
          piVar33 = *(int **)(unaff_r7 + 0x14);
          piVar13[4] = (int)piVar33;
          piVar13[5] = iVar6;
          piVar13[3] = uVar17 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar13;
        func_0x0ca00680(iVar6,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar33 + 1);
        piVar13 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar6 = unaff_r11[-3];
        iVar7 = unaff_r11[-2];
        piVar23[5] = unaff_r11[-4];
        piVar23[6] = iVar6;
        piVar23[7] = iVar7;
      }
      piVar33 = (int *)(uint)*(byte *)(unaff_r11 + -1);
      *(byte *)(piVar13 + 6) = *(byte *)(unaff_r11 + -1);
    }
    fVar30 = (float)piVar16[4];
    fVar31 = (float)(piVar16[3] + 1);
    fVar32 = (float)piVar19 * fVar30;
    piVar23[1] = (int)piVar21;
    *piVar23 = 0;
    if (fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32))) {
      if (piVar19 == (int *)0x0) {
        piVar13 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar6 = *piVar16;
LAB_0c968dfa:
      puVar10 = *(undefined4 **)(iVar6 + (int)unaff_r9);
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar7 = piVar16[2];
      piVar16[2] = (int)piVar23;
      *piVar23 = iVar7;
      *(undefined4 *)(iVar6 + (int)unaff_r9) = 0x2013db04;
      if (*piVar23 != 0) {
        piVar24 = *(int **)(*piVar23 + 4);
        if (((uint)piVar19 & (int)piVar19 - 1U) == 0) {
          piVar24 = (int *)((uint)piVar24 & (int)piVar19 - 1U);
        }
        else if (piVar19 <= piVar24) {
          piVar24 = (int *)((int)piVar24 - (int)piVar19 * ((uint)piVar24 / (uint)piVar19));
        }
        piVar33 = (int *)*piVar16;
        piVar33[(int)piVar24] = (int)piVar23;
      }
    }
    else {
      piVar13 = (int *)((int)piVar19 * 2);
      if (piVar19 < (int *)0x3) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
      else if (((int)piVar19 - 1U & (uint)piVar19) != 0) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
LAB_0c9691c4:
      fVar30 = (float)FPRoundInt(fVar31 / fVar30,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (unaff_r9 < piVar13) {
        unaff_r9 = piVar13;
      }
      if (unaff_r9 == (int *)0x1) {
        piVar19 = (int *)piVar16[1];
        if ((int *)0x1 < piVar19) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar10 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *piVar16;
        *piVar16 = (int)puVar10;
        if (iVar6 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar10 = 0;
        unaff_r9 = (int *)0x2;
        piVar16[1] = 2;
LAB_0c969226:
        iVar6 = 4;
        do {
          piVar33 = (int *)*piVar16;
          *(undefined4 *)((int)piVar33 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)unaff_r9 * 4);
        piVar19 = (int *)piVar16[2];
        if (piVar19 != (int *)0x0) {
          piVar33 = (int *)((int)unaff_r9 + -1);
          piVar24 = (int *)piVar19[1];
          if (((uint)piVar33 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar24) {
              piVar24 = (int *)((int)piVar24 - (int)unaff_r9 * ((uint)piVar24 / (uint)unaff_r9));
            }
            piVar33 = (int *)0x2013db04;
            *(undefined4 *)(*piVar16 + (int)piVar24 * 4) = 0x2013db04;
            piVar13 = (int *)*piVar19;
joined_r0x0c96925e:
            if (piVar13 != (int *)0x0) {
              do {
                piVar12 = (int *)piVar13[1];
                if (unaff_r9 <= piVar12) {
                  piVar33 = (int *)((uint)piVar12 / (uint)unaff_r9);
                  piVar12 = (int *)((int)piVar12 - (int)unaff_r9 * (int)piVar33);
                }
                if (piVar12 != piVar24) {
                  piVar33 = (int *)*piVar16;
                  if (piVar33[(int)piVar12] != 0) goto code_r0x0c96926e;
                  piVar33[(int)piVar12] = (int)piVar19;
                }
                piVar22 = (int *)*piVar13;
                piVar24 = piVar12;
                piVar19 = piVar13;
                piVar13 = piVar22;
                if (piVar22 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*piVar16 + ((uint)piVar24 & (uint)piVar33) * 4) = 0x2013db04;
          uVar17 = (uint)piVar24 & (uint)piVar33;
          piVar24 = (int *)*piVar19;
          while (piVar13 = piVar24, piVar13 != (int *)0x0) {
            uVar26 = piVar13[1] & (uint)piVar33;
            if (uVar26 != uVar17) {
              if (*(int *)(*piVar16 + uVar26 * 4) == 0) {
                *(int **)(*piVar16 + uVar26 * 4) = piVar19;
              }
              else {
                *piVar19 = *piVar13;
                *piVar13 = **(int **)(*piVar16 + uVar26 * 4);
                **(undefined4 **)(*piVar16 + uVar26 * 4) = piVar13;
                uVar26 = uVar17;
                piVar13 = piVar19;
              }
            }
            uVar17 = uVar26;
            piVar19 = piVar13;
            piVar24 = (int *)*piVar13;
          }
        }
LAB_0c9692a6:
        piVar19 = (int *)piVar16[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        piVar19 = (int *)piVar16[1];
        if (piVar19 < unaff_r9) {
          cVar29 = SBORROW4((int)unaff_r9,0x40000000);
          cVar28 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar10 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar6 = *piVar16;
            *piVar16 = (int)puVar10;
            if (iVar6 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar6,piVar16[1] << 2);
              puVar10 = (undefined4 *)*piVar16;
            }
            piVar33 = (int *)0x0;
            piVar16[1] = (int)unaff_r9;
            *puVar10 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar19 = (int *)piVar16[2];
            if (piVar19 != (int *)0x0) {
              piVar33 = (int *)0x0;
              piVar24 = (int *)piVar19[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < piVar19) {
          fVar30 = (float)FPRoundInt((float)(uint)piVar16[3] / (float)piVar16[4],0x20,1,0);
          piVar12 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
          piVar13 = unaff_r9;
          if ((piVar19 < (int *)0x3) || (((int)piVar19 - 1U & (uint)piVar19) != 0)) {
            piVar12 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar12) {
LAB_0c96959a:
              piVar13 = piVar12;
              if (piVar19 <= piVar12) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar6 = *piVar16;
                *piVar16 = 0;
                if (iVar6 == 0) {
                  piVar16[1] = 0;
                  iVar6 = 0;
                }
                else {
                  FUN_0c688864(iVar6,piVar16[1] << 2);
                  iVar6 = *piVar16;
                  piVar16[1] = 0;
                }
                piVar19 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar21 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar29 = SBORROW4((int)piVar13,0x40000000);
            cVar28 = (int)(piVar13 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar13) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar12) {
              piVar33 = (int *)(0x20 - LZCOUNT((int)piVar12 + -1));
              piVar12 = (int *)(1 << ((uint)piVar33 & 0xff));
              if (unaff_r9 < piVar12) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar12 <= unaff_r9) goto LAB_0c96982e;
            piVar13 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar13;
          puVar10 = (undefined4 *)FUN_0c689664((int)piVar13 * 4);
          iVar6 = *piVar16;
          piVar19 = *(int **)(unaff_r7 + 0x1c);
          *piVar16 = (int)puVar10;
          if (iVar6 == 0) {
            piVar16[1] = (int)piVar19;
          }
          else {
            iVar7 = piVar16[1];
            *(int **)(unaff_r7 + 0x1c) = piVar19;
            FUN_0c688864(iVar6,iVar7 << 2);
            piVar19 = *(int **)(unaff_r7 + 0x1c);
            puVar10 = (undefined4 *)*piVar16;
            piVar16[1] = (int)piVar19;
          }
          piVar33 = (int *)0x0;
          *puVar10 = 0;
          if (piVar19 == (int *)0x1) {
            piVar24 = (int *)piVar16[2];
            if (piVar24 != (int *)0x0) {
              piVar13 = (int *)piVar24[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar6 = 4;
            do {
              *(undefined4 *)(*piVar16 + iVar6) = 0;
              iVar6 = iVar6 + 4;
            } while ((int)piVar13 * 4 - iVar6 != 0);
            piVar24 = (int *)piVar16[2];
            if (piVar24 != (int *)0x0) {
              piVar33 = (int *)((int)piVar19 + -1);
              piVar13 = (int *)piVar24[1];
              if (((uint)piVar33 & (uint)piVar19) != 0) {
                if (piVar19 <= piVar13) {
                  piVar13 = (int *)((int)piVar13 - (int)piVar19 * ((uint)piVar13 / (uint)piVar19));
                }
                piVar33 = (int *)*piVar16;
                piVar33[(int)piVar13] = 0x2013db04;
                piVar12 = (int *)*piVar24;
joined_r0x0c96953a:
                if (piVar12 != (int *)0x0) {
                  do {
                    piVar33 = (int *)piVar12[1];
                    if (piVar19 <= piVar33) {
                      piVar33 = (int *)((int)piVar33 -
                                       (int)piVar19 * ((uint)piVar33 / (uint)piVar19));
                    }
                    if (piVar33 != piVar13) {
                      if (*(int *)(*piVar16 + (int)piVar33 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*piVar16 + (int)piVar33 * 4) = piVar24;
                    }
                    piVar22 = (int *)*piVar12;
                    piVar24 = piVar12;
                    piVar12 = piVar22;
                    piVar13 = piVar33;
                    if (piVar22 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*piVar16 + ((uint)piVar13 & (uint)piVar33) * 4) = 0x2013db04;
              uVar17 = (uint)piVar13 & (uint)piVar33;
              piVar19 = (int *)*piVar24;
              while (piVar13 = piVar19, piVar13 != (int *)0x0) {
                uVar26 = piVar13[1] & (uint)piVar33;
                if (uVar26 != uVar17) {
                  if (*(int *)(*piVar16 + uVar26 * 4) == 0) {
                    *(int **)(*piVar16 + uVar26 * 4) = piVar24;
                  }
                  else {
                    *piVar24 = *piVar13;
                    *piVar13 = **(undefined4 **)(*piVar16 + uVar26 * 4);
                    **(int **)(*piVar16 + uVar26 * 4) = (int)piVar13;
                    piVar13 = piVar24;
                    uVar26 = uVar17;
                  }
                }
                uVar17 = uVar26;
                piVar24 = piVar13;
                piVar19 = (int *)*piVar13;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar6 = *piVar16;
      if (((int)piVar19 - 1U & (uint)piVar19) == 0) {
        piVar21 = (int *)((uint)piVar21 & (int)piVar19 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar21 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar21 < piVar19) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar21 - (int)piVar19 * ((uint)piVar21 / (uint)piVar19)) * 4);
      puVar10 = *(undefined4 **)(iVar6 + (int)unaff_r9);
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar33 = (int *)*puVar10;
      *piVar23 = (int)piVar33;
      *puVar10 = piVar23;
    }
    piVar16[3] = piVar16[3] + 1;
    if (unaff_r11 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
  goto LAB_0c96890c;
joined_r0x0c968e44:
  if (unaff_r11 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r11 = unaff_r11 + 7;
  piVar19 = (int *)piVar16[1];
  piVar21 = (int *)unaff_r11[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar19 = *piVar13;
  *piVar13 = **(int **)(*piVar16 + (int)piVar12 * 4);
  piVar33 = (int *)*piVar16;
  *(int **)piVar33[(int)piVar12] = piVar13;
  piVar13 = (int *)*piVar19;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar24 = *piVar12;
  *piVar12 = **(int **)(*piVar16 + (int)piVar33 * 4);
  piVar33 = *(int **)(*piVar16 + (int)piVar33 * 4);
  *piVar33 = (int)piVar12;
  piVar12 = (int *)*piVar24;
  goto joined_r0x0c96953a;
code_r0x0c96911e:
  *piVar21 = *piVar23;
  *piVar23 = **(int **)(*unaff_r11 + (int)piVar12 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar12 * 4) = piVar23;
  piVar23 = (int *)*piVar21;
  goto joined_r0x0c96910c;
code_r0x0c969420:
  *piVar19 = *piVar33;
  *piVar33 = **(int **)(*unaff_r11 + (int)piVar23 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar23 * 4) = piVar33;
  piVar33 = (int *)*piVar19;
  goto joined_r0x0c96940e;
LAB_0c9688c0:
  piVar14 = (int *)*piVar14;
  if (piVar14 == (int *)0x0) {
LAB_0c969b2a:
    uVar17 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  piVar24 = (int *)*piVar16;
  uVar17 = (uint)piVar23 & (uint)piVar13;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar30 = (float)FPRoundInt(fVar31 / fVar30,0x20,1,0);
  piVar21 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
  if (piVar21 < (int *)((int)piVar13 + 1)) {
    piVar21 = (int *)((int)piVar13 + 1);
  }
  uVar17 = (int)piVar21 - 1U & (uint)piVar21;
joined_r0x0c9698f4:
  if (uVar17 != 0) {
LAB_0c969d32:
    piVar21 = (int *)FUN_0c14b6ec(piVar21);
    piVar23 = (int *)piVar16[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar29 = SBORROW4((int)piVar21,0x40000000);
  cVar28 = (int)(piVar21 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar21) goto LAB_0c96a406;
  puVar10 = (undefined4 *)FUN_0c689664((int)piVar21 << 2);
  iVar6 = *piVar16;
  *piVar16 = (int)puVar10;
  if (iVar6 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar6,piVar16[1] << 2);
    puVar10 = (undefined4 *)*piVar16;
  }
  piVar16[1] = (int)piVar21;
  *puVar10 = 0;
  if (piVar21 == (int *)0x1) {
    piVar24 = (int *)piVar16[2];
    if (piVar24 == (int *)0x0) goto LAB_0c9699b0;
    uVar17 = 0;
    piVar33 = (int *)piVar24[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar6 = 4;
  do {
    *(undefined4 *)(*piVar16 + iVar6) = 0;
    iVar6 = iVar6 + 4;
  } while (iVar6 != (int)piVar21 * 4);
  piVar24 = (int *)piVar16[2];
  if (piVar24 == (int *)0x0) goto LAB_0c9699b0;
  uVar17 = (int)piVar21 - 1;
  piVar33 = (int *)piVar24[1];
  if ((uVar17 & (uint)piVar21) != 0) {
    if (piVar21 <= piVar33) {
      piVar33 = (int *)((int)piVar33 - (int)piVar21 * ((uint)piVar33 / (uint)piVar21));
    }
    *(undefined4 *)(*piVar16 + (int)piVar33 * 4) = 0x2013db04;
    piVar23 = (int *)*piVar24;
joined_r0x0c969960:
    if (piVar23 != (int *)0x0) {
      do {
        piVar13 = piVar23;
        piVar12 = (int *)piVar13[1];
        if (piVar21 <= piVar12) {
          piVar12 = (int *)((int)piVar12 - (int)piVar21 * ((uint)piVar12 / (uint)piVar21));
        }
        if (piVar12 != piVar33) {
          if (*(int *)(*piVar16 + (int)piVar12 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*piVar16 + (int)piVar12 * 4) = piVar24;
        }
        piVar23 = (int *)*piVar13;
        piVar33 = piVar12;
        piVar24 = piVar13;
        if ((int *)*piVar13 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*piVar16 + ((uint)piVar33 & uVar17) * 4) = 0x2013db04;
  uVar26 = (uint)piVar33 & uVar17;
  piVar21 = (int *)*piVar24;
  while (piVar33 = piVar21, piVar33 != (int *)0x0) {
    uVar18 = piVar33[1] & uVar17;
    if (uVar18 != uVar26) {
      if (*(int *)(*piVar16 + uVar18 * 4) == 0) {
        *(int **)(*piVar16 + uVar18 * 4) = piVar24;
      }
      else {
        *piVar24 = *piVar33;
        *piVar33 = **(undefined4 **)(*piVar16 + uVar18 * 4);
        **(int **)(*piVar16 + uVar18 * 4) = (int)piVar33;
        piVar33 = piVar24;
        uVar18 = uVar26;
      }
    }
    uVar26 = uVar18;
    piVar24 = piVar33;
    piVar21 = (int *)*piVar33;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar24 = *piVar13;
  *piVar13 = **(int **)(*piVar16 + (int)piVar12 * 4);
  **(undefined4 **)(*piVar16 + (int)piVar12 * 4) = piVar13;
  piVar23 = (int *)*piVar24;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar19,0x24);
  piVar19 = piVar24;
  do {
    if (piVar19 == (int *)0x0) {
LAB_0c96a4b8:
      iVar6 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar6 != 0) {
        FUN_0c688864(iVar6,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar24 = (int *)*piVar19;
    if (-1 < (int)((uint)*(byte *)(piVar19 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
    FUN_0c688864(piVar19,0x24);
    piVar19 = piVar24;
  } while( true );
}


