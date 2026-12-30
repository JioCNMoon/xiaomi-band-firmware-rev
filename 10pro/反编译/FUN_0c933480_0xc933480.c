// FUN_0c933480 @ 0xc933480  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c933480(undefined4 param_1,undefined4 param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  byte *extraout_r1;
  byte *pbVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  byte *pbVar21;
  byte *pbVar22;
  uint uVar23;
  byte *pbVar24;
  byte *pbVar25;
  uint uVar26;
  byte *pbVar27;
  uint uVar28;
  int *unaff_r6;
  int *unaff_r7;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  byte *pbVar29;
  byte *pbVar30;
  bool bVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  int iStack_28;
  byte *pbStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c933480:
  *unaff_r6 = (int)param_3;
  *param_4 = unaff_r6;
LAB_0c933484:
  unaff_r9[3] = unaff_r9[3] + 1;
  if (unaff_r10 != (int *)unaff_r7[4]) {
LAB_0c9333ec:
    unaff_r10 = unaff_r11 + 7;
    pbVar22 = (byte *)unaff_r9[1];
    pbVar25 = (byte *)*unaff_r11;
    if (pbVar22 == (byte *)0x0) {
      iVar13 = 0;
    }
    else {
      pbVar16 = pbVar22 + -1;
      param_3 = (byte *)((uint)pbVar22 & (uint)pbVar16);
      if (param_3 == (byte *)0x0) {
        pbVar7 = (byte *)((uint)pbVar25 & (uint)pbVar16);
      }
      else {
        pbVar7 = pbVar25;
        if (pbVar22 <= pbVar25) {
          pbVar7 = pbVar25 + -((int)pbVar22 * ((uint)pbVar25 / (uint)pbVar22));
        }
      }
      iVar13 = (int)pbVar7 << 2;
      piVar19 = *(int **)(*unaff_r9 + (int)pbVar7 * 4);
      if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
        if (param_3 == (byte *)0x0) {
          do {
            if (pbVar25 == (byte *)piVar19[1]) {
              param_3 = (byte *)piVar19[2];
              if (pbVar25 == param_3) goto code_r0x0c9334c8;
            }
            else {
              param_3 = (byte *)((uint)piVar19[1] & (uint)pbVar16);
              if (pbVar7 != param_3) goto LAB_0c9333fc;
            }
            piVar19 = (int *)*piVar19;
            if (piVar19 == (int *)0x0) goto LAB_0c9333fc;
          } while( true );
        }
        do {
          param_3 = (byte *)piVar19[1];
          if (pbVar25 == param_3) {
            param_3 = (byte *)piVar19[2];
            if (pbVar25 == param_3) goto code_r0x0c9333e0;
          }
          else {
            if (pbVar22 <= param_3) {
              param_3 = param_3 + -((int)pbVar22 * ((uint)param_3 / (uint)pbVar22));
            }
            if (pbVar7 != param_3) break;
          }
          piVar19 = (int *)*piVar19;
          if (piVar19 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c9333fc:
    unaff_r6 = (int *)FUN_0c689664(0x24);
    pbVar7 = (byte *)(unaff_r6 + 2);
    if (pbVar7 != (byte *)0x0) {
      unaff_r6[2] = *unaff_r11;
      unaff_r6[4] = unaff_r11[2];
      unaff_r6[3] = unaff_r11[1];
      if (-1 < (int)((uint)*(byte *)(unaff_r11 + 3) << 0x1f)) {
        iVar18 = unaff_r11[4];
        iVar14 = unaff_r11[5];
        unaff_r6[5] = unaff_r11[3];
        unaff_r6[6] = iVar18;
        unaff_r6[7] = iVar14;
LAB_0c933434:
        param_3 = (byte *)(uint)*(byte *)(unaff_r11 + 6);
        pbVar7[0x18] = *(byte *)(unaff_r11 + 6);
        goto LAB_0c93343a;
      }
      param_3 = (byte *)unaff_r11[4];
      unaff_r7[7] = unaff_r11[5];
      if (param_3 < (byte *)0xb) {
        *(char *)(unaff_r6 + 5) = (char)((int)param_3 << 1);
        iVar18 = (int)unaff_r6 + 0x15;
LAB_0c934392:
        unaff_r7[6] = (int)pbVar7;
        func_0x0ca00680(iVar18,unaff_r7[7],param_3 + 1);
        pbVar7 = (byte *)unaff_r7[6];
        goto LAB_0c933434;
      }
      bVar32 = (byte *)0xffffffee < param_3;
      bVar31 = param_3 == (byte *)0xffffffef;
      unaff_r7[3] = (int)pbVar7;
      if (param_3 < (byte *)0xfffffff0) {
        unaff_r7[5] = (int)param_3;
        unaff_r7[6] = (uint)(param_3 + 0x10) & 0xfffffff0;
        iVar18 = FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
        uVar12 = unaff_r7[6];
        pbVar7 = (byte *)unaff_r7[3];
        param_3 = (byte *)unaff_r7[5];
        *(byte **)(pbVar7 + 0x10) = param_3;
        *(int *)(pbVar7 + 0x14) = iVar18;
        *(uint *)(pbVar7 + 0xc) = uVar12 | 1;
        goto LAB_0c934392;
      }
      goto LAB_0c9357bc;
    }
LAB_0c93343a:
    fVar33 = (float)unaff_r9[4];
    fVar34 = (float)(unaff_r9[3] + 1);
    fVar35 = (float)pbVar22 * fVar33;
    unaff_r6[1] = (int)pbVar25;
    *unaff_r6 = 0;
    if (fVar34 == fVar35 || fVar34 < fVar35 != (NAN(fVar34) || NAN(fVar35))) {
      if (pbVar22 == (byte *)0x0) {
        pbVar16 = (byte *)0x1;
        goto LAB_0c933adc;
      }
      iVar18 = *unaff_r9;
LAB_0c933474:
      param_4 = *(undefined4 **)(iVar18 + iVar13);
      if (param_4 != (undefined4 *)0x0) goto LAB_0c93347e;
LAB_0c933c0e:
      iVar14 = unaff_r9[2];
      unaff_r9[2] = (int)unaff_r6;
      *unaff_r6 = iVar14;
      *(undefined4 *)(iVar18 + iVar13) = 0x2013d848;
      unaff_r11 = unaff_r10;
      if (*unaff_r6 != 0) {
        pbVar25 = *(byte **)(*unaff_r6 + 4);
        if (((uint)pbVar22 & (uint)(pbVar22 + -1)) == 0) {
          pbVar25 = (byte *)((uint)pbVar25 & (uint)(pbVar22 + -1));
        }
        else if (pbVar22 <= pbVar25) {
          pbVar25 = pbVar25 + -((int)pbVar22 * ((uint)pbVar25 / (uint)pbVar22));
        }
        param_3 = (byte *)*unaff_r9;
        *(int **)(param_3 + (int)pbVar25 * 4) = unaff_r6;
      }
      goto LAB_0c933484;
    }
    pbVar16 = (byte *)((int)pbVar22 * 2);
    if (pbVar22 < (byte *)0x3) {
      pbVar16 = pbVar16 + 1;
    }
    else if (((uint)(pbVar22 + -1) & (uint)pbVar22) != 0) {
      pbVar16 = pbVar16 + 1;
    }
LAB_0c933adc:
    fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
    pbVar24 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
    if (pbVar24 < pbVar16) {
      pbVar24 = pbVar16;
    }
    if (pbVar24 == (byte *)0x1) {
      pbVar22 = (byte *)unaff_r9[1];
      if ((byte *)0x1 < pbVar22) {
        pbVar24 = (byte *)0x2;
        goto LAB_0c933dac;
      }
      puVar8 = (undefined4 *)FUN_0c689664(8);
      iVar13 = *unaff_r9;
      *unaff_r9 = (int)puVar8;
      if (iVar13 != 0) {
        pbVar24 = (byte *)0x2;
LAB_0c933b2a:
        FUN_0c688864(iVar13,unaff_r9[1] << 2);
        puVar8 = (undefined4 *)*unaff_r9;
        goto LAB_0c933b38;
      }
      *puVar8 = 0;
      pbVar24 = (byte *)0x2;
      unaff_r9[1] = 2;
LAB_0c933b48:
      iVar13 = 4;
      do {
        *(undefined4 *)(*unaff_r9 + iVar13) = 0;
        iVar13 = iVar13 + 4;
      } while (iVar13 != (int)pbVar24 * 4);
      param_3 = (byte *)unaff_r9[2];
      if (param_3 != (byte *)0x0) {
        pbVar16 = pbVar24 + -1;
        pbVar22 = *(byte **)(param_3 + 4);
        if (((uint)pbVar16 & (uint)pbVar24) == 0) {
LAB_0c93448a:
          *(undefined4 *)(*unaff_r9 + ((uint)pbVar22 & (uint)pbVar16) * 4) = 0x2013d848;
          uVar12 = (uint)pbVar22 & (uint)pbVar16;
          pbVar22 = *(byte **)param_3;
          while (pbVar7 = pbVar22, pbVar7 != (byte *)0x0) {
            uVar28 = *(uint *)(pbVar7 + 4) & (uint)pbVar16;
            if (uVar28 != uVar12) {
              if (*(int *)(*unaff_r9 + uVar28 * 4) == 0) {
                *(byte **)(*unaff_r9 + uVar28 * 4) = param_3;
              }
              else {
                *(undefined4 *)param_3 = *(undefined4 *)pbVar7;
                *(undefined4 *)pbVar7 = **(undefined4 **)(*unaff_r9 + uVar28 * 4);
                **(undefined4 **)(*unaff_r9 + uVar28 * 4) = pbVar7;
                pbVar7 = param_3;
                uVar28 = uVar12;
              }
            }
            uVar12 = uVar28;
            param_3 = pbVar7;
            pbVar22 = *(byte **)pbVar7;
          }
        }
        else {
          if (pbVar24 <= pbVar22) {
            pbVar22 = pbVar22 + -((int)pbVar24 * ((uint)pbVar22 / (uint)pbVar24));
          }
          *(undefined4 *)(*unaff_r9 + (int)pbVar22 * 4) = 0x2013d848;
          for (pbVar16 = *(byte **)param_3; pbVar16 != (byte *)0x0; pbVar16 = *(byte **)pbVar16) {
            while( true ) {
              pbVar7 = *(byte **)(pbVar16 + 4);
              if (pbVar24 <= pbVar7) {
                pbVar7 = pbVar7 + -((int)pbVar24 * ((uint)pbVar7 / (uint)pbVar24));
              }
              if (pbVar7 == pbVar22) goto LAB_0c933bde;
              if (*(int *)(*unaff_r9 + (int)pbVar7 * 4) == 0) break;
              *(undefined4 *)param_3 = *(undefined4 *)pbVar16;
              *(undefined4 *)pbVar16 = **(undefined4 **)(*unaff_r9 + (int)pbVar7 * 4);
              **(undefined4 **)(*unaff_r9 + (int)pbVar7 * 4) = pbVar16;
              pbVar16 = *(byte **)param_3;
              if (pbVar16 == (byte *)0x0) goto LAB_0c933be6;
            }
            *(byte **)(*unaff_r9 + (int)pbVar7 * 4) = param_3;
LAB_0c933bde:
            param_3 = pbVar16;
            pbVar22 = pbVar7;
          }
        }
      }
LAB_0c933be6:
      pbVar22 = (byte *)unaff_r9[1];
    }
    else {
      pbVar7 = pbVar24 + -1;
      if (((uint)pbVar7 & (uint)pbVar24) != 0) {
        pbVar24 = (byte *)FUN_0c14b6ec(pbVar24);
      }
      pbVar22 = (byte *)unaff_r9[1];
      if (pbVar22 < pbVar24) {
        bVar32 = (byte *)0x3fffffff < pbVar24;
        bVar31 = pbVar24 == (byte *)0x40000000;
        if (bVar32) goto LAB_0c9357bc;
        puVar8 = (undefined4 *)FUN_0c689664((int)pbVar24 << 2);
        iVar13 = *unaff_r9;
        *unaff_r9 = (int)puVar8;
        if (iVar13 != 0) goto LAB_0c933b2a;
LAB_0c933b38:
        unaff_r9[1] = (int)pbVar24;
        *puVar8 = 0;
        if (pbVar24 != (byte *)0x1) goto LAB_0c933b48;
        param_3 = (byte *)unaff_r9[2];
        if (param_3 != (byte *)0x0) {
          pbVar16 = (byte *)0x0;
          pbVar22 = *(byte **)(param_3 + 4);
          goto LAB_0c93448a;
        }
        goto LAB_0c933be6;
      }
LAB_0c933dac:
      pbVar7 = pbVar24;
      if (pbVar7 < pbVar22) {
        fVar33 = (float)FPRoundInt((float)(uint)unaff_r9[3] / (float)unaff_r9[4],0x20,1,0);
        pbVar16 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
        if ((pbVar22 < (byte *)0x3) || (((uint)(pbVar22 + -1) & (uint)pbVar22) != 0)) {
          pbVar16 = (byte *)FUN_0c14b6ec();
          if (pbVar7 < pbVar16) {
LAB_0c933eda:
            pbVar7 = pbVar16;
            if (pbVar22 <= pbVar16) goto LAB_0c933be6;
          }
          else {
LAB_0c9346ae:
            if (pbVar7 == (byte *)0x0) {
              iVar13 = *unaff_r9;
              *unaff_r9 = 0;
              if (iVar13 == 0) {
                unaff_r9[1] = 0;
                iVar18 = 0;
              }
              else {
                FUN_0c688864(iVar13,unaff_r9[1] << 2);
                iVar18 = *unaff_r9;
                unaff_r9[1] = 0;
              }
              pbVar22 = (byte *)0x0;
              iVar13 = (int)pbVar25 << 2;
              goto LAB_0c933474;
            }
          }
LAB_0c933df2:
          bVar32 = (byte *)0x3fffffff < pbVar7;
          bVar31 = pbVar7 == (byte *)0x40000000;
          if (bVar32) goto LAB_0c9357bc;
        }
        else {
          if ((byte *)0x1 < pbVar16) {
            param_3 = (byte *)(0x20 - LZCOUNT(pbVar16 + -1));
            pbVar16 = (byte *)(1 << ((uint)param_3 & 0xff));
            if (pbVar7 < pbVar16) goto LAB_0c933eda;
            goto LAB_0c933df2;
          }
          if (pbVar16 <= pbVar7) goto LAB_0c9346ae;
          pbVar7 = (byte *)0x1;
        }
        unaff_r7[7] = (int)pbVar7;
        puVar8 = (undefined4 *)FUN_0c689664((int)pbVar7 * 4);
        iVar13 = *unaff_r9;
        uVar12 = unaff_r7[7];
        *unaff_r9 = (int)puVar8;
        if (iVar13 == 0) {
          unaff_r9[1] = uVar12;
        }
        else {
          iVar18 = unaff_r9[1];
          unaff_r7[7] = uVar12;
          FUN_0c688864(iVar13,iVar18 << 2);
          uVar12 = unaff_r7[7];
          puVar8 = (undefined4 *)*unaff_r9;
          unaff_r9[1] = uVar12;
        }
        uVar28 = 0;
        *puVar8 = 0;
        if (uVar12 == 1) {
          param_3 = (byte *)unaff_r9[2];
          if (param_3 != (byte *)0x0) {
            uVar23 = *(uint *)(param_3 + 4);
LAB_0c935506:
            *(undefined4 *)(*unaff_r9 + (uVar23 & uVar28) * 4) = 0x2013d848;
            uVar12 = uVar23 & uVar28;
            pbVar22 = *(byte **)param_3;
            while (pbVar16 = pbVar22, pbVar16 != (byte *)0x0) {
              uVar23 = *(uint *)(pbVar16 + 4) & uVar28;
              if (uVar12 != uVar23) {
                if (*(int *)(*unaff_r9 + uVar23 * 4) == 0) {
                  *(byte **)(*unaff_r9 + uVar23 * 4) = param_3;
                }
                else {
                  *(undefined4 *)param_3 = *(undefined4 *)pbVar16;
                  *(undefined4 *)pbVar16 = **(undefined4 **)(*unaff_r9 + uVar23 * 4);
                  **(undefined4 **)(*unaff_r9 + uVar23 * 4) = pbVar16;
                  pbVar16 = param_3;
                  uVar23 = uVar12;
                }
              }
              uVar12 = uVar23;
              param_3 = pbVar16;
              pbVar22 = *(byte **)pbVar16;
            }
          }
        }
        else {
          iVar13 = 4;
          do {
            *(undefined4 *)(*unaff_r9 + iVar13) = 0;
            iVar13 = iVar13 + 4;
          } while ((int)pbVar7 * 4 - iVar13 != 0);
          param_3 = (byte *)unaff_r9[2];
          if (param_3 != (byte *)0x0) {
            uVar28 = uVar12 - 1;
            uVar23 = *(uint *)(param_3 + 4);
            if ((uVar28 & uVar12) == 0) goto LAB_0c935506;
            if (uVar12 <= uVar23) {
              uVar23 = uVar23 - uVar12 * (uVar23 / uVar12);
            }
            *(undefined4 *)(*unaff_r9 + uVar23 * 4) = 0x2013d848;
            pbVar22 = *(byte **)param_3;
            if (pbVar22 == (byte *)0x0) goto LAB_0c933be6;
            do {
              uVar28 = *(uint *)(pbVar22 + 4);
              if (uVar12 <= uVar28) {
                uVar28 = uVar28 - uVar12 * (uVar28 / uVar12);
              }
              if (uVar28 == uVar23) {
LAB_0c933ec4:
                pbVar16 = *(byte **)pbVar22;
                param_3 = pbVar22;
                uVar23 = uVar28;
              }
              else {
                if (*(int *)(*unaff_r9 + uVar28 * 4) == 0) {
                  *(byte **)(*unaff_r9 + uVar28 * 4) = param_3;
                  goto LAB_0c933ec4;
                }
                *(undefined4 *)param_3 = *(undefined4 *)pbVar22;
                *(undefined4 *)pbVar22 = **(undefined4 **)(*unaff_r9 + uVar28 * 4);
                **(undefined4 **)(*unaff_r9 + uVar28 * 4) = pbVar22;
                pbVar16 = *(byte **)param_3;
              }
              pbVar22 = pbVar16;
            } while (pbVar22 != (byte *)0x0);
          }
        }
        goto LAB_0c933be6;
      }
    }
    iVar18 = *unaff_r9;
    if (((uint)(pbVar22 + -1) & (uint)pbVar22) == 0) {
      pbVar25 = (byte *)((uint)pbVar25 & (uint)(pbVar22 + -1));
LAB_0c933c60:
      iVar13 = (int)pbVar25 << 2;
      goto LAB_0c933474;
    }
    if (pbVar25 < pbVar22) goto LAB_0c933c60;
    iVar13 = ((int)pbVar25 - (int)pbVar22 * ((uint)pbVar25 / (uint)pbVar22)) * 4;
    param_4 = *(undefined4 **)(iVar18 + iVar13);
    if (param_4 == (undefined4 *)0x0) goto LAB_0c933c0e;
LAB_0c93347e:
    param_3 = (byte *)*param_4;
    unaff_r11 = unaff_r10;
    goto code_r0x0c933480;
  }
LAB_0c932b98:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x16],unaff_r7[0x14] & 0xfffffffe);
  }
  pbVar16 = (byte *)0x0;
  unaff_r7[0x33] = 0xec;
  unaff_r7[0x34] = (int)&UNK_0c9efb49;
  unaff_r7[0x35] = (int)&UNK_0c9efc15;
  unaff_r7[0x36] = 0;
  unaff_r7[0x48] = 0xca;
  unaff_r7[0x3a] = 0xb6;
  unaff_r7[0x2c] = 0xeb;
  unaff_r7[0x2d] = (int)&UNK_0c9efb35;
  unaff_r7[0x3b] = (int)&UNK_0c9efdb9;
  unaff_r7[0x4f] = 0xee;
  unaff_r7[0x3c] = (int)&UNK_0c9efde1;
  unaff_r7[0x50] = (int)&UNK_0c9efb85;
  unaff_r7[0x56] = 0xd4;
  unaff_r7[0x51] = (int)&UNK_0c9efd11;
  unaff_r7[0x57] = (int)&UNK_0c9efb99;
  unaff_r7[0x41] = 0xc9;
  unaff_r7[0x2e] = (int)&UNK_0c9efbc1;
  unaff_r7[0x42] = (int)&UNK_0c9efb5d;
  unaff_r7[0x49] = (int)&UNK_0c9efb71;
  unaff_r7[0x43] = (int)&UNK_0c9efc69;
  *(undefined1 *)(unaff_r7 + 0x32) = 2;
  *(undefined1 *)(unaff_r7 + 0x39) = 2;
  *(undefined1 *)(unaff_r7 + 0x40) = 2;
  *(undefined1 *)(unaff_r7 + 0x47) = 2;
  *(undefined1 *)(unaff_r7 + 0x4e) = 2;
  *(undefined1 *)(unaff_r7 + 0x55) = 2;
  unaff_r7[0x2f] = 0;
  unaff_r7[0x3d] = 0;
  unaff_r7[0x44] = 0;
  unaff_r7[0x4b] = 0;
  unaff_r7[0x52] = 0;
  unaff_r7[0x4a] = (int)&UNK_0c9efcbd;
  unaff_r7[0x58] = (int)&UNK_0c9efd65;
  unaff_r7[0x59] = 0;
  unaff_r7[0x5d] = 0xe5;
  unaff_r7[0x6b] = 0x112;
  unaff_r7[0x5e] = (int)&UNK_0c9efdcd;
  unaff_r7[0x5f] = (int)&UNK_0c9efe35;
  pbVar22 = (byte *)0x2013d82c;
  *(undefined1 *)(unaff_r7 + 0x5c) = 2;
  *(undefined1 *)(unaff_r7 + 99) = 2;
  unaff_r7[100] = 0xf1;
  *(undefined1 *)(unaff_r7 + 0x6a) = 2;
  unaff_r7[0x6c] = (int)&UNK_0c9efedd;
  *(undefined1 *)(unaff_r7 + 0x71) = 2;
  pbVar25 = pbRam2013d830;
  param_3 = &UNK_0c9efe89;
  unaff_r7[0x6d] = (int)&UNK_0c9efefd;
  unaff_r7[0x6e] = 0;
  unaff_r7[0x60] = 0;
  unaff_r7[0x65] = (int)&UNK_0c9efbad;
  unaff_r7[0x67] = 0;
  unaff_r7[0x66] = (int)&UNK_0c9efe89;
  if (pbVar25 == (byte *)0x0) goto LAB_0c9334d6;
  do {
    param_3 = pbRam2013d82c;
    pbVar7 = pbRam2013d82c + (int)pbVar16 * 4;
    pbVar7[0] = 0;
    pbVar24 = pbRam2013d834;
    pbVar7[1] = 0;
    pbVar7[2] = 0;
    pbVar7[3] = 0;
    pbVar16 = pbVar16 + 1;
  } while (pbVar25 != pbVar16);
  pbRam2013d834 = (byte *)0x0;
  uRam2013d838 = 0;
  if (pbVar24 == (byte *)0x0) {
LAB_0c9334d6:
    unaff_r7[7] = (int)(unaff_r7 + 0x2c);
LAB_0c9334dc:
    piVar19 = (undefined4 *)unaff_r7[7] + 7;
    pbVar16 = *(byte **)unaff_r7[7];
    pbVar25 = pbRam2013d830;
joined_r0x0c9334ea:
    pbVar24 = pbVar25;
    pbRam2013d830 = pbVar25;
    if (pbVar25 != (byte *)0x0) {
      pbVar7 = pbVar25 + -1;
      param_3 = (byte *)((uint)pbVar25 & (uint)pbVar7);
      if (param_3 == (byte *)0x0) {
        pbVar27 = (byte *)((uint)pbVar16 & (uint)pbVar7);
      }
      else {
        pbVar27 = pbVar16;
        if (pbVar25 <= pbVar16) {
          pbVar27 = pbVar16 + -((int)pbVar25 * ((uint)pbVar16 / (uint)pbVar25));
        }
      }
      pbVar24 = (byte *)((int)pbVar27 << 2);
      if ((*(int **)(pbRam2013d82c + (int)pbVar27 * 4) != (int *)0x0) &&
         (piVar17 = (int *)**(int **)(pbRam2013d82c + (int)pbVar27 * 4), piVar17 != (int *)0x0)) {
        if (param_3 == (byte *)0x0) {
          do {
            if (pbVar16 == (byte *)piVar17[1]) {
              param_3 = (byte *)piVar17[2];
              if (pbVar16 == param_3) goto joined_r0x0c933610;
            }
            else {
              param_3 = (byte *)((uint)piVar17[1] & (uint)pbVar7);
              if (pbVar27 != param_3) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
        else {
          do {
            param_3 = (byte *)piVar17[1];
            if (pbVar16 == param_3) {
              param_3 = (byte *)piVar17[2];
              if (pbVar16 == param_3) goto joined_r0x0c933610;
            }
            else {
              if (pbVar25 <= param_3) {
                param_3 = param_3 + -((int)pbVar25 * ((uint)param_3 / (uint)pbVar25));
              }
              if (pbVar27 != param_3) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
      }
    }
    pbVar27 = (byte *)FUN_0c689664(0x24);
    pbVar7 = pbVar27 + 8;
    if (pbVar7 != (byte *)0x0) {
      iVar13 = piVar19[-6];
      *(int *)(pbVar27 + 8) = piVar19[-7];
      iVar18 = piVar19[-5];
      *(int *)(pbVar27 + 0xc) = iVar13;
      *(int *)(pbVar27 + 0x10) = iVar18;
      if ((int)((uint)*(byte *)(piVar19 + -4) << 0x1f) < 0) {
        param_3 = (byte *)piVar19[-3];
        unaff_r7[7] = piVar19[-2];
        if (param_3 < (byte *)0xb) {
          pbVar27[0x14] = (byte)((int)param_3 << 1);
          pbVar29 = pbVar27 + 0x15;
        }
        else {
          bVar32 = (byte *)0xffffffee < param_3;
          bVar31 = param_3 == (byte *)0xffffffef;
          unaff_r7[4] = (int)pbVar7;
          if ((byte *)0xffffffef < param_3) goto LAB_0c9357bc;
          unaff_r7[5] = (int)param_3;
          unaff_r7[6] = (uint)(param_3 + 0x10) & 0xfffffff0;
          pbVar29 = (byte *)FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
          uVar12 = unaff_r7[6];
          pbVar7 = (byte *)unaff_r7[4];
          param_3 = (byte *)unaff_r7[5];
          *(byte **)(pbVar7 + 0x10) = param_3;
          *(byte **)(pbVar7 + 0x14) = pbVar29;
          *(uint *)(pbVar7 + 0xc) = uVar12 | 1;
        }
        unaff_r7[6] = (int)pbVar7;
        func_0x0ca00680(pbVar29,unaff_r7[7],param_3 + 1);
        pbVar7 = (byte *)unaff_r7[6];
      }
      else {
        iVar13 = piVar19[-3];
        iVar18 = piVar19[-2];
        *(int *)(pbVar27 + 0x14) = piVar19[-4];
        *(int *)(pbVar27 + 0x18) = iVar13;
        *(int *)(pbVar27 + 0x1c) = iVar18;
      }
      param_3 = (byte *)(uint)*(byte *)(piVar19 + -1);
      pbVar7[0x18] = *(byte *)(piVar19 + -1);
    }
    fVar33 = fRam2013d83c;
    fVar34 = (float)(uRam2013d838 + 1);
    fVar35 = (float)pbVar25 * fRam2013d83c;
    *(byte **)(pbVar27 + 4) = pbVar16;
    pbVar27[0] = 0;
    pbVar27[1] = 0;
    pbVar27[2] = 0;
    pbVar27[3] = 0;
    if (fVar34 == fVar35 || fVar34 < fVar35 != (NAN(fVar34) || NAN(fVar35))) {
      pbVar29 = pbRam2013d82c;
      if (pbVar25 == (byte *)0x0) {
        pbVar7 = (byte *)0x1;
        goto LAB_0c933996;
      }
LAB_0c9335c6:
      puVar8 = *(undefined4 **)(pbVar29 + (int)pbVar24);
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c9335d0;
LAB_0c933aa0:
      pbVar16 = pbVar27;
      *(byte **)pbVar27 = pbRam2013d834;
      pbRam2013d834 = pbVar16;
      pbVar29 = pbVar29 + (int)pbVar24;
      pbVar29[0] = 0x34;
      pbVar16 = pbRam2013d82c;
      pbVar29[1] = 0xd8;
      pbVar29[2] = 0x13;
      pbVar29[3] = 0x20;
      if (*(int *)pbVar27 != 0) {
        pbVar7 = *(byte **)(*(int *)pbVar27 + 4);
        if (((uint)pbVar25 & (uint)(pbVar25 + -1)) == 0) {
          pbVar7 = (byte *)((uint)pbVar7 & (uint)(pbVar25 + -1));
        }
        else if (pbVar25 <= pbVar7) {
          pbVar7 = pbVar7 + -((int)pbVar25 * ((uint)pbVar7 / (uint)pbVar25));
        }
        *(byte **)(pbRam2013d82c + (int)pbVar7 * 4) = pbVar27;
        param_3 = pbVar16;
      }
    }
    else {
      pbVar7 = (byte *)((int)pbVar25 * 2);
      if (pbVar25 < (byte *)0x3) {
        pbVar7 = pbVar7 + 1;
      }
      else if (((uint)(pbVar25 + -1) & (uint)pbVar25) != 0) {
        pbVar7 = pbVar7 + 1;
      }
LAB_0c933996:
      fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
      pbVar24 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (pbVar24 < pbVar7) {
        pbVar24 = pbVar7;
      }
      if (pbVar24 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d830) {
          pbVar24 = (byte *)0x2;
          goto LAB_0c933ef4;
        }
        pbVar25 = (byte *)FUN_0c689664(8);
        if (pbRam2013d82c != (byte *)0x0) {
          pbVar24 = (byte *)0x2;
          pbVar7 = pbRam2013d82c;
          pbRam2013d82c = pbVar25;
          goto LAB_0c9339de;
        }
        pbRam2013d82c = pbVar25;
        pbVar25[0] = 0;
        pbVar25[1] = 0;
        pbVar25[2] = 0;
        pbVar25[3] = 0;
        pbVar24 = (byte *)0x2;
        pbRam2013d830 = (byte *)0x2;
LAB_0c9339f8:
        iVar13 = 4;
        do {
          param_3 = pbRam2013d82c;
          pbVar25 = pbRam2013d82c + iVar13;
          pbVar25[0] = 0;
          pbVar7 = pbRam2013d834;
          pbVar25[1] = 0;
          pbVar25[2] = 0;
          pbVar25[3] = 0;
          iVar13 = iVar13 + 4;
        } while (iVar13 != (int)pbVar24 * 4);
        if (pbRam2013d834 != (byte *)0x0) {
          param_3 = pbVar24 + -1;
          pbVar25 = *(byte **)(pbRam2013d834 + 4);
          if (((uint)param_3 & (uint)pbVar24) != 0) {
            if (pbVar24 <= pbVar25) {
              pbVar25 = pbVar25 + -((int)pbVar24 * ((uint)pbVar25 / (uint)pbVar24));
            }
            param_3 = (byte *)0x2013d834;
            pbVar29 = pbRam2013d82c + (int)pbVar25 * 4;
            pbVar29[0] = 0x34;
            pbVar29[1] = 0xd8;
            pbVar29[2] = 0x13;
            pbVar29[3] = 0x20;
            pbVar29 = *(byte **)pbVar7;
joined_r0x0c933a30:
            if (pbVar29 != (byte *)0x0) {
              do {
                pbVar30 = pbRam2013d82c;
                pbVar21 = *(byte **)(pbVar29 + 4);
                if (pbVar24 <= pbVar21) {
                  param_3 = (byte *)((uint)pbVar21 / (uint)pbVar24);
                  pbVar21 = pbVar21 + -((int)pbVar24 * (int)param_3);
                }
                if (pbVar21 != pbVar25) {
                  if (*(int *)(pbRam2013d82c + (int)pbVar21 * 4) != 0) goto code_r0x0c933a40;
                  *(byte **)(pbRam2013d82c + (int)pbVar21 * 4) = pbVar7;
                  param_3 = pbVar30;
                }
                pbVar30 = *(byte **)pbVar29;
                pbVar25 = pbVar21;
                pbVar7 = pbVar29;
                pbVar29 = pbVar30;
                if (pbVar30 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c933a7a;
          }
LAB_0c9344fa:
          pbVar24 = pbRam2013d834;
          pbVar7 = pbRam2013d82c + ((uint)pbVar25 & (uint)param_3) * 4;
          pbVar7[0] = 0x34;
          pbVar7[1] = 0xd8;
          pbVar7[2] = 0x13;
          pbVar7[3] = 0x20;
          uVar12 = (uint)pbVar25 & (uint)param_3;
          pbVar25 = *(byte **)pbVar24;
          while (pbVar7 = pbVar25, pbVar7 != (byte *)0x0) {
            uVar28 = *(uint *)(pbVar7 + 4) & (uint)param_3;
            if (uVar28 != uVar12) {
              if (*(int *)(pbRam2013d82c + uVar28 * 4) == 0) {
                *(byte **)(pbRam2013d82c + uVar28 * 4) = pbVar24;
              }
              else {
                *(undefined4 *)pbVar24 = *(undefined4 *)pbVar7;
                *(undefined4 *)pbVar7 = **(undefined4 **)(pbRam2013d82c + uVar28 * 4);
                **(undefined4 **)(pbRam2013d82c + uVar28 * 4) = pbVar7;
                uVar28 = uVar12;
                pbVar7 = pbVar24;
              }
            }
            uVar12 = uVar28;
            pbVar24 = pbVar7;
            pbVar25 = *(byte **)pbVar7;
          }
        }
      }
      else {
        pbVar7 = pbVar24 + -1;
        if (((uint)pbVar7 & (uint)pbVar24) != 0) {
          pbVar24 = (byte *)FUN_0c14b6ec(pbVar24);
        }
        if (pbRam2013d830 < pbVar24) {
          bVar32 = (byte *)0x3fffffff < pbVar24;
          bVar31 = pbVar24 == (byte *)0x40000000;
          pbVar25 = pbRam2013d830;
          if (bVar32) goto LAB_0c9357bc;
          pbVar25 = (byte *)FUN_0c689664((int)pbVar24 << 2);
          bVar31 = pbRam2013d82c != (byte *)0x0;
          pbVar7 = pbRam2013d82c;
          pbRam2013d82c = pbVar25;
          if (bVar31) {
LAB_0c9339de:
            FUN_0c688864(pbVar7,(int)pbRam2013d830 << 2);
          }
          param_3 = (byte *)0x0;
          pbVar25 = pbRam2013d82c;
          pbRam2013d830 = pbVar24;
          pbVar25[0] = 0;
          pbVar25[1] = 0;
          pbVar25[2] = 0;
          pbVar25[3] = 0;
          if (pbVar24 != (byte *)0x1) goto LAB_0c9339f8;
          if (pbRam2013d834 != (byte *)0x0) {
            param_3 = (byte *)0x0;
            pbVar25 = *(byte **)(pbRam2013d834 + 4);
            goto LAB_0c9344fa;
          }
        }
        else {
LAB_0c933ef4:
          pbVar7 = pbVar24;
          pbVar25 = pbRam2013d830;
          if (pbVar7 < pbRam2013d830) {
            fVar33 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
            pbVar24 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
            if ((pbRam2013d830 < (byte *)0x3) ||
               (((uint)(pbRam2013d830 + -1) & (uint)pbRam2013d830) != 0)) {
              pbVar24 = (byte *)FUN_0c14b6ec();
              if (pbVar7 < pbVar24) {
LAB_0c93400e:
                pbVar7 = pbVar24;
                if (pbVar25 <= pbVar24) goto LAB_0c933a7a;
              }
              else {
LAB_0c9346e0:
                pbVar24 = pbRam2013d82c;
                if (pbVar7 == (byte *)0x0) {
                  if (pbRam2013d82c == (byte *)0x0) {
                    pbVar29 = (byte *)0x0;
                    pbRam2013d82c = pbVar7;
                  }
                  else {
                    pbRam2013d82c = pbVar7;
                    FUN_0c688864(pbVar24,(int)pbRam2013d830 << 2);
                    pbVar29 = pbRam2013d82c;
                  }
                  pbVar25 = (byte *)0x0;
                  pbVar24 = (byte *)((int)pbVar16 << 2);
                  pbRam2013d830 = (byte *)0x0;
                  goto LAB_0c9335c6;
                }
              }
LAB_0c933f3a:
              bVar32 = (byte *)0x3fffffff < pbVar7;
              bVar31 = pbVar7 == (byte *)0x40000000;
              if (bVar32) goto LAB_0c9357bc;
            }
            else {
              if ((byte *)0x1 < pbVar24) {
                param_3 = (byte *)(0x20 - LZCOUNT(pbVar24 + -1));
                pbVar24 = (byte *)(1 << ((uint)param_3 & 0xff));
                if (pbVar7 < pbVar24) goto LAB_0c93400e;
                goto LAB_0c933f3a;
              }
              if (pbVar24 <= pbVar7) goto LAB_0c9346e0;
              pbVar7 = (byte *)0x1;
            }
            unaff_r7[7] = (int)pbVar7;
            pbVar29 = (byte *)FUN_0c689664((int)pbVar7 * 4);
            pbVar24 = pbRam2013d830;
            pbVar25 = pbRam2013d82c;
            pbVar30 = (byte *)unaff_r7[7];
            bVar31 = pbRam2013d82c != (byte *)0x0;
            pbRam2013d82c = pbVar29;
            if (bVar31) {
              unaff_r7[7] = (int)pbVar30;
              FUN_0c688864(pbVar25,(int)pbVar24 << 2);
              pbVar30 = (byte *)unaff_r7[7];
            }
            param_3 = (byte *)0x0;
            pbVar25 = pbRam2013d82c;
            pbRam2013d830 = pbVar30;
            pbVar25[0] = 0;
            pbVar25[1] = 0;
            pbVar25[2] = 0;
            pbVar25[3] = 0;
            if (pbVar30 == (byte *)0x1) {
              if (pbRam2013d834 != (byte *)0x0) {
                pbVar25 = *(byte **)(pbRam2013d834 + 4);
                goto LAB_0c93549c;
              }
            }
            else {
              iVar13 = 4;
              do {
                pbVar25 = pbRam2013d82c + iVar13;
                pbVar25[0] = 0;
                pbVar24 = pbRam2013d834;
                pbVar29 = pbRam2013d82c;
                pbVar25[1] = 0;
                pbVar25[2] = 0;
                pbVar25[3] = 0;
                iVar13 = iVar13 + 4;
              } while ((int)pbVar7 * 4 - iVar13 != 0);
              if (pbRam2013d834 != (byte *)0x0) {
                param_3 = pbVar30 + -1;
                pbVar25 = *(byte **)(pbRam2013d834 + 4);
                if (((uint)param_3 & (uint)pbVar30) != 0) {
                  if (pbVar30 <= pbVar25) {
                    pbVar25 = pbVar25 + -((int)pbVar30 * ((uint)pbVar25 / (uint)pbVar30));
                  }
                  pbVar7 = pbRam2013d82c + (int)pbVar25 * 4;
                  pbVar7[0] = 0x34;
                  pbVar7[1] = 0xd8;
                  pbVar7[2] = 0x13;
                  pbVar7[3] = 0x20;
                  pbVar7 = *(byte **)pbVar24;
                  param_3 = pbVar29;
joined_r0x0c933fae:
                  if (pbVar7 != (byte *)0x0) {
                    do {
                      param_3 = *(byte **)(pbVar7 + 4);
                      if (pbVar30 <= param_3) {
                        param_3 = param_3 + -((int)pbVar30 * ((uint)param_3 / (uint)pbVar30));
                      }
                      if (param_3 != pbVar25) {
                        if (*(int *)(pbRam2013d82c + (int)param_3 * 4) != 0) goto code_r0x0c933fc6;
                        *(byte **)(pbRam2013d82c + (int)param_3 * 4) = pbVar24;
                      }
                      pbVar29 = *(byte **)pbVar7;
                      pbVar24 = pbVar7;
                      pbVar7 = pbVar29;
                      pbVar25 = param_3;
                      if (pbVar29 == (byte *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c933a7a;
                }
LAB_0c93549c:
                pbVar24 = pbRam2013d834;
                pbVar7 = pbRam2013d82c + ((uint)pbVar25 & (uint)param_3) * 4;
                pbVar7[0] = 0x34;
                pbVar7[1] = 0xd8;
                pbVar7[2] = 0x13;
                pbVar7[3] = 0x20;
                uVar12 = (uint)pbVar25 & (uint)param_3;
                pbVar25 = *(byte **)pbVar24;
                while (pbVar7 = pbVar25, pbVar7 != (byte *)0x0) {
                  uVar28 = *(uint *)(pbVar7 + 4) & (uint)param_3;
                  if (uVar28 != uVar12) {
                    if (*(int *)(pbRam2013d82c + uVar28 * 4) == 0) {
                      *(byte **)(pbRam2013d82c + uVar28 * 4) = pbVar24;
                    }
                    else {
                      *(undefined4 *)pbVar24 = *(undefined4 *)pbVar7;
                      *(undefined4 *)pbVar7 = **(undefined4 **)(pbRam2013d82c + uVar28 * 4);
                      **(undefined4 **)(pbRam2013d82c + uVar28 * 4) = pbVar7;
                      pbVar7 = pbVar24;
                      uVar28 = uVar12;
                    }
                  }
                  uVar12 = uVar28;
                  pbVar24 = pbVar7;
                  pbVar25 = *(byte **)pbVar7;
                }
              }
            }
          }
        }
      }
LAB_0c933a7a:
      pbVar25 = pbRam2013d830;
      pbVar29 = pbRam2013d82c;
      if (((uint)(pbRam2013d830 + -1) & (uint)pbRam2013d830) == 0) {
        pbVar16 = (byte *)((uint)pbVar16 & (uint)(pbRam2013d830 + -1));
LAB_0c933c68:
        pbVar24 = (byte *)((int)pbVar16 << 2);
        goto LAB_0c9335c6;
      }
      if (pbVar16 < pbRam2013d830) goto LAB_0c933c68;
      pbVar24 = (byte *)(((int)pbVar16 - (int)pbRam2013d830 * ((uint)pbVar16 / (uint)pbRam2013d830))
                        * 4);
      puVar8 = *(undefined4 **)(pbRam2013d82c + (int)pbVar24);
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c933aa0;
LAB_0c9335d0:
      param_3 = (byte *)*puVar8;
      *(byte **)pbVar27 = param_3;
      *puVar8 = pbVar27;
    }
    uRam2013d838 = uRam2013d838 + 1;
    if (piVar19 != unaff_r7 + 0x72) goto LAB_0c933540;
    goto LAB_0c932e06;
  }
  piVar19 = unaff_r7 + 0x33;
  do {
    pbVar27 = pbVar24 + 8;
    *(int *)(pbVar24 + 8) = piVar19[-7];
    *(int *)(pbVar24 + 0xc) = piVar19[-6];
    *(int *)(pbVar24 + 0x10) = piVar19[-5];
    unaff_r7[7] = (int)piVar19;
    FUN_0c15daf8(pbVar24 + 0x14,piVar19 + -4);
    pbVar7 = *(byte **)pbVar27;
    pbVar24[0x20] = *(byte *)(piVar19 + -1);
    pbVar25 = *(byte **)pbVar24;
    *(byte **)(pbVar24 + 4) = pbVar7;
    pbVar16 = pbRam2013d830;
    if (pbRam2013d830 == (byte *)0x0) {
      fVar33 = (float)FPRoundInt((float)(uRam2013d838 + 1) / fRam2013d83c,0x20,1,0);
      pbVar27 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (pbVar27 < (byte *)0x2) {
        pbVar16 = (byte *)FUN_0c689664(8);
        if (pbRam2013d82c != (byte *)0x0) {
          pbVar27 = (byte *)0x2;
          pbVar7 = pbRam2013d82c;
          pbRam2013d82c = pbVar16;
          goto LAB_0c93498a;
        }
        pbVar27 = (byte *)0x2;
        pbRam2013d82c = pbVar16;
        pbVar16[0] = 0;
        pbVar16[1] = 0;
        pbVar16[2] = 0;
        pbVar16[3] = 0;
        pbRam2013d830 = (byte *)0x2;
LAB_0c9349a0:
        iVar13 = 4;
        do {
          pbVar16 = pbRam2013d82c + iVar13;
          pbVar16[0] = 0;
          pbVar7 = pbRam2013d834;
          pbVar16[1] = 0;
          pbVar16[2] = 0;
          pbVar16[3] = 0;
          iVar13 = iVar13 + 4;
        } while (iVar13 != (int)pbVar27 * 4);
        pbVar16 = pbRam2013d830;
        if (pbRam2013d834 != (byte *)0x0) {
          pbVar30 = pbVar27 + -1;
          pbVar29 = *(byte **)(pbRam2013d834 + 4);
          if (((uint)pbVar30 & (uint)pbVar27) == 0) goto LAB_0c935066;
          if (pbVar27 <= pbVar29) {
            pbVar29 = pbVar29 + -((int)pbVar27 * ((uint)pbVar29 / (uint)pbVar27));
          }
          pbVar16 = pbRam2013d82c + (int)pbVar29 * 4;
          pbVar16[0] = 0x34;
          pbVar16[1] = 0xd8;
          pbVar16[2] = 0x13;
          pbVar16[3] = 0x20;
          pbVar16 = *(byte **)pbVar7;
          while (pbVar30 = pbVar16, pbVar16 = pbRam2013d830, pbVar30 != (byte *)0x0) {
            pbVar21 = *(byte **)(pbVar30 + 4);
            if (pbVar27 <= pbVar21) {
              pbVar21 = pbVar21 + -((int)pbVar27 * ((uint)pbVar21 / (uint)pbVar27));
            }
            if (pbVar21 == pbVar29) {
LAB_0c934a2c:
              pbVar16 = *(byte **)pbVar30;
              pbVar29 = pbVar21;
              pbVar7 = pbVar30;
            }
            else {
              if (*(int *)(pbRam2013d82c + (int)pbVar21 * 4) == 0) {
                *(byte **)(pbRam2013d82c + (int)pbVar21 * 4) = pbVar7;
                goto LAB_0c934a2c;
              }
              *(undefined4 *)pbVar7 = *(undefined4 *)pbVar30;
              *(undefined4 *)pbVar30 = **(undefined4 **)(pbRam2013d82c + (int)pbVar21 * 4);
              **(undefined4 **)(pbRam2013d82c + (int)pbVar21 * 4) = pbVar30;
              pbVar16 = *(byte **)pbVar7;
            }
          }
        }
      }
      else {
        if (pbVar27 == (byte *)0x0) {
          pbVar27 = (byte *)0x1;
        }
        pbVar7 = pbVar27 + -1;
        if (((uint)pbVar7 & (uint)pbVar27) != 0) goto LAB_0c934df8;
LAB_0c934974:
        bVar32 = (byte *)0x3fffffff < pbVar27;
        bVar31 = pbVar27 == (byte *)0x40000000;
        if (bVar32) goto LAB_0c9357bc;
        pbVar16 = (byte *)FUN_0c689664((int)pbVar27 << 2);
        bVar31 = pbRam2013d82c != (byte *)0x0;
        pbVar7 = pbRam2013d82c;
        pbRam2013d82c = pbVar16;
        if (bVar31) {
LAB_0c93498a:
          FUN_0c688864(pbVar7,(int)pbRam2013d830 << 2);
        }
        pbVar16 = pbRam2013d82c;
        pbRam2013d830 = pbVar27;
        pbVar16[0] = 0;
        pbVar16[1] = 0;
        pbVar16[2] = 0;
        pbVar16[3] = 0;
        if (pbVar27 != (byte *)0x1) goto LAB_0c9349a0;
        pbVar16 = pbRam2013d830;
        if (pbRam2013d834 == (byte *)0x0) goto LAB_0c934a38;
        pbVar30 = (byte *)0x0;
        pbVar29 = *(byte **)(pbRam2013d834 + 4);
LAB_0c935066:
        pbVar7 = pbRam2013d834;
        pbVar16 = pbRam2013d82c + ((uint)pbVar29 & (uint)pbVar30) * 4;
        pbVar16[0] = 0x34;
        pbVar16[1] = 0xd8;
        pbVar16[2] = 0x13;
        pbVar16[3] = 0x20;
        uVar12 = (uint)pbVar29 & (uint)pbVar30;
        pbVar16 = *(byte **)pbVar7;
        while (pbVar27 = pbVar16, pbVar16 = pbRam2013d830, pbVar27 != (byte *)0x0) {
          uVar28 = *(uint *)(pbVar27 + 4) & (uint)pbVar30;
          if (uVar28 != uVar12) {
            if (*(int *)(pbRam2013d82c + uVar28 * 4) == 0) {
              *(byte **)(pbRam2013d82c + uVar28 * 4) = pbVar7;
            }
            else {
              *(undefined4 *)pbVar7 = *(undefined4 *)pbVar27;
              *(undefined4 *)pbVar27 = **(undefined4 **)(pbRam2013d82c + uVar28 * 4);
              **(undefined4 **)(pbRam2013d82c + uVar28 * 4) = pbVar27;
              pbVar27 = pbVar7;
              uVar28 = uVar12;
            }
          }
          uVar12 = uVar28;
          pbVar7 = pbVar27;
          pbVar16 = *(byte **)pbVar27;
        }
      }
LAB_0c934a38:
      pbVar29 = pbVar16 + -1;
      pbVar7 = *(byte **)(pbVar24 + 4);
      uVar12 = (uint)pbVar16 & (uint)pbVar29;
LAB_0c934a48:
      pbVar30 = pbRam2013d82c;
      if (uVar12 == 0) goto LAB_0c934c8a;
      if (pbVar16 <= pbVar7) {
        pbVar7 = pbVar7 + -((int)pbVar16 * ((uint)pbVar7 / (uint)pbVar16));
      }
      puVar8 = *(undefined4 **)(pbRam2013d82c + (int)pbVar7 * 4);
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c934a64;
LAB_0c934c98:
      *(byte **)pbVar24 = pbRam2013d834;
      pbVar7 = pbRam2013d82c + (int)pbVar7 * 4;
      pbRam2013d834 = pbVar24;
      pbVar7[0] = 0x34;
      pbVar27 = pbRam2013d82c;
      pbVar7[1] = 0xd8;
      pbVar7[2] = 0x13;
      pbVar7[3] = 0x20;
      param_3 = pbVar29;
      if (*(int *)pbVar24 != 0) {
        pbVar7 = *(byte **)(*(int *)pbVar24 + 4);
        if (uVar12 == 0) {
          pbVar7 = (byte *)((uint)pbVar7 & (uint)pbVar29);
        }
        else if (pbVar16 <= pbVar7) {
          pbVar7 = pbVar7 + -((int)pbVar16 * ((uint)pbVar7 / (uint)pbVar16));
        }
        *(byte **)(pbRam2013d82c + (int)pbVar7 * 4) = pbVar24;
        param_3 = pbVar27;
      }
    }
    else {
      pbVar29 = pbRam2013d830 + -1;
      uVar12 = (uint)pbRam2013d830 & (uint)pbVar29;
      if (uVar12 == 0) {
        pbVar30 = (byte *)((uint)pbVar7 & (uint)pbVar29);
        piVar17 = *(int **)(pbRam2013d82c + (int)pbVar30 * 4);
        if (piVar17 == (int *)0x0) goto LAB_0c934d2e;
LAB_0c932d2c:
        piVar17 = (int *)*piVar17;
        if (piVar17 == (int *)0x0) goto LAB_0c934d2e;
        if (uVar12 == 0) {
          do {
            while (pbVar7 != (byte *)piVar17[1]) {
              param_3 = (byte *)((uint)pbVar29 & (uint)piVar17[1]);
              if ((pbVar30 != param_3) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
              goto LAB_0c934bb6;
            }
            param_3 = *(byte **)pbVar27;
            if ((byte *)piVar17[2] == param_3) goto LAB_0c932dce;
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
        else {
          unaff_r7[6] = uVar12;
          do {
            param_3 = (byte *)piVar17[1];
            if (pbVar7 == param_3) {
              param_3 = (byte *)piVar17[2];
              if (*(byte **)pbVar27 == param_3) goto LAB_0c932dce;
            }
            else {
              if (pbVar16 <= param_3) {
                param_3 = param_3 + -((int)pbVar16 * ((uint)param_3 / (uint)pbVar16));
              }
              if (pbVar30 != param_3) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
          uVar12 = unaff_r7[6];
        }
LAB_0c934bb6:
        fVar35 = (float)(uRam2013d838 + 1);
        fVar33 = (float)pbVar16 * fRam2013d83c;
        if (fVar35 != fVar33 && fVar35 < fVar33 == (NAN(fVar35) || NAN(fVar33))) goto LAB_0c934bde;
        uVar12 = (uint)pbVar16 & (uint)pbVar29;
        goto LAB_0c934a48;
      }
      pbVar30 = pbVar7;
      if (pbRam2013d830 <= pbVar7) {
        pbVar30 = pbVar7 + -((int)pbRam2013d830 * ((uint)pbVar7 / (uint)pbRam2013d830));
      }
      piVar17 = *(int **)(pbRam2013d82c + (int)pbVar30 * 4);
      if (piVar17 != (int *)0x0) goto LAB_0c932d2c;
LAB_0c934d2e:
      fVar35 = (float)(uRam2013d838 + 1);
      param_3 = pbVar29;
      if (-1 < (int)((uint)((float)pbRam2013d830 * fRam2013d83c < fVar35) << 0x1f))
      goto LAB_0c934a48;
LAB_0c934bde:
      pbVar29 = (byte *)((int)pbVar16 * 2);
      if (pbVar16 < (byte *)0x3) {
        fVar33 = (float)FPRoundInt(fVar35 / fRam2013d83c,0x20,1,0);
        pbVar27 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (pbVar27 < pbVar29 + 1) {
          pbVar27 = pbVar29 + 1;
        }
        pbVar7 = pbVar27 + -1;
        if (((uint)pbVar7 & (uint)pbVar27) == 0) goto LAB_0c934974;
LAB_0c934df8:
        pbVar27 = (byte *)FUN_0c14b6ec(pbVar27);
        pbVar16 = pbRam2013d830;
LAB_0c934c14:
        if (pbVar16 < pbVar27) goto LAB_0c934974;
        if (pbVar27 < pbVar16) goto LAB_0c934c1e;
        goto LAB_0c934a38;
      }
      fVar33 = (float)FPRoundInt(fVar35 / fRam2013d83c,0x20,1,0);
      pbVar7 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (uVar12 != 0) {
        pbVar29 = pbVar29 + 1;
      }
      pbVar27 = pbVar29;
      if (pbVar29 < pbVar7) {
        pbVar27 = pbVar7;
      }
      if (pbVar27 != (byte *)0x1) {
        pbVar7 = pbVar27 + -1;
        if (((uint)pbVar7 & (uint)pbVar27) != 0) goto LAB_0c934df8;
        goto LAB_0c934c14;
      }
      pbVar27 = (byte *)0x2;
LAB_0c934c1e:
      fVar33 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
      pbVar29 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (((byte *)0x2 < pbVar16) && (pbVar7 = pbVar16 + -1, ((uint)pbVar7 & (uint)pbVar16) == 0)) {
        if ((byte *)0x1 < pbVar29) {
          pbVar7 = (byte *)(0x20 - LZCOUNT(pbVar29 + -1));
          pbVar29 = (byte *)(1 << ((uint)pbVar7 & 0xff));
          if (pbVar27 < pbVar29) goto LAB_0c934f38;
          goto LAB_0c934f3e;
        }
        pbVar7 = pbVar29;
        if (pbVar29 <= pbVar27) goto LAB_0c934c5a;
        pbVar27 = (byte *)0x1;
LAB_0c934f46:
        pbVar7 = (byte *)FUN_0c689664((int)pbVar27 * 4);
        pbVar16 = pbRam2013d82c;
        bVar31 = pbRam2013d82c != (byte *)0x0;
        pbRam2013d82c = pbVar7;
        if (bVar31) {
          FUN_0c688864(pbVar16,(int)pbRam2013d830 << 2);
        }
        pbVar7 = (byte *)0x0;
        pbVar16 = pbRam2013d82c;
        pbRam2013d830 = pbVar27;
        pbVar16[0] = 0;
        pbVar16[1] = 0;
        pbVar16[2] = 0;
        pbVar16[3] = 0;
        if (pbVar27 == (byte *)0x1) {
          pbVar16 = pbRam2013d830;
          if (pbRam2013d834 != (byte *)0x0) {
            pbVar29 = *(byte **)(pbRam2013d834 + 4);
LAB_0c935622:
            pbVar27 = pbRam2013d834;
            pbVar16 = pbRam2013d82c + ((uint)pbVar29 & (uint)pbVar7) * 4;
            pbVar16[0] = 0x34;
            pbVar16[1] = 0xd8;
            pbVar16[2] = 0x13;
            pbVar16[3] = 0x20;
            uVar12 = (uint)pbVar29 & (uint)pbVar7;
            pbVar16 = *(byte **)pbVar27;
            while (pbVar29 = pbVar16, pbVar16 = pbRam2013d830, pbVar29 != (byte *)0x0) {
              uVar28 = *(uint *)(pbVar29 + 4) & (uint)pbVar7;
              if (uVar28 != uVar12) {
                if (*(int *)(pbRam2013d82c + uVar28 * 4) == 0) {
                  *(byte **)(pbRam2013d82c + uVar28 * 4) = pbVar27;
                }
                else {
                  *(undefined4 *)pbVar27 = *(undefined4 *)pbVar29;
                  *(undefined4 *)pbVar29 = **(undefined4 **)(pbRam2013d82c + uVar28 * 4);
                  **(undefined4 **)(pbRam2013d82c + uVar28 * 4) = pbVar29;
                  pbVar29 = pbVar27;
                  uVar28 = uVar12;
                }
              }
              uVar12 = uVar28;
              pbVar27 = pbVar29;
              pbVar16 = *(byte **)pbVar29;
            }
          }
        }
        else {
          iVar13 = 4;
          do {
            pbVar16 = pbRam2013d82c + iVar13;
            pbVar16[0] = 0;
            pbVar30 = pbRam2013d834;
            pbVar16[1] = 0;
            pbVar16[2] = 0;
            pbVar16[3] = 0;
            iVar13 = iVar13 + 4;
          } while ((int)pbVar27 * 4 != iVar13);
          pbVar16 = pbRam2013d830;
          if (pbRam2013d834 != (byte *)0x0) {
            pbVar7 = pbVar27 + -1;
            pbVar29 = *(byte **)(pbRam2013d834 + 4);
            if (((uint)pbVar7 & (uint)pbVar27) == 0) goto LAB_0c935622;
            if (pbVar27 <= pbVar29) {
              pbVar29 = pbVar29 + -((int)pbVar27 * ((uint)pbVar29 / (uint)pbVar27));
            }
            pbVar16 = pbRam2013d82c + (int)pbVar29 * 4;
            pbVar16[0] = 0x34;
            pbVar16[1] = 0xd8;
            pbVar16[2] = 0x13;
            pbVar16[3] = 0x20;
            pbVar7 = *(byte **)pbVar30;
            pbVar16 = pbRam2013d830;
            while (pbVar21 = pbVar7, pbRam2013d830 = pbVar16, pbVar21 != (byte *)0x0) {
              pbVar16 = *(byte **)(pbVar21 + 4);
              if (pbVar27 <= pbVar16) {
                pbVar16 = pbVar16 + -((int)pbVar27 * ((uint)pbVar16 / (uint)pbVar27));
              }
              if (pbVar16 != pbVar29) {
                if (*(int *)(pbRam2013d82c + (int)pbVar16 * 4) == 0) {
                  *(byte **)(pbRam2013d82c + (int)pbVar16 * 4) = pbVar30;
                }
                else {
                  *(undefined4 *)pbVar30 = *(undefined4 *)pbVar21;
                  *(undefined4 *)pbVar21 = **(undefined4 **)(pbRam2013d82c + (int)pbVar16 * 4);
                  **(undefined4 **)(pbRam2013d82c + (int)pbVar16 * 4) = pbVar21;
                  pbVar16 = pbVar29;
                  pbVar21 = pbVar30;
                }
              }
              pbVar29 = pbVar16;
              pbVar16 = pbRam2013d830;
              pbVar30 = pbVar21;
              pbVar7 = *(byte **)pbVar21;
            }
          }
        }
        goto LAB_0c934a38;
      }
      pbVar29 = (byte *)FUN_0c14b6ec(pbVar29);
      if (pbVar27 < pbVar29) {
LAB_0c934f38:
        bVar31 = pbVar16 <= pbVar29;
        pbVar16 = pbRam2013d830;
        pbVar27 = pbVar29;
        if (bVar31) goto LAB_0c934a38;
LAB_0c934f3e:
        bVar32 = (byte *)0x3fffffff < pbVar27;
        bVar31 = pbVar27 == (byte *)0x40000000;
        if (!bVar32) goto LAB_0c934f46;
        goto LAB_0c9357bc;
      }
LAB_0c934c5a:
      pbVar16 = pbRam2013d82c;
      if (pbVar27 != (byte *)0x0) goto LAB_0c934f3e;
      if (pbRam2013d82c == (byte *)0x0) {
        pbVar30 = (byte *)0x0;
        pbRam2013d82c = pbVar27;
      }
      else {
        pbRam2013d82c = pbVar27;
        FUN_0c688864(pbVar16,(int)pbRam2013d830 << 2);
        pbVar30 = pbRam2013d82c;
      }
      pbVar16 = (byte *)0x0;
      pbVar29 = (byte *)0xffffffff;
      pbVar7 = *(byte **)(pbVar24 + 4);
      pbRam2013d830 = pbVar27;
LAB_0c934c8a:
      pbVar7 = (byte *)((uint)pbVar7 & (uint)pbVar29);
      puVar8 = *(undefined4 **)(pbVar30 + (int)pbVar7 * 4);
      uVar12 = 0;
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c934c98;
LAB_0c934a64:
      param_3 = (byte *)*puVar8;
      *(byte **)pbVar24 = param_3;
      *puVar8 = pbVar24;
    }
    uRam2013d838 = uRam2013d838 + 1;
LAB_0c932dce:
    if (pbVar25 == (byte *)0x0) goto LAB_0c932dfa;
    piVar19 = piVar19 + 7;
    pbVar24 = pbVar25;
  } while (piVar19 != unaff_r7 + 0x79);
  do {
    while (pbVar16 = *(byte **)pbVar25, -1 < (int)((uint)pbVar25[0x14] << 0x1f)) {
      FUN_0c688864(pbVar25,0x24);
      pbVar25 = pbVar16;
      if (pbVar16 == (byte *)0x0) goto LAB_0c932dfa;
    }
    FUN_0c688864(*(undefined4 *)(pbVar25 + 0x1c),*(uint *)(pbVar25 + 0x14) & 0xfffffffe);
    FUN_0c688864(pbVar25,0x24);
    pbVar25 = pbVar16;
  } while (pbVar16 != (byte *)0x0);
  param_3 = (byte *)(unaff_r7 + 0x72);
  if ((byte *)unaff_r7[7] != param_3) goto LAB_0c9334dc;
LAB_0c932e06:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x6e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x70],unaff_r7[0x6e] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x67) << 0x1f) < 0) goto LAB_0c935182;
LAB_0c932e1a:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f)) goto LAB_0c932e24;
LAB_0c93519c:
    FUN_0c688864(unaff_r7[0x62],unaff_r7[0x60] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f) < 0) goto LAB_0c9351b6;
LAB_0c932e2e:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f)) goto LAB_0c932e38;
LAB_0c9351d0:
    FUN_0c688864(unaff_r7[0x54],unaff_r7[0x52] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f) < 0) goto LAB_0c9351ea;
LAB_0c932e42:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f)) goto LAB_0c932e4c;
LAB_0c935204:
    FUN_0c688864(unaff_r7[0x46],unaff_r7[0x44] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x3d);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x67) << 0x1f)) goto LAB_0c932e1a;
LAB_0c935182:
    FUN_0c688864(unaff_r7[0x69],unaff_r7[0x67] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f) < 0) goto LAB_0c93519c;
LAB_0c932e24:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f)) goto LAB_0c932e2e;
LAB_0c9351b6:
    FUN_0c688864(unaff_r7[0x5b],unaff_r7[0x59] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f) < 0) goto LAB_0c9351d0;
