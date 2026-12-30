// FUN_0c968994 @ 0xc968994  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968994(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar9;
  char *pcVar10;
  int *extraout_r1;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  int unaff_r7;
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
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar8;
  
code_r0x0c968994:
  unaff_r11[2] = param_2;
  unaff_r11[3] = param_2;
  if (unaff_r10 == (int *)0x0) goto LAB_0c968e50;
  unaff_r9 = (int *)0x5bd1e995;
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
  do {
    iVar16 = *(int *)(unaff_r7 + 0x1c);
    pbVar4 = (byte *)(unaff_r10 + 2);
    FUN_0c15daf8(pbVar4,iVar16);
    piVar20 = (int *)(uint)*pbVar4;
    bVar27 = -1 < (int)piVar20 << 0x1f;
    if (bVar27) {
      piVar20 = (int *)(uint)(*pbVar4 >> 1);
    }
    *(undefined1 *)(unaff_r10 + 5) = *(undefined1 *)(iVar16 + 0xc);
    if (bVar27) {
      pbVar6 = (byte *)((int)unaff_r10 + 9);
    }
    else {
      piVar20 = (int *)unaff_r10[3];
      pbVar6 = (byte *)unaff_r10[4];
    }
    piVar24 = (int *)*unaff_r10;
    piVar21 = piVar20;
    if ((int *)0x3 < piVar20) {
      pbVar8 = pbVar6;
      piVar17 = piVar20;
      do {
        pbVar7 = pbVar8 + 4;
        piVar17 = (int *)((int)piVar17 * 0x5bd1e995 ^
                         (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18)
                         * 0x5bd1e995);
        pbVar8 = pbVar7;
      } while (pbVar7 != pbVar6 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4);
      piVar21 = (int *)((uint)piVar20 & 3);
      pbVar6 = pbVar6 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4;
      piVar20 = piVar17;
    }
    if (piVar21 == (int *)0x2) {
LAB_0c969a64:
      piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar6[1] << 8);
LAB_0c968a1e:
      piVar20 = (int *)(((uint)*pbVar6 ^ (uint)piVar20) * 0x5bd1e995);
    }
    else {
      if (piVar21 == (int *)0x3) {
        piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar6[2] << 0x10);
        goto LAB_0c969a64;
      }
      if (piVar21 == (int *)0x1) goto LAB_0c968a1e;
    }
    uVar18 = ((uint)piVar20 ^ (uint)piVar20 >> 0xd) * 0x5bd1e995;
    piVar20 = (int *)(uVar18 ^ uVar18 >> 0xf);
    unaff_r10[1] = (int)piVar20;
    piVar17 = (int *)unaff_r11[1];
    if (piVar17 == (int *)0x0) {
      fVar30 = (float)unaff_r11[4];
      fVar32 = (float)(unaff_r11[3] + 1);
      if ((int)((uint)(fVar30 * 0.0 < fVar32) << 0x1f) < 0) {
        piVar20 = (int *)0x0;
LAB_0c969cca:
        piVar33 = (int *)((int)piVar20 + 1);
      }
      else {
        piVar33 = (int *)0x1;
      }
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      piVar20 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (piVar20 < piVar33) {
        piVar20 = piVar33;
      }
      if (piVar20 == (int *)0x1) {
        if ((int *)0x1 < piVar17) {
          piVar20 = (int *)0x2;
          piVar33 = (int *)0x1;
          goto LAB_0c969a70;
        }
        *(int **)(unaff_r7 + 0x18) = unaff_r10;
        puVar11 = (undefined4 *)FUN_0c689664(8);
        iVar16 = *unaff_r11;
        unaff_r10 = *(int **)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar11;
        if (iVar16 != 0) {
          piVar20 = (int *)0x2;
          goto LAB_0c968b62;
        }
        piVar20 = (int *)0x2;
        *puVar11 = 0;
        unaff_r11[1] = 2;
LAB_0c968b82:
        iVar16 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar16) = 0;
          iVar16 = iVar16 + 4;
        } while (iVar16 != (int)piVar20 * 4);
        piVar21 = (int *)unaff_r11[2];
        if (piVar21 != (int *)0x0) {
          uVar18 = (int)piVar20 - 1;
          piVar17 = (int *)piVar21[1];
          if ((uVar18 & (uint)piVar20) != 0) {
            if (piVar20 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar20 * ((uint)piVar17 / (uint)piVar20));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar17 * 4) = 0x2013daf0;
            piVar33 = (int *)*piVar21;
joined_r0x0c968bc0:
            if (piVar33 != (int *)0x0) {
              do {
                piVar23 = (int *)piVar33[1];
                if (piVar20 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar20 * ((uint)piVar23 / (uint)piVar20));
                }
                if (piVar23 != piVar17) {
                  if (*(int *)(*unaff_r11 + (int)piVar23 * 4) != 0) goto code_r0x0c968bea;
                  *(int **)(*unaff_r11 + (int)piVar23 * 4) = piVar21;
                }
                piVar14 = (int *)*piVar33;
                piVar21 = piVar33;
                piVar33 = piVar14;
                piVar17 = piVar23;
                if (piVar14 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c968c26;
          }
LAB_0c969f28:
          *(undefined4 *)(*unaff_r11 + ((uint)piVar17 & uVar18) * 4) = 0x2013daf0;
          uVar26 = (uint)piVar17 & uVar18;
          piVar20 = (int *)*piVar21;
          while (piVar17 = piVar20, piVar17 != (int *)0x0) {
            uVar19 = piVar17[1] & uVar18;
            if (uVar19 != uVar26) {
              if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar19 * 4) = piVar21;
              }
              else {
                *piVar21 = *piVar17;
                *piVar17 = **(int **)(*unaff_r11 + uVar19 * 4);
                **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar17;
                piVar17 = piVar21;
                uVar19 = uVar26;
              }
            }
            uVar26 = uVar19;
            piVar21 = piVar17;
            piVar20 = (int *)*piVar17;
          }
        }
LAB_0c968c26:
        piVar17 = (int *)unaff_r11[1];
      }
      else {
LAB_0c968b36:
        piVar33 = (int *)((int)piVar20 + -1);
        if (((uint)piVar33 & (uint)piVar20) != 0) {
          *(int **)(unaff_r7 + 0x18) = unaff_r10;
          piVar20 = (int *)FUN_0c14b6ec(piVar20);
          piVar17 = (int *)unaff_r11[1];
          unaff_r10 = *(int **)(unaff_r7 + 0x18);
        }
        if (piVar17 < piVar20) {
          cVar29 = SBORROW4((int)piVar20,0x40000000);
          cVar28 = (int)(piVar20 + -0x10000000) < 0;
          *(int **)(unaff_r7 + 0x18) = unaff_r10;
          if ((int *)0x3fffffff < piVar20) goto LAB_0c96a406;
          puVar11 = (undefined4 *)FUN_0c689664((int)piVar20 << 2);
          iVar16 = *unaff_r11;
          unaff_r10 = *(int **)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar11;
          if (iVar16 != 0) {
LAB_0c968b62:
            iVar2 = unaff_r11[1];
            *(int **)(unaff_r7 + 0x18) = unaff_r10;
            FUN_0c688864(iVar16,iVar2 << 2);
            puVar11 = (undefined4 *)*unaff_r11;
            unaff_r10 = *(int **)(unaff_r7 + 0x18);
          }
          uVar18 = 0;
          unaff_r11[1] = (int)piVar20;
          *puVar11 = 0;
          if (piVar20 != (int *)0x1) goto LAB_0c968b82;
          piVar21 = (int *)unaff_r11[2];
          if (piVar21 != (int *)0x0) {
            piVar17 = (int *)piVar21[1];
            goto LAB_0c969f28;
          }
          goto LAB_0c968c26;
        }
LAB_0c969a70:
        if (piVar20 < piVar17) goto LAB_0c969a76;
      }
      uVar18 = (int)piVar17 - 1;
      piVar20 = (int *)unaff_r10[1];
      iVar16 = *unaff_r11;
      uVar26 = (uint)piVar17 & uVar18;
