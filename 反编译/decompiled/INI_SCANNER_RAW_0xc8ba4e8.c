/* INI_SCANNER_RAW @ 0xc8ba4e8 */

/* WARNING: Instruction at (ram,0x0c8ba55c) overlaps instruction at (ram,0x0c8ba55a)
    */
/* WARNING: Type propagation algorithm not settling */

void INI_SCANNER_RAW(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  char *pcVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 uVar12;
  byte *pbVar13;
  uint uVar14;
  byte *unaff_r4;
  uint uVar15;
  int *piVar16;
  byte *pbVar17;
  int *unaff_r5;
  byte *pbVar18;
  undefined4 *unaff_r7;
  byte *pbVar19;
  byte *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar20;
  byte *pbVar21;
  uint uVar22;
  byte *in_lr;
  char cVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float unaff_s16;
  undefined6 uVar27;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
  pbVar11 = unaff_r4;
  do {
    piVar20 = (int *)*unaff_r5;
    piVar7 = unaff_r5;
    pbVar18 = pbVar11;
joined_r0x0c8ba4d4:
    unaff_r5 = piVar20;
    if (unaff_r5 == (int *)0x0) {
code_r0x0c8b7fb0:
      pbVar18 = (byte *)unaff_r11[1];
code_r0x0c8b7fb4:
      pbVar21 = pbVar18 + -1;
      pbVar11 = (byte *)param_3[1];
      iVar2 = *unaff_r11;
      uVar22 = (uint)pbVar18 & (uint)pbVar21;
code_r0x0c8b7fc2:
      if (uVar22 == 0) goto code_r0x0c8b95dc;
      if (pbVar18 <= pbVar11) {
        pbVar11 = pbVar11 + -((int)pbVar18 * ((uint)pbVar11 / (uint)pbVar18));
      }
      piVar7 = *(int **)(iVar2 + (int)pbVar11 * 4);
      uVar8 = uRam0c8b962c;
joined_r0x0c8b7fdc:
      uRam0c8b962c = uVar8;
      if (piVar7 == (int *)0x0) {
        *param_3 = unaff_r11[2];
        unaff_r11[2] = (int)param_3;
        *(undefined4 *)(*unaff_r11 + (int)pbVar11 * 4) = uVar8;
        if (*param_3 != 0) {
          pbVar11 = *(byte **)(*param_3 + 4);
          if (uVar22 == 0) {
            pbVar11 = (byte *)((uint)pbVar11 & (uint)pbVar21);
          }
          else if (pbVar18 <= pbVar11) {
            pbVar11 = pbVar11 + -((int)pbVar18 * ((uint)pbVar11 / (uint)pbVar18));
          }
          *(int **)(*unaff_r11 + (int)pbVar11 * 4) = param_3;
        }
      }
      else {
        *param_3 = *piVar7;
        *piVar7 = (int)param_3;
      }
      pbVar11 = in_lr + 0x14;
      unaff_r11[3] = unaff_r11[3] + 1;
      param_3 = unaff_r10;
joined_r0x0c8b7ff6:
      if (param_3 == (int *)0x0) {
        unaff_r7[5] = pbVar11;
        unaff_r10 = piRam0c8b8700;
        pbVar18 = (byte *)*unaff_r7;
        if (pbVar11 == (byte *)(unaff_r7 + 0x1b)) goto code_r0x0c8b8488;
        unaff_r7[7] = unaff_r7[5] + 1;
        unaff_r7[1] = pbVar18;
        break;
      }
      if (pbVar11 == (byte *)(unaff_r7 + 0x1b)) {
        bVar1 = *(byte *)(param_3 + 2);
        pbVar18 = (byte *)*unaff_r7;
        piVar7 = (int *)*param_3;
        while( true ) {
          piVar20 = piVar7;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            func_0x0c6888b8(param_3[4],param_3[2] & 0xfffffffe);
            func_0x0c6888b8(param_3,0x1c);
          }
          else {
            func_0x0c6888b8(param_3,0x1c);
          }
          if (piVar20 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar20 + 2);
          piVar7 = (int *)*piVar20;
          param_3 = piVar20;
        }
        goto code_r0x0c8b8488;
      }
      pbVar19 = (byte *)(param_3 + 2);
      unaff_r7[7] = pbVar11;
      func_0x0c15db4c(pbVar19,pbVar11);
      in_lr = (byte *)unaff_r7[7];
      param_3[5] = *(int *)(in_lr + 0xc);
      *(byte *)(param_3 + 6) = in_lr[0x10];
      unaff_r10 = (int *)*param_3;
      if ((int)((uint)*pbVar19 << 0x1f) < 0) {
        uVar22 = param_3[3];
        pbVar17 = (byte *)param_3[4];
      }
      else {
        uVar22 = (uint)(*pbVar19 >> 1);
        pbVar17 = (byte *)((int)param_3 + 9);
      }
      uVar14 = uVar22;
      if (3 < uVar22) {
        uVar15 = uVar22 - 4;
        pbVar11 = pbVar17;
        uVar4 = uVar22;
        do {
          pbVar18 = pbVar11 + 4;
          uVar4 = (int)unaff_r9 * uVar4 ^
                  (int)unaff_r9 *
                  ((int)unaff_r9 * *(int *)pbVar11 ^ (uint)((int)unaff_r9 * *(int *)pbVar11) >> 0x18
                  );
          pbVar11 = pbVar18;
        } while (pbVar18 != pbVar17 + (uVar15 & 0xfffffffc) + 4);
        uVar14 = uVar22 & 3;
        uVar22 = uVar4;
        pbVar17 = pbVar17 + (uVar15 & 0xfffffffc) + 4;
      }
      if (uVar14 == 2) {
code_r0x0c8b955e:
        uVar22 = uVar22 ^ (uint)pbVar17[1] << 8;
code_r0x0c8b7d82:
        uVar22 = (int)unaff_r9 * (uVar22 ^ *pbVar17);
      }
      else {
        if (uVar14 == 3) {
          uVar22 = uVar22 ^ (uint)pbVar17[2] << 0x10;
          goto code_r0x0c8b955e;
        }
        if (uVar14 == 1) goto code_r0x0c8b7d82;
      }
      uVar22 = (int)unaff_r9 * (uVar22 ^ uVar22 >> 0xd);
      pbVar11 = (byte *)(uVar22 ^ uVar22 >> 0xf);
      param_3[1] = (int)pbVar11;
      pbVar18 = (byte *)unaff_r11[1];
      if (pbVar18 != (byte *)0x0) {
        pbVar21 = pbVar18 + -1;
        uVar22 = (uint)pbVar18 & (uint)pbVar21;
        unaff_r7[6] = pbVar21;
        if (uVar22 == 0) {
          unaff_r7[7] = (byte *)((uint)pbVar21 & (uint)pbVar11);
          pbVar13 = (byte *)((uint)pbVar21 & (uint)pbVar11);
code_r0x0c8b7db4:
          iVar2 = *unaff_r11;
          puVar5 = *(undefined4 **)(iVar2 + (int)pbVar13 * 4);
        }
        else {
          if (pbVar11 < pbVar18) {
            unaff_r7[7] = pbVar11;
            pbVar13 = pbVar11;
            goto code_r0x0c8b7db4;
          }
          iVar6 = (int)pbVar11 - (int)pbVar18 * ((uint)pbVar11 / (uint)pbVar18);
          iVar2 = *unaff_r11;
          unaff_r7[7] = iVar6;
          puVar5 = *(undefined4 **)(iVar2 + iVar6 * 4);
        }
        if ((puVar5 != (undefined4 *)0x0) && (pbVar17 = (byte *)*puVar5, pbVar17 != (byte *)0x0)) {
          unaff_r7[3] = pbVar21;
          unaff_r7[4] = in_lr;
          unaff_r7[5] = unaff_r10;
          unaff_r7[2] = param_3;
          pbVar21 = (byte *)unaff_r7[7];
          unaff_r7[1] = iVar2;
          unaff_r7[7] = uVar22;
          do {
            pbVar13 = *(byte **)(pbVar17 + 4);
            if (pbVar11 != pbVar13) {
              if (unaff_r7[7] == 0) {
                do {
                  if ((pbVar21 != (byte *)((uint)pbVar13 & unaff_r7[6])) ||
                     (pbVar17 = *(byte **)pbVar17, pbVar17 == (byte *)0x0)) goto code_r0x0c8b7e3c;
                  pbVar13 = *(byte **)(pbVar17 + 4);
                } while (pbVar11 != pbVar13);
              }
              else {
                do {
                  if (pbVar18 <= pbVar13) {
                    pbVar13 = pbVar13 + -((int)pbVar18 * ((uint)pbVar13 / (uint)pbVar18));
                  }
                  if ((pbVar21 != pbVar13) || (pbVar17 = *(byte **)pbVar17, pbVar17 == (byte *)0x0))
                  goto code_r0x0c8b7e3c;
                  pbVar13 = *(byte **)(pbVar17 + 4);
                } while (pbVar11 != pbVar13);
              }
            }
            bVar1 = pbVar17[8];
            if ((bVar1 & 1) == 0) {
              uVar22 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar19 << 0x1f) < 0) goto code_r0x0c8b91e6;
              if (uVar22 != *pbVar19 >> 1) goto code_r0x0c8b7e36;
              iVar2 = (int)param_3 + 9;
code_r0x0c8b922a:
              if (uVar22 == 0) goto code_r0x0c8b924c;
              pbVar10 = (byte *)(iVar2 + -1);
              pbVar13 = pbVar17 + 8;
              while( true ) {
                pbVar13 = pbVar13 + 1;
                pbVar10 = pbVar10 + 1;
                if (*pbVar13 != *pbVar10) break;
                if (pbVar17 + (uVar22 - (int)pbVar13) + 8 == (byte *)0x0) goto code_r0x0c8b924c;
              }
            }
            else {
              uVar22 = *(uint *)(pbVar17 + 0xc);
              if ((int)((uint)*pbVar19 << 0x1f) < 0) {
code_r0x0c8b91e6:
                if (param_3[3] == uVar22) {
                  iVar2 = param_3[4];
                  if ((bVar1 & 1) == 0) goto code_r0x0c8b922a;
                  uVar8 = *(undefined4 *)(pbVar17 + 0x10);
                  goto code_r0x0c8b7e2c;
                }
              }
              else if (uVar22 == *pbVar19 >> 1) {
                uVar8 = *(undefined4 *)(pbVar17 + 0x10);
                iVar2 = (int)param_3 + 9;
code_r0x0c8b7e2c:
                iVar2 = func_0x0c130b9c(uVar8,iVar2);
                if (iVar2 == 0) goto code_r0x0c8b924c;
              }
            }
code_r0x0c8b7e36:
            pbVar17 = *(byte **)pbVar17;
            if (pbVar17 == (byte *)0x0) {
code_r0x0c8b7e3c:
              in_lr = (byte *)unaff_r7[4];
              unaff_r10 = (int *)unaff_r7[5];
              param_3 = (int *)unaff_r7[2];
              pbVar21 = (byte *)unaff_r7[3];
              fVar24 = (float)unaff_r11[4];
              fVar26 = (float)(unaff_r11[3] + 1);
              fVar25 = (float)pbVar18 * fVar24;
              uVar22 = unaff_r7[7];
              iVar2 = unaff_r7[1];
              if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25)))
              goto code_r0x0c8b7fc2;
              goto code_r0x0c8b7e74;
            }
          } while( true );
        }
        fVar24 = (float)unaff_r11[4];
        fVar26 = (float)(unaff_r11[3] + 1);
        if ((int)((uint)((float)pbVar18 * fVar24 < fVar26) << 0x1f) < 0) goto code_r0x0c8b7e74;
        goto code_r0x0c8b7fc2;
      }
      fVar24 = (float)unaff_r11[4];
      fVar26 = (float)(unaff_r11[3] + 1);
      if ((int)((uint)(fVar24 * unaff_s16 < fVar26) << 0x1f) < 0) {
        pbVar21 = (byte *)0x0;
        goto code_r0x0c8b996e;
      }
      pbVar11 = (byte *)0x1;
      goto code_r0x0c8b9512;
    }
    pbVar11 = (byte *)(unaff_r5[1] & (uint)unaff_r4);
    if (pbVar11 != pbVar18) {
      if (*(int *)(*unaff_r11 + (int)pbVar11 * 4) == 0) {
        *(int **)(*unaff_r11 + (int)pbVar11 * 4) = piVar7;
      }
      else {
        *piVar7 = *unaff_r5;
        *unaff_r5 = **(undefined4 **)(*unaff_r11 + (int)pbVar11 * 4);
        **(int **)(*unaff_r11 + (int)pbVar11 * 4) = (int)unaff_r5;
        unaff_r5 = piVar7;
        pbVar11 = pbVar18;
      }
    }
  } while( true );
  do {
    pbVar11 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar11[-1] << 0x1f) < 0) {
      uVar22 = *(uint *)(pbVar11 + 3);
      pbVar11 = *(byte **)(pbVar11 + 7);
    }
    else {
      uVar22 = (uint)(*(byte *)unaff_r7[5] >> 1);
    }
    pbVar18 = pbVar11;
    uVar14 = uVar22;
    uVar4 = uVar22;
    if (3 < uVar22) {
      do {
        pbVar21 = pbVar18 + 4;
        uVar4 = (int)unaff_r10 * uVar4 ^
                (int)unaff_r10 *
                ((int)unaff_r10 * *(int *)pbVar18 ^ (uint)((int)unaff_r10 * *(int *)pbVar18) >> 0x18
                );
        pbVar18 = pbVar21;
      } while (pbVar11 + (uVar22 - 4 & 0xfffffffc) + 4 != pbVar21);
      pbVar18 = pbVar11 + (uVar22 - 4 & 0xfffffffc) + 4;
      uVar14 = uVar22 & 3;
    }
    if (uVar14 == 2) {
code_r0x0c8b856c:
      uVar4 = uVar4 ^ (uint)pbVar18[1] << 8;
code_r0x0c8b8348:
      uVar4 = (int)unaff_r10 * (*pbVar18 ^ uVar4);
    }
    else {
      if (uVar14 == 3) {
        uVar4 = uVar4 ^ (uint)pbVar18[2] << 0x10;
        goto code_r0x0c8b856c;
      }
      if (uVar14 == 1) goto code_r0x0c8b8348;
    }
    uVar14 = (int)unaff_r10 * (uVar4 ^ uVar4 >> 0xd);
    pbVar18 = (byte *)unaff_r11[1];
    pbVar21 = (byte *)(uVar14 ^ uVar14 >> 0xf);
    if (pbVar18 == (byte *)0x0) {
      unaff_r7[6] = 0;
    }
    else {
      pbVar17 = pbVar18 + -1;
      unaff_r7[4] = (uint)pbVar18 & (uint)pbVar17;
      if (((uint)pbVar18 & (uint)pbVar17) == 0) {
        pbVar19 = (byte *)((uint)pbVar21 & (uint)pbVar17);
      }
      else {
        pbVar19 = pbVar21;
        if (pbVar18 <= pbVar21) {
          pbVar19 = pbVar21 + -((int)pbVar18 * ((uint)pbVar21 / (uint)pbVar18));
        }
      }
      piVar7 = *(int **)(*unaff_r11 + (int)pbVar19 * 4);
      unaff_r7[6] = (int)pbVar19 << 2;
      unaff_r9 = pbVar19;
      if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
        unaff_r7[2] = pbVar17;
        unaff_r7[3] = pbVar11;
        do {
          pbVar11 = (byte *)piVar7[1];
          if (pbVar21 != pbVar11) {
            if (unaff_r7[4] == 0) {
              do {
                if ((pbVar19 != (byte *)((uint)pbVar11 & unaff_r7[2])) ||
                   (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)) goto code_r0x0c8b83e2;
                pbVar11 = (byte *)piVar7[1];
              } while (pbVar21 != pbVar11);
            }
            else {
              do {
                if (pbVar18 <= pbVar11) {
                  pbVar11 = pbVar11 + -((int)pbVar18 * ((uint)pbVar11 / (uint)pbVar18));
                }
                if ((pbVar19 != pbVar11) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
                goto code_r0x0c8b83e2;
                pbVar11 = (byte *)piVar7[1];
              } while (pbVar21 != pbVar11);
            }
          }
          bVar1 = *(byte *)(piVar7 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar7[3] == uVar22) &&
               (iVar2 = func_0x0c130b9c(piVar7[4],unaff_r7[3],uVar22), iVar2 == 0))
            goto code_r0x0c8b8470;
          }
          else if (uVar22 == bVar1 >> 1) {
            if (uVar22 == 0) goto code_r0x0c8b8470;
            pcVar9 = (char *)(unaff_r7[3] + -1);
            piVar20 = piVar7 + 2;
            while( true ) {
              piVar20 = (int *)((int)piVar20 + 1);
              pcVar9 = pcVar9 + 1;
              if (*(char *)piVar20 != *pcVar9) break;
              if ((char *)((int)(piVar7 + 2) + ((uint)(bVar1 >> 1) - (int)piVar20)) == (char *)0x0)
              goto code_r0x0c8b8470;
            }
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
    }
code_r0x0c8b83e2:
    piVar7 = (int *)func_0x0c6896b8(0x1c);
    pbVar17 = (byte *)(piVar7 + 2);
    if (pbVar17 != (byte *)0x0) {
      param_3 = (int *)unaff_r7[7];
      in_lr = (byte *)(uint)*(byte *)((int)param_3 + -1);
      if ((int)in_lr << 0x1f < 0) {
        unaff_r9 = *(byte **)((int)param_3 + 3);
        uVar8 = *(undefined4 *)((int)param_3 + 7);
        if (unaff_r9 < (byte *)0xb) {
          *(char *)(piVar7 + 2) = (char)((int)unaff_r9 << 1);
          iVar2 = (int)piVar7 + 9;
        }
        else {
          cVar23 = (byte *)0xffffffee < unaff_r9;
          unaff_r7[3] = uVar8;
          if ((byte *)0xffffffef < unaff_r9) goto code_r0x0c8ba52a;
          unaff_r7[4] = (uint)(unaff_r9 + 0x10) & 0xfffffff0;
          iVar2 = func_0x0c6896b8((uint)(unaff_r9 + 0x10) & 0xfffffff0);
          uVar22 = unaff_r7[4];
          piVar7[4] = iVar2;
          piVar7[2] = uVar22 | 1;
          uVar8 = unaff_r7[3];
          piVar7[3] = (int)unaff_r9;
        }
        func_0x0c4c7dd4(iVar2,uVar8,unaff_r9 + 1);
      }
      else {
        iVar2 = *(int *)((int)param_3 + 3);
        iVar6 = *(int *)((int)param_3 + 7);
        *(undefined4 *)pbVar17 = *(undefined4 *)((int)param_3 + -1);
        piVar7[3] = iVar2;
        piVar7[4] = iVar6;
      }
      iVar2 = *(int *)(unaff_r7[7] + 0xf);
      piVar7[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar7[6] = iVar2;
    }
    fVar24 = (float)unaff_r11[4];
    fVar25 = (float)(unaff_r11[3] + 1);
    fVar26 = (float)pbVar18 * fVar24;
    param_3 = (int *)0x0;
    piVar7[1] = (int)pbVar21;
    *piVar7 = 0;
    pbVar19 = unaff_r9;
    if (fVar25 == fVar26 || fVar25 < fVar26 != (NAN(fVar25) || NAN(fVar26))) {
      if (pbVar18 == (byte *)0x0) {
        pbVar11 = (byte *)0x1;
        goto code_r0x0c8b859c;
      }
      iVar2 = *unaff_r11;
      iVar6 = unaff_r7[6];
code_r0x0c8b8454:
      piVar20 = *(int **)(iVar2 + iVar6);
      if (piVar20 == (int *)0x0) goto code_r0x0c8b86b8;
code_r0x0c8b845c:
      *piVar7 = *piVar20;
      *piVar20 = (int)piVar7;
    }
    else {
      pbVar11 = (byte *)((int)pbVar18 * 2);
      if (pbVar18 < (byte *)0x3) {
        pbVar11 = pbVar11 + 1;
      }
      else if (((uint)(pbVar18 + -1) & (uint)pbVar18) != 0) {
        pbVar11 = pbVar11 + 1;
      }
code_r0x0c8b859c:
      fVar24 = (float)FPRoundInt(fVar25 / fVar24,0x20,1,0);
      pbVar17 = (byte *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (pbVar17 < pbVar11) {
        pbVar17 = pbVar11;
      }
      if (pbVar17 == (byte *)0x1) {
        pbVar18 = (byte *)unaff_r11[1];
        if ((byte *)0x1 < pbVar18) {
          pbVar17 = (byte *)0x2;
          in_lr = (byte *)0x1;
          goto code_r0x0c8b8a08;
        }
        puVar5 = (undefined4 *)func_0x0c6896b8(8);
        iVar2 = *unaff_r11;
        *unaff_r11 = (int)puVar5;
        if (iVar2 != 0) {
          pbVar17 = (byte *)0x2;
          goto code_r0x0c8b85e6;
        }
        pbVar17 = (byte *)0x2;
        *puVar5 = 0;
        unaff_r11[1] = 2;
code_r0x0c8b8602:
        iVar2 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while (iVar2 != (int)pbVar17 * 4);
        piVar20 = (int *)unaff_r11[2];
        if (piVar20 != (int *)0x0) {
          pbVar11 = pbVar17 + -1;
          pbVar18 = (byte *)piVar20[1];
          if (((uint)pbVar11 & (uint)pbVar17) != 0) {
            if (pbVar17 <= pbVar18) {
              pbVar18 = pbVar18 + -((int)pbVar17 * ((uint)pbVar18 / (uint)pbVar17));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar18 * 4) = uRam0c8b86fc;
            piVar16 = (int *)*piVar20;
joined_r0x0c8b8640:
            if (piVar16 != (int *)0x0) {
              do {
                piVar3 = piVar16;
                pbVar11 = (byte *)piVar3[1];
                if (pbVar17 <= pbVar11) {
                  pbVar11 = pbVar11 + -((int)pbVar17 * ((uint)pbVar11 / (uint)pbVar17));
                }
                if (pbVar11 != pbVar18) {
                  if (*(int *)(*unaff_r11 + (int)pbVar11 * 4) != 0) goto code_r0x0c8b8652;
                  *(int **)(*unaff_r11 + (int)pbVar11 * 4) = piVar20;
                }
                piVar16 = (int *)*piVar3;
                piVar20 = piVar3;
                pbVar18 = pbVar11;
                if ((int *)*piVar3 == (int *)0x0) break;
              } while( true );
            }
            goto code_r0x0c8b868e;
          }
code_r0x0c8b8eee:
          *(undefined4 *)(*unaff_r11 + ((uint)pbVar18 & (uint)pbVar11) * 4) = uRam0c8b9204;
          uVar22 = (uint)pbVar18 & (uint)pbVar11;
          piVar16 = (int *)*piVar20;
          while (piVar3 = piVar16, piVar3 != (int *)0x0) {
            uVar14 = piVar3[1] & (uint)pbVar11;
            if (uVar14 != uVar22) {
              if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar14 * 4) = piVar20;
              }
              else {
                *piVar20 = *piVar3;
                *piVar3 = **(int **)(*unaff_r11 + uVar14 * 4);
                **(undefined4 **)(*unaff_r11 + uVar14 * 4) = piVar3;
                piVar3 = piVar20;
                uVar14 = uVar22;
              }
            }
            uVar22 = uVar14;
            piVar20 = piVar3;
            piVar16 = (int *)*piVar3;
          }
        }
code_r0x0c8b868e:
        pbVar18 = (byte *)unaff_r11[1];
        pbVar19 = unaff_r9;
      }
      else {
        in_lr = pbVar17 + -1;
        if (((uint)in_lr & (uint)pbVar17) != 0) {
          pbVar17 = (byte *)func_0x0c14b740(pbVar17);
        }
        pbVar18 = (byte *)unaff_r11[1];
        if (pbVar18 < pbVar17) {
          cVar23 = (byte *)0x3fffffff < pbVar17;
          if (!(bool)cVar23) {
            puVar5 = (undefined4 *)func_0x0c6896b8((int)pbVar17 << 2);
            iVar2 = *unaff_r11;
            *unaff_r11 = (int)puVar5;
            if (iVar2 != 0) {
code_r0x0c8b85e6:
              func_0x0c6888b8(iVar2,unaff_r11[1] << 2);
              puVar5 = (undefined4 *)*unaff_r11;
            }
            pbVar11 = (byte *)0x0;
            unaff_r11[1] = (int)pbVar17;
            *puVar5 = 0;
            if (pbVar17 != (byte *)0x1) goto code_r0x0c8b8602;
            piVar20 = (int *)unaff_r11[2];
            if (piVar20 != (int *)0x0) {
              pbVar18 = (byte *)piVar20[1];
              goto code_r0x0c8b8eee;
            }
            goto code_r0x0c8b868e;
          }
          goto code_r0x0c8ba52a;
        }
code_r0x0c8b8a08:
        if (pbVar17 < pbVar18) {
          fVar24 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          pbVar11 = (byte *)((uint)(0.0 < fVar24) * (int)fVar24);
          if ((pbVar18 < (byte *)0x3) || (in_lr = pbVar18 + -1, ((uint)in_lr & (uint)pbVar18) != 0))
          {
            pbVar19 = (byte *)func_0x0c14b740();
            if (pbVar17 < pbVar19) {
code_r0x0c8b8b26:
              unaff_r9 = pbVar19;
              if (pbVar18 <= pbVar19) goto code_r0x0c8b868e;
            }
            else {
code_r0x0c8b913a:
              unaff_r9 = pbVar17;
              if (pbVar17 == (byte *)0x0) {
                iVar2 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar2 == 0) {
                  unaff_r11[1] = 0;
                  iVar2 = 0;
                }
                else {
                  func_0x0c6888b8(iVar2,unaff_r11[1] << 2);
                  iVar2 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                iVar6 = (int)pbVar21 << 2;
                pbVar18 = (byte *)0x0;
                unaff_r7[6] = iVar6;
                goto code_r0x0c8b8454;
              }
            }
code_r0x0c8b8a52:
            cVar23 = (byte *)0x3fffffff < unaff_r9;
            if ((bool)cVar23) goto code_r0x0c8ba52a;
          }
          else {
            if ((byte *)0x1 < pbVar11) {
              in_lr = (byte *)(0x20 - LZCOUNT(pbVar11 + -1));
              pbVar19 = (byte *)(1 << ((uint)in_lr & 0xff));
              unaff_r9 = pbVar17;
              if (pbVar17 < pbVar19) goto code_r0x0c8b8b26;
              goto code_r0x0c8b8a52;
            }
            if (pbVar11 <= pbVar17) goto code_r0x0c8b913a;
            unaff_r9 = (byte *)0x1;
          }
          puVar5 = (undefined4 *)func_0x0c6896b8((int)unaff_r9 * 4);
          iVar2 = *unaff_r11;
          *unaff_r11 = (int)puVar5;
          if (iVar2 == 0) {
            unaff_r11[1] = (int)unaff_r9;
          }
          else {
            func_0x0c6888b8(iVar2,unaff_r11[1] << 2);
            puVar5 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)unaff_r9;
          }
          pbVar11 = (byte *)0x0;
          *puVar5 = 0;
          if (unaff_r9 == (byte *)0x1) {
            piVar20 = (int *)unaff_r11[2];
            if (piVar20 != (int *)0x0) {
              pbVar18 = (byte *)piVar20[1];
code_r0x0c8ba25e:
              *(undefined4 *)(*unaff_r11 + ((uint)pbVar18 & (uint)pbVar11) * 4) = uRam0c8ba530;
              uVar22 = (uint)pbVar18 & (uint)pbVar11;
              piVar16 = (int *)*piVar20;
              while (piVar3 = piVar16, piVar3 != (int *)0x0) {
                uVar14 = piVar3[1] & (uint)pbVar11;
                if (uVar14 != uVar22) {
                  if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar14 * 4) = piVar20;
                  }
                  else {
                    *piVar20 = *piVar3;
                    *piVar3 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
                    **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar3;
                    piVar3 = piVar20;
                    uVar14 = uVar22;
                  }
                }
                uVar22 = uVar14;
                piVar20 = piVar3;
                piVar16 = (int *)*piVar3;
              }
            }
          }
          else {
            iVar2 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while ((int)unaff_r9 * 4 != iVar2);
            piVar20 = (int *)unaff_r11[2];
            if (piVar20 != (int *)0x0) {
              pbVar11 = unaff_r9 + -1;
              pbVar18 = (byte *)piVar20[1];
              if (((uint)pbVar11 & (uint)unaff_r9) == 0) goto code_r0x0c8ba25e;
              if (unaff_r9 <= pbVar18) {
                pbVar18 = pbVar18 + -((int)unaff_r9 * ((uint)pbVar18 / (uint)unaff_r9));
              }
              *(undefined4 *)(*unaff_r11 + (int)pbVar18 * 4) = uRam0c8b8dc4;
code_r0x0c8b8ace:
              pbVar11 = pbVar18;
              piVar16 = piVar20;
              piVar20 = (int *)*piVar16;
              if (piVar20 != (int *)0x0) {
                while( true ) {
                  pbVar18 = (byte *)piVar20[1];
                  if (unaff_r9 <= pbVar18) {
                    pbVar18 = pbVar18 + -((int)unaff_r9 * ((uint)pbVar18 / (uint)unaff_r9));
                  }
                  if (pbVar18 == pbVar11) goto code_r0x0c8b8ace;
                  if (*(int *)(*unaff_r11 + (int)pbVar18 * 4) == 0) break;
                  *piVar16 = *piVar20;
                  *piVar20 = **(int **)(*unaff_r11 + (int)pbVar18 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)pbVar18 * 4) = piVar20;
                  piVar20 = (int *)*piVar16;
                  if (piVar20 == (int *)0x0) goto code_r0x0c8b868e;
                }
                *(int **)(*unaff_r11 + (int)pbVar18 * 4) = piVar16;
                goto code_r0x0c8b8ace;
              }
            }
          }
          goto code_r0x0c8b868e;
        }
      }
      iVar2 = *unaff_r11;
      if (((uint)(pbVar18 + -1) & (uint)pbVar18) == 0) {
        pbVar21 = (byte *)((uint)pbVar21 & (uint)(pbVar18 + -1));
code_r0x0c8b89c2:
        iVar6 = (int)pbVar21 << 2;
        unaff_r7[6] = iVar6;
        goto code_r0x0c8b8454;
      }
      if (pbVar21 < pbVar18) goto code_r0x0c8b89c2;
      iVar6 = ((int)pbVar21 - (int)pbVar18 * ((uint)pbVar21 / (uint)pbVar18)) * 4;
      unaff_r7[6] = iVar6;
      piVar20 = *(int **)(iVar2 + iVar6);
      if (piVar20 != (int *)0x0) goto code_r0x0c8b845c;