LAB_0c932e38:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f)) goto LAB_0c932e42;
LAB_0c9351ea:
    FUN_0c688864(unaff_r7[0x4d],unaff_r7[0x4b] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) goto LAB_0c935204;
LAB_0c932e4c:
    bVar1 = *(byte *)(unaff_r7 + 0x3d);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x3f],unaff_r7[0x3d] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x36);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x36);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x38],unaff_r7[0x36] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2f) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x31],unaff_r7[0x2f] & 0xfffffffe);
  }
  puVar8 = (undefined4 *)FUN_0c689664(0x20);
  iVar13 = FUN_0c933168;
  *(undefined1 *)(puVar8 + 5) = 0;
  unaff_r7[0x1b] = iVar13;
  unaff_r7[0x19] = 0x14;
  unaff_r7[4] = (int)(unaff_r7 + 0x18);
  unaff_r7[0x1a] = (int)puVar8;
  uVar3 = uRam2cc991f0;
  uVar2 = uRam2cc991ec;
  uVar9 = uRam2cc991e8;
  *puVar8 = uRam2cc991e4;
  uVar6 = uRam2cc991f4;
  puVar8[1] = uVar9;
  puVar8[2] = uVar2;
  puVar8[3] = uVar3;
  puVar8[4] = uVar6;
  unaff_r7[0x18] = 0x21;
  *(undefined1 *)(unaff_r7 + 0x1c) = 2;
  puVar8 = (undefined4 *)FUN_0c689664(0x20);
  iVar13 = unaff_r7[4];
  *(undefined4 *)(iVar13 + 0x18) = 0x13;
  *(undefined1 *)((int)puVar8 + 0x13) = 0;
  *(undefined4 *)(iVar13 + 0x14) = 0x21;
  *(undefined4 **)(iVar13 + 0x1c) = puVar8;
  *(undefined **)(iVar13 + 0x20) = &UNK_0c9ef909;
  *(undefined1 *)(iVar13 + 0x24) = 2;
  uVar3 = uRam2cc991d8;
  uVar2 = uRam2cc991d4;
  uVar9 = uRam2cc991d0;
  puVar8[3] = uRam2cc991dc;
  uVar5 = uRam2cc991e0;
  *puVar8 = uVar9;
  *(undefined2 *)(puVar8 + 4) = uVar5;
  uVar4 = uRam2cc991e2;
  puVar8[1] = uVar2;
  puVar8[2] = uVar3;
  *(undefined1 *)((int)puVar8 + 0x12) = uVar4;
  puVar8 = (undefined4 *)FUN_0c689664(0x20);
  iVar13 = unaff_r7[4];
  *(undefined4 *)(iVar13 + 0x2c) = 0x12;
  *(undefined1 *)((int)puVar8 + 0x12) = 0;
  *(undefined4 *)(iVar13 + 0x28) = 0x21;
  *(undefined4 **)(iVar13 + 0x30) = puVar8;
  *(undefined **)(iVar13 + 0x34) = &UNK_0c9f05b5;
  *(undefined1 *)(iVar13 + 0x38) = 2;
  uVar3 = uRam2cc991c4;
  uVar2 = uRam2cc991c0;
  uVar9 = uRam2cc991bc;
  puVar8[3] = uRam2cc991c8;
  uVar5 = uRam2cc991cc;
  *puVar8 = uVar9;
  puVar8[1] = uVar2;
  puVar8[2] = uVar3;
  *(undefined2 *)(puVar8 + 4) = uVar5;
  puVar8 = (undefined4 *)FUN_0c689664(0x20);
  iVar13 = unaff_r7[4];
  *(undefined4 *)(iVar13 + 0x3c) = 0x21;
  piVar19 = _FUN_0c933190;
  *(undefined1 *)((int)puVar8 + 0x11) = 0;
  *(undefined1 *)(iVar13 + 0x4c) = 2;
  *(undefined **)(iVar13 + 0x48) = &UNK_0c9ef925;
  *(undefined4 **)(iVar13 + 0x44) = puVar8;
  *(undefined4 *)(iVar13 + 0x40) = 0x11;
  uVar3 = uRam2cc991b0;
  uVar2 = uRam2cc991ac;
  uVar9 = uRam2cc991a8;
  iVar13 = piVar19[1];
  puVar8[3] = uRam2cc991b4;
  uVar4 = uRam2cc991b8;
  *puVar8 = uVar9;
  puVar8[1] = uVar2;
  puVar8[2] = uVar3;
  *(undefined1 *)(puVar8 + 4) = uVar4;
  if (iVar13 == 0) {
LAB_0c933616:
    unaff_r7[5] = unaff_r7[4];
LAB_0c93361a:
    unaff_r7[7] = unaff_r7[5] + 1;
    pbVar25 = (byte *)unaff_r7[7];
    if (-1 < (int)((uint)pbVar25[-1] << 0x1f)) goto LAB_0c9337c6;
LAB_0c933630:
    uVar28 = *(uint *)(pbVar25 + 3);
    pbVar25 = *(byte **)(pbVar25 + 7);
    uVar12 = uVar28;
    if (uVar28 < 4) goto LAB_0c9337da;
LAB_0c933640:
    pbVar22 = pbVar25 + (uVar28 - 4 & 0xfffffffc) + 4;
    pbVar16 = pbVar25;
    uVar23 = uVar28;
    do {
      pbVar7 = pbVar16 + 4;
      uVar23 = uVar23 * 0x5bd1e995 ^
               (*(int *)pbVar16 * 0x5bd1e995 ^ (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar16 = pbVar7;
    } while (pbVar7 != pbVar22);
    uVar12 = uVar28 & 3;
    if (uVar12 == 2) goto LAB_0c9337e6;
LAB_0c933676:
    if (uVar12 == 3) {
      uVar23 = uVar23 ^ (uint)pbVar22[2] << 0x10 ^ (uint)pbVar22[1] << 8;
    }
    else if (uVar12 != 1) goto LAB_0c933688;
    do {
      uVar23 = (*pbVar22 ^ uVar23) * 0x5bd1e995;
LAB_0c933688:
      uVar12 = (uVar23 ^ uVar23 >> 0xd) * 0x5bd1e995;
      pbVar16 = (byte *)piVar19[1];
      pbVar22 = (byte *)(uVar12 ^ uVar12 >> 0xf);
      if (pbVar16 == (byte *)0x0) {
        unaff_r7[6] = 0;
      }
      else {
        pbVar7 = pbVar16 + -1;
        unaff_r7[3] = (uint)pbVar16 & (uint)pbVar7;
        if (((uint)pbVar16 & (uint)pbVar7) == 0) {
          pbVar24 = (byte *)((uint)pbVar22 & (uint)pbVar7);
        }
        else {
          pbVar24 = pbVar22;
          if (pbVar16 <= pbVar22) {
            pbVar24 = pbVar22 + -((int)pbVar16 * ((uint)pbVar22 / (uint)pbVar16));
          }
        }
        piVar17 = *(int **)(*piVar19 + (int)pbVar24 * 4);
        unaff_r7[6] = (int)pbVar24 << 2;
        if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
          unaff_r7[1] = (int)pbVar7;
          unaff_r7[2] = (int)pbVar25;
          do {
            pbVar25 = (byte *)piVar17[1];
            if (pbVar22 != pbVar25) {
              if (unaff_r7[3] == 0) {
                do {
                  if ((pbVar24 != (byte *)((uint)pbVar25 & unaff_r7[1])) ||
                     (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c933718;
                  pbVar25 = (byte *)piVar17[1];
                } while (pbVar22 != pbVar25);
              }
              else {
                do {
                  if (pbVar16 <= pbVar25) {
                    pbVar25 = pbVar25 + -((int)pbVar16 * ((uint)pbVar25 / (uint)pbVar16));
                  }
                  if ((pbVar24 != pbVar25) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
                  goto LAB_0c933718;
                  pbVar25 = (byte *)piVar17[1];
                } while (pbVar22 != pbVar25);
              }
            }
            bVar1 = *(byte *)(piVar17 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar17[3] == uVar28) &&
                 (iVar13 = FUN_0c130b48(piVar17[4],unaff_r7[2],uVar28), iVar13 == 0))
              goto LAB_0c9337a4;
            }
            else if (uVar28 == bVar1 >> 1) {
              if (uVar28 == 0) goto LAB_0c9337a4;
              pcVar15 = (char *)(unaff_r7[2] + -1);
              piVar20 = piVar17 + 2;
              while( true ) {
                piVar20 = (int *)((int)piVar20 + 1);
                pcVar15 = pcVar15 + 1;
                if (*(char *)piVar20 != *pcVar15) break;
                if ((char *)((int)(piVar17 + 2) + ((uint)(bVar1 >> 1) - (int)piVar20)) ==
                    (char *)0x0) goto LAB_0c9337a4;
              }
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
      }
LAB_0c933718:
      piVar17 = (int *)FUN_0c689664(0x1c);
      pbVar25 = (byte *)(piVar17 + 2);
      if (pbVar25 != (byte *)0x0) {
        param_3 = (byte *)unaff_r7[7];
        pbVar7 = (byte *)((uint)param_3[-1] << 0x1f);
        if ((int)pbVar7 < 0) {
          uVar12 = *(uint *)(param_3 + 3);
          iVar13 = *(int *)(param_3 + 7);
          if (uVar12 < 0xb) {
            *(char *)(piVar17 + 2) = (char)(uVar12 << 1);
            iVar18 = (int)piVar17 + 9;
          }
          else {
            bVar32 = 0xffffffee < uVar12;
            bVar31 = uVar12 == 0xffffffef;
            unaff_r7[2] = iVar13;
            if (0xffffffef < uVar12) goto LAB_0c9357bc;
            uVar28 = uVar12 + 0x10 & 0xfffffff0;
            unaff_r7[3] = uVar28;
            iVar18 = FUN_0c689664(uVar28);
            uVar28 = unaff_r7[3];
            piVar17[4] = iVar18;
            piVar17[2] = uVar28 | 1;
            iVar13 = unaff_r7[2];
            piVar17[3] = uVar12;
          }
          func_0x0ca00680(iVar18,iVar13,uVar12 + 1);
        }
        else {
          iVar13 = *(int *)(param_3 + 3);
          iVar18 = *(int *)(param_3 + 7);
          *(undefined4 *)pbVar25 = *(undefined4 *)(param_3 + -1);
          piVar17[3] = iVar13;
          piVar17[4] = iVar18;
        }
        iVar13 = *(int *)(unaff_r7[7] + 0xf);
        piVar17[5] = *(int *)(unaff_r7[7] + 0xb);
        piVar17[6] = iVar13;
      }
      fVar33 = (float)piVar19[4];
      fVar34 = (float)(piVar19[3] + 1);
      fVar35 = (float)pbVar16 * fVar33;
      param_3 = (byte *)0x0;
      piVar17[1] = (int)pbVar22;
      *piVar17 = 0;
      if (fVar34 == fVar35 || fVar34 < fVar35 != (NAN(fVar34) || NAN(fVar35))) {
        if (pbVar16 == (byte *)0x0) {
          pbVar7 = (byte *)0x1;
          goto LAB_0c93383a;
        }
        iVar13 = *piVar19;
        iVar18 = unaff_r7[6];
LAB_0c933788:
        piVar20 = *(int **)(iVar13 + iVar18);
        if (piVar20 != (int *)0x0) goto LAB_0c933790;
LAB_0c933956:
        *piVar17 = piVar19[2];
        iVar18 = unaff_r7[6];
        piVar19[2] = (int)piVar17;
        *(undefined4 *)(iVar13 + iVar18) = 0x2013d820;
        if (*piVar17 != 0) {
          pbVar22 = *(byte **)(*piVar17 + 4);
          if (((uint)pbVar16 & (uint)(pbVar16 + -1)) == 0) {
            pbVar22 = (byte *)((uint)pbVar22 & (uint)(pbVar16 + -1));
          }
          else if (pbVar16 <= pbVar22) {
            pbVar22 = pbVar22 + -((int)pbVar16 * ((uint)pbVar22 / (uint)pbVar16));
          }
          *(int **)(*piVar19 + (int)pbVar22 * 4) = piVar17;
        }
      }
      else {
        pbVar7 = (byte *)((int)pbVar16 * 2);
        if (pbVar16 < (byte *)0x3) {
          pbVar7 = pbVar7 + 1;
        }
        else if (((uint)(pbVar16 + -1) & (uint)pbVar16) != 0) {
          pbVar7 = pbVar7 + 1;
        }
LAB_0c93383a:
        fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
        pbVar25 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (pbVar25 < pbVar7) {
          pbVar25 = pbVar7;
        }
        if (pbVar25 == (byte *)0x1) {
          pbVar16 = (byte *)piVar19[1];
          if ((byte *)0x1 < pbVar16) {
            pbVar25 = (byte *)0x2;
            pbVar7 = (byte *)0x1;
            goto LAB_0c933c7a;
          }
          puVar8 = (undefined4 *)FUN_0c689664(8);
          iVar13 = *piVar19;
          *piVar19 = (int)puVar8;
          if (iVar13 != 0) {
            pbVar25 = (byte *)0x2;
            goto FUN_0c933884;
          }
          pbVar25 = (byte *)0x2;
          *puVar8 = 0;
          piVar19[1] = 2;
LAB_0c9338a0:
          iVar13 = 4;
          do {
            *(undefined4 *)(*piVar19 + iVar13) = 0;
            iVar13 = iVar13 + 4;
          } while ((int)pbVar25 * 4 - iVar13 != 0);
          piVar20 = (int *)piVar19[2];
          if (piVar20 != (int *)0x0) {
            pbVar16 = pbVar25 + -1;
            pbVar7 = (byte *)piVar20[1];
            if (((uint)pbVar16 & (uint)pbVar25) != 0) {
              if (pbVar25 <= pbVar7) {
                pbVar7 = pbVar7 + -((int)pbVar25 * ((uint)pbVar7 / (uint)pbVar25));
              }
              *(undefined4 *)(*piVar19 + (int)pbVar7 * 4) = 0x2013d820;
              piVar10 = (int *)*piVar20;
joined_r0x0c9338de:
              if (piVar10 != (int *)0x0) {
                do {
                  piVar11 = piVar10;
                  pbVar16 = (byte *)piVar11[1];
                  if (pbVar25 <= pbVar16) {
                    pbVar16 = pbVar16 + -((int)pbVar25 * ((uint)pbVar16 / (uint)pbVar25));
                  }
                  if (pbVar16 != pbVar7) {
                    if (*(int *)(*piVar19 + (int)pbVar16 * 4) != 0) goto code_r0x0c9338f0;
                    *(int **)(*piVar19 + (int)pbVar16 * 4) = piVar20;
                  }
                  piVar10 = (int *)*piVar11;
                  piVar20 = piVar11;
                  pbVar7 = pbVar16;
                  if ((int *)*piVar11 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c93392c;
            }
LAB_0c934406:
            *(undefined4 *)(*piVar19 + ((uint)pbVar7 & (uint)pbVar16) * 4) = 0x2013d820;
            uVar12 = (uint)pbVar7 & (uint)pbVar16;
            piVar10 = (int *)*piVar20;
            while (piVar11 = piVar10, piVar11 != (int *)0x0) {
              uVar28 = piVar11[1] & (uint)pbVar16;
              if (uVar28 != uVar12) {
                if (*(int *)(*piVar19 + uVar28 * 4) == 0) {
                  *(int **)(*piVar19 + uVar28 * 4) = piVar20;
                }
                else {
                  *piVar20 = *piVar11;
                  *piVar11 = **(int **)(*piVar19 + uVar28 * 4);
                  **(undefined4 **)(*piVar19 + uVar28 * 4) = piVar11;
                  piVar11 = piVar20;
                  uVar28 = uVar12;
                }
              }
              uVar12 = uVar28;
              piVar20 = piVar11;
              piVar10 = (int *)*piVar11;
            }
          }
LAB_0c93392c:
          pbVar16 = (byte *)piVar19[1];
        }
        else {
          pbVar7 = pbVar25 + -1;
          if (((uint)pbVar7 & (uint)pbVar25) != 0) {
            pbVar25 = (byte *)FUN_0c14b6ec(pbVar25);
          }
          pbVar16 = (byte *)piVar19[1];
          if (pbVar16 < pbVar25) {
            bVar32 = (byte *)0x3fffffff < pbVar25;
            bVar31 = pbVar25 == (byte *)0x40000000;
            if (!bVar32) {
              puVar8 = (undefined4 *)FUN_0c689664((int)pbVar25 << 2);
              iVar13 = *piVar19;
              *piVar19 = (int)puVar8;
              if (iVar13 != 0) {
FUN_0c933884:
                FUN_0c688864(iVar13,piVar19[1] << 2);
                puVar8 = (undefined4 *)*piVar19;
              }
              pbVar16 = (byte *)0x0;
              piVar19[1] = (int)pbVar25;
              *puVar8 = 0;
              if (pbVar25 != (byte *)0x1) goto LAB_0c9338a0;
              piVar20 = (int *)piVar19[2];
              if (piVar20 != (int *)0x0) {
                pbVar7 = (byte *)piVar20[1];
                goto LAB_0c934406;
              }
              goto LAB_0c93392c;
            }
            goto LAB_0c9357bc;
          }
LAB_0c933c7a:
          if (pbVar25 < pbVar16) {
            fVar33 = (float)FPRoundInt((float)(uint)piVar19[3] / (float)piVar19[4],0x20,1,0);
            pbVar27 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
            pbVar24 = pbVar25;
            if ((pbVar16 < (byte *)0x3) ||
               (pbVar7 = pbVar16 + -1, ((uint)pbVar7 & (uint)pbVar16) != 0)) {
              pbVar27 = (byte *)FUN_0c14b6ec();
              if (pbVar25 < pbVar27) {
LAB_0c933d98:
                pbVar24 = pbVar27;
                if (pbVar16 <= pbVar27) goto LAB_0c93392c;
              }
              else {
LAB_0c93467e:
                if (pbVar25 == (byte *)0x0) {
                  iVar13 = *piVar19;
                  *piVar19 = 0;
                  if (iVar13 == 0) {
                    piVar19[1] = 0;
                    iVar13 = 0;
                  }
                  else {
                    FUN_0c688864(iVar13,piVar19[1] << 2);
                    iVar13 = *piVar19;
                    piVar19[1] = 0;
                  }
                  iVar18 = (int)pbVar22 << 2;
                  pbVar16 = (byte *)0x0;
                  unaff_r7[6] = iVar18;
                  goto LAB_0c933788;
                }
              }
LAB_0c933cc4:
              bVar32 = (byte *)0x3fffffff < pbVar24;
              bVar31 = pbVar24 == (byte *)0x40000000;
              if (bVar32) goto LAB_0c9357bc;
            }
            else {
              if ((byte *)0x1 < pbVar27) {
                pbVar7 = (byte *)(0x20 - LZCOUNT(pbVar27 + -1));
                pbVar27 = (byte *)(1 << ((uint)pbVar7 & 0xff));
                if (pbVar25 < pbVar27) goto LAB_0c933d98;
                goto LAB_0c933cc4;
              }
              if (pbVar27 <= pbVar25) goto LAB_0c93467e;
              pbVar24 = (byte *)0x1;
            }
            puVar8 = (undefined4 *)FUN_0c689664((int)pbVar24 * 4);
            iVar13 = *piVar19;
            *piVar19 = (int)puVar8;
            if (iVar13 == 0) {
              piVar19[1] = (int)pbVar24;
            }
            else {
              FUN_0c688864(iVar13,piVar19[1] << 2);
              puVar8 = (undefined4 *)*piVar19;
              piVar19[1] = (int)pbVar24;
            }
            pbVar25 = (byte *)0x0;
            *puVar8 = 0;
            if (pbVar24 == (byte *)0x1) {
              piVar20 = (int *)piVar19[2];
              if (piVar20 != (int *)0x0) {
                pbVar16 = (byte *)piVar20[1];
LAB_0c935576:
                *(undefined4 *)(*piVar19 + ((uint)pbVar16 & (uint)pbVar25) * 4) = 0x2013d820;
                uVar12 = (uint)pbVar16 & (uint)pbVar25;
                piVar10 = (int *)*piVar20;
                while (piVar11 = piVar10, piVar11 != (int *)0x0) {
                  uVar28 = piVar11[1] & (uint)pbVar25;
                  if (uVar28 != uVar12) {
                    if (*(int *)(*piVar19 + uVar28 * 4) == 0) {
                      *(int **)(*piVar19 + uVar28 * 4) = piVar20;
                    }
                    else {
                      *piVar20 = *piVar11;
                      *piVar11 = **(undefined4 **)(*piVar19 + uVar28 * 4);
                      **(int **)(*piVar19 + uVar28 * 4) = (int)piVar11;
                      piVar11 = piVar20;
                      uVar28 = uVar12;
                    }
                  }
                  uVar12 = uVar28;
                  piVar20 = piVar11;
                  piVar10 = (int *)*piVar11;
                }
              }
            }
            else {
              iVar13 = 4;
              do {
                *(undefined4 *)(*piVar19 + iVar13) = 0;
                iVar13 = iVar13 + 4;
              } while ((int)pbVar24 * 4 != iVar13);
              piVar20 = (int *)piVar19[2];
              if (piVar20 != (int *)0x0) {
                pbVar25 = pbVar24 + -1;
                pbVar16 = (byte *)piVar20[1];
                if (((uint)pbVar25 & (uint)pbVar24) == 0) goto LAB_0c935576;
                if (pbVar24 <= pbVar16) {
                  pbVar16 = pbVar16 + -((int)pbVar24 * ((uint)pbVar16 / (uint)pbVar24));
                }
                *(undefined4 *)(*piVar19 + (int)pbVar16 * 4) = 0x2013d820;
LAB_0c933d40:
                pbVar25 = pbVar16;
                piVar10 = piVar20;
                piVar20 = (int *)*piVar10;
                if (piVar20 != (int *)0x0) {
                  while( true ) {
                    pbVar16 = (byte *)piVar20[1];
                    if (pbVar24 <= pbVar16) {
                      pbVar16 = pbVar16 + -((int)pbVar24 * ((uint)pbVar16 / (uint)pbVar24));
                    }
                    if (pbVar16 == pbVar25) goto LAB_0c933d40;
                    if (*(int *)(*piVar19 + (int)pbVar16 * 4) == 0) break;
                    *piVar10 = *piVar20;
                    *piVar20 = **(int **)(*piVar19 + (int)pbVar16 * 4);
                    **(undefined4 **)(*piVar19 + (int)pbVar16 * 4) = piVar20;
                    piVar20 = (int *)*piVar10;
                    if (piVar20 == (int *)0x0) goto LAB_0c93392c;
                  }
                  *(int **)(*piVar19 + (int)pbVar16 * 4) = piVar10;
                  goto LAB_0c933d40;
                }
              }
            }
            goto LAB_0c93392c;
          }
        }
        iVar13 = *piVar19;
        if (((uint)(pbVar16 + -1) & (uint)pbVar16) == 0) {
          pbVar22 = (byte *)((uint)pbVar22 & (uint)(pbVar16 + -1));
LAB_0c933c3e:
          iVar18 = (int)pbVar22 << 2;
          unaff_r7[6] = iVar18;
          goto LAB_0c933788;
        }
        if (pbVar22 < pbVar16) goto LAB_0c933c3e;
        iVar18 = ((int)pbVar22 - (int)pbVar16 * ((uint)pbVar22 / (uint)pbVar16)) * 4;
        unaff_r7[6] = iVar18;
        piVar20 = *(int **)(iVar13 + iVar18);
        if (piVar20 == (int *)0x0) goto LAB_0c933956;
LAB_0c933790:
        *piVar17 = *piVar20;
        *piVar20 = (int)piVar17;
      }
      piVar19[3] = piVar19[3] + 1;
LAB_0c9337a4:
      iVar13 = unaff_r7[5];
      unaff_r7[7] = unaff_r7[7] + 0x14;
      unaff_r7[5] = iVar13 + 0x14;
      if ((int *)(iVar13 + 0x14) == unaff_r7 + 0x2c) goto LAB_0c9332bc;
      pbVar25 = (byte *)unaff_r7[7];
      if ((int)((uint)pbVar25[-1] << 0x1f) < 0) goto LAB_0c933630;
LAB_0c9337c6:
      uVar28 = (uint)(*(byte *)unaff_r7[5] >> 1);
      uVar12 = uVar28;
      if (3 < uVar28) goto LAB_0c933640;
LAB_0c9337da:
      pbVar22 = pbVar25;
      uVar23 = uVar12;
      uVar28 = uVar12;
      if (uVar12 != 2) goto LAB_0c933676;
LAB_0c9337e6:
      uVar23 = uVar23 ^ (uint)pbVar22[1] << 8;
    } while( true );
  }
  iVar18 = 0;
  do {
    *(undefined4 *)(*piVar19 + iVar18 * 4) = 0;
    iVar18 = iVar18 + 1;
  } while (iVar13 != iVar18);
  param_3 = (byte *)piVar19[2];
  piVar19[2] = 0;
  piVar19[3] = 0;
  iVar13 = iRam0c933194;
  if (param_3 == (byte *)0x0) goto LAB_0c933616;
  pbVar7 = (byte *)unaff_r7[4];
  do {
    pbVar22 = param_3 + 8;
    unaff_r7[7] = (int)pbVar7;
    FUN_0c15daf8(pbVar22,pbVar7);
    pbVar7 = (byte *)unaff_r7[7];
    *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(pbVar7 + 0xc);
    param_3[0x18] = pbVar7[0x10];
    pbVar16 = *(byte **)param_3;
    if ((int)((uint)*pbVar22 << 0x1f) < 0) {
      uVar12 = *(uint *)(param_3 + 0xc);
      pbVar25 = *(byte **)(param_3 + 0x10);
    }
    else {
      uVar12 = (uint)(*pbVar22 >> 1);
      pbVar25 = param_3 + 9;
    }
    uVar28 = uVar12;
    if (3 < uVar12) {
      uVar26 = uVar12 - 4;
      pbVar24 = pbVar25;
      uVar23 = uVar12;
      do {
        pbVar27 = pbVar24 + 4;
        uVar23 = iVar13 * uVar23 ^
                 iVar13 * (iVar13 * *(int *)pbVar24 ^ (uint)(iVar13 * *(int *)pbVar24) >> 0x18);
        pbVar24 = pbVar27;
      } while (pbVar25 + (uVar26 & 0xfffffffc) + 4 != pbVar27);
      uVar28 = uVar12 & 3;
      uVar12 = uVar23;
      pbVar25 = pbVar25 + (uVar26 & 0xfffffffc) + 4;
    }
    if (uVar28 == 2) {
LAB_0c934ae8:
      uVar12 = uVar12 ^ (uint)pbVar25[1] << 8;
LAB_0c932ff0:
      uVar12 = iVar13 * (uVar12 ^ *pbVar25);
    }
    else {
      if (uVar28 == 3) {
        uVar12 = uVar12 ^ (uint)pbVar25[2] << 0x10;
        goto LAB_0c934ae8;
      }
      if (uVar28 == 1) goto LAB_0c932ff0;
    }
    uVar12 = iVar13 * (uVar12 ^ uVar12 >> 0xd);
    pbVar24 = (byte *)(uVar12 ^ uVar12 >> 0xf);
    *(byte **)(param_3 + 4) = pbVar24;
    pbVar27 = (byte *)piVar19[1];
    if (pbVar27 == (byte *)0x0) {
      fVar33 = (float)piVar19[4];
      fVar35 = (float)(piVar19[3] + 1);
      if ((int)((uint)(fVar33 * 0.0 < fVar35) << 0x1f) < 0) {
        pbVar22 = (byte *)0x0;
LAB_0c934d0e:
        pbVar24 = pbVar22 + 1;
      }
      else {
        pbVar24 = (byte *)0x1;
      }
      fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
      pbVar22 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (pbVar22 < pbVar24) {
        pbVar22 = pbVar24;
      }
      if (pbVar22 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar27) {
          pbVar22 = (byte *)0x2;
          goto LAB_0c934af4;
        }
        unaff_r7[6] = (int)pbVar7;
        unaff_r7[7] = (int)param_3;
        puVar8 = (undefined4 *)FUN_0c689664(8);
        pbVar7 = (byte *)unaff_r7[6];
        param_3 = (byte *)unaff_r7[7];
        iVar18 = *piVar19;
        *piVar19 = (int)puVar8;
        if (iVar18 != 0) {
          pbVar22 = (byte *)0x2;
          goto LAB_0c933144;
        }
        pbVar22 = (byte *)0x2;
        *puVar8 = 0;
        piVar19[1] = 2;
LAB_0c933198:
        iVar18 = 4;
        do {
          *(undefined4 *)(*piVar19 + iVar18) = 0;
          iVar18 = iVar18 + 4;
        } while ((int)pbVar22 * 4 - iVar18 != 0);
        piVar17 = (int *)piVar19[2];
        if (piVar17 != (int *)0x0) {
          pbVar25 = pbVar22 + -1;
          pbVar24 = (byte *)piVar17[1];
          if (((uint)pbVar25 & (uint)pbVar22) == 0) goto LAB_0c934ffe;
          if (pbVar22 <= pbVar24) {
            pbVar24 = pbVar24 + -((int)pbVar22 * ((uint)pbVar24 / (uint)pbVar22));
          }
          *(undefined4 *)(*piVar19 + (int)pbVar24 * 4) = 0x2013d820;
          piVar20 = (int *)*piVar17;
          while (piVar20 != (int *)0x0) {
            pbVar25 = (byte *)piVar20[1];
            if (pbVar22 <= pbVar25) {
              pbVar25 = pbVar25 + -((int)pbVar22 * ((uint)pbVar25 / (uint)pbVar22));
            }
            if (pbVar25 == pbVar24) {
LAB_0c93321e:
              piVar17 = piVar20;
              piVar20 = (int *)*piVar20;
              pbVar24 = pbVar25;
            }
            else {
              if (*(int *)(*piVar19 + (int)pbVar25 * 4) == 0) {
                *(int **)(*piVar19 + (int)pbVar25 * 4) = piVar17;
                goto LAB_0c93321e;
              }
              *piVar17 = *piVar20;
              *piVar20 = **(undefined4 **)(*piVar19 + (int)pbVar25 * 4);
              **(int **)(*piVar19 + (int)pbVar25 * 4) = (int)piVar20;
              piVar20 = (int *)*piVar17;
            }
          }
        }
LAB_0c933226:
        pbVar27 = (byte *)piVar19[1];
      }
      else {
LAB_0c933114:
        if (((uint)(pbVar22 + -1) & (uint)pbVar22) != 0) {
          unaff_r7[6] = (int)pbVar7;
          unaff_r7[7] = (int)param_3;
          pbVar22 = (byte *)FUN_0c14b6ec(pbVar22);
          pbVar7 = (byte *)unaff_r7[6];
          param_3 = (byte *)unaff_r7[7];
          pbVar27 = (byte *)piVar19[1];
        }
        if (pbVar27 < pbVar22) {
          bVar32 = (byte *)0x3fffffff < pbVar22;
          bVar31 = pbVar22 == (byte *)0x40000000;
          unaff_r7[6] = (int)pbVar7;
          unaff_r7[7] = (int)param_3;
          if (!bVar32) {
            puVar8 = (undefined4 *)FUN_0c689664((int)pbVar22 << 2);
            pbVar7 = (byte *)unaff_r7[6];
            param_3 = (byte *)unaff_r7[7];
            iVar18 = *piVar19;
            *piVar19 = (int)puVar8;
            if (iVar18 != 0) {
LAB_0c933144:
              iVar14 = piVar19[1];
              unaff_r7[6] = (int)pbVar7;
              unaff_r7[7] = (int)param_3;
              FUN_0c688864(iVar18,iVar14 << 2);
              pbVar7 = (byte *)unaff_r7[6];
              param_3 = (byte *)unaff_r7[7];
              puVar8 = (undefined4 *)*piVar19;
            }
            pbVar25 = (byte *)0x0;
            piVar19[1] = (int)pbVar22;
            *puVar8 = 0;
            if (pbVar22 != (byte *)0x1) goto LAB_0c933198;
            piVar17 = (int *)piVar19[2];
            if (piVar17 != (int *)0x0) {
              pbVar24 = (byte *)piVar17[1];
LAB_0c934ffe:
              *(undefined4 *)(*piVar19 + ((uint)pbVar24 & (uint)pbVar25) * 4) = 0x2013d820;
              uVar12 = (uint)pbVar24 & (uint)pbVar25;
              piVar20 = (int *)*piVar17;
              while (piVar10 = piVar20, piVar10 != (int *)0x0) {
                uVar28 = piVar10[1] & (uint)pbVar25;
                if (uVar28 != uVar12) {
                  if (*(int *)(*piVar19 + uVar28 * 4) == 0) {
                    *(int **)(*piVar19 + uVar28 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar10;
                    *piVar10 = **(int **)(*piVar19 + uVar28 * 4);
                    **(undefined4 **)(*piVar19 + uVar28 * 4) = piVar10;
                    piVar10 = piVar17;
                    uVar28 = uVar12;
                  }
                }
                uVar12 = uVar28;
                piVar17 = piVar10;
                piVar20 = (int *)*piVar10;
              }
            }
            goto LAB_0c933226;
          }
          goto LAB_0c9357bc;
        }
LAB_0c934af4:
        if (pbVar22 < pbVar27) goto LAB_0c934afa;
      }
      pbVar29 = pbVar27 + -1;
      pbVar24 = *(byte **)(param_3 + 4);
      iVar18 = *piVar19;
      uVar12 = (uint)pbVar27 & (uint)pbVar29;
LAB_0c933238:
      if (uVar12 == 0) goto LAB_0c934b66;
      if (pbVar27 <= pbVar24) {
        pbVar24 = pbVar24 + -((int)pbVar27 * ((uint)pbVar24 / (uint)pbVar27));
      }
      puVar8 = *(undefined4 **)(iVar18 + (int)pbVar24 * 4);
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c933256;
LAB_0c934b78:
      *(int *)param_3 = piVar19[2];
      piVar19[2] = (int)param_3;
      *(undefined4 *)(*piVar19 + (int)pbVar24 * 4) = 0x2013d820;
      if (*(int *)param_3 != 0) {
        pbVar22 = *(byte **)(*(int *)param_3 + 4);
        if (uVar12 == 0) {
          pbVar22 = (byte *)((uint)pbVar22 & (uint)pbVar29);
        }
        else if (pbVar27 <= pbVar22) {
          pbVar22 = pbVar22 + -((int)pbVar27 * ((uint)pbVar22 / (uint)pbVar27));
        }
        *(byte **)(*piVar19 + (int)pbVar22 * 4) = param_3;
      }
    }
    else {
      pbVar29 = pbVar27 + -1;
      uVar12 = (uint)pbVar27 & (uint)pbVar29;
      unaff_r7[6] = (int)pbVar29;
      if (uVar12 == 0) {
        unaff_r7[7] = (int)((uint)pbVar29 & (uint)pbVar24);
        pbVar30 = (byte *)((uint)pbVar29 & (uint)pbVar24);
LAB_0c933022:
        iVar18 = *piVar19;
        puVar8 = *(undefined4 **)(iVar18 + (int)pbVar30 * 4);
        if (puVar8 == (undefined4 *)0x0) goto LAB_0c934d76;
LAB_0c933030:
        pbVar25 = (byte *)*puVar8;
        if (pbVar25 == (byte *)0x0) goto LAB_0c934d76;
        unaff_r7[2] = (int)pbVar29;
        unaff_r7[3] = (int)pbVar7;
        unaff_r7[5] = (int)pbVar16;
        unaff_r7[1] = (int)param_3;
        pbVar16 = (byte *)unaff_r7[7];
        *unaff_r7 = iVar18;
        unaff_r7[7] = uVar12;
        do {
          pbVar7 = *(byte **)(pbVar25 + 4);
          if (pbVar24 != pbVar7) {
            if (unaff_r7[7] == 0) {
              do {
                if ((pbVar16 != (byte *)((uint)pbVar7 & unaff_r7[6])) ||
                   (pbVar25 = *(byte **)pbVar25, pbVar25 == (byte *)0x0)) goto LAB_0c9330aa;
                pbVar7 = *(byte **)(pbVar25 + 4);
              } while (pbVar24 != pbVar7);
            }
            else {
              do {
                if (pbVar27 <= pbVar7) {
                  pbVar7 = pbVar7 + -((int)pbVar27 * ((uint)pbVar7 / (uint)pbVar27));
                }
                if ((pbVar16 != pbVar7) || (pbVar25 = *(byte **)pbVar25, pbVar25 == (byte *)0x0))
                goto LAB_0c9330aa;
                pbVar7 = *(byte **)(pbVar25 + 4);
              } while (pbVar24 != pbVar7);
            }
          }
          bVar1 = pbVar25[8];
          if ((bVar1 & 1) == 0) {
            uVar12 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar22 << 0x1f) < 0) goto LAB_0c9348c8;
            if (uVar12 != *pbVar22 >> 1) goto LAB_0c9330a4;
            pbVar7 = param_3 + 9;
LAB_0c9348fe:
            if (uVar12 != 0) {
              pbVar7 = pbVar7 + -1;
              pbVar29 = pbVar25 + 8;
              while( true ) {
                pbVar29 = pbVar29 + 1;
                pbVar7 = pbVar7 + 1;
                if (*pbVar29 != *pbVar7) break;
                if (pbVar25 + (uVar12 - (int)pbVar29) + 8 == (byte *)0x0) goto LAB_0c934920;
              }
              goto LAB_0c9330a4;
            }
LAB_0c934920:
            pbVar7 = (byte *)(unaff_r7[3] + 0x14);
            param_3 = (byte *)unaff_r7[5];
            goto joined_r0x0c93492c;
          }
          uVar12 = *(uint *)(pbVar25 + 0xc);
          if ((int)((uint)*pbVar22 << 0x1f) < 0) {
LAB_0c9348c8:
            if (*(uint *)(param_3 + 0xc) == uVar12) {
              pbVar7 = *(byte **)(param_3 + 0x10);
              if ((bVar1 & 1) == 0) goto LAB_0c9348fe;
              uVar9 = *(undefined4 *)(pbVar25 + 0x10);
              goto LAB_0c93309a;
            }
          }
          else if (uVar12 == *pbVar22 >> 1) {
            uVar9 = *(undefined4 *)(pbVar25 + 0x10);
            pbVar7 = param_3 + 9;
LAB_0c93309a:
            iVar18 = FUN_0c130b48(uVar9,pbVar7);
            if (iVar18 == 0) goto LAB_0c934920;
          }
LAB_0c9330a4:
          pbVar25 = *(byte **)pbVar25;
        } while (pbVar25 != (byte *)0x0);
LAB_0c9330aa:
        pbVar29 = (byte *)unaff_r7[2];
        pbVar7 = (byte *)unaff_r7[3];
        fVar33 = (float)piVar19[4];
        fVar35 = (float)(piVar19[3] + 1);
        fVar34 = (float)pbVar27 * fVar33;
        pbVar16 = (byte *)unaff_r7[5];
        param_3 = (byte *)unaff_r7[1];
        uVar12 = unaff_r7[7];
        iVar18 = *unaff_r7;
        if (fVar35 != fVar34 && fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34))) goto LAB_0c9330e4;
        goto LAB_0c933238;
      }
      if (pbVar24 < pbVar27) {
        unaff_r7[7] = (int)pbVar24;
        pbVar30 = pbVar24;
        goto LAB_0c933022;
      }
      iVar14 = (int)pbVar24 - (int)pbVar27 * ((uint)pbVar24 / (uint)pbVar27);
      iVar18 = *piVar19;
      unaff_r7[7] = iVar14;
      puVar8 = *(undefined4 **)(iVar18 + iVar14 * 4);
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c933030;
LAB_0c934d76:
      fVar33 = (float)piVar19[4];
      fVar35 = (float)(piVar19[3] + 1);
      if (-1 < (int)((uint)((float)pbVar27 * fVar33 < fVar35) << 0x1f)) goto LAB_0c933238;
LAB_0c9330e4:
      pbVar22 = (byte *)((int)pbVar27 * 2);
      if (pbVar27 < (byte *)0x3) goto LAB_0c934d0e;
      fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
      pbVar24 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if ((unaff_r7[6] & (uint)pbVar27) != 0) {
        pbVar22 = pbVar22 + 1;
      }
      if (pbVar22 < pbVar24) {
        pbVar22 = pbVar24;
      }
      if (pbVar22 != (byte *)0x1) goto LAB_0c933114;
      pbVar22 = (byte *)0x2;
LAB_0c934afa:
      fVar33 = (float)FPRoundInt((float)(uint)piVar19[3] / (float)piVar19[4],0x20,1,0);
      pbVar24 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      pbVar25 = pbVar22;
      if (((byte *)0x2 < pbVar27) && (((uint)(pbVar27 + -1) & (uint)pbVar27) == 0)) {
        if ((byte *)0x1 < pbVar24) {
          pbVar24 = (byte *)(1 << (0x20U - LZCOUNT(pbVar24 + -1) & 0xff));
          if (pbVar22 < pbVar24) goto LAB_0c934e50;
          goto LAB_0c934e56;
        }
        if (pbVar24 <= pbVar22) goto LAB_0c934b30;
        pbVar25 = (byte *)0x1;
LAB_0c934e5e:
        unaff_r7[6] = (int)pbVar7;
        unaff_r7[7] = (int)param_3;
        puVar8 = (undefined4 *)FUN_0c689664((int)pbVar25 * 4);
        pbVar7 = (byte *)unaff_r7[6];
        param_3 = (byte *)unaff_r7[7];
        iVar18 = *piVar19;
        *piVar19 = (int)puVar8;
        if (iVar18 == 0) {
          piVar19[1] = (int)pbVar25;
        }
        else {
          iVar14 = piVar19[1];
          unaff_r7[6] = (int)pbVar7;
          unaff_r7[7] = (int)param_3;
          FUN_0c688864(iVar18,iVar14 << 2);
          pbVar7 = (byte *)unaff_r7[6];
          param_3 = (byte *)unaff_r7[7];
          puVar8 = (undefined4 *)*piVar19;
          piVar19[1] = (int)pbVar25;
        }
        pbVar22 = (byte *)0x0;
        *puVar8 = 0;
        if (pbVar25 == (byte *)0x1) {
          piVar17 = (int *)piVar19[2];
          if (piVar17 != (int *)0x0) {
            pbVar24 = (byte *)piVar17[1];
LAB_0c935690:
            *(undefined4 *)(*piVar19 + ((uint)pbVar24 & (uint)pbVar22) * 4) = 0x2013d820;
            uVar12 = (uint)pbVar24 & (uint)pbVar22;
            piVar20 = (int *)*piVar17;
            while (piVar10 = piVar20, piVar10 != (int *)0x0) {
              uVar28 = piVar10[1] & (uint)pbVar22;
              if (uVar28 != uVar12) {
                if (*(int *)(*piVar19 + uVar28 * 4) == 0) {
                  *(int **)(*piVar19 + uVar28 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar10;
                  *piVar10 = **(undefined4 **)(*piVar19 + uVar28 * 4);
                  **(int **)(*piVar19 + uVar28 * 4) = (int)piVar10;
                  piVar10 = piVar17;
                  uVar28 = uVar12;
                }
              }
              uVar12 = uVar28;
              piVar17 = piVar10;
              piVar20 = (int *)*piVar10;
            }
          }
        }
        else {
          iVar18 = 4;
          do {
            *(undefined4 *)(*piVar19 + iVar18) = 0;
            iVar18 = iVar18 + 4;
          } while ((int)pbVar25 * 4 - iVar18 != 0);
          piVar17 = (int *)piVar19[2];
          if (piVar17 != (int *)0x0) {
            pbVar22 = pbVar25 + -1;
            pbVar24 = (byte *)piVar17[1];
            if (((uint)pbVar22 & (uint)pbVar25) == 0) goto LAB_0c935690;
            if (pbVar25 <= pbVar24) {
              pbVar24 = pbVar24 + -((int)pbVar25 * ((uint)pbVar24 / (uint)pbVar25));
            }
            *(undefined4 *)(*piVar19 + (int)pbVar24 * 4) = 0x2013d820;
            for (piVar20 = (int *)*piVar17; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
              pbVar22 = (byte *)piVar20[1];
              if (pbVar25 <= pbVar22) {
                pbVar22 = pbVar22 + -((int)pbVar25 * ((uint)pbVar22 / (uint)pbVar25));
              }
              if (pbVar22 != pbVar24) {
                if (*(int *)(*piVar19 + (int)pbVar22 * 4) == 0) {
                  *(int **)(*piVar19 + (int)pbVar22 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar20;
                  *piVar20 = **(int **)(*piVar19 + (int)pbVar22 * 4);
                  **(undefined4 **)(*piVar19 + (int)pbVar22 * 4) = piVar20;
                  piVar20 = piVar17;
                  pbVar22 = pbVar24;
                }
              }
              piVar17 = piVar20;
              pbVar24 = pbVar22;
            }
          }
        }
        goto LAB_0c933226;
      }
      unaff_r7[6] = (int)pbVar7;
      unaff_r7[7] = (int)param_3;
      pbVar24 = (byte *)FUN_0c14b6ec(pbVar24);
      pbVar7 = (byte *)unaff_r7[6];
      param_3 = (byte *)unaff_r7[7];
      if (pbVar22 < pbVar24) {
LAB_0c934e50:
        pbVar25 = pbVar24;
        if (pbVar27 <= pbVar24) goto LAB_0c933226;
LAB_0c934e56:
        bVar32 = (byte *)0x3fffffff < pbVar25;
        bVar31 = pbVar25 == (byte *)0x40000000;
        if (!bVar32) goto LAB_0c934e5e;
        goto LAB_0c9357bc;
      }
LAB_0c934b30:
      if (pbVar22 != (byte *)0x0) goto LAB_0c934e56;
      iVar18 = *piVar19;
      *piVar19 = 0;
      if (iVar18 == 0) {
        piVar19[1] = 0;
        iVar18 = 0;
      }
      else {
        iVar14 = piVar19[1];
        unaff_r7[6] = (int)pbVar7;
        unaff_r7[7] = (int)param_3;
        FUN_0c688864(iVar18,iVar14 << 2);
        pbVar7 = (byte *)unaff_r7[6];
        param_3 = (byte *)unaff_r7[7];
        iVar18 = *piVar19;
        piVar19[1] = 0;
      }
      pbVar27 = (byte *)0x0;
      pbVar29 = (byte *)0xffffffff;
      pbVar24 = *(byte **)(param_3 + 4);
LAB_0c934b66:
      pbVar24 = (byte *)((uint)pbVar24 & (uint)pbVar29);
      puVar8 = *(undefined4 **)(iVar18 + (int)pbVar24 * 4);
      uVar12 = 0;
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c934b78;
LAB_0c933256:
      *(undefined4 *)param_3 = *puVar8;
      *puVar8 = param_3;
    }
    pbVar7 = pbVar7 + 0x14;
    piVar19[3] = piVar19[3] + 1;
    param_3 = pbVar16;
joined_r0x0c93492c:
    if (param_3 == (byte *)0x0) {
      unaff_r7[5] = (int)pbVar7;
      if (pbVar7 != (byte *)(unaff_r7 + 0x2c)) goto LAB_0c93361a;
      goto LAB_0c9332bc;
    }
  } while (pbVar7 != (byte *)(unaff_r7 + 0x2c));
  bVar1 = param_3[8];
  pbVar22 = *(byte **)param_3;
  while( true ) {
    pbVar25 = pbVar22;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(param_3 + 0x10),*(uint *)(param_3 + 8) & 0xfffffffe);
      FUN_0c688864(param_3,0x1c);
    }
    else {
      FUN_0c688864(param_3,0x1c);
    }
    if (pbVar25 == (byte *)0x0) break;
    bVar1 = pbVar25[8];
    pbVar22 = *(byte **)pbVar25;
    param_3 = pbVar25;
  }
LAB_0c9332bc:
  if ((int)((uint)*(byte *)(unaff_r7[4] + 0x3c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[4] + 0x44),*(uint *)(unaff_r7[4] + 0x3c) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7[4] + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[4] + 0x30),*(uint *)(unaff_r7[4] + 0x28) & 0xfffffffe);
  }
  param_3 = (byte *)((uint)*(byte *)(unaff_r7[4] + 0x14) << 0x1f);
  if ((int)param_3 < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[4] + 0x1c),*(uint *)(unaff_r7[4] + 0x14) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)unaff_r7[4] << 0x1f) < 0) {
    pbVar22 = (byte *)0x2013d80c;
    FUN_0c688864(((uint *)unaff_r7[4])[2],*(uint *)unaff_r7[4] & 0xfffffffe);
    pbVar7 = (byte *)(uint)bRam2013d80c;
    if ((int)pbVar7 << 0x1f < 0) goto LAB_0c935264;
LAB_0c9332f2:
    iVar13 = *(int *)(pbVar22 + 4);
    iVar18 = *(int *)(pbVar22 + 8);
    unaff_r7[0x2c] = *(int *)pbVar22;
    unaff_r7[0x2d] = iVar13;
    unaff_r7[0x2e] = iVar18;
LAB_0c9332fe:
    param_3 = (byte *)FUN_0c8cb898();
    FUN_0c9305d8(unaff_r7 + 0x2c,0x2013d840);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
    }
    pbVar7 = (byte *)(uint)*pbVar22;
    if ((int)pbVar7 << 0x1f < 0) {
      pbVar25 = *(byte **)(pbVar22 + 4);
      uVar9 = *(undefined4 *)(pbVar22 + 8);
      if (pbVar25 < (byte *)0xb) {
        *(char *)(unaff_r7 + 0x2c) = (char)((int)pbVar25 << 1);
        iVar13 = (int)unaff_r7 + 0xb1;
      }
      else {
        bVar32 = (byte *)0xffffffee < pbVar25;
        bVar31 = pbVar25 == (byte *)0xffffffef;
        if ((byte *)0xffffffef < pbVar25) goto LAB_0c9357bc;
        iVar13 = FUN_0c689664((uint)(pbVar25 + 0x10) & 0xfffffff0);
        unaff_r7[0x2c] = (uint)(pbVar25 + 0x10) & 0xfffffff0 | 1;
        unaff_r7[0x2d] = (int)pbVar25;
        unaff_r7[0x2e] = iVar13;
      }
      func_0x0ca00680(iVar13,uVar9,pbVar25 + 1);
    }
    else {
      iVar13 = *(int *)(pbVar22 + 4);
      iVar18 = *(int *)(pbVar22 + 8);
      unaff_r7[0x2c] = *(int *)pbVar22;
      unaff_r7[0x2d] = iVar13;
      unaff_r7[0x2e] = iVar18;
    }
    uVar9 = FUN_0c8cb898();
    FUN_0c93119c(unaff_r7 + 0x2c,0x2013d82c,uVar9);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
    }
    pbVar7 = (byte *)(uint)*pbVar22;
    param_3 = (byte *)((int)pbVar7 << 0x1f);
    if (-1 < (int)param_3) {
      iVar13 = *(int *)(pbVar22 + 4);
      iVar18 = *(int *)(pbVar22 + 8);
      unaff_r7[0x2c] = *(int *)pbVar22;
      unaff_r7[0x2d] = iVar13;
      unaff_r7[0x2e] = iVar18;
      goto LAB_0c93335a;
    }
    pbVar25 = *(byte **)(pbVar22 + 4);
    uVar9 = *(undefined4 *)(pbVar22 + 8);
    if (pbVar25 < (byte *)0xb) {
      *(char *)(unaff_r7 + 0x2c) = (char)((int)pbVar25 << 1);
      iVar13 = (int)unaff_r7 + 0xb1;
    }
    else {
      bVar32 = (byte *)0xffffffee < pbVar25;
      bVar31 = pbVar25 == (byte *)0xffffffef;
      if ((byte *)0xffffffef < pbVar25) goto LAB_0c9357bc;
      iVar13 = FUN_0c689664((uint)(pbVar25 + 0x10) & 0xfffffff0);
      unaff_r7[0x2c] = (uint)(pbVar25 + 0x10) & 0xfffffff0 | 1;
      unaff_r7[0x2d] = (int)pbVar25;
      unaff_r7[0x2e] = iVar13;
    }
    func_0x0ca00680(iVar13,uVar9,pbVar25 + 1);