LAB_0c968c36:
      if (uVar26 == 0) goto LAB_0c969ae0;
      if (piVar17 <= piVar20) {
        piVar20 = (int *)((int)piVar20 - (int)piVar17 * ((uint)piVar20 / (uint)piVar17));
      }
      piVar21 = *(int **)(iVar16 + (int)piVar20 * 4);
      if (piVar21 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
      *unaff_r10 = *piVar21;
      *piVar21 = (int)unaff_r10;
    }
    else {
      uVar18 = (int)piVar17 - 1;
      uVar26 = (uint)piVar17 & uVar18;
      *(uint *)(unaff_r7 + 0x14) = uVar18;
      if (uVar26 == 0) {
        piVar33 = (int *)(uVar18 & (uint)piVar20);
      }
      else {
        piVar33 = piVar20;
        if (piVar17 <= piVar20) {
          piVar33 = (int *)((int)piVar20 - (int)piVar17 * ((uint)piVar20 / (uint)piVar17));
        }
      }
      iVar16 = *unaff_r11;
      puVar11 = *(undefined4 **)(iVar16 + (int)piVar33 * 4);
      if ((puVar11 != (undefined4 *)0x0) && (piVar21 = (int *)*puVar11, piVar21 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = piVar24;
        *(uint *)(unaff_r7 + 8) = uVar18;
        *(int **)(unaff_r7 + 0xc) = unaff_r10;
        *(uint *)(unaff_r7 + 0x18) = uVar26;
        *(int *)(unaff_r7 + 4) = iVar16;
        do {
          piVar24 = (int *)piVar21[1];
          if (piVar20 != piVar24) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar33 != (int *)((uint)piVar24 & *(uint *)(unaff_r7 + 0x14))) ||
                   (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c968ad0;
                piVar24 = (int *)piVar21[1];
              } while (piVar20 != piVar24);
            }
            else {
              do {
                if (piVar17 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar17 * ((uint)piVar24 / (uint)piVar17));
                }
                if ((piVar33 != piVar24) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar24 = (int *)piVar21[1];
              } while (piVar20 != piVar24);
            }
          }
          bVar1 = *(byte *)(piVar21 + 2);
          if ((bVar1 & 1) == 0) {
            uVar18 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar4 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar18 != *pbVar4 >> 1) goto LAB_0c968aca;
            iVar16 = (int)unaff_r10 + 9;
LAB_0c96989a:
            if (uVar18 != 0) {
              pcVar10 = (char *)(iVar16 + -1);
              piVar24 = piVar21 + 2;
              while( true ) {
                piVar24 = (int *)((int)piVar24 + 1);
                pcVar10 = pcVar10 + 1;
                if (*(char *)piVar24 != *pcVar10) break;
                if ((int)piVar21 + (uVar18 - (int)piVar24) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            piVar24 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar18 = piVar21[3];
          if ((int)((uint)*pbVar4 << 0x1f) < 0) {
LAB_0c969864:
            if (unaff_r10[3] == uVar18) {
              iVar16 = unaff_r10[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar2 = piVar21[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar18 == *pbVar4 >> 1) {
            iVar2 = piVar21[4];
            iVar16 = (int)unaff_r10 + 9;
FUN_0c968ac0:
            iVar16 = FUN_0c130b48(iVar2,iVar16);
            if (iVar16 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          piVar21 = (int *)*piVar21;
        } while (piVar21 != (int *)0x0);
LAB_0c968ad0:
        uVar18 = *(uint *)(unaff_r7 + 8);
        uVar26 = *(uint *)(unaff_r7 + 0x18);
        iVar16 = *(int *)(unaff_r7 + 4);
        unaff_r10 = *(int **)(unaff_r7 + 0xc);
        piVar24 = *(int **)(unaff_r7 + 0x10);
      }
      fVar30 = (float)unaff_r11[4];
      fVar32 = (float)(unaff_r11[3] + 1);
      fVar31 = (float)piVar17 * fVar30;
      if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) goto LAB_0c968c36;
      piVar20 = (int *)((int)piVar17 * 2);
      if (piVar17 < (int *)0x3) goto LAB_0c969cca;
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      piVar33 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar17) != 0) {
        piVar20 = (int *)((int)piVar20 + 1);
      }
      if (piVar20 < piVar33) {
        piVar20 = piVar33;
      }
      if (piVar20 != (int *)0x1) goto LAB_0c968b36;
      piVar20 = (int *)0x2;
LAB_0c969a76:
      fVar30 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      piVar23 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      piVar21 = piVar20;
      if (((int *)0x2 < piVar17) &&
         (piVar33 = (int *)((int)piVar17 + -1), ((uint)piVar33 & (uint)piVar17) == 0)) {
        if ((int *)0x1 < piVar23) {
          piVar33 = (int *)(0x20 - LZCOUNT((int)piVar23 + -1));
          piVar23 = (int *)(1 << ((uint)piVar33 & 0xff));
          if (piVar20 < piVar23) goto LAB_0c969d7e;
          goto LAB_0c969d84;
        }
        piVar33 = piVar23;
        if (piVar23 <= piVar20) goto LAB_0c969aac;
        piVar21 = (int *)0x1;
LAB_0c969d8c:
        *(int **)(unaff_r7 + 0x18) = unaff_r10;
        puVar11 = (undefined4 *)FUN_0c689664((int)piVar21 * 4);
        iVar16 = *unaff_r11;
        unaff_r10 = *(int **)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar11;
        if (iVar16 == 0) {
          unaff_r11[1] = (int)piVar21;
        }
        else {
          iVar2 = unaff_r11[1];
          *(int **)(unaff_r7 + 0x18) = unaff_r10;
          FUN_0c688864(iVar16,iVar2 << 2);
          puVar11 = (undefined4 *)*unaff_r11;
          unaff_r10 = *(int **)(unaff_r7 + 0x18);
          unaff_r11[1] = (int)piVar21;
        }
        uVar18 = 0;
        *puVar11 = 0;
        if (piVar21 == (int *)0x1) {
          piVar20 = (int *)unaff_r11[2];
          if (piVar20 != (int *)0x0) {
            piVar17 = (int *)piVar20[1];
LAB_0c96a31e:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar17 & uVar18) * 4) = 0x2013daf0;
            uVar26 = (uint)piVar17 & uVar18;
            piVar21 = (int *)*piVar20;
            while (piVar17 = piVar21, piVar17 != (int *)0x0) {
              uVar19 = piVar17[1] & uVar18;
              if (uVar19 != uVar26) {
                if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar19 * 4) = piVar20;
                }
                else {
                  *piVar20 = *piVar17;
                  *piVar17 = **(undefined4 **)(*unaff_r11 + uVar19 * 4);
                  **(int **)(*unaff_r11 + uVar19 * 4) = (int)piVar17;
                  piVar17 = piVar20;
                  uVar19 = uVar26;
                }
              }
              uVar26 = uVar19;
              piVar20 = piVar17;
              piVar21 = (int *)*piVar17;
            }
          }
        }
        else {
          iVar16 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar16) = 0;
            iVar16 = iVar16 + 4;
          } while ((int)piVar21 * 4 - iVar16 != 0);
          piVar20 = (int *)unaff_r11[2];
          if (piVar20 != (int *)0x0) {
            uVar18 = (int)piVar21 - 1;
            piVar17 = (int *)piVar20[1];
            if ((uVar18 & (uint)piVar21) == 0) goto LAB_0c96a31e;
            if (piVar21 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar21 * ((uint)piVar17 / (uint)piVar21));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar17 * 4) = 0x2013daf0;
            for (piVar33 = (int *)*piVar20; piVar33 != (int *)0x0; piVar33 = (int *)*piVar33) {
              piVar23 = (int *)piVar33[1];
              if (piVar21 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)piVar21 * ((uint)piVar23 / (uint)piVar21));
              }
              if (piVar23 != piVar17) {
                if (*(int *)(*unaff_r11 + (int)piVar23 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)piVar23 * 4) = piVar20;
                }
                else {
                  *piVar20 = *piVar33;
                  *piVar33 = **(int **)(*unaff_r11 + (int)piVar23 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)piVar23 * 4) = piVar33;
                  piVar33 = piVar20;
                  piVar23 = piVar17;
                }
              }
              piVar20 = piVar33;
              piVar17 = piVar23;
            }
          }
        }
        goto LAB_0c968c26;
      }
      *(int **)(unaff_r7 + 0x18) = unaff_r10;
      piVar23 = (int *)FUN_0c14b6ec(piVar23);
      unaff_r10 = *(int **)(unaff_r7 + 0x18);
      if (piVar20 < piVar23) {
LAB_0c969d7e:
        piVar21 = piVar23;
        if (piVar17 <= piVar23) goto LAB_0c968c26;
LAB_0c969d84:
        cVar29 = SBORROW4((int)piVar21,0x40000000);
        cVar28 = (int)(piVar21 + -0x10000000) < 0;
        if ((int *)0x3fffffff < piVar21) goto LAB_0c96a406;
        goto LAB_0c969d8c;
      }
LAB_0c969aac:
      if (piVar20 != (int *)0x0) goto LAB_0c969d84;
      iVar16 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar16 == 0) {
        unaff_r11[1] = 0;
        iVar16 = 0;
      }
      else {
        iVar2 = unaff_r11[1];
        *(int **)(unaff_r7 + 0x18) = unaff_r10;
        FUN_0c688864(iVar16,iVar2 << 2);
        iVar16 = *unaff_r11;
        unaff_r10 = *(int **)(unaff_r7 + 0x18);
        unaff_r11[1] = 0;
      }
      piVar17 = (int *)0x0;
      uVar18 = 0xffffffff;
      piVar20 = (int *)unaff_r10[1];