code_r0x0c8b86b8:
      uVar8 = uRam0c8b86fc;
      *piVar7 = unaff_r11[2];
      iVar6 = unaff_r7[6];
      unaff_r11[2] = (int)piVar7;
      *(undefined4 *)(iVar2 + iVar6) = uVar8;
      if (*piVar7 != 0) {
        pbVar11 = *(byte **)(*piVar7 + 4);
        if (((uint)pbVar18 & (uint)(pbVar18 + -1)) == 0) {
          pbVar11 = (byte *)((uint)pbVar11 & (uint)(pbVar18 + -1));
        }
        else if (pbVar18 <= pbVar11) {
          pbVar11 = pbVar11 + -((int)pbVar18 * ((uint)pbVar11 / (uint)pbVar18));
        }
        *(int **)(*unaff_r11 + (int)pbVar11 * 4) = piVar7;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
code_r0x0c8b8470:
    iVar2 = unaff_r7[5];
    unaff_r7[5] = (undefined4 *)(iVar2 + 0x14);
    unaff_r7[7] = unaff_r7[7] + 0x14;
    unaff_r9 = pbVar19;
  } while ((undefined4 *)(iVar2 + 0x14) != unaff_r7 + 0x1b);
  pbVar18 = (byte *)unaff_r7[1];
  param_3 = unaff_r10;