LAB_0c93335a:
    uVar9 = FUN_0c8cb8ac();
    FUN_0c931d60(unaff_r7 + 0x2c,0x2013d818,uVar9);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f)) {
      return;
    }
    FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
    return;
  }
  pbVar7 = (byte *)(uint)*_FUN_0c9334a0;
  pbVar22 = _FUN_0c9334a0;
  if (-1 < (int)pbVar7 << 0x1f) goto LAB_0c9332f2;
LAB_0c935264:
  pbVar25 = *(byte **)(pbVar22 + 4);
  uVar9 = *(undefined4 *)(pbVar22 + 8);
  if (pbVar25 < (byte *)0xb) {
    *(char *)(unaff_r7 + 0x2c) = (char)((int)pbVar25 << 1);
    iVar13 = (int)unaff_r7 + 0xb1;
LAB_0c935290:
    func_0x0ca00680(iVar13,uVar9,pbVar25 + 1);
    goto LAB_0c9332fe;
  }
  bVar32 = (byte *)0xffffffee < pbVar25;
  bVar31 = pbVar25 == (byte *)0xffffffef;
  if (pbVar25 < (byte *)0xfffffff0) {
    iVar13 = FUN_0c689664((uint)(pbVar25 + 0x10) & 0xfffffff0);
    unaff_r7[0x2c] = (uint)(pbVar25 + 0x10) & 0xfffffff0 | 1;
    unaff_r7[0x2d] = (int)pbVar25;
    unaff_r7[0x2e] = iVar13;
    goto LAB_0c935290;
  }