LAB_0c969ae0:
      piVar20 = (int *)((uint)piVar20 & uVar18);
      piVar21 = *(int **)(iVar16 + (int)piVar20 * 4);
      uVar26 = 0;
      if (piVar21 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
      *unaff_r10 = unaff_r11[2];
      unaff_r11[2] = (int)unaff_r10;
      *(undefined4 *)(*unaff_r11 + (int)piVar20 * 4) = 0x2013daf0;
      if (*unaff_r10 != 0) {
        piVar20 = *(int **)(*unaff_r10 + 4);
        if (uVar26 == 0) {
          piVar20 = (int *)((uint)piVar20 & uVar18);
        }
        else if (piVar17 <= piVar20) {
          piVar20 = (int *)((int)piVar20 - (int)piVar17 * ((uint)piVar20 / (uint)piVar17));
        }
        *(int **)(*unaff_r11 + (int)piVar20 * 4) = unaff_r10;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968c64:
    iVar16 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar16;
    if (piVar24 == (int *)0x0) {
      piVar17 = unaff_r9;
      if (iVar16 != unaff_r7 + 0xac) goto LAB_0c968e56;
      goto LAB_0c968cbe;
    }
    unaff_r10 = piVar24;
    if (iVar16 == unaff_r7 + 0xac) {
      bVar1 = *(byte *)(piVar24 + 2);
      piVar20 = (int *)*piVar24;
      while( true ) {
        piVar21 = piVar20;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar24[4],piVar24[2] & 0xfffffffe);
          FUN_0c688864(piVar24,0x18);
        }
        else {
          FUN_0c688864(piVar24,0x18);
        }
        if (piVar21 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar21 + 2);
        piVar20 = (int *)*piVar21;
        piVar24 = piVar21;
      }
LAB_0c968cbe:
      piVar20 = (int *)(unaff_r7 + 0xac);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
        bVar1 = *(byte *)(unaff_r7 + 0x8c);
      }
      else {
        bVar1 = *(byte *)(unaff_r7 + 0x8c);
      }
      piVar21 = piRam2013dae0;
      uVar3 = uRam2013dae4;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
        piVar21 = piRam2013dae0;
        uVar3 = uRam2013dae4;
      }
      piVar33 = (int *)(iRam2013dadc << 0x1f);
      piRam2013dae0 = piVar21;
      uRam2013dae4 = uVar3;
      if ((int)piVar33 < 0) {
        if (piVar21 < (int *)0xb) {
          *(char *)(unaff_r7 + 0xac) = (char)((int)piVar21 << 1);
          iVar16 = unaff_r7 + 0xad;
        }
        else {
          cVar29 = SCARRY4((int)piVar21,0x11);
          cVar28 = (int)piVar21 + 0x11 < 0;
          if ((int *)0xffffffef < piVar21) {
LAB_0c96a406:
            piVar17 = (int *)heapcheck();
            if (cVar28 == cVar29) {
              if (cVar29 == '\0') {
                func_0x0cd64a0c();
                piVar23 = extraout_r1;
                piVar17 = piVar24;
                do {
                  *(undefined4 *)(*piVar20 + (int)piVar23 * 4) = 0x2013db04;
                  piVar24 = (int *)*piVar33;
                  while (piVar14 = piVar24, piVar14 != (int *)0x0) {
                    piVar13 = (int *)piVar14[1];
                    if (piVar17 <= piVar13) {
                      piVar13 = (int *)((int)piVar13 -
                                       (int)piVar17 * ((uint)piVar13 / (uint)piVar17));
                    }
                    if (piVar13 != piVar23) {
                      if (*(int *)(*piVar20 + (int)piVar13 * 4) == 0) {
                        *(int **)(*piVar20 + (int)piVar13 * 4) = piVar33;
                      }
                      else {
                        *piVar33 = *piVar14;
                        *piVar14 = **(int **)(*piVar20 + (int)piVar13 * 4);
                        **(undefined4 **)(*piVar20 + (int)piVar13 * 4) = piVar14;
                        piVar13 = piVar23;
                        piVar14 = piVar33;
                      }
                    }
                    piVar23 = piVar13;
                    piVar33 = piVar14;
                    piVar24 = (int *)*piVar14;
                  }
LAB_0c9699b0:
                  piVar23 = (int *)piVar20[1];
LAB_0c9699b4:
                  piVar14 = (int *)((int)piVar23 + -1);
                  piVar17 = (int *)unaff_r11[1];
                  piVar24 = (int *)*piVar20;
                  uVar18 = (uint)piVar23 & (uint)piVar14;
LAB_0c9699c4:
                  if (uVar18 == 0) goto LAB_0c969c00;
                  if (piVar23 <= piVar17) {
                    piVar17 = (int *)((int)piVar17 - (int)piVar23 * ((uint)piVar17 / (uint)piVar23))
                    ;
                  }
                  puVar11 = (undefined4 *)piVar24[(int)piVar17];
                  piVar33 = piVar14;
joined_r0x0c9699dc:
                  if (puVar11 == (undefined4 *)0x0) {
                    *unaff_r11 = piVar20[2];
                    piVar20[2] = (int)unaff_r11;
                    *(undefined4 *)(*piVar20 + (int)piVar17 * 4) = 0x2013db04;
                    if (*unaff_r11 != 0) {
                      piVar17 = *(int **)(*unaff_r11 + 4);
                      if (uVar18 == 0) {
                        piVar17 = (int *)((uint)piVar17 & (uint)piVar33);
                      }
                      else if (piVar23 <= piVar17) {
                        piVar17 = (int *)((int)piVar17 -
                                         (int)piVar23 * ((uint)piVar17 / (uint)piVar23));
                      }
                      piVar33 = (int *)*piVar20;
                      piVar33[(int)piVar17] = (int)unaff_r11;
                    }
                  }
                  else {
                    piVar33 = (int *)*puVar11;
                    *unaff_r11 = (int)piVar33;
                    *puVar11 = unaff_r11;
                  }
                  piVar20[3] = piVar20[3] + 1;
                  piVar13 = unaff_r9;
LAB_0c9688d6:
                  unaff_r11 = piVar21;
                  unaff_r9 = piVar13;
                  if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
                  unaff_r9 = piVar13 + 7;
                  if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
                  piVar22 = unaff_r11 + 2;
                  unaff_r11[2] = *piVar13;
                  unaff_r11[3] = piVar13[1];
                  unaff_r11[4] = piVar13[2];
                  *(int **)(unaff_r7 + 0x1c) = unaff_r9;
                  FUN_0c15daf8(unaff_r11 + 5,piVar13 + 3);
                  piVar17 = (int *)*piVar22;
                  *(char *)(unaff_r11 + 8) = (char)piVar13[6];
                  piVar21 = (int *)*unaff_r11;
                  unaff_r11[1] = (int)piVar17;
                  piVar23 = (int *)piVar20[1];
                  if (piVar23 == (int *)0x0) {
                    fVar30 = (float)FPRoundInt((float)(piVar20[3] + 1) / (float)piVar20[4],0x20,1,0)
                    ;
                    piVar17 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
                    if (piVar17 < (int *)0x2) {
                      puVar11 = (undefined4 *)FUN_0c689664(8);
                      iVar16 = *piVar20;
                      *piVar20 = (int)puVar11;
                      if (iVar16 != 0) {
                        piVar17 = (int *)0x2;
                        goto LAB_0c96990e;
                      }
                      piVar17 = (int *)0x2;
                      *puVar11 = 0;
                      piVar20[1] = 2;
                      goto LAB_0c969924;
                    }
                    if (piVar17 == (int *)0x0) {
                      piVar17 = (int *)0x1;
                    }
                    uVar18 = (int)piVar17 - 1U & (uint)piVar17;
                    goto joined_r0x0c9698f4;
                  }
                  piVar14 = (int *)((int)piVar23 + -1);
                  uVar18 = (uint)piVar23 & (uint)piVar14;
                  if (uVar18 == 0) {
                    piVar24 = (int *)*piVar20;
                    piVar25 = (int *)((uint)piVar17 & (uint)piVar14);
                    puVar11 = (undefined4 *)piVar24[(int)piVar25];
                  }
                  else {
                    piVar25 = piVar17;
                    if (piVar23 <= piVar17) {
                      piVar25 = (int *)((int)piVar17 -
                                       (int)piVar23 * ((uint)piVar17 / (uint)piVar23));
                    }
                    piVar24 = (int *)*piVar20;
                    puVar11 = (undefined4 *)piVar24[(int)piVar25];
                  }
                  if ((puVar11 == (undefined4 *)0x0) ||
                     (piVar15 = (int *)*puVar11, piVar15 == (int *)0x0)) {
                    fVar30 = (float)piVar20[4];
                    fVar31 = (float)(piVar20[3] + 1);
                    fVar32 = (float)piVar23 * fVar30;
                    piVar33 = piVar14;
                    if (fVar31 != fVar32 && fVar31 < fVar32 == (NAN(fVar31) || NAN(fVar32)))
                    goto LAB_0c969b54;
                    goto LAB_0c9699c4;
                  }
                  piVar13 = unaff_r9;
                  if (uVar18 != 0) {
                    *(uint *)(unaff_r7 + 0x18) = uVar18;
LAB_0c9688c8:
                    piVar33 = (int *)piVar15[1];
                    if (piVar17 != piVar33) {
                      if (piVar23 <= piVar33) {
                        piVar24 = (int *)((uint)piVar33 / (uint)piVar23);
                        piVar33 = (int *)((int)piVar33 - (int)piVar23 * (int)piVar24);
                      }
                      if (piVar25 == piVar33) goto LAB_0c9688c0;
                      goto LAB_0c969b2a;
                    }
                    piVar33 = (int *)piVar15[2];
                    if ((int *)*piVar22 != piVar33) goto LAB_0c9688c0;
                    goto LAB_0c9688d6;
                  }
                  do {
                    if (piVar17 != (int *)piVar15[1]) {
                      piVar33 = (int *)((uint)piVar14 & (uint)piVar15[1]);
                      if (piVar25 == piVar33) {
                        piVar15 = (int *)*piVar15;
                        goto joined_r0x0c969d4e;
                      }
                      break;
                    }
                    piVar33 = (int *)*piVar22;
                    piVar24 = (int *)0x0;
                    if ((int *)piVar15[2] == piVar33) goto LAB_0c9688d6;
                    piVar15 = (int *)*piVar15;
joined_r0x0c969d4e:
                  } while (piVar15 != (int *)0x0);
                  piVar24 = (int *)0x0;
LAB_0c969b2c:
                  fVar30 = (float)piVar20[4];
                  fVar31 = (float)(piVar20[3] + 1);
                  fVar32 = (float)piVar23 * fVar30;
                  if (fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32)))
                  goto LAB_0c96a16e;
LAB_0c969b54:
                  piVar14 = (int *)((int)piVar23 * 2);
                  if (piVar23 < (int *)0x3) goto LAB_0c969d10;
                  fVar30 = (float)FPRoundInt(fVar31 / fVar30,0x20,1,0);
                  piVar13 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
                  if (uVar18 != 0) {
                    piVar14 = (int *)((int)piVar14 + 1);
                  }
                  piVar17 = piVar14;
                  if (piVar14 < piVar13) {
                    piVar17 = piVar13;
                  }
                  if (piVar17 == (int *)0x1) {
                    piVar17 = (int *)0x2;
                  }
                  else {
                    if (((int)piVar17 - 1U & (uint)piVar17) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                    if (piVar23 < piVar17) goto LAB_0c9698f8;
                    if (piVar23 <= piVar17) goto LAB_0c9699b4;
                  }
                  fVar30 = (float)FPRoundInt((float)(uint)piVar20[3] / (float)piVar20[4],0x20,1,0);
                  piVar24 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
                  if ((piVar23 < (int *)0x3) || (((int)piVar23 - 1U & (uint)piVar23) != 0)) {
                    piVar24 = (int *)FUN_0c14b6ec(piVar24);
                    if (piVar17 < piVar24) {
LAB_0c969e64:
                      piVar17 = piVar24;
                      if (piVar23 <= piVar24) goto LAB_0c9699b0;
LAB_0c969e6a:
                      cVar29 = SBORROW4((int)piVar17,0x40000000);
                      cVar28 = (int)(piVar17 + -0x10000000) < 0;
                      piVar24 = piVar17;
                      if (piVar17 < (int *)0x40000000) goto LAB_0c969e72;
                      goto LAB_0c96a406;
                    }
LAB_0c969bd0:
                    if (piVar17 != (int *)0x0) goto LAB_0c969e6a;
                    iVar16 = *piVar20;
                    *piVar20 = 0;
                    if (iVar16 == 0) {
                      piVar20[1] = 0;
                      piVar24 = (int *)0x0;
                    }
                    else {
                      FUN_0c688864(iVar16,piVar20[1] << 2);
                      piVar24 = (int *)*piVar20;
                      piVar20[1] = 0;
                    }
                    piVar23 = (int *)0x0;
                    piVar14 = (int *)0xffffffff;
                    piVar17 = (int *)unaff_r11[1];
LAB_0c969c00:
                    piVar17 = (int *)((uint)piVar17 & (uint)piVar14);
                    puVar11 = (undefined4 *)piVar24[(int)piVar17];
                    uVar18 = 0;
                    piVar33 = piVar14;
                    goto joined_r0x0c9699dc;
                  }
                  if ((int *)0x1 < piVar24) {
                    piVar24 = (int *)(1 << (0x20U - LZCOUNT((int)piVar24 + -1) & 0xff));
                    if (piVar17 < piVar24) goto LAB_0c969e64;
                    goto LAB_0c969e6a;
                  }
                  if (piVar24 <= piVar17) goto LAB_0c969bd0;
                  piVar17 = (int *)0x1;
LAB_0c969e72:
                  puVar11 = (undefined4 *)FUN_0c689664((int)piVar17 * 4);
                  iVar16 = *piVar20;
                  *piVar20 = (int)puVar11;
                  if (iVar16 == 0) {
                    piVar20[1] = (int)piVar17;
                  }
                  else {
                    FUN_0c688864(iVar16,piVar20[1] << 2);
                    puVar11 = (undefined4 *)*piVar20;
                    piVar20[1] = (int)piVar17;
                  }
                  uVar18 = 0;
                  *puVar11 = 0;
                  if (piVar17 == (int *)0x1) {
                    piVar33 = (int *)piVar20[2];
                    if (piVar33 == (int *)0x0) goto LAB_0c9699b0;
                    piVar23 = (int *)piVar33[1];
                    goto LAB_0c96a382;
                  }
                  iVar16 = 4;
                  do {
                    *(undefined4 *)(*piVar20 + iVar16) = 0;
                    iVar16 = iVar16 + 4;
                  } while ((int)piVar17 * 4 != iVar16);
                  piVar33 = (int *)piVar20[2];
                  if (piVar33 == (int *)0x0) goto LAB_0c9699b0;
                  uVar18 = (int)piVar17 - 1;
                  piVar23 = (int *)piVar33[1];
                  if ((uVar18 & (uint)piVar17) == 0) {
LAB_0c96a382:
                    *(undefined4 *)(*piVar20 + ((uint)piVar23 & uVar18) * 4) = 0x2013db04;
                    uVar26 = (uint)piVar23 & uVar18;
                    piVar24 = (int *)*piVar33;
                    while (piVar17 = piVar24, piVar17 != (int *)0x0) {
                      uVar19 = piVar17[1] & uVar18;
                      if (uVar19 != uVar26) {
                        if (*(int *)(*piVar20 + uVar19 * 4) == 0) {
                          *(int **)(*piVar20 + uVar19 * 4) = piVar33;
                        }
                        else {
                          *piVar33 = *piVar17;
                          *piVar17 = **(int **)(*piVar20 + uVar19 * 4);
                          **(undefined4 **)(*piVar20 + uVar19 * 4) = piVar17;
                          piVar17 = piVar33;
                          uVar19 = uVar26;
                        }
                      }
                      uVar26 = uVar19;
                      piVar33 = piVar17;
                      piVar24 = (int *)*piVar17;
                    }
                    goto LAB_0c9699b0;
                  }
                  if (piVar17 <= piVar23) {
                    piVar23 = (int *)((int)piVar23 - (int)piVar17 * ((uint)piVar23 / (uint)piVar17))
                    ;
                  }
                } while( true );
              }
              piVar17 = (int *)0x13;
              piStack_c = piVar21;
              piStack_10 = piVar20;
              register0x00000054 = (BADSPACEBASE *)auStack_28;
            }
            iVar2 = *piVar17;
            *(int *)((int)register0x00000054 + 0x14) = piVar17[4];
            iVar16 = piVar17[3];
            piVar17[4] = 0x3f800000;
            *piVar17 = 0;
            uVar18 = piVar17[1];
            piVar20 = (int *)piVar17[2];
            piVar17[3] = 0;
            *(int *)((int)register0x00000054 + 4) = iVar2;
            *(uint *)((int)register0x00000054 + 8) = uVar18;
            piVar17[1] = 0;
            *(int **)((int)register0x00000054 + 0xc) = piVar20;
            piVar17[2] = 0;
            *(int *)((int)register0x00000054 + 0x10) = iVar16;
            if (iVar16 != 0) {
              uVar26 = piVar20[1];
              if ((uVar18 & uVar18 - 1) == 0) {
                uVar26 = uVar26 & uVar18 - 1;
              }
              else if (uVar18 <= uVar26) {
                uVar26 = uVar26 - uVar18 * (uVar26 / uVar18);
              }
              *(undefined1 **)(iVar2 + uVar26 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
              if (piVar17[3] != 0) {
                uVar18 = piVar17[1];
                uVar26 = *(uint *)(piVar17[2] + 4);
                if ((uVar18 & uVar18 - 1) == 0) {
                  uVar26 = uVar26 & uVar18 - 1;
                }
                else if (uVar18 <= uVar26) {
                  uVar26 = uVar26 - uVar18 * (uVar26 / uVar18);
                }
                *(int **)(*piVar17 + uVar26 * 4) = piVar17 + 2;
              }
              piVar20 = *(int **)((int)register0x00000054 + 0xc);
            }
            if (piVar20 == (int *)0x0) goto LAB_0c96a4b8;
            piVar21 = (int *)*piVar20;
            if ((int)((uint)*(byte *)(piVar20 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
            goto LAB_0c96a488;
          }
          iVar16 = FUN_0c689664((uint)(piVar21 + 4) & 0xfffffff0);
          *(uint *)(unaff_r7 + 0xac) = (uint)(piVar21 + 4) & 0xfffffff0 | 1;
          *(int **)(unaff_r7 + 0xb0) = piVar21;
          *(int *)(unaff_r7 + 0xb4) = iVar16;
        }
        func_0x0ca00680(iVar16,uVar3,(int)piVar21 + 1);
      }
      else {
        *piVar20 = iRam2013dadc;
        *(int **)(unaff_r7 + 0xb0) = piVar21;
        *(undefined4 *)(unaff_r7 + 0xb4) = uVar3;
      }
      uVar3 = FUN_0c8cb898();
      FUN_0c967b00(piVar20,_FUN_0c968e4c,uVar3);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f)) {
        return;
      }
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
      return;
    }
  } while( true );