code_r0x0c8b8488:
  unaff_r10 = param_3;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
  }
  pbVar21 = pbRam0c8ba188;
  param_3 = (int *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
  if (-1 < (int)param_3) {
    in_lr = (byte *)((uint)*pbRam0c8b86ec << 0x1f);
    pbVar21 = pbRam0c8b86ec;
    if ((int)in_lr < 0) goto code_r0x0c8b9f24;
code_r0x0c8b84a6:
    uVar8 = *(undefined4 *)(pbVar21 + 4);
    uVar12 = *(undefined4 *)(pbVar21 + 8);
    *(undefined4 *)pbVar18 = *(undefined4 *)pbVar21;
    *(undefined4 *)(pbVar18 + 4) = uVar8;
    *(undefined4 *)(pbVar18 + 8) = uVar12;
code_r0x0c8b84ae:
    param_3 = (int *)func_0x0c8cb8ec();
    func_0x0c8b53c4(pbVar18,uRam0c8b86f0);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
      func_0x0c6888b8(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
    }
    in_lr = (byte *)(uint)*pbVar21;
    if ((int)in_lr << 0x1f < 0) {
      pbVar17 = *(byte **)(pbVar21 + 4);
      unaff_r9 = *(byte **)(pbVar21 + 8);
      if (pbVar17 < (byte *)0xb) {
        *(char *)(unaff_r7 + 0x29) = (char)((int)pbVar17 << 1);
        iVar2 = (int)unaff_r7 + 0xa5;
      }
      else {
        cVar23 = (byte *)0xffffffee < pbVar17;
        if ((byte *)0xffffffef < pbVar17) goto code_r0x0c8ba52a;
        iVar2 = func_0x0c6896b8((uint)(pbVar17 + 0x10) & 0xfffffff0);
        unaff_r7[0x29] = (uint)(pbVar17 + 0x10) & 0xfffffff0 | 1;
        unaff_r7[0x2a] = pbVar17;
        unaff_r7[0x2b] = iVar2;
      }
      func_0x0c4c7dd4(iVar2,unaff_r9,pbVar17 + 1);
    }
    else {
      uVar8 = *(undefined4 *)(pbVar21 + 4);
      uVar12 = *(undefined4 *)(pbVar21 + 8);
      *(undefined4 *)pbVar18 = *(undefined4 *)pbVar21;
      *(undefined4 *)(pbVar18 + 4) = uVar8;
      *(undefined4 *)(pbVar18 + 8) = uVar12;
    }
    uVar8 = func_0x0c8cb8ec();
    func_0x0c8b5f88(pbVar18,uRam0c8b86f4,uVar8);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
      func_0x0c6888b8(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
    }
    in_lr = (byte *)(uint)*pbVar21;
    param_3 = (int *)((int)in_lr << 0x1f);
    if (-1 < (int)param_3) {
      uVar8 = *(undefined4 *)(pbVar21 + 4);
      uVar12 = *(undefined4 *)(pbVar21 + 8);
      *(undefined4 *)pbVar18 = *(undefined4 *)pbVar21;
      *(undefined4 *)(pbVar18 + 4) = uVar8;
      *(undefined4 *)(pbVar18 + 8) = uVar12;
      goto code_r0x0c8b84fe;
    }
    pbVar17 = *(byte **)(pbVar21 + 4);
    uVar8 = *(undefined4 *)(pbVar21 + 8);
    if (pbVar17 < (byte *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)pbVar17 << 1);
      iVar2 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar23 = (byte *)0xffffffee < pbVar17;
      if ((byte *)0xffffffef < pbVar17) goto code_r0x0c8ba52a;
      iVar2 = func_0x0c6896b8((uint)(pbVar17 + 0x10) & 0xfffffff0);
      unaff_r7[0x29] = (uint)(pbVar17 + 0x10) & 0xfffffff0 | 1;
      unaff_r7[0x2a] = pbVar17;
      unaff_r7[0x2b] = iVar2;
    }
    func_0x0c4c7dd4(iVar2,uVar8,pbVar17 + 1);
code_r0x0c8b84fe:
    uVar8 = func_0x0c8cb900();
    func_0x0c8b6b4c(pbVar18,uRam0c8b86f8,uVar8);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
      func_0x0c6888b8(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
      return;
    }
    return;
  }
  func_0x0c6888b8(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
  in_lr = (byte *)((uint)*pbVar21 << 0x1f);
  if (-1 < (int)in_lr) goto code_r0x0c8b84a6;
code_r0x0c8b9f24:
  pbVar17 = *(byte **)(pbVar21 + 4);
  unaff_r9 = *(byte **)(pbVar21 + 8);
  if (pbVar17 < (byte *)0xb) {
    *(char *)(unaff_r7 + 0x29) = (char)((int)pbVar17 << 1);
    iVar2 = (int)unaff_r7 + 0xa5;
code_r0x0c8b9f50:
    func_0x0c4c7dd4(iVar2,unaff_r9,pbVar17 + 1);
    goto code_r0x0c8b84ae;
  }
  cVar23 = (byte *)0xffffffee < pbVar17;
  if (pbVar17 < (byte *)0xfffffff0) {
    iVar2 = func_0x0c6896b8((uint)(pbVar17 + 0x10) & 0xfffffff0);
    unaff_r7[0x29] = (uint)(pbVar17 + 0x10) & 0xfffffff0 | 1;
    unaff_r7[0x2a] = pbVar17;
    unaff_r7[0x2b] = iVar2;
    goto code_r0x0c8b9f50;
  }
code_r0x0c8ba52a:
  uVar27 = func_0x0c12bd0c();
  iStack_18 = iRam0000001f;
  piVar20 = piRam0000001b;
  uVar22 = uRam00000017;
  iVar2 = iRam00000013;
  piVar7 = (int *)uVar27;
  if (cVar23 == '\0') {
    uRam00000023._3_1_ = (undefined1)((uint6)uVar27 >> 0x20);
    uRam00000027 = (undefined1)((uint6)uVar27 >> 0x28);
code_r0x0c8ba53a:
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    uRam00000017 = 0;
    piStack_1c = piRam0000001b;
    piRam0000001b = (int *)0x0;
    if (iStack_18 != 0) {
      uVar14 = piVar20[1];
      if ((uVar22 & uVar22 - 1) == 0) {
        uVar14 = uVar14 & uVar22 - 1;
      }
      else if (uVar22 <= uVar14) {
        uVar14 = uVar14 - uVar22 * (uVar14 / uVar22);
      }
      *(int ***)(iVar2 + uVar14 * 4) = &piStack_1c;
      if (iRam0000001f != 0) {
        uVar14 = *(uint *)((int)piRam0000001b + 4);
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar14 = uVar14 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar14) {
          uVar14 = uVar14 - uRam00000017 * (uVar14 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar14 * 4) = 0x1b;
      }
    }
    pbStack_10 = pbVar21;
    pbStack_c = pbVar17;
    if (piVar20 == (int *)0x0) goto code_r0x0c8ba5e0;
    piVar7 = (int *)*piVar20;
    if ((int)((uint)*(byte *)(piVar20 + 5) << 0x1f) < 0) goto code_r0x0c8ba5c8;
    goto code_r0x0c8ba5b0;
  }
  if (pbVar17 != (byte *)0x0) {
    pbVar21 = (byte *)0x1;
    goto code_r0x0c8ba53a;
  }
code_r0x0c8ba506:
  pbVar18 = pbVar18 + -((int)pbVar17 * ((uint)pbVar18 / (uint)pbVar17));
code_r0x0c8b9afc:
  *(undefined4 *)(*unaff_r11 + (int)pbVar18 * 4) = uRam0c8b9de8;
  piVar20 = (int *)*piVar7;
  while (piVar16 = piVar20, piVar16 != (int *)0x0) {
    pbVar11 = (byte *)piVar16[1];
    if (pbVar17 <= pbVar11) {
      pbVar11 = pbVar11 + -((int)pbVar17 * ((uint)pbVar11 / (uint)pbVar17));
    }
    if (pbVar11 != pbVar18) {
      if (*(int *)(*unaff_r11 + (int)pbVar11 * 4) == 0) {
        *(int **)(*unaff_r11 + (int)pbVar11 * 4) = piVar7;
      }
      else {
        *piVar7 = *piVar16;
        *piVar16 = **(int **)(*unaff_r11 + (int)pbVar11 * 4);
        **(undefined4 **)(*unaff_r11 + (int)pbVar11 * 4) = piVar16;
        piVar16 = piVar7;
        pbVar11 = pbVar18;
      }
    }
    piVar7 = piVar16;
    pbVar18 = pbVar11;
    piVar20 = (int *)*piVar16;
  }
  goto code_r0x0c8b7fb0;
code_r0x0c8b8652:
  *piVar20 = *piVar3;
  *piVar3 = **(int **)(*unaff_r11 + (int)pbVar11 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar11 * 4) = piVar3;
  piVar16 = (int *)*piVar20;
  goto joined_r0x0c8b8640;
code_r0x0c8b924c:
  param_3 = (int *)unaff_r7[5];
  pbVar11 = (byte *)(unaff_r7[4] + 0x14);
  goto joined_r0x0c8b7ff6;
code_r0x0c8b7e74:
  pbVar21 = (byte *)((int)pbVar18 * 2);
  if (pbVar18 < (byte *)0x3) {
code_r0x0c8b996e:
    pbVar11 = pbVar21 + 1;
code_r0x0c8b9512:
    fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
    pbVar21 = (byte *)((uint)(0.0 < fVar24) * (int)fVar24);
    if (pbVar21 < pbVar11) {
      pbVar21 = pbVar11;
    }
    if (pbVar21 == (byte *)0x1) {
      if (pbVar18 < (byte *)0x2) {
        unaff_r7[6] = in_lr;
        unaff_r7[7] = param_3;
        puVar5 = (undefined4 *)func_0x0c6896b8(8);
        in_lr = (byte *)unaff_r7[6];
        param_3 = (int *)unaff_r7[7];
        iVar2 = *unaff_r11;
        *unaff_r11 = (int)puVar5;
        if (iVar2 == 0) {
          pbVar21 = (byte *)0x2;
          *puVar5 = 0;
          unaff_r11[1] = 2;
          goto code_r0x0c8b7ef8;
        }
        pbVar21 = (byte *)0x2;
        goto code_r0x0c8b7ed4;
      }
      pbVar21 = (byte *)0x2;
    }
    else {
code_r0x0c8b7ea4:
      if (((uint)(pbVar21 + -1) & (uint)pbVar21) != 0) {
        unaff_r7[6] = in_lr;
        unaff_r7[7] = param_3;
        pbVar21 = (byte *)func_0x0c14b740(pbVar21);
        in_lr = (byte *)unaff_r7[6];
        param_3 = (int *)unaff_r7[7];
        pbVar18 = (byte *)unaff_r11[1];
      }
      if (pbVar18 < pbVar21) goto code_r0x0c8b7eb2;
    }
    if (pbVar18 <= pbVar21) goto code_r0x0c8b7fb4;
  }
  else {
    fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
    pbVar11 = (byte *)((uint)(0.0 < fVar24) * (int)fVar24);
    if ((unaff_r7[6] & (uint)pbVar18) != 0) {
      pbVar21 = pbVar21 + 1;
    }
    if (pbVar21 < pbVar11) {
      pbVar21 = pbVar11;
    }
    if (pbVar21 != (byte *)0x1) goto code_r0x0c8b7ea4;
    pbVar21 = (byte *)0x2;
  }
  fVar24 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  pbVar11 = (byte *)((uint)(0.0 < fVar24) * (int)fVar24);
  pbVar17 = pbVar21;
  if ((pbVar18 < (byte *)0x3) || (((uint)(pbVar18 + -1) & (uint)pbVar18) != 0)) {
    unaff_r7[6] = in_lr;
    unaff_r7[7] = param_3;
    pbVar11 = (byte *)func_0x0c14b740(pbVar11);
    in_lr = (byte *)unaff_r7[6];
    param_3 = (int *)unaff_r7[7];
    if (pbVar21 < pbVar11) {
code_r0x0c8b9a82:
      pbVar17 = pbVar11;
      if (pbVar18 <= pbVar11) goto code_r0x0c8b7fb0;
    }
    else {
code_r0x0c8b95a6:
      if (pbVar21 == (byte *)0x0) {
        iVar2 = *unaff_r11;
        *unaff_r11 = 0;
        if (iVar2 == 0) {
          unaff_r11[1] = 0;
          iVar2 = 0;
        }
        else {
          iVar6 = unaff_r11[1];
          unaff_r7[6] = in_lr;
          unaff_r7[7] = param_3;
          func_0x0c6888b8(iVar2,iVar6 << 2);
          in_lr = (byte *)unaff_r7[6];
          param_3 = (int *)unaff_r7[7];
          iVar2 = *unaff_r11;
          unaff_r11[1] = 0;
        }
        pbVar18 = (byte *)0x0;
        pbVar21 = (byte *)0xffffffff;
        pbVar11 = (byte *)param_3[1];
code_r0x0c8b95dc:
        pbVar11 = (byte *)((uint)pbVar11 & (uint)pbVar21);
        piVar7 = *(int **)(iVar2 + (int)pbVar11 * 4);
        uVar22 = 0;
        uVar8 = uRam0c8b962c;
        goto joined_r0x0c8b7fdc;
      }
    }
code_r0x0c8b9a88:
    cVar23 = (byte *)0x3fffffff < pbVar17;
    if ((bool)cVar23) goto code_r0x0c8ba52a;
  }
  else {
    if ((byte *)0x1 < pbVar11) {
      pbVar11 = (byte *)(1 << (0x20U - LZCOUNT(pbVar11 + -1) & 0xff));
      if (pbVar21 < pbVar11) goto code_r0x0c8b9a82;
      goto code_r0x0c8b9a88;
    }
    if (pbVar11 <= pbVar21) goto code_r0x0c8b95a6;
    pbVar17 = (byte *)0x1;
  }
  unaff_r7[6] = in_lr;
  unaff_r7[7] = param_3;
  puVar5 = (undefined4 *)func_0x0c6896b8((int)pbVar17 * 4);
  in_lr = (byte *)unaff_r7[6];
  param_3 = (int *)unaff_r7[7];
  iVar2 = *unaff_r11;
  *unaff_r11 = (int)puVar5;
  if (iVar2 == 0) {
    unaff_r11[1] = (int)pbVar17;
  }
  else {
    iVar6 = unaff_r11[1];
    unaff_r7[6] = in_lr;
    unaff_r7[7] = param_3;
    func_0x0c6888b8(iVar2,iVar6 << 2);
    in_lr = (byte *)unaff_r7[6];
    param_3 = (int *)unaff_r7[7];
    puVar5 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)pbVar17;
  }
  unaff_r4 = (byte *)0x0;
  *puVar5 = 0;
  if (pbVar17 == (byte *)0x1) {
    piVar7 = (int *)unaff_r11[2];
    if (piVar7 == (int *)0x0) goto code_r0x0c8b7fb0;
    pbVar18 = (byte *)piVar7[1];
    goto code_r0x0c8ba494;
  }
  iVar2 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar2) = 0;
    iVar2 = iVar2 + 4;
  } while ((int)pbVar17 * 4 - iVar2 != 0);
  piVar7 = (int *)unaff_r11[2];
  if (piVar7 == (int *)0x0) goto code_r0x0c8b7fb0;
  unaff_r4 = pbVar17 + -1;
  pbVar18 = (byte *)piVar7[1];
  if (((uint)unaff_r4 & (uint)pbVar17) == 0) goto code_r0x0c8ba494;
  if (pbVar18 < pbVar17) goto code_r0x0c8b9afc;
  goto code_r0x0c8ba506;