LAB_0c9357bc:
  heapcheck();
  iVar13 = iRam0000001f;
  pbVar27 = pbRam0000001b;
  pbVar24 = pbRam00000017;
  pbVar16 = pbRam00000013;
  if (bVar32 && !bVar31) {
LAB_0c93582c:
    *(byte **)(param_3 + (int)pbVar7 * 4) = pbVar22;
  }
  else {
    bVar31 = false;
    pbVar29 = extraout_r1;
    piVar19 = unaff_r7;
    if (bVar32) {
LAB_0c935808:
      pbVar16 = pbVar25;
      if (!bVar32 || bVar31) {
        pbVar7 = pbVar7 + -((int)param_3 * (int)pbVar29);
      }
    }
    else {
      uVar9 = 0x13;
      pbVar7 = extraout_r1;
      if (bVar32) goto LAB_0c93585c;
      pbStack_c = pbVar25;
      pbStack_10 = pbVar22;
      piVar19 = &iStack_28;
      unaff_r7 = &iStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      pbRam00000013 = (byte *)0x0;
      iRam0000001f = 0;
      pbStack_24 = pbVar16;
      pbStack_20 = pbRam00000017;
      pbRam00000017 = (byte *)0x0;
      pbStack_1c = pbRam0000001b;
      pbRam0000001b = (byte *)0x0;
      iStack_18 = iVar13;
      if (iVar13 == 0) goto LAB_0c935832;
      pbVar29 = pbVar24 + -1;
      pbVar7 = *(byte **)(pbVar27 + 4);
      if (((uint)pbVar24 & (uint)pbVar29) != 0) {
        bVar32 = pbVar7 <= pbVar24;
        bVar31 = pbVar24 == pbVar7;
        param_3 = pbVar24;
        pbVar25 = pbVar16;
        piVar19 = &iStack_28;
        if (!bVar32 || bVar31) {
          pbVar29 = (byte *)((uint)pbVar7 / (uint)pbVar24);
          piVar19 = &iStack_28;
        }
        goto LAB_0c935808;
      }
      pbVar7 = (byte *)((uint)pbVar7 & (uint)pbVar29);
    }
    *(int **)(pbVar16 + (int)pbVar7 * 4) = piVar19 + 3;
    unaff_r7 = piVar19;
    if (iRam0000001f != 0) {
      pbVar7 = *(byte **)(pbRam0000001b + 4);
      pbVar22 = (byte *)0x1b;
      param_3 = pbRam00000013;
      if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
        pbVar7 = (byte *)((uint)pbVar7 & (uint)(pbRam00000017 + -1));
      }
      else if (pbRam00000017 <= pbVar7) {
        pbVar7 = pbVar7 + -((int)pbRam00000017 * ((uint)pbVar7 / (uint)pbRam00000017));
      }
      goto LAB_0c93582c;
    }
  }
  pbVar27 = (byte *)unaff_r7[3];