code_r0x0c968bea:
  *piVar21 = *piVar33;
  *piVar33 = **(int **)(*unaff_r11 + (int)piVar23 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar23 * 4) = piVar33;
  piVar33 = (int *)*piVar21;
  goto joined_r0x0c968bc0;
  while( true ) {
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    unaff_r11 = piVar21;
    if (piVar21 == (int *)0x0) break;
LAB_0c9688e4:
    piVar21 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar21;
      if (piVar21 == (int *)0x0) goto LAB_0c968900;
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
  uVar3 = uRam2cc9d19c;
  iVar2 = 0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  iVar16 = iRam2013daec;
  puVar11 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar3;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar3 = *puVar11;
  uVar5 = puVar11[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar3;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar5;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (iVar16 == 0) {
LAB_0c968e50:
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
    piVar17 = unaff_r9;
LAB_0c968e56:
    piVar24 = (int *)0x5bd1e995;
    pbVar6 = *(byte **)(unaff_r7 + 0x1c) + 1;
    pbVar4 = pbVar6;
    if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
    uVar26 = *(uint *)(pbVar6 + 3);
    pbVar4 = *(byte **)(pbVar6 + 7);
    uVar18 = uVar26;
    if (uVar26 < 4) goto LAB_0c969006;
LAB_0c968e76:
    pbVar7 = pbVar4 + (uVar26 - 4 & 0xfffffffc) + 4;
    pbVar8 = pbVar4;
    uVar19 = uVar26;
    do {
      pbVar9 = pbVar8 + 4;
      uVar19 = uVar19 * 0x5bd1e995 ^
               (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar8 = pbVar9;
    } while (pbVar9 != pbVar7);
    uVar18 = uVar26 & 3;
    if (uVar18 == 2) goto LAB_0c969012;
LAB_0c968eac:
    if (uVar18 == 3) {
      uVar19 = uVar19 ^ (uint)pbVar7[2] << 0x10 ^ (uint)pbVar7[1] << 8;
    }
    else {
      unaff_r9 = piVar17;
      if (uVar18 != 1) goto LAB_0c968ebe;
    }
    do {
      uVar19 = (*pbVar7 ^ uVar19) * 0x5bd1e995;
      unaff_r9 = piVar17;
LAB_0c968ebe:
      uVar18 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
      piVar23 = (int *)unaff_r11[1];
      piVar20 = (int *)(uVar18 ^ uVar18 >> 0xf);
      if (piVar23 == (int *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
      }
      else {
        uVar18 = (int)piVar23 - 1;
        *(uint *)(unaff_r7 + 0x14) = (uint)piVar23 & uVar18;
        if (((uint)piVar23 & uVar18) == 0) {
          piVar17 = (int *)((uint)piVar20 & uVar18);
        }
        else {
          piVar17 = piVar20;
          if (piVar23 <= piVar20) {
            piVar17 = (int *)((int)piVar20 - (int)piVar23 * ((uint)piVar20 / (uint)piVar23));
          }
        }
        piVar21 = *(int **)(*unaff_r11 + (int)piVar17 * 4);
        *(int *)(unaff_r7 + 0x18) = (int)piVar17 << 2;
        unaff_r9 = piVar17;
        if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
          *(uint *)(unaff_r7 + 8) = uVar18;
          *(byte **)(unaff_r7 + 0xc) = pbVar6;
          *(byte **)(unaff_r7 + 0x10) = pbVar4;
          do {
            piVar33 = (int *)piVar21[1];
            if (piVar20 != piVar33) {
              if (*(int *)(unaff_r7 + 0x14) == 0) {
                do {
                  if ((piVar17 != (int *)((uint)piVar33 & *(uint *)(unaff_r7 + 8))) ||
                     (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c968f50;
                  piVar33 = (int *)piVar21[1];
                } while (piVar20 != piVar33);
              }
              else {
                do {
                  if (piVar23 <= piVar33) {
                    piVar33 = (int *)((int)piVar33 - (int)piVar23 * ((uint)piVar33 / (uint)piVar23))
                    ;
                  }
                  if ((piVar17 != piVar33) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
                  goto LAB_0c968f50;
                  piVar33 = (int *)piVar21[1];
                } while (piVar20 != piVar33);
              }
            }
            bVar1 = *(byte *)(piVar21 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar21[3] == uVar26) &&
                 (iVar16 = FUN_0c130b48(piVar21[4],*(undefined4 *)(unaff_r7 + 0x10),uVar26),
                 iVar16 == 0)) {
LAB_0c969046:
                iVar16 = *(int *)(unaff_r7 + 0xc);
                goto LAB_0c968fd4;
              }
            }
            else if (uVar26 == bVar1 >> 1) {
              if (uVar26 == 0) goto LAB_0c969046;
              pcVar10 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
              piVar33 = piVar21 + 2;
              while( true ) {
                piVar33 = (int *)((int)piVar33 + 1);
                pcVar10 = pcVar10 + 1;
                if (*(char *)piVar33 != *pcVar10) break;
                if ((char *)((int)(piVar21 + 2) + ((uint)(bVar1 >> 1) - (int)piVar33)) ==
                    (char *)0x0) goto LAB_0c969046;
              }
            }
            piVar21 = (int *)*piVar21;
          } while (piVar21 != (int *)0x0);
LAB_0c968f50:
          pbVar6 = *(byte **)(unaff_r7 + 0xc);
        }
      }
      *(byte **)(unaff_r7 + 0x14) = pbVar6;
      piVar14 = (int *)FUN_0c689664(0x18);
      piVar21 = piVar14 + 2;
      iVar16 = *(int *)(unaff_r7 + 0x14);
      if (piVar21 != (int *)0x0) {
        piVar33 = (int *)((uint)*(byte *)(iVar16 + -1) << 0x1f);
        if ((int)piVar33 < 0) {
          unaff_r9 = *(int **)(iVar16 + 3);
          uVar3 = *(undefined4 *)(iVar16 + 7);
          if (unaff_r9 < (int *)0xb) {
            *(char *)(piVar14 + 2) = (char)((int)unaff_r9 << 1);
            iVar2 = (int)piVar14 + 9;
          }
          else {
            cVar29 = SCARRY4((int)unaff_r9,0x11);
            cVar28 = (int)unaff_r9 + 0x11 < 0;
            *(int *)(unaff_r7 + 0xc) = iVar16;
            *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
            if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
            *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
            iVar2 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
            iVar16 = *(int *)(unaff_r7 + 0xc);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
            uVar18 = *(uint *)(unaff_r7 + 0x14);
            piVar14[4] = iVar2;
            piVar14[2] = uVar18 | 1;
            piVar14[3] = (int)unaff_r9;
          }
          *(int *)(unaff_r7 + 0x14) = iVar16;
          func_0x0ca00680(iVar2,uVar3,(int)unaff_r9 + 1);
          iVar16 = *(int *)(unaff_r7 + 0x14);
        }
        else {
          iVar2 = *(int *)(iVar16 + 3);
          iVar12 = *(int *)(iVar16 + 7);
          *piVar21 = *(int *)(iVar16 + -1);
          piVar14[3] = iVar2;
          piVar14[4] = iVar12;
        }
        *(undefined1 *)(piVar14 + 5) = *(undefined1 *)(iVar16 + 0xb);
      }
      fVar30 = (float)unaff_r11[4];
      fVar31 = (float)(unaff_r11[3] + 1);
      fVar32 = (float)piVar23 * fVar30;
      piVar14[1] = (int)piVar20;
      *piVar14 = 0;
      piVar17 = unaff_r9;
      if (fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32))) {
        if (piVar23 == (int *)0x0) {
          piVar33 = (int *)0x1;
          goto LAB_0c96905e;
        }
        iVar2 = *unaff_r11;
        iVar12 = *(int *)(unaff_r7 + 0x18);
LAB_0c968fb8:
        piVar20 = *(int **)(iVar2 + iVar12);
        if (piVar20 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
        *piVar14 = unaff_r11[2];
        iVar12 = *(int *)(unaff_r7 + 0x18);
        unaff_r11[2] = (int)piVar14;
        *(undefined4 *)(iVar2 + iVar12) = 0x2013daf0;
        if (*piVar14 != 0) {
          piVar20 = *(int **)(*piVar14 + 4);
          if (((uint)piVar23 & (int)piVar23 - 1U) == 0) {
            piVar20 = (int *)((uint)piVar20 & (int)piVar23 - 1U);
          }
          else if (piVar23 <= piVar20) {
            piVar20 = (int *)((int)piVar20 - (int)piVar23 * ((uint)piVar20 / (uint)piVar23));
          }
          *(int **)(*unaff_r11 + (int)piVar20 * 4) = piVar14;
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
        piVar21 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (piVar21 < piVar33) {
          piVar21 = piVar33;
        }
        if (piVar21 == (int *)0x1) {
          piVar23 = (int *)unaff_r11[1];
          if ((int *)0x1 < piVar23) {
            piVar21 = (int *)0x2;
            piVar33 = (int *)0x1;
            goto LAB_0c96933c;
          }
          *(int *)(unaff_r7 + 0x18) = iVar16;
          puVar11 = (undefined4 *)FUN_0c689664(8);
          iVar2 = *unaff_r11;
          iVar16 = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar11;
          if (iVar2 != 0) {
            piVar21 = (int *)0x2;
            goto LAB_0c9690ac;
          }
          piVar21 = (int *)0x2;
          *puVar11 = 0;
          unaff_r11[1] = 2;
LAB_0c9690cc:
          iVar2 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while ((int)piVar21 * 4 - iVar2 != 0);
          piVar17 = (int *)unaff_r11[2];
          if (piVar17 != (int *)0x0) {
            uVar18 = (int)piVar21 - 1;
            piVar33 = (int *)piVar17[1];
            if ((uVar18 & (uint)piVar21) != 0) {
              if (piVar21 <= piVar33) {
                piVar33 = (int *)((int)piVar33 - (int)piVar21 * ((uint)piVar33 / (uint)piVar21));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar33 * 4) = 0x2013daf0;
              piVar23 = (int *)*piVar17;
joined_r0x0c96910c:
              if (piVar23 != (int *)0x0) {
                do {
                  piVar13 = (int *)piVar23[1];
                  if (piVar21 <= piVar13) {
                    piVar13 = (int *)((int)piVar13 - (int)piVar21 * ((uint)piVar13 / (uint)piVar21))
                    ;
                  }
                  if (piVar13 != piVar33) {
                    if (*(int *)(*unaff_r11 + (int)piVar13 * 4) != 0) goto code_r0x0c96911e;
                    *(int **)(*unaff_r11 + (int)piVar13 * 4) = piVar17;
                  }
                  piVar22 = (int *)*piVar23;
                  piVar17 = piVar23;
                  piVar23 = piVar22;
                  piVar33 = piVar13;
                  if (piVar22 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c96915a;
            }
LAB_0c96967a:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar33 & uVar18) * 4) = 0x2013daf0;
            uVar26 = (uint)piVar33 & uVar18;
            piVar21 = (int *)*piVar17;
            while (piVar33 = piVar21, piVar33 != (int *)0x0) {
              uVar19 = piVar33[1] & uVar18;
              if (uVar19 != uVar26) {
                if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar19 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar33;
                  *piVar33 = **(int **)(*unaff_r11 + uVar19 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar33;
                  piVar33 = piVar17;
                  uVar19 = uVar26;
                }
              }
              uVar26 = uVar19;
              piVar17 = piVar33;
              piVar21 = (int *)*piVar33;
            }
          }
LAB_0c96915a:
          piVar23 = (int *)unaff_r11[1];
          piVar17 = unaff_r9;
        }
        else {
          piVar33 = (int *)((int)piVar21 + -1);
          if (((uint)piVar33 & (uint)piVar21) != 0) {
            *(int *)(unaff_r7 + 0x18) = iVar16;
            piVar21 = (int *)FUN_0c14b6ec(piVar21);
            iVar16 = *(int *)(unaff_r7 + 0x18);
          }
          piVar23 = (int *)unaff_r11[1];
          if (piVar23 < piVar21) {
            cVar29 = SBORROW4((int)piVar21,0x40000000);
            cVar28 = (int)(piVar21 + -0x10000000) < 0;
            *(int *)(unaff_r7 + 0x18) = iVar16;
            if (piVar21 < (int *)0x40000000) {
              puVar11 = (undefined4 *)FUN_0c689664((int)piVar21 << 2);
              iVar2 = *unaff_r11;
              iVar16 = *(int *)(unaff_r7 + 0x18);
              *unaff_r11 = (int)puVar11;
              if (iVar2 != 0) {
LAB_0c9690ac:
                iVar12 = unaff_r11[1];
                *(int *)(unaff_r7 + 0x18) = iVar16;
                FUN_0c688864(iVar2,iVar12 << 2);
                puVar11 = (undefined4 *)*unaff_r11;
                iVar16 = *(int *)(unaff_r7 + 0x18);
              }
              uVar18 = 0;
              unaff_r11[1] = (int)piVar21;
              *puVar11 = 0;
              if (piVar21 != (int *)0x1) goto LAB_0c9690cc;
              piVar17 = (int *)unaff_r11[2];
              if (piVar17 != (int *)0x0) {
                piVar33 = (int *)piVar17[1];
                goto LAB_0c96967a;
              }
              goto LAB_0c96915a;
            }
            goto LAB_0c96a406;
          }
LAB_0c96933c:
          if (piVar21 < piVar23) {
            fVar30 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            piVar13 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
            if ((piVar23 < (int *)0x3) ||
               (piVar33 = (int *)((int)piVar23 + -1), ((uint)piVar33 & (uint)piVar23) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar16;
              piVar17 = (int *)FUN_0c14b6ec();
              iVar16 = *(int *)(unaff_r7 + 0x18);
              if (piVar21 < piVar17) {
LAB_0c96946e:
                unaff_r9 = piVar17;
                if (piVar23 <= piVar17) goto LAB_0c96915a;
              }
              else {
LAB_0c9697fa:
                unaff_r9 = piVar21;
                if (piVar21 == (int *)0x0) {
                  iVar2 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar2 == 0) {
                    unaff_r11[1] = 0;
                    iVar2 = 0;
                  }
                  else {
                    iVar12 = unaff_r11[1];
                    *(int *)(unaff_r7 + 0x18) = iVar16;
                    FUN_0c688864(iVar2,iVar12 << 2);
                    iVar2 = *unaff_r11;
                    iVar16 = *(int *)(unaff_r7 + 0x18);
                    unaff_r11[1] = 0;
                  }
                  iVar12 = (int)piVar20 << 2;
                  piVar23 = (int *)0x0;
                  *(int *)(unaff_r7 + 0x18) = iVar12;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar29 = SBORROW4((int)unaff_r9,0x40000000);
              cVar28 = (int)(unaff_r9 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar13) {
                piVar33 = (int *)(0x20 - LZCOUNT((int)piVar13 + -1));
                piVar17 = (int *)(1 << ((uint)piVar33 & 0xff));
                unaff_r9 = piVar21;
                if (piVar21 < piVar17) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar13 <= piVar21) goto LAB_0c9697fa;
              unaff_r9 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar16;
            puVar11 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
            iVar2 = *unaff_r11;
            iVar16 = *(int *)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar11;
            if (iVar2 == 0) {
              unaff_r11[1] = (int)unaff_r9;
            }
            else {
              iVar12 = unaff_r11[1];
              *(int *)(unaff_r7 + 0x18) = iVar16;
              FUN_0c688864(iVar2,iVar12 << 2);
              puVar11 = (undefined4 *)*unaff_r11;
              iVar16 = *(int *)(unaff_r7 + 0x18);
              unaff_r11[1] = (int)unaff_r9;
            }
            uVar18 = 0;
            *puVar11 = 0;
            if (unaff_r9 == (int *)0x1) {
              piVar21 = (int *)unaff_r11[2];
              if (piVar21 != (int *)0x0) {
                piVar17 = (int *)piVar21[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar2 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar2) = 0;
                iVar2 = iVar2 + 4;
              } while ((int)unaff_r9 * 4 != iVar2);
              piVar21 = (int *)unaff_r11[2];
              if (piVar21 != (int *)0x0) {
                uVar18 = (int)unaff_r9 - 1;
                piVar17 = (int *)piVar21[1];
                if ((uVar18 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= piVar17) {
                    piVar17 = (int *)((int)piVar17 -
                                     (int)unaff_r9 * ((uint)piVar17 / (uint)unaff_r9));
                  }
                  *(undefined4 *)(*unaff_r11 + (int)piVar17 * 4) = 0x2013daf0;
                  piVar33 = (int *)*piVar21;
joined_r0x0c96940e:
                  if (piVar33 != (int *)0x0) {
                    do {
                      piVar23 = (int *)piVar33[1];
                      if (unaff_r9 <= piVar23) {
                        piVar23 = (int *)((int)piVar23 -
                                         (int)unaff_r9 * ((uint)piVar23 / (uint)unaff_r9));
                      }
                      if (piVar23 != piVar17) {
                        if (*(int *)(*unaff_r11 + (int)piVar23 * 4) != 0) goto code_r0x0c969420;
                        *(int **)(*unaff_r11 + (int)piVar23 * 4) = piVar21;
                      }
                      piVar13 = (int *)*piVar33;
                      piVar21 = piVar33;
                      piVar33 = piVar13;
                      piVar17 = piVar23;
                      if (piVar13 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915a;
                }
LAB_0c96a296:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar17 & uVar18) * 4) = 0x2013daf0;
                uVar26 = (uint)piVar17 & uVar18;
                piVar17 = (int *)*piVar21;
                while (piVar33 = piVar17, piVar33 != (int *)0x0) {
                  uVar19 = piVar33[1] & uVar18;
                  if (uVar19 != uVar26) {
                    if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar19 * 4) = piVar21;
                    }
                    else {
                      *piVar21 = *piVar33;
                      *piVar33 = **(undefined4 **)(*unaff_r11 + uVar19 * 4);
                      **(int **)(*unaff_r11 + uVar19 * 4) = (int)piVar33;
                      piVar33 = piVar21;
                      uVar19 = uVar26;
                    }
                  }
                  uVar26 = uVar19;
                  piVar21 = piVar33;
                  piVar17 = (int *)*piVar33;
                }
              }
            }
            goto LAB_0c96915a;
          }
        }
        iVar2 = *unaff_r11;
        if (((int)piVar23 - 1U & (uint)piVar23) == 0) {
          piVar20 = (int *)((uint)piVar20 & (int)piVar23 - 1U);
LAB_0c9692fa:
          iVar12 = (int)piVar20 << 2;
          *(int *)(unaff_r7 + 0x18) = iVar12;
          goto LAB_0c968fb8;
        }
        if (piVar20 < piVar23) goto LAB_0c9692fa;
        iVar12 = ((int)piVar20 - (int)piVar23 * ((uint)piVar20 / (uint)piVar23)) * 4;
        *(int *)(unaff_r7 + 0x18) = iVar12;
        piVar20 = *(int **)(iVar2 + iVar12);
        if (piVar20 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
        *piVar14 = *piVar20;
        *piVar20 = (int)piVar14;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
      iVar2 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar2;
      pbVar6 = (byte *)(iVar16 + 0x10);
      unaff_r9 = piVar17;
      if (iVar2 == unaff_r7 + 0xac) goto LAB_0c968cbe;
      pbVar4 = pbVar6;
      if ((int)((uint)*(byte *)(iVar16 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
      uVar26 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
      pbVar6 = pbVar4;
      uVar18 = uVar26;
      if (3 < uVar26) goto LAB_0c968e76;
LAB_0c969006:
      uVar19 = uVar18;
      pbVar7 = pbVar4;
      uVar26 = uVar18;
      if (uVar18 != 2) goto LAB_0c968eac;
LAB_0c969012:
      uVar19 = uVar19 ^ (uint)pbVar7[1] << 8;
    } while( true );
  }
  param_2 = 0;
  do {
    *(undefined4 *)(iRam2013dae8 + iVar2 * 4) = 0;
    iVar2 = iVar2 + 1;
    unaff_r10 = piRam2013daf0;
  } while (iVar16 != iVar2);
  goto code_r0x0c968994;
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar33 = (int *)(unaff_r7 + 0x138);
    piVar21 = (int *)piVar20[1];
    unaff_r11 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar17 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = piVar21;
    if (piVar21 != (int *)0x0) {
      uVar18 = (int)piVar21 - 1;
      piVar33 = (int *)((uint)piVar21 & uVar18);
      if (piVar33 == (int *)0x0) {
        piVar24 = (int *)((uint)piVar17 & uVar18);
      }
      else {
        piVar24 = piVar17;
        if (piVar21 <= piVar17) {
          piVar24 = (int *)((int)piVar17 - (int)piVar21 * ((uint)piVar17 / (uint)piVar21));
        }
      }
      unaff_r9 = (int *)((int)piVar24 << 2);
      piVar23 = *(int **)(*piVar20 + (int)piVar24 * 4);
      if ((piVar23 != (int *)0x0) && (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0)) {
        if (piVar33 == (int *)0x0) {
          do {
            if (piVar17 == (int *)piVar23[1]) {
              piVar33 = (int *)piVar23[2];
              if (piVar17 == piVar33) goto joined_r0x0c968e44;
            }
            else {
              piVar33 = (int *)((uint)piVar23[1] & uVar18);
              if (piVar24 != piVar33) break;
            }
            piVar23 = (int *)*piVar23;
          } while (piVar23 != (int *)0x0);
        }
        else {
          do {
            piVar33 = (int *)piVar23[1];
            if (piVar17 == piVar33) {
              piVar33 = (int *)piVar23[2];
              if (piVar17 == piVar33) goto joined_r0x0c968e44;
            }
            else {
              if (piVar21 <= piVar33) {
                piVar33 = (int *)((int)piVar33 - (int)piVar21 * ((uint)piVar33 / (uint)piVar21));
              }
              if (piVar24 != piVar33) break;
            }
            piVar23 = (int *)*piVar23;
          } while (piVar23 != (int *)0x0);
        }
      }
    }
    piVar23 = (int *)FUN_0c689664(0x24);
    piVar14 = piVar23 + 2;
    piVar24 = unaff_r11;
    if (piVar14 != (int *)0x0) {
      iVar16 = unaff_r11[-6];
      piVar23[2] = unaff_r11[-7];
      iVar2 = unaff_r11[-5];
      piVar23[3] = iVar16;
      piVar23[4] = iVar2;
      if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
        piVar33 = (int *)unaff_r11[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r11[-2];
        if (piVar33 < (int *)0xb) {
          *(char *)(piVar23 + 5) = (char)((int)piVar33 << 1);
          iVar16 = (int)piVar23 + 0x15;
        }
        else {
          cVar29 = SCARRY4((int)piVar33,0x11);
          cVar28 = (int)piVar33 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar14;
          if ((int *)0xffffffef < piVar33) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar33;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar33 + 4) & 0xfffffff0;
          iVar16 = FUN_0c689664((uint)(piVar33 + 4) & 0xfffffff0);
          uVar18 = *(uint *)(unaff_r7 + 0x18);
          piVar14 = *(int **)(unaff_r7 + 0x10);
          piVar33 = *(int **)(unaff_r7 + 0x14);
          piVar14[4] = (int)piVar33;
          piVar14[5] = iVar16;
          piVar14[3] = uVar18 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar14;
        func_0x0ca00680(iVar16,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar33 + 1);
        piVar14 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar16 = unaff_r11[-3];
        iVar2 = unaff_r11[-2];
        piVar23[5] = unaff_r11[-4];
        piVar23[6] = iVar16;
        piVar23[7] = iVar2;
      }
      piVar33 = (int *)(uint)*(byte *)(unaff_r11 + -1);
      *(byte *)(piVar14 + 6) = *(byte *)(unaff_r11 + -1);
    }
    fVar30 = (float)piVar20[4];
    fVar31 = (float)(piVar20[3] + 1);
    fVar32 = (float)piVar21 * fVar30;
    piVar23[1] = (int)piVar17;
    *piVar23 = 0;
    if (fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32))) {
      if (piVar21 == (int *)0x0) {
        piVar14 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar16 = *piVar20;
LAB_0c968dfa:
      puVar11 = *(undefined4 **)(iVar16 + (int)unaff_r9);
      if (puVar11 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar2 = piVar20[2];
      piVar20[2] = (int)piVar23;
      *piVar23 = iVar2;
      *(undefined4 *)(iVar16 + (int)unaff_r9) = 0x2013db04;
      if (*piVar23 != 0) {
        piVar24 = *(int **)(*piVar23 + 4);
        if (((uint)piVar21 & (int)piVar21 - 1U) == 0) {
          piVar24 = (int *)((uint)piVar24 & (int)piVar21 - 1U);
        }
        else if (piVar21 <= piVar24) {
          piVar24 = (int *)((int)piVar24 - (int)piVar21 * ((uint)piVar24 / (uint)piVar21));
        }
        piVar33 = (int *)*piVar20;
        piVar33[(int)piVar24] = (int)piVar23;
      }
    }
    else {
      piVar14 = (int *)((int)piVar21 * 2);
      if (piVar21 < (int *)0x3) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
      else if (((int)piVar21 - 1U & (uint)piVar21) != 0) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
LAB_0c9691c4:
      fVar30 = (float)FPRoundInt(fVar31 / fVar30,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (unaff_r9 < piVar14) {
        unaff_r9 = piVar14;
      }
      if (unaff_r9 == (int *)0x1) {
        piVar21 = (int *)piVar20[1];
        if ((int *)0x1 < piVar21) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar11 = (undefined4 *)FUN_0c689664(8);
        iVar16 = *piVar20;
        *piVar20 = (int)puVar11;
        if (iVar16 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar11 = 0;
        unaff_r9 = (int *)0x2;
        piVar20[1] = 2;
LAB_0c969226:
        iVar16 = 4;
        do {
          piVar33 = (int *)*piVar20;
          *(undefined4 *)((int)piVar33 + iVar16) = 0;
          iVar16 = iVar16 + 4;
        } while (iVar16 != (int)unaff_r9 * 4);
        piVar21 = (int *)piVar20[2];
        if (piVar21 != (int *)0x0) {
          piVar33 = (int *)((int)unaff_r9 + -1);
          piVar24 = (int *)piVar21[1];
          if (((uint)piVar33 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar24) {
              piVar24 = (int *)((int)piVar24 - (int)unaff_r9 * ((uint)piVar24 / (uint)unaff_r9));
            }
            piVar33 = (int *)0x2013db04;
            *(undefined4 *)(*piVar20 + (int)piVar24 * 4) = 0x2013db04;
            piVar14 = (int *)*piVar21;
joined_r0x0c96925e:
            if (piVar14 != (int *)0x0) {
              do {
                piVar13 = (int *)piVar14[1];
                if (unaff_r9 <= piVar13) {
                  piVar33 = (int *)((uint)piVar13 / (uint)unaff_r9);
                  piVar13 = (int *)((int)piVar13 - (int)unaff_r9 * (int)piVar33);
                }
                if (piVar13 != piVar24) {
                  piVar33 = (int *)*piVar20;
                  if (piVar33[(int)piVar13] != 0) goto code_r0x0c96926e;
                  piVar33[(int)piVar13] = (int)piVar21;
                }
                piVar22 = (int *)*piVar14;
                piVar24 = piVar13;
                piVar21 = piVar14;
                piVar14 = piVar22;
                if (piVar22 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*piVar20 + ((uint)piVar24 & (uint)piVar33) * 4) = 0x2013db04;
          uVar18 = (uint)piVar24 & (uint)piVar33;
          piVar24 = (int *)*piVar21;
          while (piVar14 = piVar24, piVar14 != (int *)0x0) {
            uVar26 = piVar14[1] & (uint)piVar33;
            if (uVar26 != uVar18) {
              if (*(int *)(*piVar20 + uVar26 * 4) == 0) {
                *(int **)(*piVar20 + uVar26 * 4) = piVar21;
              }
              else {
                *piVar21 = *piVar14;
                *piVar14 = **(int **)(*piVar20 + uVar26 * 4);
                **(undefined4 **)(*piVar20 + uVar26 * 4) = piVar14;
                uVar26 = uVar18;
                piVar14 = piVar21;
              }
            }
            uVar18 = uVar26;
            piVar21 = piVar14;
            piVar24 = (int *)*piVar14;
          }
        }
LAB_0c9692a6:
        piVar21 = (int *)piVar20[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        piVar21 = (int *)piVar20[1];
        if (piVar21 < unaff_r9) {
          cVar29 = SBORROW4((int)unaff_r9,0x40000000);
          cVar28 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar11 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar16 = *piVar20;
            *piVar20 = (int)puVar11;
            if (iVar16 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar16,piVar20[1] << 2);
              puVar11 = (undefined4 *)*piVar20;
            }
            piVar33 = (int *)0x0;
            piVar20[1] = (int)unaff_r9;
            *puVar11 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar21 = (int *)piVar20[2];
            if (piVar21 != (int *)0x0) {
              piVar33 = (int *)0x0;
              piVar24 = (int *)piVar21[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < piVar21) {
          fVar30 = (float)FPRoundInt((float)(uint)piVar20[3] / (float)piVar20[4],0x20,1,0);
          piVar13 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
          piVar14 = unaff_r9;
          if ((piVar21 < (int *)0x3) || (((int)piVar21 - 1U & (uint)piVar21) != 0)) {
            piVar13 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar13) {
LAB_0c96959a:
              piVar14 = piVar13;
              if (piVar21 <= piVar13) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar16 = *piVar20;
                *piVar20 = 0;
                if (iVar16 == 0) {
                  piVar20[1] = 0;
                  iVar16 = 0;
                }
                else {
                  FUN_0c688864(iVar16,piVar20[1] << 2);
                  iVar16 = *piVar20;
                  piVar20[1] = 0;
                }
                piVar21 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar17 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar29 = SBORROW4((int)piVar14,0x40000000);
            cVar28 = (int)(piVar14 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar14) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar13) {
              piVar33 = (int *)(0x20 - LZCOUNT((int)piVar13 + -1));
              piVar13 = (int *)(1 << ((uint)piVar33 & 0xff));
              if (unaff_r9 < piVar13) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar13 <= unaff_r9) goto LAB_0c96982e;
            piVar14 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar14;
          puVar11 = (undefined4 *)FUN_0c689664((int)piVar14 * 4);
          iVar16 = *piVar20;
          piVar21 = *(int **)(unaff_r7 + 0x1c);
          *piVar20 = (int)puVar11;
          if (iVar16 == 0) {
            piVar20[1] = (int)piVar21;
          }
          else {
            iVar2 = piVar20[1];
            *(int **)(unaff_r7 + 0x1c) = piVar21;
            FUN_0c688864(iVar16,iVar2 << 2);
            piVar21 = *(int **)(unaff_r7 + 0x1c);
            puVar11 = (undefined4 *)*piVar20;
            piVar20[1] = (int)piVar21;
          }
          piVar33 = (int *)0x0;
          *puVar11 = 0;
          if (piVar21 == (int *)0x1) {
            piVar24 = (int *)piVar20[2];
            if (piVar24 != (int *)0x0) {
              piVar14 = (int *)piVar24[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar16 = 4;
            do {
              *(undefined4 *)(*piVar20 + iVar16) = 0;
              iVar16 = iVar16 + 4;
            } while ((int)piVar14 * 4 - iVar16 != 0);
            piVar24 = (int *)piVar20[2];
            if (piVar24 != (int *)0x0) {
              piVar33 = (int *)((int)piVar21 + -1);
              piVar14 = (int *)piVar24[1];
              if (((uint)piVar33 & (uint)piVar21) != 0) {
                if (piVar21 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)piVar21 * ((uint)piVar14 / (uint)piVar21));
                }
                piVar33 = (int *)*piVar20;
                piVar33[(int)piVar14] = 0x2013db04;
                piVar13 = (int *)*piVar24;
joined_r0x0c96953a:
                if (piVar13 != (int *)0x0) {
                  do {
                    piVar33 = (int *)piVar13[1];
                    if (piVar21 <= piVar33) {
                      piVar33 = (int *)((int)piVar33 -
                                       (int)piVar21 * ((uint)piVar33 / (uint)piVar21));
                    }
                    if (piVar33 != piVar14) {
                      if (*(int *)(*piVar20 + (int)piVar33 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*piVar20 + (int)piVar33 * 4) = piVar24;
                    }
                    piVar22 = (int *)*piVar13;
                    piVar24 = piVar13;
                    piVar13 = piVar22;
                    piVar14 = piVar33;
                    if (piVar22 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*piVar20 + ((uint)piVar14 & (uint)piVar33) * 4) = 0x2013db04;
              uVar18 = (uint)piVar14 & (uint)piVar33;
              piVar21 = (int *)*piVar24;
              while (piVar14 = piVar21, piVar14 != (int *)0x0) {
                uVar26 = piVar14[1] & (uint)piVar33;
                if (uVar26 != uVar18) {
                  if (*(int *)(*piVar20 + uVar26 * 4) == 0) {
                    *(int **)(*piVar20 + uVar26 * 4) = piVar24;
                  }
                  else {
                    *piVar24 = *piVar14;
                    *piVar14 = **(undefined4 **)(*piVar20 + uVar26 * 4);
                    **(int **)(*piVar20 + uVar26 * 4) = (int)piVar14;
                    piVar14 = piVar24;
                    uVar26 = uVar18;
                  }
                }
                uVar18 = uVar26;
                piVar24 = piVar14;
                piVar21 = (int *)*piVar14;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar16 = *piVar20;
      if (((int)piVar21 - 1U & (uint)piVar21) == 0) {
        piVar17 = (int *)((uint)piVar17 & (int)piVar21 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar17 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar17 < piVar21) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar17 - (int)piVar21 * ((uint)piVar17 / (uint)piVar21)) * 4);
      puVar11 = *(undefined4 **)(iVar16 + (int)unaff_r9);
      if (puVar11 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar33 = (int *)*puVar11;
      *piVar23 = (int)piVar33;
      *puVar11 = piVar23;
    }
    piVar20[3] = piVar20[3] + 1;
    if (unaff_r11 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
  goto LAB_0c96890c;
joined_r0x0c968e44:
  if (unaff_r11 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r11 = unaff_r11 + 7;
  piVar21 = (int *)piVar20[1];
  piVar17 = (int *)unaff_r11[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar21 = *piVar14;
  *piVar14 = **(int **)(*piVar20 + (int)piVar13 * 4);
  piVar33 = (int *)*piVar20;
  *(int **)piVar33[(int)piVar13] = piVar14;
  piVar14 = (int *)*piVar21;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar24 = *piVar13;
  *piVar13 = **(int **)(*piVar20 + (int)piVar33 * 4);
  piVar33 = *(int **)(*piVar20 + (int)piVar33 * 4);
  *piVar33 = (int)piVar13;
  piVar13 = (int *)*piVar24;
  goto joined_r0x0c96953a;
code_r0x0c96911e:
  *piVar17 = *piVar23;
  *piVar23 = **(int **)(*unaff_r11 + (int)piVar13 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar13 * 4) = piVar23;
  piVar23 = (int *)*piVar17;
  goto joined_r0x0c96910c;
code_r0x0c969420:
  *piVar21 = *piVar33;
  *piVar33 = **(int **)(*unaff_r11 + (int)piVar23 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar23 * 4) = piVar33;
  piVar33 = (int *)*piVar21;
  goto joined_r0x0c96940e;
LAB_0c9688c0:
  piVar15 = (int *)*piVar15;
  if (piVar15 == (int *)0x0) {
LAB_0c969b2a:
    uVar18 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  piVar24 = (int *)*piVar20;
  uVar18 = (uint)piVar23 & (uint)piVar14;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar30 = (float)FPRoundInt(fVar31 / fVar30,0x20,1,0);
  piVar17 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
  if (piVar17 < (int *)((int)piVar14 + 1)) {
    piVar17 = (int *)((int)piVar14 + 1);
  }
  uVar18 = (int)piVar17 - 1U & (uint)piVar17;
joined_r0x0c9698f4:
  if (uVar18 != 0) {
LAB_0c969d32:
    piVar17 = (int *)FUN_0c14b6ec(piVar17);
    piVar23 = (int *)piVar20[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar29 = SBORROW4((int)piVar17,0x40000000);
  cVar28 = (int)(piVar17 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar17) goto LAB_0c96a406;
  puVar11 = (undefined4 *)FUN_0c689664((int)piVar17 << 2);
  iVar16 = *piVar20;
  *piVar20 = (int)puVar11;
  if (iVar16 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar16,piVar20[1] << 2);
    puVar11 = (undefined4 *)*piVar20;
  }
  piVar20[1] = (int)piVar17;
  *puVar11 = 0;
  if (piVar17 == (int *)0x1) {
    piVar24 = (int *)piVar20[2];
    if (piVar24 == (int *)0x0) goto LAB_0c9699b0;
    uVar18 = 0;
    piVar33 = (int *)piVar24[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar16 = 4;
  do {
    *(undefined4 *)(*piVar20 + iVar16) = 0;
    iVar16 = iVar16 + 4;
  } while (iVar16 != (int)piVar17 * 4);
  piVar24 = (int *)piVar20[2];
  if (piVar24 == (int *)0x0) goto LAB_0c9699b0;
  uVar18 = (int)piVar17 - 1;
  piVar33 = (int *)piVar24[1];
  if ((uVar18 & (uint)piVar17) != 0) {
    if (piVar17 <= piVar33) {
      piVar33 = (int *)((int)piVar33 - (int)piVar17 * ((uint)piVar33 / (uint)piVar17));
    }
    *(undefined4 *)(*piVar20 + (int)piVar33 * 4) = 0x2013db04;
    piVar23 = (int *)*piVar24;
joined_r0x0c969960:
    if (piVar23 != (int *)0x0) {
      do {
        piVar14 = piVar23;
        piVar13 = (int *)piVar14[1];
        if (piVar17 <= piVar13) {
          piVar13 = (int *)((int)piVar13 - (int)piVar17 * ((uint)piVar13 / (uint)piVar17));
        }
        if (piVar13 != piVar33) {
          if (*(int *)(*piVar20 + (int)piVar13 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*piVar20 + (int)piVar13 * 4) = piVar24;
        }
        piVar23 = (int *)*piVar14;
        piVar33 = piVar13;
        piVar24 = piVar14;
        if ((int *)*piVar14 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*piVar20 + ((uint)piVar33 & uVar18) * 4) = 0x2013db04;
  uVar26 = (uint)piVar33 & uVar18;
  piVar17 = (int *)*piVar24;
  while (piVar33 = piVar17, piVar33 != (int *)0x0) {
    uVar19 = piVar33[1] & uVar18;
    if (uVar19 != uVar26) {
      if (*(int *)(*piVar20 + uVar19 * 4) == 0) {
        *(int **)(*piVar20 + uVar19 * 4) = piVar24;
      }
      else {
        *piVar24 = *piVar33;
        *piVar33 = **(undefined4 **)(*piVar20 + uVar19 * 4);
        **(int **)(*piVar20 + uVar19 * 4) = (int)piVar33;
        piVar33 = piVar24;
        uVar19 = uVar26;
      }
    }
    uVar26 = uVar19;
    piVar24 = piVar33;
    piVar17 = (int *)*piVar33;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar24 = *piVar14;
  *piVar14 = **(int **)(*piVar20 + (int)piVar13 * 4);
  **(undefined4 **)(*piVar20 + (int)piVar13 * 4) = piVar14;
  piVar23 = (int *)*piVar24;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar20,0x24);
  piVar20 = piVar21;
  do {
    if (piVar20 == (int *)0x0) {
LAB_0c96a4b8:
      iVar16 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar16 != 0) {
        FUN_0c688864(iVar16,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar21 = (int *)*piVar20;
    if (-1 < (int)((uint)*(byte *)(piVar20 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar20[7],piVar20[5] & 0xfffffffe);
    FUN_0c688864(piVar20,0x24);
    piVar20 = piVar21;
  } while( true );
}