code_r0x0c8b7eb2:
  cVar23 = (byte *)0x3fffffff < pbVar21;
  unaff_r7[6] = in_lr;
  unaff_r7[7] = param_3;
  if ((bool)cVar23) goto code_r0x0c8ba52a;
  puVar5 = (undefined4 *)func_0x0c6896b8((int)pbVar21 << 2);
  in_lr = (byte *)unaff_r7[6];
  param_3 = (int *)unaff_r7[7];
  iVar2 = *unaff_r11;
  *unaff_r11 = (int)puVar5;
  if (iVar2 != 0) {
code_r0x0c8b7ed4:
    iVar6 = unaff_r11[1];
    unaff_r7[6] = in_lr;
    unaff_r7[7] = param_3;
    func_0x0c6888b8(iVar2,iVar6 << 2);
    in_lr = (byte *)unaff_r7[6];
    param_3 = (int *)unaff_r7[7];
    puVar5 = (undefined4 *)*unaff_r11;
  }
  pbVar11 = (byte *)0x0;
  unaff_r11[1] = (int)pbVar21;
  *puVar5 = 0;
  if (pbVar21 == (byte *)0x1) {
    piVar7 = (int *)unaff_r11[2];
    if (piVar7 == (int *)0x0) goto code_r0x0c8b7fb0;
    pbVar18 = (byte *)piVar7[1];
    goto code_r0x0c8b9d22;
  }