LAB_0c935832:
  if (pbVar27 != (byte *)0x0) {
    pbVar25 = *(byte **)pbVar27;
    bVar1 = pbVar27[0x14];
    pbVar22 = pbVar27;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        pbVar7 = *(byte **)(pbVar22 + 0x14);
        uVar9 = *(undefined4 *)(pbVar22 + 0x1c);
LAB_0c93585c:
        FUN_0c688864(uVar9,(uint)pbVar7 & 0xfffffffe);
        FUN_0c688864(pbVar22,0x24);
        pbVar22 = pbVar25;
      }
      else {
        FUN_0c688864(pbVar22,0x24);
        pbVar22 = pbVar25;
      }
      if (pbVar22 == (byte *)0x0) break;
      pbVar25 = *(byte **)pbVar22;
      bVar1 = pbVar22[0x14];
    }
  }
  iVar13 = unaff_r7[1];
  unaff_r7[1] = 0;
  if (iVar13 != 0) {
    FUN_0c688864(iVar13,unaff_r7[2] << 2);
  }
  return;
code_r0x0c9334c8:
  piVar19 = (int *)unaff_r7[4];
  goto joined_r0x0c9334d0;
code_r0x0c9333e0:
  piVar19 = (int *)unaff_r7[4];
joined_r0x0c9334d0:
  unaff_r11 = unaff_r10;
  if (unaff_r10 == piVar19) goto LAB_0c932b98;
  goto LAB_0c9333ec;
