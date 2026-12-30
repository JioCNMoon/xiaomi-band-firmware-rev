// FUN_0c8e23f0 @ 0xc8e23f0  (thumb)

void FUN_0c8e23f0(undefined4 param_1,byte *param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  char *pcVar11;
  uint uVar12;
  byte *pbVar13;
  int *piVar14;
  int iVar15;
  undefined4 uVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined1 *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  uint *puVar22;
  uint unaff_r4;
  uint uVar23;
  byte *pbVar24;
  byte *pbVar25;
  uint uVar26;
  byte *unaff_r5;
  byte *pbVar27;
  undefined1 *unaff_r7;
  byte *unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  undefined1 in_ZR;
  undefined1 in_CY;
  char cVar28;
  bool bVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
  do {
    *(byte **)(unaff_r7 + 0x24) = param_4;
    uVar23 = unaff_r4;
    if ((bool)in_CY && !(bool)in_ZR) {
      pbVar24 = param_2;
      uVar12 = unaff_r4;
      do {
        pbVar7 = pbVar24 + 4;
        param_4 = (byte *)(unaff_r9 *
                          (unaff_r9 * *(int *)pbVar24 ^ (uint)(unaff_r9 * *(int *)pbVar24) >> 0x18))
        ;
        uVar12 = unaff_r9 * uVar12 ^ (uint)param_4;
        pbVar24 = pbVar7;
      } while (pbVar7 != param_2 + (unaff_r4 - 4 & 0xfffffffc) + 4);
      uVar23 = unaff_r4 & 3;
      param_2 = param_2 + (unaff_r4 - 4 & 0xfffffffc) + 4;
      unaff_r4 = uVar12;
    }
    if (uVar23 == 2) {
LAB_0c8e48d0:
      unaff_r4 = unaff_r4 ^ (uint)param_2[1] << 8;
LAB_0c8e2432:
      unaff_r4 = unaff_r9 * (unaff_r4 ^ *param_2);
    }
    else {
      if (uVar23 == 3) {
        unaff_r4 = unaff_r4 ^ (uint)param_2[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar23 == 1) goto LAB_0c8e2432;
    }
    uVar23 = unaff_r9 * (unaff_r4 ^ unaff_r4 >> 0xd);
    pbVar24 = (byte *)(uVar23 ^ uVar23 >> 0xf);
    unaff_r10[1] = (int)pbVar24;
    pbVar7 = (byte *)unaff_r11[1];
    if (pbVar7 == (byte *)0x0) {
      fVar30 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      pbVar24 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (pbVar24 < (byte *)0x2) {
        puVar8 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r11;
        *unaff_r11 = (int)puVar8;
        if (iVar4 != 0) {
          pbVar24 = (byte *)0x2;
          goto LAB_0c8e45c0;
        }
        pbVar24 = (byte *)0x2;
        *puVar8 = 0;
        unaff_r11[1] = 2;
LAB_0c8e45dc:
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)pbVar24 * 4 - iVar4 != 0);
        piVar14 = (int *)unaff_r11[2];
        if (piVar14 != (int *)0x0) {
          pbVar7 = pbVar24 + -1;
          pbVar13 = (byte *)piVar14[1];
          if (((uint)pbVar7 & (uint)pbVar24) == 0) goto LAB_0c8e4e76;
          if (pbVar24 <= pbVar13) {
            pbVar13 = pbVar13 + -((int)pbVar24 * ((uint)pbVar13 / (uint)pbVar24));
          }
          *(undefined4 *)(*unaff_r11 + (int)pbVar13 * 4) = 0x2013d444;
LAB_0c8e4616:
          pbVar7 = pbVar13;
          piVar21 = piVar14;
          piVar14 = (int *)*piVar21;
          if (piVar14 != (int *)0x0) {
            while( true ) {
              pbVar13 = (byte *)piVar14[1];
              if (pbVar24 <= pbVar13) {
                pbVar13 = pbVar13 + -((int)pbVar24 * ((uint)pbVar13 / (uint)pbVar24));
              }
              if (pbVar13 == pbVar7) goto LAB_0c8e4616;
              if (*(int *)(*unaff_r11 + (int)pbVar13 * 4) == 0) break;
              *piVar21 = *piVar14;
              *piVar14 = **(int **)(*unaff_r11 + (int)pbVar13 * 4);
              **(undefined4 **)(*unaff_r11 + (int)pbVar13 * 4) = piVar14;
              piVar14 = (int *)*piVar21;
              if (piVar14 == (int *)0x0) goto LAB_0c8e465c;
            }
            *(int **)(*unaff_r11 + (int)pbVar13 * 4) = piVar21;
            goto LAB_0c8e4616;
          }
        }
      }
      else {
        if (pbVar24 == (byte *)0x0) {
          pbVar24 = (byte *)0x1;
        }
        pbVar13 = pbVar24 + -1;
        if (((uint)pbVar13 & (uint)pbVar24) != 0) goto LAB_0c8e4cde;
LAB_0c8e45a6:
        cVar28 = (int)(pbVar24 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar24) goto LAB_0c8e57c2;
        puVar8 = (undefined4 *)FUN_0c689664((int)pbVar24 << 2);
        iVar4 = *unaff_r11;
        *unaff_r11 = (int)puVar8;
        if (iVar4 != 0) {
LAB_0c8e45c0:
          FUN_0c688864(iVar4,unaff_r11[1] << 2);
          puVar8 = (undefined4 *)*unaff_r11;
        }
        pbVar7 = (byte *)0x0;
        unaff_r11[1] = (int)pbVar24;
        *puVar8 = 0;
        if (pbVar24 != (byte *)0x1) goto LAB_0c8e45dc;
        piVar14 = (int *)unaff_r11[2];
        if (piVar14 == (int *)0x0) goto LAB_0c8e465c;
        pbVar13 = (byte *)piVar14[1];
LAB_0c8e4e76:
        *(undefined4 *)(*unaff_r11 + ((uint)pbVar13 & (uint)pbVar7) * 4) = 0x2013d444;
        uVar23 = (uint)pbVar13 & (uint)pbVar7;
        piVar21 = (int *)*piVar14;
        while (piVar5 = piVar21, piVar5 != (int *)0x0) {
          uVar12 = piVar5[1] & (uint)pbVar7;
          if (uVar12 != uVar23) {
            if (*(int *)(*unaff_r11 + uVar12 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar12 * 4) = piVar14;
            }
            else {
              *piVar14 = *piVar5;
              *piVar5 = **(undefined4 **)(*unaff_r11 + uVar12 * 4);
              **(int **)(*unaff_r11 + uVar12 * 4) = (int)piVar5;
              piVar5 = piVar14;
              uVar12 = uVar23;
            }
          }
          uVar23 = uVar12;
          piVar14 = piVar5;
          piVar21 = (int *)*piVar5;
        }
      }
LAB_0c8e465c:
      pbVar7 = (byte *)unaff_r11[1];
LAB_0c8e4660:
      pbVar17 = pbVar7 + -1;
      uVar23 = (uint)pbVar7 & (uint)pbVar17;
      pbVar24 = (byte *)unaff_r10[1];
      pbVar13 = (byte *)*unaff_r11;
      if (uVar23 != 0) goto FUN_0c8e2524;
LAB_0c8e4676:
      pbVar24 = (byte *)((uint)pbVar24 & (uint)pbVar17);
LAB_0c8e467c:
      uVar23 = 0;
      piVar14 = *(int **)(pbVar13 + (int)pbVar24 * 4);
      if (piVar14 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
      *unaff_r10 = unaff_r11[2];
      unaff_r11[2] = (int)unaff_r10;
      *(undefined4 *)(*unaff_r11 + (int)pbVar24 * 4) = 0x2013d444;
      if (*unaff_r10 != 0) {
        pbVar24 = *(byte **)(*unaff_r10 + 4);
        if (uVar23 == 0) {
          pbVar24 = (byte *)((uint)pbVar24 & (uint)pbVar17);
        }
        else if (pbVar7 <= pbVar24) {
          pbVar24 = pbVar24 + -((int)pbVar7 * ((uint)pbVar24 / (uint)pbVar7));
        }
        *(int **)(*unaff_r11 + (int)pbVar24 * 4) = unaff_r10;
      }
    }
    else {
      pbVar17 = pbVar7 + -1;
      uVar23 = (uint)pbVar7 & (uint)pbVar17;
      *(byte **)(unaff_r7 + 0x18) = pbVar17;
      if (uVar23 != 0) {
        pbVar18 = pbVar24;
        if (pbVar7 <= pbVar24) {
          pbVar18 = pbVar24 + -((int)pbVar7 * ((uint)pbVar24 / (uint)pbVar7));
        }
        pbVar13 = (byte *)*unaff_r11;
        puVar8 = *(undefined4 **)(pbVar13 + (int)pbVar18 * 4);
        if (puVar8 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
        fVar30 = (float)unaff_r11[4];
        fVar32 = (float)(unaff_r11[3] + 1);
        fVar31 = (float)pbVar7 * fVar30;
        if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) goto LAB_0c8e251c;
LAB_0c8e4ad6:
        pbVar24 = (byte *)((int)pbVar7 * 2);
        if (pbVar7 < (byte *)0x3) {
          fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
          param_4 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
          if (param_4 < pbVar24 + 1) {
            param_4 = pbVar24 + 1;
          }
          pbVar13 = param_4 + -1;
          pbVar24 = param_4;
          if (((uint)pbVar13 & (uint)param_4) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
          pbVar24 = (byte *)FUN_0c14b6ec(pbVar24);
          pbVar7 = (byte *)unaff_r11[1];
LAB_0c8e4b0c:
          if (pbVar7 < pbVar24) goto LAB_0c8e45a6;
          if (pbVar24 < pbVar7) goto LAB_0c8e4b16;
          goto LAB_0c8e4660;
        }
        fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
        param_4 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (uVar23 != 0) {
          pbVar24 = pbVar24 + 1;
        }
        if (pbVar24 < param_4) {
          pbVar24 = param_4;
        }
        if (pbVar24 != (byte *)0x1) {
          pbVar13 = pbVar24 + -1;
          if (((uint)pbVar13 & (uint)pbVar24) != 0) goto LAB_0c8e4cde;
          goto LAB_0c8e4b0c;
        }
        pbVar24 = (byte *)0x2;
LAB_0c8e4b16:
        fVar30 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
        pbVar17 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
        unaff_r5 = pbVar24;
        if ((pbVar7 < (byte *)0x3) || (pbVar13 = pbVar7 + -1, ((uint)pbVar13 & (uint)pbVar7) != 0))
        {
          pbVar17 = (byte *)FUN_0c14b6ec(pbVar17);
          if (pbVar24 < pbVar17) {
LAB_0c8e4d84:
            unaff_r5 = pbVar17;
            if (pbVar17 < pbVar7) goto LAB_0c8e4b5c;
            goto LAB_0c8e465c;
          }
LAB_0c8e5052:
          if (pbVar24 != (byte *)0x0) goto LAB_0c8e4b5c;
          iVar4 = *unaff_r11;
          *unaff_r11 = 0;
          if (iVar4 == 0) {
            unaff_r11[1] = 0;
            pbVar13 = (byte *)0x0;
          }
          else {
            FUN_0c688864(iVar4,unaff_r11[1] << 2);
            pbVar13 = (byte *)*unaff_r11;
            unaff_r11[1] = 0;
          }
          pbVar17 = (byte *)0xffffffff;
          pbVar24 = (byte *)unaff_r10[1];
          pbVar7 = (byte *)0x0;
          goto LAB_0c8e467c;
        }
        param_4 = pbVar17;
        if (pbVar17 < (byte *)0x2) {
          if (pbVar17 <= pbVar24) goto LAB_0c8e5052;
          unaff_r5 = (byte *)0x1;
        }
        else {
          pbVar13 = (byte *)(0x20 - LZCOUNT(pbVar17 + -1));
          pbVar17 = (byte *)(1 << ((uint)pbVar13 & 0xff));
          if (pbVar24 < pbVar17) goto LAB_0c8e4d84;
LAB_0c8e4b5c:
          cVar28 = (int)(unaff_r5 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
        }
        puVar8 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
        iVar4 = *unaff_r11;
        *unaff_r11 = (int)puVar8;
        if (iVar4 == 0) {
          unaff_r11[1] = (int)unaff_r5;
        }
        else {
          FUN_0c688864(iVar4,unaff_r11[1] << 2);
          puVar8 = (undefined4 *)*unaff_r11;
          unaff_r11[1] = (int)unaff_r5;
        }
        pbVar24 = (byte *)0x0;
        *puVar8 = 0;
        if (unaff_r5 == (byte *)0x1) {
          piVar14 = (int *)unaff_r11[2];
          if (piVar14 != (int *)0x0) {
            pbVar7 = (byte *)piVar14[1];
LAB_0c8e5720:
            *(undefined4 *)(*unaff_r11 + ((uint)pbVar7 & (uint)pbVar24) * 4) = 0x2013d444;
            uVar23 = (uint)pbVar7 & (uint)pbVar24;
            piVar21 = (int *)*piVar14;
            while (piVar5 = piVar21, piVar5 != (int *)0x0) {
              uVar12 = piVar5[1] & (uint)pbVar24;
              if (uVar12 != uVar23) {
                if (*(int *)(*unaff_r11 + uVar12 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar12 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar5;
                  *piVar5 = **(undefined4 **)(*unaff_r11 + uVar12 * 4);
                  **(int **)(*unaff_r11 + uVar12 * 4) = (int)piVar5;
                  piVar5 = piVar14;
                  uVar12 = uVar23;
                }
              }
              uVar23 = uVar12;
              piVar14 = piVar5;
              piVar21 = (int *)*piVar5;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)unaff_r5 * 4 - iVar4 != 0);
          piVar14 = (int *)unaff_r11[2];
          if (piVar14 != (int *)0x0) {
            pbVar24 = unaff_r5 + -1;
            pbVar7 = (byte *)piVar14[1];
            if (((uint)pbVar24 & (uint)unaff_r5) == 0) goto LAB_0c8e5720;
            if (unaff_r5 <= pbVar7) {
              pbVar7 = pbVar7 + -((int)unaff_r5 * ((uint)pbVar7 / (uint)unaff_r5));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar7 * 4) = 0x2013d444;
LAB_0c8e4bca:
            pbVar24 = pbVar7;
            piVar21 = piVar14;
            piVar14 = (int *)*piVar21;
            if (piVar14 != (int *)0x0) {
              while( true ) {
                pbVar7 = (byte *)piVar14[1];
                if (unaff_r5 <= pbVar7) {
                  pbVar7 = pbVar7 + -((int)unaff_r5 * ((uint)pbVar7 / (uint)unaff_r5));
                }
                if (pbVar7 == pbVar24) goto LAB_0c8e4bca;
                if (*(int *)(*unaff_r11 + (int)pbVar7 * 4) == 0) break;
                *piVar21 = *piVar14;
                *piVar14 = **(int **)(*unaff_r11 + (int)pbVar7 * 4);
                **(undefined4 **)(*unaff_r11 + (int)pbVar7 * 4) = piVar14;
                piVar14 = (int *)*piVar21;
                if (piVar14 == (int *)0x0) goto LAB_0c8e465c;
              }
              *(int **)(*unaff_r11 + (int)pbVar7 * 4) = piVar21;
              goto LAB_0c8e4bca;
            }
          }
        }
        goto LAB_0c8e465c;
      }
      pbVar13 = (byte *)*unaff_r11;
      pbVar18 = (byte *)((uint)pbVar17 & (uint)pbVar24);
      puVar8 = *(undefined4 **)(pbVar13 + (int)pbVar18 * 4);
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
      unaff_r5 = (byte *)*puVar8;
      if (unaff_r5 == (byte *)0x0) goto LAB_0c8e4aac;
      *(int **)(unaff_r7 + 0x14) = unaff_r10;
      *(uint *)(unaff_r7 + 0x1c) = uVar23;
      do {
        pbVar13 = *(byte **)(unaff_r5 + 4);
        if (pbVar24 != pbVar13) {
          if (*(int *)(unaff_r7 + 0x1c) == 0) {
            do {
              if ((pbVar18 != (byte *)((uint)pbVar13 & *(uint *)(unaff_r7 + 0x18))) ||
                 (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e24e0;
              pbVar13 = *(byte **)(unaff_r5 + 4);
            } while (pbVar24 != pbVar13);
          }
          else {
            do {
              if (pbVar7 <= pbVar13) {
                pbVar13 = pbVar13 + -((int)pbVar7 * ((uint)pbVar13 / (uint)pbVar7));
              }
              if ((pbVar18 != pbVar13) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
              goto LAB_0c8e24e0;
              pbVar13 = *(byte **)(unaff_r5 + 4);
            } while (pbVar24 != pbVar13);
          }
        }
        bVar1 = unaff_r5[8];
        if ((bVar1 & 1) == 0) {
          uVar23 = (uint)(bVar1 >> 1);
          if ((int)((uint)*unaff_r8 << 0x1f) < 0) goto LAB_0c8e450e;
          if (uVar23 != *unaff_r8 >> 1) goto LAB_0c8e24da;
          pbVar13 = unaff_r8 + 1;
FUN_0c8e4544:
          if (uVar23 == 0) goto LAB_0c8e254e;
          pbVar13 = pbVar13 + -1;
          pbVar17 = unaff_r5 + 8;
          while( true ) {
            pbVar17 = pbVar17 + 1;
            pbVar13 = pbVar13 + 1;
            if (*pbVar17 != *pbVar13) break;
            if (unaff_r5 + (uVar23 - (int)pbVar17) + 8 == (byte *)0x0) goto LAB_0c8e254e;
          }
        }
        else {
          uVar23 = *(uint *)(unaff_r5 + 0xc);
          if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
LAB_0c8e450e:
            if (uVar23 == *(uint *)(unaff_r8 + 4)) {
              pbVar13 = *(byte **)(unaff_r8 + 8);
              if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
              uVar3 = *(undefined4 *)(unaff_r5 + 0x10);
              goto LAB_0c8e24d2;
            }
          }
          else if (uVar23 == *unaff_r8 >> 1) {
            uVar3 = *(undefined4 *)(unaff_r5 + 0x10);
            pbVar13 = unaff_r8 + 1;
LAB_0c8e24d2:
            iVar4 = FUN_0c130b48(uVar3,pbVar13);
            if (iVar4 == 0) goto LAB_0c8e254e;
          }
        }
LAB_0c8e24da:
        unaff_r5 = *(byte **)unaff_r5;
      } while (unaff_r5 != (byte *)0x0);
LAB_0c8e24e0:
      fVar30 = (float)unaff_r11[4];
      pbVar13 = (byte *)(unaff_r11[3] + 1);
      fVar32 = (float)pbVar13;
      fVar31 = (float)pbVar7 * fVar30;
      unaff_r10 = *(int **)(unaff_r7 + 0x14);
      uVar23 = *(uint *)(unaff_r7 + 0x1c);
      if (fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31))) goto LAB_0c8e4ad6;
      pbVar17 = *(byte **)(unaff_r7 + 0x18);
      pbVar13 = (byte *)*unaff_r11;
      uVar23 = (uint)pbVar7 & (uint)pbVar17;
LAB_0c8e251c:
      if (uVar23 == 0) goto LAB_0c8e4676;
FUN_0c8e2524:
      if (pbVar7 <= pbVar24) {
        pbVar24 = pbVar24 + -((int)pbVar7 * ((uint)pbVar24 / (uint)pbVar7));
      }
      piVar14 = *(int **)(pbVar13 + (int)pbVar24 * 4);
      if (piVar14 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
      *unaff_r10 = *piVar14;
      *piVar14 = (int)unaff_r10;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8e254e:
    puVar19 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
    *(undefined1 **)(unaff_r7 + 0x20) = puVar19;
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      if (puVar19 != unaff_r7 + 0xc4) {
        *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
        pbVar7 = *(byte **)(unaff_r7 + 0x24);
        if (-1 < (int)((uint)pbVar7[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
        uVar12 = *(uint *)(pbVar7 + 3);
        pbVar7 = *(byte **)(pbVar7 + 7);
        uVar23 = uVar12;
        if (uVar12 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
        pbVar24 = pbVar7 + (uVar12 - 4 & 0xfffffffc) + 4;
        pbVar13 = pbVar7;
        uVar26 = uVar12;
        do {
          pbVar17 = pbVar13 + 4;
          uVar26 = uVar26 * 0x5bd1e995 ^
                   (*(int *)pbVar13 * 0x5bd1e995 ^ (uint)(*(int *)pbVar13 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar13 = pbVar17;
        } while (pbVar17 != pbVar24);
        uVar23 = uVar12 & 3;
        if (uVar23 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
        if (uVar23 == 3) {
          uVar26 = uVar26 ^ (uint)pbVar24[2] << 0x10 ^ (uint)pbVar24[1] << 8;
        }
        else if (uVar23 != 1) goto LAB_0c8e2b96;
        do {
          uVar26 = (*pbVar24 ^ uVar26) * 0x5bd1e995;
LAB_0c8e2b96:
          uVar23 = (uVar26 ^ uVar26 >> 0xd) * 0x5bd1e995;
          pbVar17 = (byte *)unaff_r11[1];
          pbVar24 = (byte *)(uVar23 ^ uVar23 >> 0xf);
          if (pbVar17 == (byte *)0x0) {
            *(undefined4 *)(unaff_r7 + 0x1c) = 0;
          }
          else {
            pbVar13 = pbVar17 + -1;
            *(uint *)(unaff_r7 + 0x18) = (uint)pbVar17 & (uint)pbVar13;
            if (((uint)pbVar17 & (uint)pbVar13) == 0) {
              pbVar18 = (byte *)((uint)pbVar24 & (uint)pbVar13);
            }
            else {
              pbVar18 = pbVar24;
              if (pbVar17 <= pbVar24) {
                pbVar18 = pbVar24 + -((int)pbVar17 * ((uint)pbVar24 / (uint)pbVar17));
              }
            }
            piVar14 = *(int **)(*unaff_r11 + (int)pbVar18 * 4);
            *(int *)(unaff_r7 + 0x1c) = (int)pbVar18 << 2;
            if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
              *(byte **)(unaff_r7 + 0x10) = pbVar13;
              *(byte **)(unaff_r7 + 0x14) = pbVar7;
              do {
                pbVar7 = (byte *)piVar14[1];
                if (pbVar24 != pbVar7) {
                  if (*(int *)(unaff_r7 + 0x18) == 0) {
                    do {
                      if ((pbVar18 != (byte *)((uint)pbVar7 & *(uint *)(unaff_r7 + 0x10))) ||
                         (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c8e2c28;
                      pbVar7 = (byte *)piVar14[1];
                    } while (pbVar24 != pbVar7);
                  }
                  else {
                    do {
                      if (pbVar17 <= pbVar7) {
                        pbVar7 = pbVar7 + -((int)pbVar17 * ((uint)pbVar7 / (uint)pbVar17));
                      }
                      if ((pbVar18 != pbVar7) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                      goto LAB_0c8e2c28;
                      pbVar7 = (byte *)piVar14[1];
                    } while (pbVar24 != pbVar7);
                  }
                }
                bVar1 = *(byte *)(piVar14 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  if ((piVar14[3] == uVar12) &&
                     (iVar4 = FUN_0c130b48(piVar14[4],*(undefined4 *)(unaff_r7 + 0x14),uVar12),
                     iVar4 == 0)) goto LAB_0c8e2cb6;
                }
                else if (uVar12 == bVar1 >> 1) {
                  if (uVar12 == 0) goto LAB_0c8e2cb6;
                  pcVar11 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
                  piVar21 = piVar14 + 2;
                  while( true ) {
                    piVar21 = (int *)((int)piVar21 + 1);
                    pcVar11 = pcVar11 + 1;
                    if (*(char *)piVar21 != *pcVar11) break;
                    if ((char *)((int)(piVar14 + 2) + ((uint)(bVar1 >> 1) - (int)piVar21)) ==
                        (char *)0x0) goto LAB_0c8e2cb6;
                  }
                }
                piVar14 = (int *)*piVar14;
              } while (piVar14 != (int *)0x0);
            }
          }
LAB_0c8e2c28:
          piVar14 = (int *)FUN_0c689664(0x1c);
          unaff_r5 = (byte *)(piVar14 + 2);
          if (unaff_r5 != (byte *)0x0) {
            pbVar13 = *(byte **)(unaff_r7 + 0x24);
            param_4 = (byte *)((uint)pbVar13[-1] << 0x1f);
            if ((int)param_4 < 0) {
              uVar23 = *(uint *)(pbVar13 + 3);
              uVar3 = *(undefined4 *)(pbVar13 + 7);
              if (uVar23 < 0xb) {
                *(char *)(piVar14 + 2) = (char)(uVar23 << 1);
                iVar4 = (int)piVar14 + 9;
              }
              else {
                cVar28 = (int)(uVar23 + 0x11) < 0;
                *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
                if (0xffffffef < uVar23) goto LAB_0c8e57c2;
                uVar12 = uVar23 + 0x10 & 0xfffffff0;
                *(uint *)(unaff_r7 + 0x18) = uVar12;
                iVar4 = FUN_0c689664(uVar12);
                uVar12 = *(uint *)(unaff_r7 + 0x18);
                piVar14[4] = iVar4;
                piVar14[2] = uVar12 | 1;
                uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
                piVar14[3] = uVar23;
              }
              func_0x0ca00680(iVar4,uVar3,uVar23 + 1);
            }
            else {
              iVar4 = *(int *)(pbVar13 + 3);
              iVar15 = *(int *)(pbVar13 + 7);
              *(undefined4 *)unaff_r5 = *(undefined4 *)(pbVar13 + -1);
              piVar14[3] = iVar4;
              piVar14[4] = iVar15;
            }
            iVar4 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
            piVar14[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
            piVar14[6] = iVar4;
          }
          fVar30 = (float)unaff_r11[4];
          fVar32 = (float)(unaff_r11[3] + 1);
          fVar31 = (float)pbVar17 * fVar30;
          pbVar13 = (byte *)0x0;
          piVar14[1] = (int)pbVar24;
          *piVar14 = 0;
          if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
            if (pbVar17 == (byte *)0x0) {
              pbVar7 = (byte *)0x1;
              goto LAB_0c8e314e;
            }
            iVar4 = *unaff_r11;
            iVar15 = *(int *)(unaff_r7 + 0x1c);
LAB_0c8e2c9a:
            piVar21 = *(int **)(iVar4 + iVar15);
            if (piVar21 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
            *piVar14 = *piVar21;
            *piVar21 = (int)piVar14;
          }
          else {
            pbVar7 = (byte *)((int)pbVar17 * 2);
            if (pbVar17 < (byte *)0x3) {
              pbVar7 = pbVar7 + 1;
            }
            else if (((uint)(pbVar17 + -1) & (uint)pbVar17) != 0) {
              pbVar7 = pbVar7 + 1;
            }
LAB_0c8e314e:
            fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
            unaff_r5 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
            if (unaff_r5 < pbVar7) {
              unaff_r5 = pbVar7;
            }
            if (unaff_r5 == (byte *)0x1) {
              pbVar17 = (byte *)unaff_r11[1];
              if ((byte *)0x1 < pbVar17) {
                unaff_r5 = (byte *)0x2;
                param_4 = (byte *)0x1;
                goto LAB_0c8e35ec;
              }
              puVar8 = (undefined4 *)FUN_0c689664(8);
              iVar4 = *unaff_r11;
              *unaff_r11 = (int)puVar8;
              if (iVar4 != 0) {
                unaff_r5 = (byte *)0x2;
                goto LAB_0c8e3198;
              }
              unaff_r5 = (byte *)0x2;
              *puVar8 = 0;
              unaff_r11[1] = 2;
LAB_0c8e31b4:
              iVar4 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar4) = 0;
                iVar4 = iVar4 + 4;
              } while ((int)unaff_r5 * 4 - iVar4 != 0);
              piVar21 = (int *)unaff_r11[2];
              if (piVar21 != (int *)0x0) {
                pbVar7 = unaff_r5 + -1;
                pbVar13 = (byte *)piVar21[1];
                if (((uint)pbVar7 & (uint)unaff_r5) != 0) {
                  if (unaff_r5 <= pbVar13) {
                    pbVar13 = pbVar13 + -((int)unaff_r5 * ((uint)pbVar13 / (uint)unaff_r5));
                  }
                  *(undefined4 *)(*unaff_r11 + (int)pbVar13 * 4) = 0x2013d444;
                  piVar5 = (int *)*piVar21;
joined_r0x0c8e31f2:
                  if (piVar5 != (int *)0x0) {
                    do {
                      piVar6 = piVar5;
                      pbVar7 = (byte *)piVar6[1];
                      if (unaff_r5 <= pbVar7) {
                        pbVar7 = pbVar7 + -((int)unaff_r5 * ((uint)pbVar7 / (uint)unaff_r5));
                      }
                      if (pbVar7 != pbVar13) {
                        if (*(int *)(*unaff_r11 + (int)pbVar7 * 4) != 0) goto code_r0x0c8e3204;
                        *(int **)(*unaff_r11 + (int)pbVar7 * 4) = piVar21;
                      }
                      piVar5 = (int *)*piVar6;
                      piVar21 = piVar6;
                      pbVar13 = pbVar7;
                      if ((int *)*piVar6 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8e3240;
                }
LAB_0c8e3dd4:
                *(undefined4 *)(*unaff_r11 + ((uint)pbVar13 & (uint)pbVar7) * 4) = 0x2013d444;
                uVar23 = (uint)pbVar13 & (uint)pbVar7;
                piVar5 = (int *)*piVar21;
                while (piVar6 = piVar5, piVar6 != (int *)0x0) {
                  uVar12 = piVar6[1] & (uint)pbVar7;
                  if (uVar12 != uVar23) {
                    if (*(int *)(*unaff_r11 + uVar12 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar12 * 4) = piVar21;
                    }
                    else {
                      *piVar21 = *piVar6;
                      *piVar6 = **(int **)(*unaff_r11 + uVar12 * 4);
                      **(undefined4 **)(*unaff_r11 + uVar12 * 4) = piVar6;
                      piVar6 = piVar21;
                      uVar12 = uVar23;
                    }
                  }
                  uVar23 = uVar12;
                  piVar21 = piVar6;
                  piVar5 = (int *)*piVar6;
                }
              }
LAB_0c8e3240:
              pbVar17 = (byte *)unaff_r11[1];
            }
            else {
              param_4 = unaff_r5 + -1;
              if (((uint)param_4 & (uint)unaff_r5) != 0) {
                unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
              }
              pbVar17 = (byte *)unaff_r11[1];
              if (pbVar17 < unaff_r5) {
                cVar28 = (int)(unaff_r5 + -0x40000000) < 0;
                if (unaff_r5 < (byte *)0x40000000) {
                  puVar8 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
                  iVar4 = *unaff_r11;
                  *unaff_r11 = (int)puVar8;
                  if (iVar4 != 0) {
LAB_0c8e3198:
                    FUN_0c688864(iVar4,unaff_r11[1] << 2);
                    puVar8 = (undefined4 *)*unaff_r11;
                  }
                  pbVar7 = (byte *)0x0;
                  unaff_r11[1] = (int)unaff_r5;
                  *puVar8 = 0;
                  if (unaff_r5 != (byte *)0x1) goto LAB_0c8e31b4;
                  piVar21 = (int *)unaff_r11[2];
                  if (piVar21 != (int *)0x0) {
                    pbVar13 = (byte *)piVar21[1];
                    goto LAB_0c8e3dd4;
                  }
                  goto LAB_0c8e3240;
                }
                goto LAB_0c8e57c2;
              }
LAB_0c8e35ec:
              if (unaff_r5 < pbVar17) {
                fVar30 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0)
                ;
                pbVar18 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
                pbVar7 = unaff_r5;
                if ((pbVar17 < (byte *)0x3) ||
                   (param_4 = pbVar17 + -1, ((uint)param_4 & (uint)pbVar17) != 0)) {
                  pbVar18 = (byte *)FUN_0c14b6ec();
                  if (unaff_r5 < pbVar18) {
LAB_0c8e370a:
                    pbVar7 = pbVar18;
                    if (pbVar17 <= pbVar18) goto LAB_0c8e3240;
                  }
                  else {
LAB_0c8e410a:
                    if (unaff_r5 == (byte *)0x0) {
                      iVar4 = *unaff_r11;
                      *unaff_r11 = 0;
                      if (iVar4 == 0) {
                        unaff_r11[1] = 0;
                        iVar4 = 0;
                      }
                      else {
                        FUN_0c688864(iVar4,unaff_r11[1] << 2);
                        iVar4 = *unaff_r11;
                        unaff_r11[1] = 0;
                      }
                      iVar15 = (int)pbVar24 << 2;
                      pbVar17 = (byte *)0x0;
                      *(int *)(unaff_r7 + 0x1c) = iVar15;
                      goto LAB_0c8e2c9a;
                    }
                  }
LAB_0c8e3636:
                  cVar28 = (int)(pbVar7 + -0x40000000) < 0;
                  if ((byte *)0x3fffffff < pbVar7) goto LAB_0c8e57c2;
                }
                else {
                  if ((byte *)0x1 < pbVar18) {
                    param_4 = (byte *)(0x20 - LZCOUNT(pbVar18 + -1));
                    pbVar18 = (byte *)(1 << ((uint)param_4 & 0xff));
                    if (unaff_r5 < pbVar18) goto LAB_0c8e370a;
                    goto LAB_0c8e3636;
                  }
                  if (pbVar18 <= unaff_r5) goto LAB_0c8e410a;
                  pbVar7 = (byte *)0x1;
                }
                puVar8 = (undefined4 *)FUN_0c689664((int)pbVar7 * 4);
                iVar4 = *unaff_r11;
                *unaff_r11 = (int)puVar8;
                if (iVar4 == 0) {
                  unaff_r11[1] = (int)pbVar7;
                }
                else {
                  FUN_0c688864(iVar4,unaff_r11[1] << 2);
                  puVar8 = (undefined4 *)*unaff_r11;
                  unaff_r11[1] = (int)pbVar7;
                }
                pbVar13 = (byte *)0x0;
                *puVar8 = 0;
                if (pbVar7 == (byte *)0x1) {
                  piVar21 = (int *)unaff_r11[2];
                  if (piVar21 != (int *)0x0) {
                    pbVar17 = (byte *)piVar21[1];
LAB_0c8e54f2:
                    *(undefined4 *)(*unaff_r11 + ((uint)pbVar17 & (uint)pbVar13) * 4) = 0x2013d444;
                    uVar23 = (uint)pbVar17 & (uint)pbVar13;
                    piVar5 = (int *)*piVar21;
                    while (piVar6 = piVar5, piVar6 != (int *)0x0) {
                      uVar12 = piVar6[1] & (uint)pbVar13;
                      if (uVar12 != uVar23) {
                        if (*(int *)(*unaff_r11 + uVar12 * 4) == 0) {
                          *(int **)(*unaff_r11 + uVar12 * 4) = piVar21;
                        }
                        else {
                          *piVar21 = *piVar6;
                          *piVar6 = **(undefined4 **)(*unaff_r11 + uVar12 * 4);
                          **(int **)(*unaff_r11 + uVar12 * 4) = (int)piVar6;
                          piVar6 = piVar21;
                          uVar12 = uVar23;
                        }
                      }
                      uVar23 = uVar12;
                      piVar21 = piVar6;
                      piVar5 = (int *)*piVar6;
                    }
                  }
                }
                else {
                  iVar4 = 4;
                  do {
                    *(undefined4 *)(*unaff_r11 + iVar4) = 0;
                    iVar4 = iVar4 + 4;
                  } while ((int)pbVar7 * 4 != iVar4);
                  piVar21 = (int *)unaff_r11[2];
                  if (piVar21 != (int *)0x0) {
                    pbVar13 = pbVar7 + -1;
                    pbVar17 = (byte *)piVar21[1];
                    if (((uint)pbVar13 & (uint)pbVar7) == 0) goto LAB_0c8e54f2;
                    if (pbVar7 <= pbVar17) {
                      pbVar17 = pbVar17 + -((int)pbVar7 * ((uint)pbVar17 / (uint)pbVar7));
                    }
                    *(undefined4 *)(*unaff_r11 + (int)pbVar17 * 4) = 0x2013d444;
LAB_0c8e36b2:
                    pbVar13 = pbVar17;
                    piVar5 = piVar21;
                    piVar21 = (int *)*piVar5;
                    if (piVar21 != (int *)0x0) {
                      while( true ) {
                        pbVar17 = (byte *)piVar21[1];
                        if (pbVar7 <= pbVar17) {
                          pbVar17 = pbVar17 + -((int)pbVar7 * ((uint)pbVar17 / (uint)pbVar7));
                        }
                        if (pbVar17 == pbVar13) goto LAB_0c8e36b2;
                        if (*(int *)(*unaff_r11 + (int)pbVar17 * 4) == 0) break;
                        *piVar5 = *piVar21;
                        *piVar21 = **(int **)(*unaff_r11 + (int)pbVar17 * 4);
                        **(undefined4 **)(*unaff_r11 + (int)pbVar17 * 4) = piVar21;
                        piVar21 = (int *)*piVar5;
                        if (piVar21 == (int *)0x0) goto LAB_0c8e3240;
                      }
                      *(int **)(*unaff_r11 + (int)pbVar17 * 4) = piVar5;
                      goto LAB_0c8e36b2;
                    }
                  }
                }
                goto LAB_0c8e3240;
              }
            }
            iVar4 = *unaff_r11;
            if (((uint)(pbVar17 + -1) & (uint)pbVar17) == 0) {
              pbVar24 = (byte *)((uint)pbVar24 & (uint)(pbVar17 + -1));
LAB_0c8e3596:
              iVar15 = (int)pbVar24 << 2;
              *(int *)(unaff_r7 + 0x1c) = iVar15;
              goto LAB_0c8e2c9a;
            }
            if (pbVar24 < pbVar17) goto LAB_0c8e3596;
            iVar15 = ((int)pbVar24 - (int)pbVar17 * ((uint)pbVar24 / (uint)pbVar17)) * 4;
            *(int *)(unaff_r7 + 0x1c) = iVar15;
            piVar21 = *(int **)(iVar4 + iVar15);
            if (piVar21 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
            *piVar14 = unaff_r11[2];
            iVar15 = *(int *)(unaff_r7 + 0x1c);
            unaff_r11[2] = (int)piVar14;
            *(undefined4 *)(iVar4 + iVar15) = 0x2013d444;
            if (*piVar14 != 0) {
              pbVar24 = *(byte **)(*piVar14 + 4);
              if (((uint)pbVar17 & (uint)(pbVar17 + -1)) == 0) {
                pbVar24 = (byte *)((uint)pbVar24 & (uint)(pbVar17 + -1));
              }
              else if (pbVar17 <= pbVar24) {
                pbVar24 = pbVar24 + -((int)pbVar17 * ((uint)pbVar24 / (uint)pbVar17));
              }
              *(int **)(*unaff_r11 + (int)pbVar24 * 4) = piVar14;
            }
          }
          unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8e2cb6:
          iVar4 = *(int *)(unaff_r7 + 0x20);
          *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
          *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar4 + 0x14);
          if ((undefined1 *)(iVar4 + 0x14) == unaff_r7 + 0xc4) break;
          pbVar7 = *(byte **)(unaff_r7 + 0x24);
          if ((int)((uint)pbVar7[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
          uVar12 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
          uVar23 = uVar12;
          if (3 < uVar12) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
          pbVar24 = pbVar7;
          uVar26 = uVar23;
          uVar12 = uVar23;
          if (uVar23 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
          uVar26 = uVar26 ^ (uint)pbVar24[1] << 8;
        } while( true );
      }
      goto LAB_0c8e25ac;
    }
    if (puVar19 == unaff_r7 + 0xc4) goto code_r0x0c8e2566;
    unaff_r10 = *(int **)(unaff_r7 + 0x24);
    unaff_r5 = *(byte **)(unaff_r7 + 0x20);
    unaff_r8 = (byte *)(unaff_r10 + 2);
    FUN_0c15daf8(unaff_r8,unaff_r5);
    unaff_r10[5] = *(int *)(unaff_r5 + 0xc);
    *(byte *)(unaff_r10 + 6) = unaff_r5[0x10];
    param_4 = (byte *)*unaff_r10;
    if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
      unaff_r4 = unaff_r10[3];
      param_2 = (byte *)unaff_r10[4];
    }
    else {
      unaff_r4 = (uint)(*unaff_r8 >> 1);
      param_2 = (byte *)((int)unaff_r10 + 9);
    }
    in_CY = 2 < unaff_r4;
    in_ZR = unaff_r4 == 3;
  } while( true );
code_r0x0c8e3204:
  *piVar21 = *piVar6;
  *piVar6 = **(int **)(*unaff_r11 + (int)pbVar7 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar7 * 4) = piVar6;
  piVar5 = (int *)*piVar21;
  goto joined_r0x0c8e31f2;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar13 = *(undefined4 *)pbVar17;
  *(undefined4 *)pbVar17 = **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar17;
  pbVar17 = *(byte **)pbVar13;
  goto joined_r0x0c8e309a;
code_r0x0c8e3e64:
  *(undefined4 *)pbVar13 = *(undefined4 *)pbVar7;
  *(undefined4 *)pbVar7 = **(undefined4 **)(pbRam2013d428 + uVar12 * 4);
  **(undefined4 **)(pbRam2013d428 + uVar12 * 4) = pbVar7;
  pbVar7 = *(byte **)pbVar13;
  goto joined_r0x0c8e3e4e;
code_r0x0c8e2852:
  *(undefined4 *)pbVar18 = *(undefined4 *)pbVar13;
  *(undefined4 *)pbVar13 = **(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar13;
  pbVar13 = *(byte **)pbVar18;
  goto joined_r0x0c8e2842;
code_r0x0c8e2566:
  piVar14 = *(int **)(unaff_r7 + 0x24);
  bVar1 = *(byte *)(piVar14 + 2);
  piVar21 = (int *)*piVar14;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar14[4],piVar14[2] & 0xfffffffe);
      FUN_0c688864(piVar14,0x1c);
    }
    else {
      FUN_0c688864(piVar14,0x1c);
    }
    if (piVar21 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar21 + 2);
    piVar14 = piVar21;
    piVar21 = (int *)*piVar21;
  }
LAB_0c8e25ac:
  if ((int)((uint)(byte)unaff_r7[0xb0] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb8),*(uint *)(unaff_r7 + 0xb0) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x9c] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x88] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x90),*(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
  }
  pbVar7 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar2 = uRam2cb9ec50;
  uVar3 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar24 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar3;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar24 == (byte *)0x0) {
LAB_0c8e2d00:
    pbVar7 = pbRam2013d42c;
    if ((unaff_r7[0x44] & 1) == 0) {
      pbVar13 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
      pbVar24 = unaff_r7 + 0x45;
      pbVar17 = pbVar13;
      pbVar18 = pbVar24;
      if (pbVar13 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
      pbVar24 = pbVar18 + ((uint)(pbVar17 + -4) & 0xfffffffc) + 4;
      pbVar13 = pbVar18;
      pbVar9 = pbVar17;
      do {
        pbVar25 = pbVar13 + 4;
        pbVar9 = (byte *)((int)pbVar9 * 0x5bd1e995 ^
                         (*(int *)pbVar13 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar13 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar13 = pbVar25;
      } while (pbVar25 != pbVar24);
      pbVar13 = (byte *)((uint)pbVar17 & 3);
      if (pbVar13 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
      if (pbVar13 == (byte *)0x3) {
        pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar24[2] << 0x10 ^ (uint)pbVar24[1] << 8);
        goto LAB_0c8e2d5e;
      }
      if (pbVar13 == (byte *)0x1) goto LAB_0c8e2d5e;
    }
    else {
      pbVar13 = *(byte **)(unaff_r7 + 0x48);
      pbVar24 = *(byte **)(unaff_r7 + 0x4c);
      pbVar17 = pbVar13;
      pbVar18 = pbVar24;
      if ((byte *)0x3 < pbVar13) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
      pbVar9 = pbVar13;
      pbVar17 = pbVar13;
      pbVar18 = pbVar24;
      if (pbVar13 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
      pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar24[1] << 8);
LAB_0c8e2d5e:
      pbVar9 = (byte *)(((uint)*pbVar24 ^ (uint)pbVar9) * 0x5bd1e995);
    }
    uVar23 = ((uint)pbVar9 ^ (uint)pbVar9 >> 0xd) * 0x5bd1e995;
    pbVar24 = (byte *)(uVar23 ^ uVar23 >> 0xf);
    if (pbRam2013d42c == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
    else {
      pbVar9 = pbRam2013d42c + -1;
      uVar23 = (uint)pbRam2013d42c & (uint)pbVar9;
      *(uint *)(unaff_r7 + 0x20) = uVar23;
      if (uVar23 == 0) {
        pbVar25 = (byte *)((uint)pbVar24 & (uint)pbVar9);
      }
      else {
        pbVar25 = pbVar24;
        if (pbVar7 <= pbVar24) {
          pbVar25 = pbVar24 + -((int)pbVar7 * ((uint)pbVar24 / (uint)pbVar7));
        }
      }
      pbVar13 = (byte *)((int)pbVar25 << 2);
      piVar14 = *(int **)(pbRam2013d428 + (int)pbVar25 * 4);
      *(byte **)(unaff_r7 + 0x24) = pbVar13;
      if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x1c) = pbVar18;
        do {
          pbVar18 = (byte *)piVar14[1];
          if (pbVar24 == pbVar18) {
LAB_0c8e2dd2:
            uVar23 = (uint)*(byte *)(piVar14 + 2);
            pbVar18 = (byte *)(piVar14 + 2);
            if ((int)(uVar23 << 0x1f) < 0) goto LAB_0c8e2dde;
LAB_0c8e2f36:
            if (pbVar17 == (byte *)(uVar23 >> 1)) {
              if (pbVar17 == (byte *)0x0) goto LAB_0c8e2e7e;
              pbVar10 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
              pbVar27 = pbVar18;
              while( true ) {
                pbVar27 = pbVar27 + 1;
                pbVar10 = pbVar10 + 1;
                pbVar13 = (byte *)(uint)*pbVar10;
                if ((byte *)(uint)*pbVar27 != pbVar13) break;
                pbVar13 = pbVar18 + -(int)pbVar27;
                if (pbVar13 + (uVar23 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
              }
            }
          }
          else {
            pbVar13 = *(byte **)(unaff_r7 + 0x20);
            if (pbVar13 != (byte *)0x0) {
              do {
                if (pbVar7 <= pbVar18) {
                  pbVar13 = (byte *)((uint)pbVar18 / (uint)pbVar7);
                  pbVar18 = pbVar18 + -((int)pbVar7 * (int)pbVar13);
                }
                if ((pbVar25 != pbVar18) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                goto LAB_0c8e2dfc;
                pbVar18 = (byte *)piVar14[1];
              } while (pbVar24 != pbVar18);
              goto LAB_0c8e2dd2;
            }
            do {
              if ((pbVar25 != (byte *)((uint)pbVar9 & (uint)pbVar18)) ||
                 (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c8e2dfc;
              pbVar18 = (byte *)piVar14[1];
            } while (pbVar24 != pbVar18);
            uVar23 = (uint)*(byte *)(piVar14 + 2);
            pbVar18 = (byte *)(piVar14 + 2);
            if (-1 < (int)(uVar23 << 0x1f)) goto LAB_0c8e2f36;
LAB_0c8e2dde:
            if ((*(byte **)(pbVar18 + 4) == pbVar17) &&
               (pbVar13 = pbVar17,
               iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar18 + 8),*(undefined4 *)(unaff_r7 + 0x1c)),
               iVar4 == 0)) goto LAB_0c8e2e7e;
          }
          piVar14 = (int *)*piVar14;
        } while (piVar14 != (int *)0x0);
      }
    }
LAB_0c8e2dfc:
    unaff_r5 = (byte *)FUN_0c689664(0x1c);
    if (unaff_r5 + 8 != (byte *)0x0) {
      param_4 = (byte *)(uint)(byte)unaff_r7[0x44];
      pbVar13 = (byte *)((int)param_4 << 0x1f);
      if ((int)pbVar13 < 0) {
        uVar23 = *(uint *)(unaff_r7 + 0x48);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x4c);
        if (uVar23 < 0xb) {
          unaff_r5[8] = (byte)(uVar23 << 1);
          pbVar13 = unaff_r5 + 9;
        }
        else {
          cVar28 = (int)(uVar23 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
          if (0xffffffef < uVar23) goto LAB_0c8e57c2;
          uVar12 = uVar23 + 0x10 & 0xfffffff0;
          pbVar13 = (byte *)FUN_0c689664(uVar12);
          *(byte **)(unaff_r5 + 0x10) = pbVar13;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
          *(uint *)(unaff_r5 + 8) = uVar12 | 1;
          *(uint *)(unaff_r5 + 0xc) = uVar23;
        }
        func_0x0ca00680(pbVar13,uVar3,uVar23 + 1);
      }
      else {
        uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(unaff_r5 + 0xc) = uVar3;
        *(undefined4 *)(unaff_r5 + 0x10) = uVar16;
      }
      uVar3 = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r5 + 0x18) = uVar3;
    }
    fVar30 = fRam2013d438;
    fVar32 = (float)(uRam2013d434 + 1);
    fVar31 = (float)pbVar7 * fRam2013d438;
    pbVar13 = (byte *)0x0;
    *(byte **)(unaff_r5 + 4) = pbVar24;
    unaff_r5[0] = 0;
    unaff_r5[1] = 0;
    unaff_r5[2] = 0;
    unaff_r5[3] = 0;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      if (pbVar7 == (byte *)0x0) {
        pbVar17 = (byte *)0x1;
        goto LAB_0c8e2ff4;
      }
      iVar4 = *(int *)(unaff_r7 + 0x24);
      pbVar17 = pbRam2013d428;
LAB_0c8e2e6a:
      puVar8 = *(undefined4 **)(pbVar17 + iVar4);
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
      pbVar13 = (byte *)*puVar8;
      *(byte **)unaff_r5 = pbVar13;
      *puVar8 = unaff_r5;
    }
    else {
      pbVar17 = (byte *)((int)pbVar7 * 2);
      if (pbVar7 < (byte *)0x3) {
        pbVar17 = pbVar17 + 1;
      }
      else if (((uint)(pbVar7 + -1) & (uint)pbVar7) != 0) {
        pbVar17 = pbVar17 + 1;
      }
LAB_0c8e2ff4:
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      pbVar18 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (pbVar18 < pbVar17) {
        pbVar18 = pbVar17;
      }
      if (pbVar18 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d42c) {
          pbVar18 = (byte *)0x2;
          param_4 = (byte *)0x1;
          goto LAB_0c8e3720;
        }
        pbVar7 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar18 = (byte *)0x2;
          pbVar13 = pbRam2013d428;
          pbRam2013d428 = pbVar7;
LAB_0c8e303e:
          FUN_0c688864(pbVar13,(int)pbRam2013d42c << 2);
          goto LAB_0c8e3048;
        }
        pbRam2013d428 = pbVar7;
        pbVar7[0] = 0;
        pbVar7[1] = 0;
        pbVar7[2] = 0;
        pbVar7[3] = 0;
        pbVar18 = (byte *)0x2;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
        iVar4 = 4;
        do {
          pbVar7 = pbRam2013d428 + iVar4;
          pbVar7[0] = 0;
          pbVar13 = pbRam2013d430;
          pbVar7[1] = 0;
          pbVar7[2] = 0;
          pbVar7[3] = 0;
          iVar4 = iVar4 + 4;
        } while ((int)pbVar18 * 4 != iVar4);
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar17 = pbVar18 + -1;
          pbVar7 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar17 & (uint)pbVar18) != 0) {
            if (pbVar18 <= pbVar7) {
              pbVar7 = pbVar7 + -((int)pbVar18 * ((uint)pbVar7 / (uint)pbVar18));
            }
            pbVar17 = pbRam2013d428 + (int)pbVar7 * 4;
            pbVar17[0] = 0x30;
            pbVar17[1] = 0xd4;
            pbVar17[2] = 0x13;
            pbVar17[3] = 0x20;
            pbVar17 = *(byte **)pbVar13;
joined_r0x0c8e309a:
            if (pbVar17 != (byte *)0x0) {
              do {
                pbVar9 = *(byte **)(pbVar17 + 4);
                if (pbVar18 <= pbVar9) {
                  pbVar9 = pbVar9 + -((int)pbVar18 * ((uint)pbVar9 / (uint)pbVar18));
                }
                if (pbVar9 != pbVar7) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar9 * 4) != 0) goto code_r0x0c8e30b0;
                  *(byte **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar13;
                }
                pbVar25 = *(byte **)pbVar17;
                pbVar7 = pbVar9;
                pbVar13 = pbVar17;
                pbVar17 = pbVar25;
                if (pbVar25 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e30ee;
          }
LAB_0c8e3e3a:
          pbVar13 = pbRam2013d430;
          uVar23 = (uint)pbVar7 & (uint)pbVar17;
          pbVar7 = pbRam2013d428 + uVar23 * 4;
          pbVar7[0] = 0x30;
          pbVar7[1] = 0xd4;
          pbVar7[2] = 0x13;
          pbVar7[3] = 0x20;
          pbVar7 = *(byte **)pbVar13;
joined_r0x0c8e3e4e:
          if (pbVar7 != (byte *)0x0) {
            do {
              uVar12 = (uint)pbVar17 & *(uint *)(pbVar7 + 4);
              if (uVar12 != uVar23) {
                if (*(int *)(pbRam2013d428 + uVar12 * 4) != 0) goto code_r0x0c8e3e64;
                *(byte **)(pbRam2013d428 + uVar12 * 4) = pbVar13;
              }
              pbVar18 = *(byte **)pbVar7;
              uVar23 = uVar12;
              pbVar13 = pbVar7;
              pbVar7 = pbVar18;
              if (pbVar18 == (byte *)0x0) break;
            } while( true );
          }
        }
      }
      else {
        param_4 = pbVar18 + -1;
        if (((uint)param_4 & (uint)pbVar18) != 0) {
          pbVar18 = (byte *)FUN_0c14b6ec(pbVar18);
        }
        if (pbRam2013d42c < pbVar18) {
          cVar28 = (int)(pbVar18 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar18) goto LAB_0c8e57c2;
          pbVar7 = (byte *)FUN_0c689664((int)pbVar18 << 2);
          bVar29 = pbRam2013d428 != (byte *)0x0;
          pbVar13 = pbRam2013d428;
          pbRam2013d428 = pbVar7;
          if (bVar29) goto LAB_0c8e303e;
LAB_0c8e3048:
          pbVar7 = pbRam2013d428;
          pbRam2013d42c = pbVar18;
          pbVar7[0] = 0;
          pbVar7[1] = 0;
          pbVar7[2] = 0;
          pbVar7[3] = 0;
          if (pbVar18 != (byte *)0x1) goto LAB_0c8e3058;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar17 = (byte *)0x0;
            pbVar7 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e3e3a;
          }
        }
        else {
LAB_0c8e3720:
          pbVar7 = pbRam2013d42c;
          if (pbVar18 < pbRam2013d42c) {
            fVar30 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
            pbVar17 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
            if ((pbRam2013d42c < (byte *)0x3) ||
               (param_4 = pbRam2013d42c + -1, ((uint)param_4 & (uint)pbRam2013d42c) != 0)) {
              pbVar17 = (byte *)FUN_0c14b6ec();
              if (pbVar18 < pbVar17) {
LAB_0c8e3842:
                pbVar18 = pbVar17;
                if (pbVar7 <= pbVar17) goto LAB_0c8e30ee;
              }
              else {
LAB_0c8e413a:
                pbVar7 = pbRam2013d428;
                if (pbVar18 == (byte *)0x0) {
                  if (pbRam2013d428 == (byte *)0x0) {
                    pbVar17 = (byte *)0x0;
                    pbRam2013d428 = pbVar18;
                  }
                  else {
                    pbRam2013d428 = pbVar18;
                    FUN_0c688864(pbVar7,(int)pbRam2013d42c << 2);
                    pbVar17 = pbRam2013d428;
                  }
                  iVar4 = (int)pbVar24 << 2;
                  pbVar7 = (byte *)0x0;
                  pbRam2013d42c = pbVar18;
                  *(int *)(unaff_r7 + 0x24) = iVar4;
                  goto LAB_0c8e2e6a;
                }
              }
LAB_0c8e3770:
              cVar28 = (int)(pbVar18 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar18) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar17) {
                param_4 = (byte *)(0x20 - LZCOUNT(pbVar17 + -1));
                pbVar17 = (byte *)(1 << ((uint)param_4 & 0xff));
                if (pbVar18 < pbVar17) goto LAB_0c8e3842;
                goto LAB_0c8e3770;
              }
              if (pbVar17 <= pbVar18) goto LAB_0c8e413a;
              pbVar18 = (byte *)0x1;
            }
            pbVar13 = (byte *)FUN_0c689664((int)pbVar18 * 4);
            pbVar7 = pbRam2013d428;
            bVar29 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar13;
            if (bVar29) {
              FUN_0c688864(pbVar7,(int)pbRam2013d42c << 2);
            }
            pbVar7 = pbRam2013d428;
            pbRam2013d42c = pbVar18;
            pbVar7[0] = 0;
            pbVar7[1] = 0;
            pbVar7[2] = 0;
            pbVar7[3] = 0;
            if (pbVar18 == (byte *)0x1) {
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar13 = (byte *)0x0;
                pbVar7 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                pbVar18 = pbRam2013d430;
                pbVar17 = pbRam2013d428 + ((uint)pbVar7 & (uint)pbVar13) * 4;
                pbVar17[0] = 0x30;
                pbVar17[1] = 0xd4;
                pbVar17[2] = 0x13;
                pbVar17[3] = 0x20;
                uVar23 = (uint)pbVar7 & (uint)pbVar13;
                pbVar7 = *(byte **)pbVar18;
                while (pbVar17 = pbVar7, pbVar17 != (byte *)0x0) {
                  uVar12 = (uint)pbVar13 & *(uint *)(pbVar17 + 4);
                  if (uVar12 != uVar23) {
                    if (*(int *)(pbRam2013d428 + uVar12 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar12 * 4) = pbVar18;
                    }
                    else {
                      *(undefined4 *)pbVar18 = *(undefined4 *)pbVar17;
                      *(undefined4 *)pbVar17 = **(undefined4 **)(pbRam2013d428 + uVar12 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar12 * 4) = pbVar17;
                      uVar12 = uVar23;
                      pbVar17 = pbVar18;
                    }
                  }
                  uVar23 = uVar12;
                  pbVar18 = pbVar17;
                  pbVar7 = *(byte **)pbVar17;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                pbVar7 = pbRam2013d428 + iVar4;
                pbVar7[0] = 0;
                pbVar17 = pbRam2013d430;
                pbVar7[1] = 0;
                pbVar7[2] = 0;
                pbVar7[3] = 0;
                iVar4 = iVar4 + 4;
              } while ((int)pbVar18 * 4 != iVar4);
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar13 = pbVar18 + -1;
                pbVar7 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar13 & (uint)pbVar18) == 0) goto LAB_0c8e5482;
                if (pbVar18 <= pbVar7) {
                  pbVar7 = pbVar7 + -((int)pbVar18 * ((uint)pbVar7 / (uint)pbVar18));
                }
                pbVar13 = pbRam2013d428 + (int)pbVar7 * 4;
                pbVar13[0] = 0x30;
                pbVar13[1] = 0xd4;
                pbVar13[2] = 0x13;
                pbVar13[3] = 0x20;
                pbVar13 = *(byte **)pbVar17;
                while (pbVar9 = pbVar13, pbVar9 != (byte *)0x0) {
                  pbVar25 = *(byte **)(pbVar9 + 4);
                  if (pbVar18 <= pbVar25) {
                    pbVar25 = pbVar25 + -((int)pbVar18 * ((uint)pbVar25 / (uint)pbVar18));
                  }
                  if (pbVar25 != pbVar7) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar25 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar17;
                    }
                    else {
                      *(undefined4 *)pbVar17 = *(undefined4 *)pbVar9;
                      *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar9;
                      pbVar25 = pbVar7;
                      pbVar9 = pbVar17;
                    }
                  }
                  pbVar7 = pbVar25;
                  pbVar17 = pbVar9;
                  pbVar13 = *(byte **)pbVar9;
                }
              }
            }
          }
        }
      }
LAB_0c8e30ee:
      pbVar7 = pbRam2013d42c;
      pbVar17 = pbRam2013d428;
      if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
        pbVar24 = (byte *)((uint)pbVar24 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
        iVar4 = (int)pbVar24 << 2;
        *(int *)(unaff_r7 + 0x24) = iVar4;
        goto LAB_0c8e2e6a;
      }
      if (pbVar24 < pbRam2013d42c) goto LAB_0c8e35a0;
      iVar4 = ((int)pbVar24 - (int)pbRam2013d42c * ((uint)pbVar24 / (uint)pbRam2013d42c)) * 4;
      *(int *)(unaff_r7 + 0x24) = iVar4;
      puVar8 = *(undefined4 **)(pbVar17 + iVar4);
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
      *(byte **)unaff_r5 = pbRam2013d430;
      pbVar13 = *(byte **)(unaff_r7 + 0x24);
      pbVar17 = pbVar17 + (int)pbVar13;
      pbRam2013d430 = unaff_r5;
      pbVar17[0] = 0x30;
      pbVar24 = pbRam2013d428;
      pbVar17[1] = 0xd4;
      pbVar17[2] = 0x13;
      pbVar17[3] = 0x20;
      if (*(int *)unaff_r5 != 0) {
        pbVar13 = *(byte **)(*(int *)unaff_r5 + 4);
        if (((uint)pbVar7 & (uint)(pbVar7 + -1)) == 0) {
          pbVar13 = (byte *)((uint)pbVar13 & (uint)(pbVar7 + -1));
        }
        else if (pbVar7 <= pbVar13) {
          pbVar13 = pbVar13 + -((int)pbVar7 * ((uint)pbVar13 / (uint)pbVar7));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar13 * 4) = unaff_r5;
        pbVar13 = pbVar24;
      }
    }
    uRam2013d434 = uRam2013d434 + 1;
  }
  else {
    do {
      pbVar13 = pbRam2013d428 + (int)pbVar7 * 4;
      pbVar13[0] = 0;
      pbVar17 = pbRam2013d430;
      pbVar13[1] = 0;
      pbVar13[2] = 0;
      pbVar13[3] = 0;
      pbVar7 = pbVar7 + 1;
    } while (pbVar24 != pbVar7);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar17 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar24 = pbVar17 + 8;
    FUN_0c15daf8(pbVar24,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar17 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar17[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar17[8] << 0x1f) < 0) {
      pbVar18 = *(byte **)(pbVar17 + 0xc);
      pbVar7 = *(byte **)(pbVar17 + 0x10);
    }
    else {
      pbVar18 = (byte *)(uint)(pbVar17[8] >> 1);
      pbVar7 = pbVar17 + 9;
    }
    puVar8 = *(undefined4 **)pbVar17;
    pbVar13 = pbVar7;
    unaff_r5 = pbVar18;
    if ((byte *)0x3 < pbVar18) {
      pbVar9 = pbVar7;
      pbVar25 = pbVar18;
      do {
        pbVar13 = pbVar9 + 4;
        pbVar25 = (byte *)((int)pbVar25 * 0x5bd1e995 ^
                          (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18
                          ) * 0x5bd1e995);
        pbVar9 = pbVar13;
      } while (pbVar13 != pbVar7 + ((uint)(pbVar18 + -4) & 0xfffffffc) + 4);
      unaff_r5 = (byte *)((uint)pbVar18 & 3);
      pbVar7 = pbVar7 + ((uint)(pbVar18 + -4) & 0xfffffffc) + 4;
      pbVar18 = pbVar25;
    }
    if (unaff_r5 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar18 = (byte *)((uint)pbVar18 ^ (uint)pbVar7[1] << 8);
LAB_0c8e26ba:
      pbVar13 = (byte *)0x5bd1e995;
      pbVar18 = (byte *)(((uint)*pbVar7 ^ (uint)pbVar18) * 0x5bd1e995);
    }
    else {
      if (unaff_r5 == (byte *)0x3) {
        pbVar18 = (byte *)((uint)pbVar18 ^ (uint)pbVar7[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (unaff_r5 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar23 = ((uint)pbVar18 ^ (uint)pbVar18 >> 0xd) * 0x5bd1e995;
    pbVar18 = (byte *)(uVar23 ^ uVar23 >> 0xf);
    *(byte **)(pbVar17 + 4) = pbVar18;
    pbVar7 = pbRam2013d42c;
    if (pbRam2013d42c == (byte *)0x0) {
      fVar30 = (float)(uRam2013d434 + 1);
      if ((int)((uint)(fRam2013d438 * 0.0 < fVar30) << 0x1f) < 0) {
        pbVar24 = (byte *)0x0;
LAB_0c8e3db0:
        pbVar18 = pbVar24 + 1;
      }
      else {
        pbVar18 = (byte *)0x1;
      }
      fVar30 = (float)FPRoundInt(fVar30 / fRam2013d438,0x20,1,0);
      pbVar24 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (pbVar24 < pbVar18) {
        pbVar24 = pbVar18;
      }
      if (pbVar24 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar7) {
          pbVar24 = (byte *)0x2;
          param_4 = (byte *)0x1;
          goto LAB_0c8e3b74;
        }
        pbVar7 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar24 = (byte *)0x2;
          pbVar13 = pbRam2013d428;
          pbRam2013d428 = pbVar7;
LAB_0c8e27fa:
          FUN_0c688864(pbVar13,(int)pbRam2013d42c << 2);
          goto LAB_0c8e2804;
        }
        pbVar24 = (byte *)0x2;
        pbRam2013d428 = pbVar7;
        pbVar7[0] = 0;
        pbVar7[1] = 0;
        pbVar7[2] = 0;
        pbVar7[3] = 0;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
        iVar4 = 4;
        do {
          pbVar7 = pbRam2013d428 + iVar4;
          pbVar7[0] = 0;
          pbVar18 = pbRam2013d430;
          pbVar7[1] = 0;
          pbVar7[2] = 0;
          pbVar7[3] = 0;
          iVar4 = iVar4 + 4;
        } while ((int)pbVar24 * 4 - iVar4 != 0);
        pbVar7 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar13 = pbVar24 + -1;
          pbVar9 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar13 & (uint)pbVar24) != 0) {
            if (pbVar24 <= pbVar9) {
              pbVar9 = pbVar9 + -((int)pbVar24 * ((uint)pbVar9 / (uint)pbVar24));
            }
            pbVar7 = pbRam2013d428 + (int)pbVar9 * 4;
            pbVar7[0] = 0x30;
            pbVar7[1] = 0xd4;
            pbVar7[2] = 0x13;
            pbVar7[3] = 0x20;
            pbVar13 = *(byte **)pbVar18;
joined_r0x0c8e2842:
            pbVar7 = pbRam2013d42c;
            if (pbVar13 != (byte *)0x0) {
              do {
                pbVar25 = *(byte **)(pbVar13 + 4);
                if (pbVar24 <= pbVar25) {
                  pbVar25 = pbVar25 + -((int)pbVar24 * ((uint)pbVar25 / (uint)pbVar24));
                }
                if (pbVar25 != pbVar9) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar25 * 4) != 0) goto code_r0x0c8e2852;
                  *(byte **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar18;
                }
                pbVar27 = *(byte **)pbVar13;
                pbVar18 = pbVar13;
                pbVar13 = pbVar27;
                pbVar7 = pbRam2013d42c;
                pbVar9 = pbVar25;
                if (pbVar27 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e288c;
          }
LAB_0c8e4172:
          pbVar18 = pbRam2013d430;
          pbVar24 = pbRam2013d428 + ((uint)pbVar9 & (uint)pbVar13) * 4;
          pbVar24[0] = 0x30;
          pbVar24[1] = 0xd4;
          pbVar24[2] = 0x13;
          pbVar24[3] = 0x20;
          uVar23 = (uint)pbVar9 & (uint)pbVar13;
          pbVar24 = *(byte **)pbVar18;
          while (pbVar9 = pbVar24, pbVar7 = pbRam2013d42c, pbVar9 != (byte *)0x0) {
            uVar12 = *(uint *)(pbVar9 + 4) & (uint)pbVar13;
            if (uVar12 != uVar23) {
              if (*(int *)(pbRam2013d428 + uVar12 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar12 * 4) = pbVar18;
              }
              else {
                *(undefined4 *)pbVar18 = *(undefined4 *)pbVar9;
                *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d428 + uVar12 * 4);
                **(undefined4 **)(pbRam2013d428 + uVar12 * 4) = pbVar9;
                pbVar9 = pbVar18;
                uVar12 = uVar23;
              }
            }
            uVar23 = uVar12;
            pbVar18 = pbVar9;
            pbVar24 = *(byte **)pbVar9;
          }
        }
      }
      else {
LAB_0c8e27d6:
        param_4 = pbVar24 + -1;
        if (((uint)param_4 & (uint)pbVar24) != 0) {
          pbVar24 = (byte *)FUN_0c14b6ec(pbVar24);
          pbVar7 = pbRam2013d42c;
        }
        if (pbVar7 < pbVar24) {
          cVar28 = (int)(pbVar24 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar24) goto LAB_0c8e57c2;
          pbVar7 = (byte *)FUN_0c689664((int)pbVar24 << 2);
          bVar29 = pbRam2013d428 != (byte *)0x0;
          pbVar13 = pbRam2013d428;
          pbRam2013d428 = pbVar7;
          if (bVar29) goto LAB_0c8e27fa;
LAB_0c8e2804:
          pbVar13 = (byte *)0x0;
          pbVar7 = pbRam2013d428;
          pbRam2013d42c = pbVar24;
          pbVar7[0] = 0;
          pbVar7[1] = 0;
          pbVar7[2] = 0;
          pbVar7[3] = 0;
          if (pbVar24 != (byte *)0x1) goto LAB_0c8e2810;
          pbVar7 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar9 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e4172;
          }
        }
        else {
LAB_0c8e3b74:
          if (pbVar24 < pbVar7) goto LAB_0c8e3b7a;
        }
      }
      goto LAB_0c8e288c;
    }
    pbVar13 = pbRam2013d42c + -1;
    uVar23 = (uint)pbRam2013d42c & (uint)pbVar13;
    *(byte **)(unaff_r7 + 0x24) = pbVar13;
    pbVar9 = pbRam2013d428;
    if (uVar23 == 0) {
      pbVar25 = (byte *)((uint)pbVar13 & (uint)pbVar18);
    }
    else {
      pbVar25 = pbVar18;
      if (pbVar7 <= pbVar18) {
        pbVar25 = pbVar18 + -((int)pbVar7 * ((uint)pbVar18 / (uint)pbVar7));
      }
    }
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4) != (undefined4 *)0x0) &&
       (unaff_r5 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4),
       unaff_r5 != (byte *)0x0)) {
      *(byte **)(unaff_r7 + 0x1c) = pbVar17;
      *(undefined4 **)(unaff_r7 + 0x20) = puVar8;
      *(byte **)(unaff_r7 + 0x18) = pbVar13;
      *(byte **)(unaff_r7 + 0x14) = pbVar9;
      do {
        pbVar13 = *(byte **)(unaff_r5 + 4);
        if (pbVar18 != pbVar13) {
          if (uVar23 == 0) {
            do {
              if ((pbVar25 != (byte *)((uint)pbVar13 & *(uint *)(unaff_r7 + 0x24))) ||
                 (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e2770;
              pbVar13 = *(byte **)(unaff_r5 + 4);
            } while (pbVar18 != pbVar13);
          }
          else {
            do {
              if (pbVar7 <= pbVar13) {
                pbVar13 = pbVar13 + -((int)pbVar7 * ((uint)pbVar13 / (uint)pbVar7));
              }
              if ((pbVar25 != pbVar13) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
              goto LAB_0c8e2770;
              pbVar13 = *(byte **)(unaff_r5 + 4);
            } while (pbVar18 != pbVar13);
          }
        }
        bVar1 = unaff_r5[8];
        if ((bVar1 & 1) == 0) {
          pbVar13 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar24 << 0x1f) < 0) goto LAB_0c8e3534;
          if (pbVar13 != (byte *)(uint)(*pbVar24 >> 1)) goto LAB_0c8e276a;
          pbVar9 = pbVar17 + 9;
LAB_0c8e356a:
          if (pbVar13 != (byte *)0x0) {
            pbVar9 = pbVar9 + -1;
            pbVar27 = unaff_r5 + 8;
            while( true ) {
              pbVar27 = pbVar27 + 1;
              pbVar9 = pbVar9 + 1;
              if (*pbVar27 != *pbVar9) break;
              if (unaff_r5 + (int)(pbVar13 + (8 - (int)pbVar27)) == (byte *)0x0) goto LAB_0c8e358c;
            }
            goto LAB_0c8e276a;
          }
LAB_0c8e358c:
          puVar8 = *(undefined4 **)(unaff_r7 + 0x20);
          goto LAB_0c8e28c8;
        }
        pbVar13 = *(byte **)(unaff_r5 + 0xc);
        if ((int)((uint)*pbVar24 << 0x1f) < 0) {
LAB_0c8e3534:
          if (pbVar13 == *(byte **)(pbVar17 + 0xc)) {
            pbVar9 = *(byte **)(pbVar17 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
            uVar3 = *(undefined4 *)(unaff_r5 + 0x10);
            goto LAB_0c8e2760;
          }
        }
        else if (pbVar13 == (byte *)(uint)(*pbVar24 >> 1)) {
          uVar3 = *(undefined4 *)(unaff_r5 + 0x10);
          pbVar9 = pbVar17 + 9;
LAB_0c8e2760:
          iVar4 = FUN_0c130b48(uVar3,pbVar9);
          if (iVar4 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        unaff_r5 = *(byte **)unaff_r5;
      } while (unaff_r5 != (byte *)0x0);
LAB_0c8e2770:
      pbVar13 = *(byte **)(unaff_r7 + 0x18);
      pbVar17 = *(byte **)(unaff_r7 + 0x1c);
      puVar8 = *(undefined4 **)(unaff_r7 + 0x20);
      pbVar9 = *(byte **)(unaff_r7 + 0x14);
    }
    fVar30 = (float)(uRam2013d434 + 1);
    fVar31 = (float)pbVar7 * fRam2013d438;
    if (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31))) {
LAB_0c8e289a:
      if (uVar23 == 0) goto LAB_0c8e3bd2;
      if (pbVar7 <= pbVar18) {
        pbVar18 = pbVar18 + -((int)pbVar7 * ((uint)pbVar18 / (uint)pbVar7));
      }
      puVar20 = *(undefined4 **)(pbVar9 + (int)pbVar18 * 4);
      if (puVar20 != (undefined4 *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
      *(byte **)pbVar17 = pbRam2013d430;
      pbVar24 = pbRam2013d428 + (int)pbVar18 * 4;
      pbRam2013d430 = pbVar17;
      pbVar24[0] = 0x30;
      pbVar18 = pbRam2013d428;
      pbVar24[1] = 0xd4;
      pbVar24[2] = 0x13;
      pbVar24[3] = 0x20;
      if (*(int *)pbVar17 != 0) {
        pbVar24 = *(byte **)(*(int *)pbVar17 + 4);
        if (uVar23 == 0) {
          pbVar24 = (byte *)((uint)pbVar24 & (uint)pbVar13);
        }
        else if (pbVar7 <= pbVar24) {
          pbVar24 = pbVar24 + -((int)pbVar7 * ((uint)pbVar24 / (uint)pbVar7));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar24 * 4) = pbVar17;
        pbVar13 = pbVar18;
      }
    }
    else {
      pbVar24 = (byte *)((int)pbVar7 * 2);
      if (pbVar7 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar30 = (float)FPRoundInt(fVar30 / fRam2013d438,0x20,1,0);
      param_4 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar7) != 0) {
        pbVar24 = pbVar24 + 1;
      }
      if (pbVar24 < param_4) {
        pbVar24 = param_4;
      }
      if (pbVar24 != (byte *)0x1) goto LAB_0c8e27d6;
      pbVar24 = (byte *)0x2;
LAB_0c8e3b7a:
      fVar30 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar18 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      unaff_r5 = pbVar24;
      if (((byte *)0x2 < pbVar7) && (param_4 = pbVar7 + -1, ((uint)param_4 & (uint)pbVar7) == 0)) {
        if ((byte *)0x1 < pbVar18) {
          param_4 = (byte *)(0x20 - LZCOUNT(pbVar18 + -1));
          pbVar9 = (byte *)(1 << ((uint)param_4 & 0xff));
          if (pbVar24 < pbVar9) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar18 <= pbVar24) goto LAB_0c8e3baa;
        unaff_r5 = (byte *)0x1;
LAB_0c8e4450:
        pbVar7 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
        pbVar24 = pbRam2013d428;
        bVar29 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar7;
        if (bVar29) {
          FUN_0c688864(pbVar24,(int)pbRam2013d42c << 2);
        }
        pbVar13 = (byte *)0x0;
        pbVar24 = pbRam2013d428;
        pbRam2013d42c = unaff_r5;
        pbVar24[0] = 0;
        pbVar24[1] = 0;
        pbVar24[2] = 0;
        pbVar24[3] = 0;
        if (unaff_r5 == (byte *)0x1) {
          pbVar7 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar24 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar18 = pbRam2013d430;
            pbVar7 = pbRam2013d428 + ((uint)pbVar24 & (uint)pbVar13) * 4;
            pbVar7[0] = 0x30;
            pbVar7[1] = 0xd4;
            pbVar7[2] = 0x13;
            pbVar7[3] = 0x20;
            uVar23 = (uint)pbVar24 & (uint)pbVar13;
            pbVar24 = *(byte **)pbVar18;
            while (pbVar9 = pbVar24, pbVar7 = pbRam2013d42c, pbVar9 != (byte *)0x0) {
              uVar12 = *(uint *)(pbVar9 + 4) & (uint)pbVar13;
              if (uVar12 != uVar23) {
                if (*(int *)(pbRam2013d428 + uVar12 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar12 * 4) = pbVar18;
                }
                else {
                  *(undefined4 *)pbVar18 = *(undefined4 *)pbVar9;
                  *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d428 + uVar12 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar12 * 4) = pbVar9;
                  pbVar9 = pbVar18;
                  uVar12 = uVar23;
                }
              }
              uVar23 = uVar12;
              pbVar18 = pbVar9;
              pbVar24 = *(byte **)pbVar9;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            pbVar24 = pbRam2013d428 + iVar4;
            pbVar24[0] = 0;
            pbVar18 = pbRam2013d430;
            pbVar24[1] = 0;
            pbVar24[2] = 0;
            pbVar24[3] = 0;
            iVar4 = iVar4 + 4;
          } while ((int)unaff_r5 * 4 - iVar4 != 0);
          pbVar7 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar13 = unaff_r5 + -1;
            pbVar24 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar13 & (uint)unaff_r5) == 0) goto LAB_0c8e564e;
            if (unaff_r5 <= pbVar24) {
              pbVar24 = pbVar24 + -((int)unaff_r5 * ((uint)pbVar24 / (uint)unaff_r5));
            }
            pbVar7 = pbRam2013d428 + (int)pbVar24 * 4;
            pbVar7[0] = 0x30;
            pbVar7[1] = 0xd4;
            pbVar7[2] = 0x13;
            pbVar7[3] = 0x20;
            pbVar7 = *(byte **)pbVar18;
            while (pbVar13 = pbVar7, pbVar7 = pbRam2013d42c, pbVar13 != (byte *)0x0) {
              pbVar9 = *(byte **)(pbVar13 + 4);
              if (unaff_r5 <= pbVar9) {
                pbVar9 = pbVar9 + -((int)unaff_r5 * ((uint)pbVar9 / (uint)unaff_r5));
              }
              if (pbVar9 != pbVar24) {
                if (*(int *)(pbRam2013d428 + (int)pbVar9 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar18;
                }
                else {
                  *(undefined4 *)pbVar18 = *(undefined4 *)pbVar13;
                  *(undefined4 *)pbVar13 = **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar13;
                  pbVar13 = pbVar18;
                  pbVar9 = pbVar24;
                }
              }
              pbVar24 = pbVar9;
              pbVar18 = pbVar13;
              pbVar7 = *(byte **)pbVar13;
            }
          }
        }
LAB_0c8e288c:
        pbVar13 = pbVar7 + -1;
        pbVar18 = *(byte **)(pbVar17 + 4);
        uVar23 = (uint)pbVar7 & (uint)pbVar13;
        pbVar9 = pbRam2013d428;
        goto LAB_0c8e289a;
      }
      pbVar9 = (byte *)FUN_0c14b6ec(pbVar18);
      pbVar18 = param_4;
      if (pbVar24 < pbVar9) {
LAB_0c8e4442:
        bVar29 = pbVar7 <= pbVar9;
        unaff_r5 = pbVar9;
        pbVar7 = pbRam2013d42c;
        if (bVar29) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar28 = (int)(unaff_r5 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar7 = pbRam2013d428;
      param_4 = pbVar18;
      if (pbVar24 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar9 = (byte *)0x0;
        pbRam2013d428 = pbVar24;
      }
      else {
        pbRam2013d428 = pbVar24;
        FUN_0c688864(pbVar7,(int)pbRam2013d42c << 2);
        pbVar9 = pbRam2013d428;
      }
      pbVar7 = (byte *)0x0;
      pbVar13 = (byte *)0xffffffff;
      pbVar18 = *(byte **)(pbVar17 + 4);
      pbRam2013d42c = pbVar24;
LAB_0c8e3bd2:
      pbVar18 = (byte *)((uint)pbVar18 & (uint)pbVar13);
      puVar20 = *(undefined4 **)(pbVar9 + (int)pbVar18 * 4);
      uVar23 = 0;
      if (puVar20 == (undefined4 *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
      pbVar13 = (byte *)*puVar20;
      *(byte **)pbVar17 = pbVar13;
      *puVar20 = pbVar17;
    }
    uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
    if (puVar8 != (undefined4 *)0x0) {
      pbVar13 = (byte *)(uint)*(byte *)(puVar8 + 2);
      puVar20 = (undefined4 *)*puVar8;
      if ((int)pbVar13 << 0x1f < 0) goto LAB_0c8e28fc;
      while (FUN_0c688864(puVar8,0x1c), puVar8 = puVar20, puVar20 != (undefined4 *)0x0) {
        while( true ) {
          pbVar13 = (byte *)(uint)*(byte *)(puVar8 + 2);
          puVar20 = (undefined4 *)*puVar8;
          if (-1 < (int)pbVar13 << 0x1f) break;
LAB_0c8e28fc:
          FUN_0c688864(puVar8[4],puVar8[2] & 0xfffffffe);
          FUN_0c688864(puVar8,0x1c);
          puVar8 = puVar20;
          if (puVar20 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
        }
      }
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar23 = uRam2013d424;
  pbVar7 = pbRam2013d420;
  pbVar24 = (byte *)0x2013d41c;
  param_4 = (byte *)(uRam2013d41c & 0xff);
  if ((int)param_4 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar19 = unaff_r7 + 0x1a5;
    }
    else {
      cVar28 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar13 = pbRam2013d420 + 0x10;
      puVar19 = (undefined1 *)FUN_0c689664((uint)pbVar13 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar13 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar7;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar19;
    }
    func_0x0ca00680(puVar19,uVar23,pbVar7 + 1);
  }
  else {
    puVar22 = *(uint **)(unaff_r7 + 0xc);
    *puVar22 = uRam2013d41c;
    puVar22[1] = (uint)pbVar7;
    puVar22[2] = uVar23;
  }
  pbVar13 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar23 = uRam2013d424;
  pbVar7 = pbRam2013d420;
  param_4 = (byte *)(uRam2013d41c & 0xff);
  if ((int)param_4 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar19 = unaff_r7 + 0x1a5;
    }
    else {
      cVar28 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar13 = pbRam2013d420 + 0x10;
      puVar19 = (undefined1 *)FUN_0c689664((uint)pbVar13 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar13 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar7;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar19;
    }
    func_0x0ca00680(puVar19,uVar23,pbVar7 + 1);
  }
  else {
    puVar22 = *(uint **)(unaff_r7 + 0xc);
    *puVar22 = uRam2013d41c;
    puVar22[1] = (uint)pbVar7;
    puVar22[2] = uVar23;
  }
  uVar3 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar23 = uRam2013d424;
  pbVar7 = pbRam2013d420;
  param_4 = (byte *)(uRam2013d41c & 0xff);
  pbVar13 = (byte *)((int)param_4 << 0x1f);
  if ((int)pbVar13 < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar19 = unaff_r7 + 0x1a5;
    }
    else {
      cVar28 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar15 = iRam0000001f;
        pbVar7 = pbRam0000001b;
        uVar23 = uRam00000017;
        iVar4 = iRam00000013;
        if (cVar28 != '\0') goto LAB_0c8e5854;
        pbStack_c = unaff_r5;
        pbStack_10 = pbVar24;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar4;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        pbStack_1c = pbRam0000001b;
        pbRam0000001b = (byte *)0x0;
        iStack_18 = iVar15;
        if (iVar15 != 0) {
          uVar12 = *(uint *)(pbVar7 + 4);
          if ((uVar23 & uVar23 - 1) == 0) {
            uVar12 = uVar12 & uVar23 - 1;
          }
          else if (uVar23 <= uVar12) {
            uVar12 = uVar12 - uVar23 * (uVar12 / uVar23);
          }
          *(byte ***)(iVar4 + uVar12 * 4) = &pbStack_1c;
          if (iRam0000001f != 0) {
            uVar23 = *(uint *)(pbRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar23 = uVar23 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar23) {
              uVar23 = uVar23 - uRam00000017 * (uVar23 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar23 * 4) = 0x1b;
          }
        }
        if (pbVar7 != (byte *)0x0) {
          param_4 = pbVar7 + 8;
          unaff_r5 = *(byte **)pbVar7;
          unaff_r7 = auStack_28;
          puVar19 = auStack_28;
          if ((int)((uint)pbVar7[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar7,0x24), unaff_r5 != (byte *)0x0) {
            while( true ) {
              param_4 = unaff_r5 + 8;
              pbVar13 = (byte *)(uint)unaff_r5[0x14];
              pbVar24 = unaff_r5;
              unaff_r5 = *(byte **)unaff_r5;
LAB_0c8e5854:
              pbVar7 = pbVar24;
              puVar19 = unaff_r7;
              if (-1 < (int)pbVar13 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar19;
              FUN_0c688864(*(undefined4 *)(param_4 + 0x14),*(uint *)(param_4 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar7,0x24);
              if (unaff_r5 == (byte *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar4 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar4 != 0) {
          FUN_0c688864(iVar4,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      pbVar24 = pbRam2013d420 + 0x10;
      puVar19 = (undefined1 *)FUN_0c689664((uint)pbVar24 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar24 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar7;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar19;
    }
    func_0x0ca00680(puVar19,uVar23,pbVar7 + 1);
  }
  else {
    puVar22 = *(uint **)(unaff_r7 + 0xc);
    *puVar22 = uRam2013d41c;
    puVar22[1] = (uint)pbVar7;
    puVar22[2] = uVar23;
  }
  uVar3 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
}