code_r0x0c8b7ef8:
  iVar2 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar2) = 0;
    iVar2 = iVar2 + 4;
  } while ((int)pbVar21 * 4 - iVar2 != 0);
  piVar7 = (int *)unaff_r11[2];
  if (piVar7 != (int *)0x0) {
    pbVar11 = pbVar21 + -1;
    pbVar18 = (byte *)piVar7[1];
    if (((uint)pbVar11 & (uint)pbVar21) != 0) {
      if (pbVar21 <= pbVar18) {
        pbVar18 = pbVar18 + -((int)pbVar21 * ((uint)pbVar18 / (uint)pbVar21));
      }
      *(undefined4 *)(*unaff_r11 + (int)pbVar18 * 4) = uRam0c8b7f54;
      piVar20 = (int *)*piVar7;
joined_r0x0c8b7f3a:
      if (piVar20 != (int *)0x0) {
        do {
          pbVar11 = (byte *)piVar20[1];
          if (pbVar21 <= pbVar11) {
            pbVar11 = pbVar11 + -((int)pbVar21 * ((uint)pbVar11 / (uint)pbVar21));
          }
          if (pbVar11 != pbVar18) {
            if (*(int *)(*unaff_r11 + (int)pbVar11 * 4) != 0) goto code_r0x0c8b7f72;
            *(int **)(*unaff_r11 + (int)pbVar11 * 4) = piVar7;
          }
          piVar16 = (int *)*piVar20;
          piVar7 = piVar20;
          piVar20 = piVar16;
          pbVar18 = pbVar11;
          if (piVar16 == (int *)0x0) break;
        } while( true );
      }
      goto code_r0x0c8b7fb0;
    }
code_r0x0c8b9d22:
    *(undefined4 *)(*unaff_r11 + ((uint)pbVar18 & (uint)pbVar11) * 4) = uRam0c8b9de8;
    uVar22 = (uint)pbVar18 & (uint)pbVar11;
    piVar20 = (int *)*piVar7;
    while (piVar16 = piVar20, piVar16 != (int *)0x0) {
      uVar14 = piVar16[1] & (uint)pbVar11;
      if (uVar14 != uVar22) {
        if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar14 * 4) = piVar7;
        }
        else {
          *piVar7 = *piVar16;
          *piVar16 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
          **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar16;
          piVar16 = piVar7;
          uVar14 = uVar22;
        }
      }
      uVar22 = uVar14;
      piVar7 = piVar16;
      piVar20 = (int *)*piVar16;
    }
  }
  goto code_r0x0c8b7fb0;