LAB_0c932dfa:
  param_3 = (byte *)(unaff_r7 + 0x72);
  if ((byte *)unaff_r7[7] != param_3) goto LAB_0c9334dc;
  goto LAB_0c932e06;
joined_r0x0c933610:
  if (piVar19 == unaff_r7 + 0x72) goto LAB_0c932e06;
LAB_0c933540:
  piVar19 = piVar19 + 7;
  pbVar16 = (byte *)piVar19[-7];
  pbVar25 = pbRam2013d830;
  goto joined_r0x0c9334ea;
code_r0x0c933fc6:
  *(undefined4 *)pbVar24 = *(undefined4 *)pbVar7;
  *(undefined4 *)pbVar7 = **(undefined4 **)(pbRam2013d82c + (int)param_3 * 4);
  param_3 = *(byte **)(pbRam2013d82c + (int)param_3 * 4);
  *(byte **)param_3 = pbVar7;
  pbVar7 = *(byte **)pbVar24;
  goto joined_r0x0c933fae;
code_r0x0c933a40:
  *(undefined4 *)pbVar7 = *(undefined4 *)pbVar29;
  *(undefined4 *)pbVar29 = **(undefined4 **)(pbRam2013d82c + (int)pbVar21 * 4);
  param_3 = pbRam2013d82c;
  **(undefined4 **)(pbRam2013d82c + (int)pbVar21 * 4) = pbVar29;
  pbVar29 = *(byte **)pbVar7;
  goto joined_r0x0c933a30;
code_r0x0c9338f0:
  *piVar20 = *piVar11;
  *piVar11 = **(int **)(*piVar19 + (int)pbVar16 * 4);
  **(undefined4 **)(*piVar19 + (int)pbVar16 * 4) = piVar11;
  piVar10 = (int *)*piVar20;
  goto joined_r0x0c9338de;
}