code_r0x0c8b7f72:
  *piVar7 = *piVar20;
  *piVar20 = **(int **)(*unaff_r11 + (int)pbVar11 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar11 * 4) = piVar20;
  piVar20 = (int *)*piVar7;
  goto joined_r0x0c8b7f3a;
code_r0x0c8ba5b0:
  func_0x0c6888b8(piVar20,0x24);
  piVar20 = piVar7;
  do {
    if (piVar20 == (int *)0x0) {
code_r0x0c8ba5e0:
      if (iVar2 != 0) {
        func_0x0c6888b8(iVar2,uVar22 << 2);
      }
      return;
    }
    piVar7 = (int *)*piVar20;
    if (-1 < (int)((uint)*(byte *)(piVar20 + 5) << 0x1f)) goto code_r0x0c8ba5b0;
code_r0x0c8ba5c8:
    func_0x0c6888b8(piVar20[7],piVar20[5] & 0xfffffffe);
    func_0x0c6888b8(piVar20,0x24);
    piVar20 = piVar7;
  } while( true );
code_r0x0c8ba494:
  pbVar18 = (byte *)((uint)pbVar18 & (uint)unaff_r4);
  *(undefined4 *)(*unaff_r11 + (int)pbVar18 * 4) = uRam0c8ba530;
  piVar20 = (int *)*piVar7;
  goto joined_r0x0c8ba4d4;
}

