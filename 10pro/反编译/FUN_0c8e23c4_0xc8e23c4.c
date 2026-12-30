// FUN_0c8e23c4 @ 0xc8e23c4  (thumb)

void FUN_0c8e23c4(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int *piVar5;
  int *piVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  int iVar10;
  byte *pbVar11;
  char *pcVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  undefined4 uVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined1 *puVar19;
  byte *pbVar20;
  undefined4 *puVar21;
  int *piVar22;
  uint *puVar23;
  int *unaff_r4;
  uint uVar24;
  uint uVar25;
  byte *pbVar26;
  byte *unaff_r5;
  byte *pbVar27;
  undefined1 *unaff_r7;
  int unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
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
    pbVar20 = (byte *)(unaff_r4 + 2);
    FUN_0c15daf8(pbVar20,unaff_r5);
    unaff_r4[5] = *(int *)(unaff_r5 + 0xc);
    *(byte *)(unaff_r4 + 6) = unaff_r5[0x10];
    pbVar17 = (byte *)*unaff_r10;
    if ((int)((uint)*pbVar20 << 0x1f) < 0) {
      uVar24 = unaff_r4[3];
      pbVar7 = (byte *)unaff_r4[4];
    }
    else {
      uVar24 = (uint)(*pbVar20 >> 1);
      pbVar7 = (byte *)((int)unaff_r4 + 9);
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar17;
    uVar25 = uVar24;
    if (3 < uVar24) {
      pbVar27 = pbVar7;
      uVar13 = uVar24;
      do {
        pbVar8 = pbVar27 + 4;
        pbVar17 = (byte *)(unaff_r9 *
                          (unaff_r9 * *(int *)pbVar27 ^ (uint)(unaff_r9 * *(int *)pbVar27) >> 0x18))
        ;
        uVar13 = unaff_r9 * uVar13 ^ (uint)pbVar17;
        pbVar27 = pbVar8;
      } while (pbVar8 != pbVar7 + (uVar24 - 4 & 0xfffffffc) + 4);
      uVar25 = uVar24 & 3;
      pbVar7 = pbVar7 + (uVar24 - 4 & 0xfffffffc) + 4;
      uVar24 = uVar13;
    }
    if (uVar25 == 2) {
LAB_0c8e48d0:
      uVar24 = uVar24 ^ (uint)pbVar7[1] << 8;
LAB_0c8e2432:
      uVar24 = unaff_r9 * (uVar24 ^ *pbVar7);
    }
    else {
      if (uVar25 == 3) {
        uVar24 = uVar24 ^ (uint)pbVar7[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar25 == 1) goto LAB_0c8e2432;
    }
    uVar24 = unaff_r9 * (uVar24 ^ uVar24 >> 0xd);
    pbVar7 = (byte *)(uVar24 ^ uVar24 >> 0xf);
    unaff_r10[1] = (int)pbVar7;
    pbVar27 = (byte *)unaff_r11[1];
    if (pbVar27 == (byte *)0x0) {
      fVar30 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      pbVar20 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (pbVar20 < (byte *)0x2) {
        puVar9 = (undefined4 *)FUN_0c689664(8);
        iVar10 = *unaff_r11;
        *unaff_r11 = (int)puVar9;
        if (iVar10 != 0) {
          pbVar20 = (byte *)0x2;
          goto LAB_0c8e45c0;
        }
        pbVar20 = (byte *)0x2;
        *puVar9 = 0;
        unaff_r11[1] = 2;
LAB_0c8e45dc:
        iVar10 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar10) = 0;
          iVar10 = iVar10 + 4;
        } while ((int)pbVar20 * 4 - iVar10 != 0);
        piVar14 = (int *)unaff_r11[2];
        if (piVar14 != (int *)0x0) {
          pbVar17 = pbVar20 + -1;
          pbVar7 = (byte *)piVar14[1];
          if (((uint)pbVar17 & (uint)pbVar20) == 0) goto LAB_0c8e4e76;
          if (pbVar20 <= pbVar7) {
            pbVar7 = pbVar7 + -((int)pbVar20 * ((uint)pbVar7 / (uint)pbVar20));
          }
          *(undefined4 *)(*unaff_r11 + (int)pbVar7 * 4) = 0x2013d444;
LAB_0c8e4616:
          pbVar17 = pbVar7;
          piVar22 = piVar14;
          piVar14 = (int *)*piVar22;
          if (piVar14 != (int *)0x0) {
            while( true ) {
              pbVar7 = (byte *)piVar14[1];
              if (pbVar20 <= pbVar7) {
                pbVar7 = pbVar7 + -((int)pbVar20 * ((uint)pbVar7 / (uint)pbVar20));
              }
              if (pbVar7 == pbVar17) goto LAB_0c8e4616;
              if (*(int *)(*unaff_r11 + (int)pbVar7 * 4) == 0) break;
              *piVar22 = *piVar14;
              *piVar14 = **(int **)(*unaff_r11 + (int)pbVar7 * 4);
              **(undefined4 **)(*unaff_r11 + (int)pbVar7 * 4) = piVar14;
              piVar14 = (int *)*piVar22;
              if (piVar14 == (int *)0x0) goto LAB_0c8e465c;
            }
            *(int **)(*unaff_r11 + (int)pbVar7 * 4) = piVar22;
            goto LAB_0c8e4616;
          }
        }
      }
      else {
        if (pbVar20 == (byte *)0x0) {
          pbVar20 = (byte *)0x1;
        }
        pbVar8 = pbVar20 + -1;
        if (((uint)pbVar8 & (uint)pbVar20) != 0) goto LAB_0c8e4cde;
LAB_0c8e45a6:
        cVar28 = (int)(pbVar20 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar20) goto LAB_0c8e57c2;
        puVar9 = (undefined4 *)FUN_0c689664((int)pbVar20 << 2);
        iVar10 = *unaff_r11;
        *unaff_r11 = (int)puVar9;
        if (iVar10 != 0) {
LAB_0c8e45c0:
          FUN_0c688864(iVar10,unaff_r11[1] << 2);
          puVar9 = (undefined4 *)*unaff_r11;
        }
        pbVar17 = (byte *)0x0;
        unaff_r11[1] = (int)pbVar20;
        *puVar9 = 0;
        if (pbVar20 != (byte *)0x1) goto LAB_0c8e45dc;
        piVar14 = (int *)unaff_r11[2];
        if (piVar14 == (int *)0x0) goto LAB_0c8e465c;
        pbVar7 = (byte *)piVar14[1];
LAB_0c8e4e76:
        *(undefined4 *)(*unaff_r11 + ((uint)pbVar7 & (uint)pbVar17) * 4) = 0x2013d444;
        uVar24 = (uint)pbVar7 & (uint)pbVar17;
        piVar22 = (int *)*piVar14;
        while (piVar5 = piVar22, piVar5 != (int *)0x0) {
          uVar25 = piVar5[1] & (uint)pbVar17;
          if (uVar25 != uVar24) {
            if (*(int *)(*unaff_r11 + uVar25 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar25 * 4) = piVar14;
            }
            else {
              *piVar14 = *piVar5;
              *piVar5 = **(undefined4 **)(*unaff_r11 + uVar25 * 4);
              **(int **)(*unaff_r11 + uVar25 * 4) = (int)piVar5;
              piVar5 = piVar14;
              uVar25 = uVar24;
            }
          }
          uVar24 = uVar25;
          piVar14 = piVar5;
          piVar22 = (int *)*piVar5;
        }
      }
LAB_0c8e465c:
      pbVar27 = (byte *)unaff_r11[1];
LAB_0c8e4660:
      pbVar17 = pbVar27 + -1;
      uVar24 = (uint)pbVar27 & (uint)pbVar17;
      pbVar7 = (byte *)unaff_r10[1];
      pbVar8 = (byte *)*unaff_r11;
      if (uVar24 != 0) goto FUN_0c8e2524;
LAB_0c8e4676:
      pbVar7 = (byte *)((uint)pbVar7 & (uint)pbVar17);
LAB_0c8e467c:
      uVar24 = 0;
      piVar14 = *(int **)(pbVar8 + (int)pbVar7 * 4);
      if (piVar14 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
      *unaff_r10 = unaff_r11[2];
      unaff_r11[2] = (int)unaff_r10;
      *(undefined4 *)(*unaff_r11 + (int)pbVar7 * 4) = 0x2013d444;
      if (*unaff_r10 != 0) {
        pbVar20 = *(byte **)(*unaff_r10 + 4);
        if (uVar24 == 0) {
          pbVar20 = (byte *)((uint)pbVar20 & (uint)pbVar17);
        }
        else if (pbVar27 <= pbVar20) {
          pbVar20 = pbVar20 + -((int)pbVar27 * ((uint)pbVar20 / (uint)pbVar27));
        }
        *(int **)(*unaff_r11 + (int)pbVar20 * 4) = unaff_r10;
      }
    }
    else {
      pbVar17 = pbVar27 + -1;
      uVar24 = (uint)pbVar27 & (uint)pbVar17;
      *(byte **)(unaff_r7 + 0x18) = pbVar17;
      if (uVar24 != 0) {
        pbVar18 = pbVar7;
        if (pbVar27 <= pbVar7) {
          pbVar18 = pbVar7 + -((int)pbVar27 * ((uint)pbVar7 / (uint)pbVar27));
        }
        pbVar8 = (byte *)*unaff_r11;
        puVar9 = *(undefined4 **)(pbVar8 + (int)pbVar18 * 4);
        if (puVar9 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
        fVar30 = (float)unaff_r11[4];
        fVar32 = (float)(unaff_r11[3] + 1);
        fVar31 = (float)pbVar27 * fVar30;
        if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) goto LAB_0c8e251c;
LAB_0c8e4ad6:
        pbVar20 = (byte *)((int)pbVar27 * 2);
        if (pbVar27 < (byte *)0x3) {
          fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
          pbVar17 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
          if (pbVar17 < pbVar20 + 1) {
            pbVar17 = pbVar20 + 1;
          }
          pbVar8 = pbVar17 + -1;
          pbVar20 = pbVar17;
          if (((uint)pbVar8 & (uint)pbVar17) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
          pbVar20 = (byte *)FUN_0c14b6ec(pbVar20);
          pbVar27 = (byte *)unaff_r11[1];
LAB_0c8e4b0c:
          if (pbVar27 < pbVar20) goto LAB_0c8e45a6;
          if (pbVar20 < pbVar27) goto LAB_0c8e4b16;
          goto LAB_0c8e4660;
        }
        fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
        pbVar17 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (uVar24 != 0) {
          pbVar20 = pbVar20 + 1;
        }
        if (pbVar20 < pbVar17) {
          pbVar20 = pbVar17;
        }
        if (pbVar20 != (byte *)0x1) {
          pbVar8 = pbVar20 + -1;
          if (((uint)pbVar8 & (uint)pbVar20) != 0) goto LAB_0c8e4cde;
          goto LAB_0c8e4b0c;
        }
        pbVar20 = (byte *)0x2;
LAB_0c8e4b16:
        fVar30 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
        pbVar7 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
        unaff_r5 = pbVar20;
        if ((pbVar27 < (byte *)0x3) || (pbVar8 = pbVar27 + -1, ((uint)pbVar8 & (uint)pbVar27) != 0))
        {
          pbVar7 = (byte *)FUN_0c14b6ec(pbVar7);
          if (pbVar20 < pbVar7) {
LAB_0c8e4d84:
            unaff_r5 = pbVar7;
            if (pbVar7 < pbVar27) goto LAB_0c8e4b5c;
            goto LAB_0c8e465c;
          }
LAB_0c8e5052:
          if (pbVar20 != (byte *)0x0) goto LAB_0c8e4b5c;
          iVar10 = *unaff_r11;
          *unaff_r11 = 0;
          if (iVar10 == 0) {
            unaff_r11[1] = 0;
            pbVar8 = (byte *)0x0;
          }
          else {
            FUN_0c688864(iVar10,unaff_r11[1] << 2);
            pbVar8 = (byte *)*unaff_r11;
            unaff_r11[1] = 0;
          }
          pbVar17 = (byte *)0xffffffff;
          pbVar7 = (byte *)unaff_r10[1];
          pbVar27 = (byte *)0x0;
          goto LAB_0c8e467c;
        }
        pbVar17 = pbVar7;
        if (pbVar7 < (byte *)0x2) {
          if (pbVar7 <= pbVar20) goto LAB_0c8e5052;
          unaff_r5 = (byte *)0x1;
        }
        else {
          pbVar8 = (byte *)(0x20 - LZCOUNT(pbVar7 + -1));
          pbVar7 = (byte *)(1 << ((uint)pbVar8 & 0xff));
          if (pbVar20 < pbVar7) goto LAB_0c8e4d84;
LAB_0c8e4b5c:
          cVar28 = (int)(unaff_r5 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
        }
        puVar9 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
        iVar10 = *unaff_r11;
        *unaff_r11 = (int)puVar9;
        if (iVar10 == 0) {
          unaff_r11[1] = (int)unaff_r5;
        }
        else {
          FUN_0c688864(iVar10,unaff_r11[1] << 2);
          puVar9 = (undefined4 *)*unaff_r11;
          unaff_r11[1] = (int)unaff_r5;
        }
        pbVar17 = (byte *)0x0;
        *puVar9 = 0;
        if (unaff_r5 == (byte *)0x1) {
          piVar14 = (int *)unaff_r11[2];
          if (piVar14 != (int *)0x0) {
            pbVar20 = (byte *)piVar14[1];
LAB_0c8e5720:
            *(undefined4 *)(*unaff_r11 + ((uint)pbVar20 & (uint)pbVar17) * 4) = 0x2013d444;
            uVar24 = (uint)pbVar20 & (uint)pbVar17;
            piVar22 = (int *)*piVar14;
            while (piVar5 = piVar22, piVar5 != (int *)0x0) {
              uVar25 = piVar5[1] & (uint)pbVar17;
              if (uVar25 != uVar24) {
                if (*(int *)(*unaff_r11 + uVar25 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar25 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar5;
                  *piVar5 = **(undefined4 **)(*unaff_r11 + uVar25 * 4);
                  **(int **)(*unaff_r11 + uVar25 * 4) = (int)piVar5;
                  piVar5 = piVar14;
                  uVar25 = uVar24;
                }
              }
              uVar24 = uVar25;
              piVar14 = piVar5;
              piVar22 = (int *)*piVar5;
            }
          }
        }
        else {
          iVar10 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar10) = 0;
            iVar10 = iVar10 + 4;
          } while ((int)unaff_r5 * 4 - iVar10 != 0);
          piVar14 = (int *)unaff_r11[2];
          if (piVar14 != (int *)0x0) {
            pbVar17 = unaff_r5 + -1;
            pbVar20 = (byte *)piVar14[1];
            if (((uint)pbVar17 & (uint)unaff_r5) == 0) goto LAB_0c8e5720;
            if (unaff_r5 <= pbVar20) {
              pbVar20 = pbVar20 + -((int)unaff_r5 * ((uint)pbVar20 / (uint)unaff_r5));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar20 * 4) = 0x2013d444;
LAB_0c8e4bca:
            pbVar17 = pbVar20;
            piVar22 = piVar14;
            piVar14 = (int *)*piVar22;
            if (piVar14 != (int *)0x0) {
              while( true ) {
                pbVar20 = (byte *)piVar14[1];
                if (unaff_r5 <= pbVar20) {
                  pbVar20 = pbVar20 + -((int)unaff_r5 * ((uint)pbVar20 / (uint)unaff_r5));
                }
                if (pbVar20 == pbVar17) goto LAB_0c8e4bca;
                if (*(int *)(*unaff_r11 + (int)pbVar20 * 4) == 0) break;
                *piVar22 = *piVar14;
                *piVar14 = **(int **)(*unaff_r11 + (int)pbVar20 * 4);
                **(undefined4 **)(*unaff_r11 + (int)pbVar20 * 4) = piVar14;
                piVar14 = (int *)*piVar22;
                if (piVar14 == (int *)0x0) goto LAB_0c8e465c;
              }
              *(int **)(*unaff_r11 + (int)pbVar20 * 4) = piVar22;
              goto LAB_0c8e4bca;
            }
          }
        }
        goto LAB_0c8e465c;
      }
      pbVar8 = (byte *)*unaff_r11;
      pbVar18 = (byte *)((uint)pbVar17 & (uint)pbVar7);
      puVar9 = *(undefined4 **)(pbVar8 + (int)pbVar18 * 4);
      if (puVar9 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
      unaff_r5 = (byte *)*puVar9;
      if (unaff_r5 == (byte *)0x0) goto LAB_0c8e4aac;
      *(int **)(unaff_r7 + 0x14) = unaff_r10;
      *(uint *)(unaff_r7 + 0x1c) = uVar24;
      do {
        pbVar17 = *(byte **)(unaff_r5 + 4);
        if (pbVar7 != pbVar17) {
          if (*(int *)(unaff_r7 + 0x1c) == 0) {
            do {
              if ((pbVar18 != (byte *)((uint)pbVar17 & *(uint *)(unaff_r7 + 0x18))) ||
                 (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e24e0;
              pbVar17 = *(byte **)(unaff_r5 + 4);
            } while (pbVar7 != pbVar17);
          }
          else {
            do {
              if (pbVar27 <= pbVar17) {
                pbVar17 = pbVar17 + -((int)pbVar27 * ((uint)pbVar17 / (uint)pbVar27));
              }
              if ((pbVar18 != pbVar17) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
              goto LAB_0c8e24e0;
              pbVar17 = *(byte **)(unaff_r5 + 4);
            } while (pbVar7 != pbVar17);
          }
        }
        bVar1 = unaff_r5[8];
        if ((bVar1 & 1) == 0) {
          uVar24 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar20 << 0x1f) < 0) goto LAB_0c8e450e;
          if (uVar24 != *pbVar20 >> 1) goto LAB_0c8e24da;
          iVar10 = (int)unaff_r4 + 9;
FUN_0c8e4544:
          if (uVar24 == 0) goto LAB_0c8e254e;
          pbVar8 = (byte *)(iVar10 + -1);
          pbVar17 = unaff_r5 + 8;
          while( true ) {
            pbVar17 = pbVar17 + 1;
            pbVar8 = pbVar8 + 1;
            if (*pbVar17 != *pbVar8) break;
            if (unaff_r5 + (uVar24 - (int)pbVar17) + 8 == (byte *)0x0) goto LAB_0c8e254e;
          }
        }
        else {
          uVar24 = *(uint *)(unaff_r5 + 0xc);
          if ((int)((uint)*pbVar20 << 0x1f) < 0) {
LAB_0c8e450e:
            if (uVar24 == unaff_r4[3]) {
              iVar10 = unaff_r4[4];
              if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
              uVar3 = *(undefined4 *)(unaff_r5 + 0x10);
              goto LAB_0c8e24d2;
            }
          }
          else if (uVar24 == *pbVar20 >> 1) {
            uVar3 = *(undefined4 *)(unaff_r5 + 0x10);
            iVar10 = (int)unaff_r4 + 9;
LAB_0c8e24d2:
            iVar10 = FUN_0c130b48(uVar3,iVar10);
            if (iVar10 == 0) goto LAB_0c8e254e;
          }
        }
LAB_0c8e24da:
        unaff_r5 = *(byte **)unaff_r5;
      } while (unaff_r5 != (byte *)0x0);
LAB_0c8e24e0:
      fVar30 = (float)unaff_r11[4];
      pbVar8 = (byte *)(unaff_r11[3] + 1);
      fVar32 = (float)pbVar8;
      fVar31 = (float)pbVar27 * fVar30;
      unaff_r10 = *(int **)(unaff_r7 + 0x14);
      uVar24 = *(uint *)(unaff_r7 + 0x1c);
      if (fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31))) goto LAB_0c8e4ad6;
      pbVar17 = *(byte **)(unaff_r7 + 0x18);
      pbVar8 = (byte *)*unaff_r11;
      uVar24 = (uint)pbVar27 & (uint)pbVar17;
LAB_0c8e251c:
      if (uVar24 == 0) goto LAB_0c8e4676;
FUN_0c8e2524:
      if (pbVar27 <= pbVar7) {
        pbVar7 = pbVar7 + -((int)pbVar27 * ((uint)pbVar7 / (uint)pbVar27));
      }
      piVar14 = *(int **)(pbVar8 + (int)pbVar7 * 4);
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
        pbVar17 = *(byte **)(unaff_r7 + 0x24);
        if (-1 < (int)((uint)pbVar17[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
        uVar25 = *(uint *)(pbVar17 + 3);
        pbVar17 = *(byte **)(pbVar17 + 7);
        uVar24 = uVar25;
        if (uVar25 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
        pbVar20 = pbVar17 + (uVar25 - 4 & 0xfffffffc) + 4;
        pbVar7 = pbVar17;
        uVar13 = uVar25;
        do {
          pbVar27 = pbVar7 + 4;
          uVar13 = uVar13 * 0x5bd1e995 ^
                   (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar7 = pbVar27;
        } while (pbVar27 != pbVar20);
        uVar24 = uVar25 & 3;
        if (uVar24 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
        if (uVar24 == 3) {
          uVar13 = uVar13 ^ (uint)pbVar20[2] << 0x10 ^ (uint)pbVar20[1] << 8;
        }
        else if (uVar24 != 1) goto LAB_0c8e2b96;
        do {
          uVar13 = (*pbVar20 ^ uVar13) * 0x5bd1e995;
LAB_0c8e2b96:
          uVar24 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
          pbVar7 = (byte *)unaff_r11[1];
          pbVar20 = (byte *)(uVar24 ^ uVar24 >> 0xf);
          if (pbVar7 == (byte *)0x0) {
            *(undefined4 *)(unaff_r7 + 0x1c) = 0;
          }
          else {
            pbVar27 = pbVar7 + -1;
            *(uint *)(unaff_r7 + 0x18) = (uint)pbVar7 & (uint)pbVar27;
            if (((uint)pbVar7 & (uint)pbVar27) == 0) {
              pbVar8 = (byte *)((uint)pbVar20 & (uint)pbVar27);
            }
            else {
              pbVar8 = pbVar20;
              if (pbVar7 <= pbVar20) {
                pbVar8 = pbVar20 + -((int)pbVar7 * ((uint)pbVar20 / (uint)pbVar7));
              }
            }
            piVar14 = *(int **)(*unaff_r11 + (int)pbVar8 * 4);
            *(int *)(unaff_r7 + 0x1c) = (int)pbVar8 << 2;
            if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
              *(byte **)(unaff_r7 + 0x10) = pbVar27;
              *(byte **)(unaff_r7 + 0x14) = pbVar17;
              do {
                pbVar17 = (byte *)piVar14[1];
                if (pbVar20 != pbVar17) {
                  if (*(int *)(unaff_r7 + 0x18) == 0) {
                    do {
                      if ((pbVar8 != (byte *)((uint)pbVar17 & *(uint *)(unaff_r7 + 0x10))) ||
                         (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c8e2c28;
                      pbVar17 = (byte *)piVar14[1];
                    } while (pbVar20 != pbVar17);
                  }
                  else {
                    do {
                      if (pbVar7 <= pbVar17) {
                        pbVar17 = pbVar17 + -((int)pbVar7 * ((uint)pbVar17 / (uint)pbVar7));
                      }
                      if ((pbVar8 != pbVar17) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                      goto LAB_0c8e2c28;
                      pbVar17 = (byte *)piVar14[1];
                    } while (pbVar20 != pbVar17);
                  }
                }
                bVar1 = *(byte *)(piVar14 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  if ((piVar14[3] == uVar25) &&
                     (iVar10 = FUN_0c130b48(piVar14[4],*(undefined4 *)(unaff_r7 + 0x14),uVar25),
                     iVar10 == 0)) goto LAB_0c8e2cb6;
                }
                else if (uVar25 == bVar1 >> 1) {
                  if (uVar25 == 0) goto LAB_0c8e2cb6;
                  pcVar12 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
                  piVar22 = piVar14 + 2;
                  while( true ) {
                    piVar22 = (int *)((int)piVar22 + 1);
                    pcVar12 = pcVar12 + 1;
                    if (*(char *)piVar22 != *pcVar12) break;
                    if ((char *)((int)(piVar14 + 2) + ((uint)(bVar1 >> 1) - (int)piVar22)) ==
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
            pbVar8 = *(byte **)(unaff_r7 + 0x24);
            pbVar17 = (byte *)((uint)pbVar8[-1] << 0x1f);
            if ((int)pbVar17 < 0) {
              uVar24 = *(uint *)(pbVar8 + 3);
              uVar3 = *(undefined4 *)(pbVar8 + 7);
              if (uVar24 < 0xb) {
                *(char *)(piVar14 + 2) = (char)(uVar24 << 1);
                iVar10 = (int)piVar14 + 9;
              }
              else {
                cVar28 = (int)(uVar24 + 0x11) < 0;
                *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
                if (0xffffffef < uVar24) goto LAB_0c8e57c2;
                uVar25 = uVar24 + 0x10 & 0xfffffff0;
                *(uint *)(unaff_r7 + 0x18) = uVar25;
                iVar10 = FUN_0c689664(uVar25);
                uVar25 = *(uint *)(unaff_r7 + 0x18);
                piVar14[4] = iVar10;
                piVar14[2] = uVar25 | 1;
                uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
                piVar14[3] = uVar24;
              }
              func_0x0ca00680(iVar10,uVar3,uVar24 + 1);
            }
            else {
              iVar10 = *(int *)(pbVar8 + 3);
              iVar15 = *(int *)(pbVar8 + 7);
              *(undefined4 *)unaff_r5 = *(undefined4 *)(pbVar8 + -1);
              piVar14[3] = iVar10;
              piVar14[4] = iVar15;
            }
            iVar10 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
            piVar14[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
            piVar14[6] = iVar10;
          }
          fVar30 = (float)unaff_r11[4];
          fVar32 = (float)(unaff_r11[3] + 1);
          fVar31 = (float)pbVar7 * fVar30;
          pbVar8 = (byte *)0x0;
          piVar14[1] = (int)pbVar20;
          *piVar14 = 0;
          if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
            if (pbVar7 == (byte *)0x0) {
              pbVar17 = (byte *)0x1;
              goto LAB_0c8e314e;
            }
            iVar10 = *unaff_r11;
            iVar15 = *(int *)(unaff_r7 + 0x1c);
LAB_0c8e2c9a:
            piVar22 = *(int **)(iVar10 + iVar15);
            if (piVar22 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
            *piVar14 = *piVar22;
            *piVar22 = (int)piVar14;
          }
          else {
            pbVar17 = (byte *)((int)pbVar7 * 2);
            if (pbVar7 < (byte *)0x3) {
              pbVar17 = pbVar17 + 1;
            }
            else if (((uint)(pbVar7 + -1) & (uint)pbVar7) != 0) {
              pbVar17 = pbVar17 + 1;
            }
LAB_0c8e314e:
            fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
            unaff_r5 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
            if (unaff_r5 < pbVar17) {
              unaff_r5 = pbVar17;
            }
            if (unaff_r5 == (byte *)0x1) {
              pbVar7 = (byte *)unaff_r11[1];
              if ((byte *)0x1 < pbVar7) {
                unaff_r5 = (byte *)0x2;
                pbVar17 = (byte *)0x1;
                goto LAB_0c8e35ec;
              }
              puVar9 = (undefined4 *)FUN_0c689664(8);
              iVar10 = *unaff_r11;
              *unaff_r11 = (int)puVar9;
              if (iVar10 != 0) {
                unaff_r5 = (byte *)0x2;
                goto LAB_0c8e3198;
              }
              unaff_r5 = (byte *)0x2;
              *puVar9 = 0;
              unaff_r11[1] = 2;
LAB_0c8e31b4:
              iVar10 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar10) = 0;
                iVar10 = iVar10 + 4;
              } while ((int)unaff_r5 * 4 - iVar10 != 0);
              piVar22 = (int *)unaff_r11[2];
              if (piVar22 != (int *)0x0) {
                pbVar17 = unaff_r5 + -1;
                pbVar7 = (byte *)piVar22[1];
                if (((uint)pbVar17 & (uint)unaff_r5) != 0) {
                  if (unaff_r5 <= pbVar7) {
                    pbVar7 = pbVar7 + -((int)unaff_r5 * ((uint)pbVar7 / (uint)unaff_r5));
                  }
                  *(undefined4 *)(*unaff_r11 + (int)pbVar7 * 4) = 0x2013d444;
                  piVar5 = (int *)*piVar22;
joined_r0x0c8e31f2:
                  if (piVar5 != (int *)0x0) {
                    do {
                      piVar6 = piVar5;
                      pbVar17 = (byte *)piVar6[1];
                      if (unaff_r5 <= pbVar17) {
                        pbVar17 = pbVar17 + -((int)unaff_r5 * ((uint)pbVar17 / (uint)unaff_r5));
                      }
                      if (pbVar17 != pbVar7) {
                        if (*(int *)(*unaff_r11 + (int)pbVar17 * 4) != 0) goto code_r0x0c8e3204;
                        *(int **)(*unaff_r11 + (int)pbVar17 * 4) = piVar22;
                      }
                      piVar5 = (int *)*piVar6;
                      piVar22 = piVar6;
                      pbVar7 = pbVar17;
                      if ((int *)*piVar6 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8e3240;
                }
LAB_0c8e3dd4:
                *(undefined4 *)(*unaff_r11 + ((uint)pbVar7 & (uint)pbVar17) * 4) = 0x2013d444;
                uVar24 = (uint)pbVar7 & (uint)pbVar17;
                piVar5 = (int *)*piVar22;
                while (piVar6 = piVar5, piVar6 != (int *)0x0) {
                  uVar25 = piVar6[1] & (uint)pbVar17;
                  if (uVar25 != uVar24) {
                    if (*(int *)(*unaff_r11 + uVar25 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar25 * 4) = piVar22;
                    }
                    else {
                      *piVar22 = *piVar6;
                      *piVar6 = **(int **)(*unaff_r11 + uVar25 * 4);
                      **(undefined4 **)(*unaff_r11 + uVar25 * 4) = piVar6;
                      piVar6 = piVar22;
                      uVar25 = uVar24;
                    }
                  }
                  uVar24 = uVar25;
                  piVar22 = piVar6;
                  piVar5 = (int *)*piVar6;
                }
              }
LAB_0c8e3240:
              pbVar7 = (byte *)unaff_r11[1];
            }
            else {
              pbVar17 = unaff_r5 + -1;
              if (((uint)pbVar17 & (uint)unaff_r5) != 0) {
                unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
              }
              pbVar7 = (byte *)unaff_r11[1];
              if (pbVar7 < unaff_r5) {
                cVar28 = (int)(unaff_r5 + -0x40000000) < 0;
                if (unaff_r5 < (byte *)0x40000000) {
                  puVar9 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
                  iVar10 = *unaff_r11;
                  *unaff_r11 = (int)puVar9;
                  if (iVar10 != 0) {
LAB_0c8e3198:
                    FUN_0c688864(iVar10,unaff_r11[1] << 2);
                    puVar9 = (undefined4 *)*unaff_r11;
                  }
                  pbVar17 = (byte *)0x0;
                  unaff_r11[1] = (int)unaff_r5;
                  *puVar9 = 0;
                  if (unaff_r5 != (byte *)0x1) goto LAB_0c8e31b4;
                  piVar22 = (int *)unaff_r11[2];
                  if (piVar22 != (int *)0x0) {
                    pbVar7 = (byte *)piVar22[1];
                    goto LAB_0c8e3dd4;
                  }
                  goto LAB_0c8e3240;
                }
                goto LAB_0c8e57c2;
              }
LAB_0c8e35ec:
              if (unaff_r5 < pbVar7) {
                fVar30 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0)
                ;
                pbVar18 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
                pbVar27 = unaff_r5;
                if ((pbVar7 < (byte *)0x3) ||
                   (pbVar17 = pbVar7 + -1, ((uint)pbVar17 & (uint)pbVar7) != 0)) {
                  pbVar18 = (byte *)FUN_0c14b6ec();
                  if (unaff_r5 < pbVar18) {
LAB_0c8e370a:
                    pbVar27 = pbVar18;
                    if (pbVar7 <= pbVar18) goto LAB_0c8e3240;
                  }
                  else {
LAB_0c8e410a:
                    if (unaff_r5 == (byte *)0x0) {
                      iVar10 = *unaff_r11;
                      *unaff_r11 = 0;
                      if (iVar10 == 0) {
                        unaff_r11[1] = 0;
                        iVar10 = 0;
                      }
                      else {
                        FUN_0c688864(iVar10,unaff_r11[1] << 2);
                        iVar10 = *unaff_r11;
                        unaff_r11[1] = 0;
                      }
                      iVar15 = (int)pbVar20 << 2;
                      pbVar7 = (byte *)0x0;
                      *(int *)(unaff_r7 + 0x1c) = iVar15;
                      goto LAB_0c8e2c9a;
                    }
                  }
LAB_0c8e3636:
                  cVar28 = (int)(pbVar27 + -0x40000000) < 0;
                  if ((byte *)0x3fffffff < pbVar27) goto LAB_0c8e57c2;
                }
                else {
                  if ((byte *)0x1 < pbVar18) {
                    pbVar17 = (byte *)(0x20 - LZCOUNT(pbVar18 + -1));
                    pbVar18 = (byte *)(1 << ((uint)pbVar17 & 0xff));
                    if (unaff_r5 < pbVar18) goto LAB_0c8e370a;
                    goto LAB_0c8e3636;
                  }
                  if (pbVar18 <= unaff_r5) goto LAB_0c8e410a;
                  pbVar27 = (byte *)0x1;
                }
                puVar9 = (undefined4 *)FUN_0c689664((int)pbVar27 * 4);
                iVar10 = *unaff_r11;
                *unaff_r11 = (int)puVar9;
                if (iVar10 == 0) {
                  unaff_r11[1] = (int)pbVar27;
                }
                else {
                  FUN_0c688864(iVar10,unaff_r11[1] << 2);
                  puVar9 = (undefined4 *)*unaff_r11;
                  unaff_r11[1] = (int)pbVar27;
                }
                pbVar17 = (byte *)0x0;
                *puVar9 = 0;
                if (pbVar27 == (byte *)0x1) {
                  piVar22 = (int *)unaff_r11[2];
                  if (piVar22 != (int *)0x0) {
                    pbVar7 = (byte *)piVar22[1];
LAB_0c8e54f2:
                    *(undefined4 *)(*unaff_r11 + ((uint)pbVar7 & (uint)pbVar17) * 4) = 0x2013d444;
                    uVar24 = (uint)pbVar7 & (uint)pbVar17;
                    piVar5 = (int *)*piVar22;
                    while (piVar6 = piVar5, piVar6 != (int *)0x0) {
                      uVar25 = piVar6[1] & (uint)pbVar17;
                      if (uVar25 != uVar24) {
                        if (*(int *)(*unaff_r11 + uVar25 * 4) == 0) {
                          *(int **)(*unaff_r11 + uVar25 * 4) = piVar22;
                        }
                        else {
                          *piVar22 = *piVar6;
                          *piVar6 = **(undefined4 **)(*unaff_r11 + uVar25 * 4);
                          **(int **)(*unaff_r11 + uVar25 * 4) = (int)piVar6;
                          piVar6 = piVar22;
                          uVar25 = uVar24;
                        }
                      }
                      uVar24 = uVar25;
                      piVar22 = piVar6;
                      piVar5 = (int *)*piVar6;
                    }
                  }
                }
                else {
                  iVar10 = 4;
                  do {
                    *(undefined4 *)(*unaff_r11 + iVar10) = 0;
                    iVar10 = iVar10 + 4;
                  } while ((int)pbVar27 * 4 != iVar10);
                  piVar22 = (int *)unaff_r11[2];
                  if (piVar22 != (int *)0x0) {
                    pbVar17 = pbVar27 + -1;
                    pbVar7 = (byte *)piVar22[1];
                    if (((uint)pbVar17 & (uint)pbVar27) == 0) goto LAB_0c8e54f2;
                    if (pbVar27 <= pbVar7) {
                      pbVar7 = pbVar7 + -((int)pbVar27 * ((uint)pbVar7 / (uint)pbVar27));
                    }
                    *(undefined4 *)(*unaff_r11 + (int)pbVar7 * 4) = 0x2013d444;
LAB_0c8e36b2:
                    pbVar17 = pbVar7;
                    piVar5 = piVar22;
                    piVar22 = (int *)*piVar5;
                    if (piVar22 != (int *)0x0) {
                      while( true ) {
                        pbVar7 = (byte *)piVar22[1];
                        if (pbVar27 <= pbVar7) {
                          pbVar7 = pbVar7 + -((int)pbVar27 * ((uint)pbVar7 / (uint)pbVar27));
                        }
                        if (pbVar7 == pbVar17) goto LAB_0c8e36b2;
                        if (*(int *)(*unaff_r11 + (int)pbVar7 * 4) == 0) break;
                        *piVar5 = *piVar22;
                        *piVar22 = **(int **)(*unaff_r11 + (int)pbVar7 * 4);
                        **(undefined4 **)(*unaff_r11 + (int)pbVar7 * 4) = piVar22;
                        piVar22 = (int *)*piVar5;
                        if (piVar22 == (int *)0x0) goto LAB_0c8e3240;
                      }
                      *(int **)(*unaff_r11 + (int)pbVar7 * 4) = piVar5;
                      goto LAB_0c8e36b2;
                    }
                  }
                }
                goto LAB_0c8e3240;
              }
            }
            iVar10 = *unaff_r11;
            if (((uint)(pbVar7 + -1) & (uint)pbVar7) == 0) {
              pbVar20 = (byte *)((uint)pbVar20 & (uint)(pbVar7 + -1));
LAB_0c8e3596:
              iVar15 = (int)pbVar20 << 2;
              *(int *)(unaff_r7 + 0x1c) = iVar15;
              goto LAB_0c8e2c9a;
            }
            if (pbVar20 < pbVar7) goto LAB_0c8e3596;
            iVar15 = ((int)pbVar20 - (int)pbVar7 * ((uint)pbVar20 / (uint)pbVar7)) * 4;
            *(int *)(unaff_r7 + 0x1c) = iVar15;
            piVar22 = *(int **)(iVar10 + iVar15);
            if (piVar22 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
            *piVar14 = unaff_r11[2];
            iVar15 = *(int *)(unaff_r7 + 0x1c);
            unaff_r11[2] = (int)piVar14;
            *(undefined4 *)(iVar10 + iVar15) = 0x2013d444;
            if (*piVar14 != 0) {
              pbVar17 = *(byte **)(*piVar14 + 4);
              if (((uint)pbVar7 & (uint)(pbVar7 + -1)) == 0) {
                pbVar17 = (byte *)((uint)pbVar17 & (uint)(pbVar7 + -1));
              }
              else if (pbVar7 <= pbVar17) {
                pbVar17 = pbVar17 + -((int)pbVar7 * ((uint)pbVar17 / (uint)pbVar7));
              }
              *(int **)(*unaff_r11 + (int)pbVar17 * 4) = piVar14;
            }
          }
          unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8e2cb6:
          iVar10 = *(int *)(unaff_r7 + 0x20);
          *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
          *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar10 + 0x14);
          if ((undefined1 *)(iVar10 + 0x14) == unaff_r7 + 0xc4) break;
          pbVar17 = *(byte **)(unaff_r7 + 0x24);
          if ((int)((uint)pbVar17[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
          uVar25 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
          uVar24 = uVar25;
          if (3 < uVar25) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
          pbVar20 = pbVar17;
          uVar13 = uVar24;
          uVar25 = uVar24;
          if (uVar24 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
          uVar13 = uVar13 ^ (uint)pbVar20[1] << 8;
        } while( true );
      }
      goto LAB_0c8e25ac;
    }
    if (puVar19 == unaff_r7 + 0xc4) goto code_r0x0c8e2566;
    unaff_r4 = *(int **)(unaff_r7 + 0x24);
    unaff_r5 = *(byte **)(unaff_r7 + 0x20);
    unaff_r10 = unaff_r4;
  } while( true );
code_r0x0c8e3204:
  *piVar22 = *piVar6;
  *piVar6 = **(int **)(*unaff_r11 + (int)pbVar17 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar17 * 4) = piVar6;
  piVar5 = (int *)*piVar22;
  goto joined_r0x0c8e31f2;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar7 = *(undefined4 *)pbVar8;
  *(undefined4 *)pbVar8 = **(undefined4 **)(pbRam2013d428 + (int)pbVar18 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar18 * 4) = pbVar8;
  pbVar8 = *(byte **)pbVar7;
  goto joined_r0x0c8e309a;
code_r0x0c8e3e64:
  *(undefined4 *)pbVar7 = *(undefined4 *)pbVar17;
  *(undefined4 *)pbVar17 = **(undefined4 **)(pbRam2013d428 + uVar25 * 4);
  **(undefined4 **)(pbRam2013d428 + uVar25 * 4) = pbVar17;
  pbVar17 = *(byte **)pbVar7;
  goto joined_r0x0c8e3e4e;
code_r0x0c8e2852:
  *(undefined4 *)pbVar18 = *(undefined4 *)pbVar8;
  *(undefined4 *)pbVar8 = **(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar8;
  pbVar8 = *(byte **)pbVar18;
  goto joined_r0x0c8e2842;
code_r0x0c8e2566:
  piVar14 = *(int **)(unaff_r7 + 0x24);
  bVar1 = *(byte *)(piVar14 + 2);
  piVar22 = (int *)*piVar14;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar14[4],piVar14[2] & 0xfffffffe);
      FUN_0c688864(piVar14,0x1c);
    }
    else {
      FUN_0c688864(piVar14,0x1c);
    }
    if (piVar22 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar22 + 2);
    piVar14 = piVar22;
    piVar22 = (int *)*piVar22;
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
  pbVar20 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar2 = uRam2cb9ec50;
  uVar3 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar17 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar3;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar17 == (byte *)0x0) {
LAB_0c8e2d00:
    pbVar7 = pbRam2013d42c;
    if ((unaff_r7[0x44] & 1) == 0) {
      pbVar8 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
      pbVar20 = unaff_r7 + 0x45;
      pbVar17 = pbVar8;
      pbVar27 = pbVar20;
      if (pbVar8 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
      pbVar20 = pbVar27 + ((uint)(pbVar17 + -4) & 0xfffffffc) + 4;
      pbVar8 = pbVar27;
      pbVar18 = pbVar17;
      do {
        pbVar26 = pbVar8 + 4;
        pbVar18 = (byte *)((int)pbVar18 * 0x5bd1e995 ^
                          (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18
                          ) * 0x5bd1e995);
        pbVar8 = pbVar26;
      } while (pbVar26 != pbVar20);
      pbVar8 = (byte *)((uint)pbVar17 & 3);
      if (pbVar8 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
      if (pbVar8 == (byte *)0x3) {
        pbVar18 = (byte *)((uint)pbVar18 ^ (uint)pbVar20[2] << 0x10 ^ (uint)pbVar20[1] << 8);
        goto LAB_0c8e2d5e;
      }
      if (pbVar8 == (byte *)0x1) goto LAB_0c8e2d5e;
    }
    else {
      pbVar8 = *(byte **)(unaff_r7 + 0x48);
      pbVar20 = *(byte **)(unaff_r7 + 0x4c);
      pbVar17 = pbVar8;
      pbVar27 = pbVar20;
      if ((byte *)0x3 < pbVar8) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
      pbVar18 = pbVar8;
      pbVar17 = pbVar8;
      pbVar27 = pbVar20;
      if (pbVar8 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
      pbVar18 = (byte *)((uint)pbVar18 ^ (uint)pbVar20[1] << 8);
LAB_0c8e2d5e:
      pbVar18 = (byte *)(((uint)*pbVar20 ^ (uint)pbVar18) * 0x5bd1e995);
    }
    uVar24 = ((uint)pbVar18 ^ (uint)pbVar18 >> 0xd) * 0x5bd1e995;
    pbVar20 = (byte *)(uVar24 ^ uVar24 >> 0xf);
    if (pbRam2013d42c == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
    else {
      pbVar18 = pbRam2013d42c + -1;
      uVar24 = (uint)pbRam2013d42c & (uint)pbVar18;
      *(uint *)(unaff_r7 + 0x20) = uVar24;
      if (uVar24 == 0) {
        pbVar26 = (byte *)((uint)pbVar20 & (uint)pbVar18);
      }
      else {
        pbVar26 = pbVar20;
        if (pbVar7 <= pbVar20) {
          pbVar26 = pbVar20 + -((int)pbVar7 * ((uint)pbVar20 / (uint)pbVar7));
        }
      }
      pbVar8 = (byte *)((int)pbVar26 << 2);
      piVar14 = *(int **)(pbRam2013d428 + (int)pbVar26 * 4);
      *(byte **)(unaff_r7 + 0x24) = pbVar8;
      if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x1c) = pbVar27;
        do {
          pbVar27 = (byte *)piVar14[1];
          if (pbVar20 == pbVar27) {
LAB_0c8e2dd2:
            uVar24 = (uint)*(byte *)(piVar14 + 2);
            pbVar27 = (byte *)(piVar14 + 2);
            if ((int)(uVar24 << 0x1f) < 0) goto LAB_0c8e2dde;
LAB_0c8e2f36:
            if (pbVar17 == (byte *)(uVar24 >> 1)) {
              if (pbVar17 == (byte *)0x0) goto LAB_0c8e2e7e;
              pbVar11 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
              pbVar4 = pbVar27;
              while( true ) {
                pbVar4 = pbVar4 + 1;
                pbVar11 = pbVar11 + 1;
                pbVar8 = (byte *)(uint)*pbVar11;
                if ((byte *)(uint)*pbVar4 != pbVar8) break;
                pbVar8 = pbVar27 + -(int)pbVar4;
                if (pbVar8 + (uVar24 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
              }
            }
          }
          else {
            pbVar8 = *(byte **)(unaff_r7 + 0x20);
            if (pbVar8 != (byte *)0x0) {
              do {
                if (pbVar7 <= pbVar27) {
                  pbVar8 = (byte *)((uint)pbVar27 / (uint)pbVar7);
                  pbVar27 = pbVar27 + -((int)pbVar7 * (int)pbVar8);
                }
                if ((pbVar26 != pbVar27) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                goto LAB_0c8e2dfc;
                pbVar27 = (byte *)piVar14[1];
              } while (pbVar20 != pbVar27);
              goto LAB_0c8e2dd2;
            }
            do {
              if ((pbVar26 != (byte *)((uint)pbVar18 & (uint)pbVar27)) ||
                 (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c8e2dfc;
              pbVar27 = (byte *)piVar14[1];
            } while (pbVar20 != pbVar27);
            uVar24 = (uint)*(byte *)(piVar14 + 2);
            pbVar27 = (byte *)(piVar14 + 2);
            if (-1 < (int)(uVar24 << 0x1f)) goto LAB_0c8e2f36;
LAB_0c8e2dde:
            if ((*(byte **)(pbVar27 + 4) == pbVar17) &&
               (pbVar8 = pbVar17,
               iVar10 = FUN_0c130b48(*(undefined4 *)(pbVar27 + 8),*(undefined4 *)(unaff_r7 + 0x1c)),
               iVar10 == 0)) goto LAB_0c8e2e7e;
          }
          piVar14 = (int *)*piVar14;
        } while (piVar14 != (int *)0x0);
      }
    }
LAB_0c8e2dfc:
    unaff_r5 = (byte *)FUN_0c689664(0x1c);
    if (unaff_r5 + 8 != (byte *)0x0) {
      pbVar17 = (byte *)(uint)(byte)unaff_r7[0x44];
      pbVar8 = (byte *)((int)pbVar17 << 0x1f);
      if ((int)pbVar8 < 0) {
        uVar24 = *(uint *)(unaff_r7 + 0x48);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x4c);
        if (uVar24 < 0xb) {
          unaff_r5[8] = (byte)(uVar24 << 1);
          pbVar17 = unaff_r5 + 9;
        }
        else {
          cVar28 = (int)(uVar24 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
          if (0xffffffef < uVar24) goto LAB_0c8e57c2;
          uVar25 = uVar24 + 0x10 & 0xfffffff0;
          pbVar17 = (byte *)FUN_0c689664(uVar25);
          *(byte **)(unaff_r5 + 0x10) = pbVar17;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
          *(uint *)(unaff_r5 + 8) = uVar25 | 1;
          *(uint *)(unaff_r5 + 0xc) = uVar24;
        }
        func_0x0ca00680(pbVar17,uVar3,uVar24 + 1);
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
    pbVar8 = (byte *)0x0;
    *(byte **)(unaff_r5 + 4) = pbVar20;
    unaff_r5[0] = 0;
    unaff_r5[1] = 0;
    unaff_r5[2] = 0;
    unaff_r5[3] = 0;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      if (pbVar7 == (byte *)0x0) {
        pbVar17 = (byte *)0x1;
        goto LAB_0c8e2ff4;
      }
      iVar10 = *(int *)(unaff_r7 + 0x24);
      pbVar17 = pbRam2013d428;
LAB_0c8e2e6a:
      puVar9 = *(undefined4 **)(pbVar17 + iVar10);
      if (puVar9 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
      pbVar8 = (byte *)*puVar9;
      *(byte **)unaff_r5 = pbVar8;
      *puVar9 = unaff_r5;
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
      pbVar27 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (pbVar27 < pbVar17) {
        pbVar27 = pbVar17;
      }
      if (pbVar27 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d42c) {
          pbVar27 = (byte *)0x2;
          pbVar17 = (byte *)0x1;
          goto LAB_0c8e3720;
        }
        pbVar17 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar27 = (byte *)0x2;
          pbVar7 = pbRam2013d428;
          pbRam2013d428 = pbVar17;
LAB_0c8e303e:
          FUN_0c688864(pbVar7,(int)pbRam2013d42c << 2);
          goto LAB_0c8e3048;
        }
        pbRam2013d428 = pbVar17;
        pbVar17[0] = 0;
        pbVar17[1] = 0;
        pbVar17[2] = 0;
        pbVar17[3] = 0;
        pbVar27 = (byte *)0x2;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
        iVar10 = 4;
        do {
          pbVar17 = pbRam2013d428 + iVar10;
          pbVar17[0] = 0;
          pbVar7 = pbRam2013d430;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          iVar10 = iVar10 + 4;
        } while ((int)pbVar27 * 4 != iVar10);
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar8 = pbVar27 + -1;
          pbVar17 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar8 & (uint)pbVar27) != 0) {
            if (pbVar27 <= pbVar17) {
              pbVar17 = pbVar17 + -((int)pbVar27 * ((uint)pbVar17 / (uint)pbVar27));
            }
            pbVar8 = pbRam2013d428 + (int)pbVar17 * 4;
            pbVar8[0] = 0x30;
            pbVar8[1] = 0xd4;
            pbVar8[2] = 0x13;
            pbVar8[3] = 0x20;
            pbVar8 = *(byte **)pbVar7;
joined_r0x0c8e309a:
            if (pbVar8 != (byte *)0x0) {
              do {
                pbVar18 = *(byte **)(pbVar8 + 4);
                if (pbVar27 <= pbVar18) {
                  pbVar18 = pbVar18 + -((int)pbVar27 * ((uint)pbVar18 / (uint)pbVar27));
                }
                if (pbVar18 != pbVar17) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar18 * 4) != 0) goto code_r0x0c8e30b0;
                  *(byte **)(pbRam2013d428 + (int)pbVar18 * 4) = pbVar7;
                }
                pbVar26 = *(byte **)pbVar8;
                pbVar17 = pbVar18;
                pbVar7 = pbVar8;
                pbVar8 = pbVar26;
                if (pbVar26 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e30ee;
          }
LAB_0c8e3e3a:
          pbVar7 = pbRam2013d430;
          uVar24 = (uint)pbVar17 & (uint)pbVar8;
          pbVar17 = pbRam2013d428 + uVar24 * 4;
          pbVar17[0] = 0x30;
          pbVar17[1] = 0xd4;
          pbVar17[2] = 0x13;
          pbVar17[3] = 0x20;
          pbVar17 = *(byte **)pbVar7;
joined_r0x0c8e3e4e:
          if (pbVar17 != (byte *)0x0) {
            do {
              uVar25 = (uint)pbVar8 & *(uint *)(pbVar17 + 4);
              if (uVar25 != uVar24) {
                if (*(int *)(pbRam2013d428 + uVar25 * 4) != 0) goto code_r0x0c8e3e64;
                *(byte **)(pbRam2013d428 + uVar25 * 4) = pbVar7;
              }
              pbVar27 = *(byte **)pbVar17;
              uVar24 = uVar25;
              pbVar7 = pbVar17;
              pbVar17 = pbVar27;
              if (pbVar27 == (byte *)0x0) break;
            } while( true );
          }
        }
      }
      else {
        pbVar17 = pbVar27 + -1;
        if (((uint)pbVar17 & (uint)pbVar27) != 0) {
          pbVar27 = (byte *)FUN_0c14b6ec(pbVar27);
        }
        if (pbRam2013d42c < pbVar27) {
          cVar28 = (int)(pbVar27 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar27) goto LAB_0c8e57c2;
          pbVar17 = (byte *)FUN_0c689664((int)pbVar27 << 2);
          bVar29 = pbRam2013d428 != (byte *)0x0;
          pbVar7 = pbRam2013d428;
          pbRam2013d428 = pbVar17;
          if (bVar29) goto LAB_0c8e303e;
LAB_0c8e3048:
          pbVar17 = pbRam2013d428;
          pbRam2013d42c = pbVar27;
          pbVar17[0] = 0;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          if (pbVar27 != (byte *)0x1) goto LAB_0c8e3058;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar8 = (byte *)0x0;
            pbVar17 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e3e3a;
          }
        }
        else {
LAB_0c8e3720:
          pbVar7 = pbRam2013d42c;
          if (pbVar27 < pbRam2013d42c) {
            fVar30 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
            pbVar18 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
            if ((pbRam2013d42c < (byte *)0x3) ||
               (pbVar17 = pbRam2013d42c + -1, ((uint)pbVar17 & (uint)pbRam2013d42c) != 0)) {
              pbVar18 = (byte *)FUN_0c14b6ec();
              if (pbVar27 < pbVar18) {
LAB_0c8e3842:
                pbVar27 = pbVar18;
                if (pbVar7 <= pbVar18) goto LAB_0c8e30ee;
              }
              else {
LAB_0c8e413a:
                pbVar7 = pbRam2013d428;
                if (pbVar27 == (byte *)0x0) {
                  if (pbRam2013d428 == (byte *)0x0) {
                    pbVar17 = (byte *)0x0;
                    pbRam2013d428 = pbVar27;
                  }
                  else {
                    pbRam2013d428 = pbVar27;
                    FUN_0c688864(pbVar7,(int)pbRam2013d42c << 2);
                    pbVar17 = pbRam2013d428;
                  }
                  iVar10 = (int)pbVar20 << 2;
                  pbVar7 = (byte *)0x0;
                  pbRam2013d42c = pbVar27;
                  *(int *)(unaff_r7 + 0x24) = iVar10;
                  goto LAB_0c8e2e6a;
                }
              }
LAB_0c8e3770:
              cVar28 = (int)(pbVar27 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar27) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar18) {
                pbVar17 = (byte *)(0x20 - LZCOUNT(pbVar18 + -1));
                pbVar18 = (byte *)(1 << ((uint)pbVar17 & 0xff));
                if (pbVar27 < pbVar18) goto LAB_0c8e3842;
                goto LAB_0c8e3770;
              }
              if (pbVar18 <= pbVar27) goto LAB_0c8e413a;
              pbVar27 = (byte *)0x1;
            }
            pbVar7 = (byte *)FUN_0c689664((int)pbVar27 * 4);
            pbVar17 = pbRam2013d428;
            bVar29 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar7;
            if (bVar29) {
              FUN_0c688864(pbVar17,(int)pbRam2013d42c << 2);
            }
            pbVar17 = pbRam2013d428;
            pbRam2013d42c = pbVar27;
            pbVar17[0] = 0;
            pbVar17[1] = 0;
            pbVar17[2] = 0;
            pbVar17[3] = 0;
            if (pbVar27 == (byte *)0x1) {
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar7 = (byte *)0x0;
                pbVar17 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                pbVar8 = pbRam2013d430;
                pbVar27 = pbRam2013d428 + ((uint)pbVar17 & (uint)pbVar7) * 4;
                pbVar27[0] = 0x30;
                pbVar27[1] = 0xd4;
                pbVar27[2] = 0x13;
                pbVar27[3] = 0x20;
                uVar24 = (uint)pbVar17 & (uint)pbVar7;
                pbVar17 = *(byte **)pbVar8;
                while (pbVar27 = pbVar17, pbVar27 != (byte *)0x0) {
                  uVar25 = (uint)pbVar7 & *(uint *)(pbVar27 + 4);
                  if (uVar25 != uVar24) {
                    if (*(int *)(pbRam2013d428 + uVar25 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar25 * 4) = pbVar8;
                    }
                    else {
                      *(undefined4 *)pbVar8 = *(undefined4 *)pbVar27;
                      *(undefined4 *)pbVar27 = **(undefined4 **)(pbRam2013d428 + uVar25 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar25 * 4) = pbVar27;
                      uVar25 = uVar24;
                      pbVar27 = pbVar8;
                    }
                  }
                  uVar24 = uVar25;
                  pbVar8 = pbVar27;
                  pbVar17 = *(byte **)pbVar27;
                }
              }
            }
            else {
              iVar10 = 4;
              do {
                pbVar17 = pbRam2013d428 + iVar10;
                pbVar17[0] = 0;
                pbVar8 = pbRam2013d430;
                pbVar17[1] = 0;
                pbVar17[2] = 0;
                pbVar17[3] = 0;
                iVar10 = iVar10 + 4;
              } while ((int)pbVar27 * 4 != iVar10);
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar7 = pbVar27 + -1;
                pbVar17 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar7 & (uint)pbVar27) == 0) goto LAB_0c8e5482;
                if (pbVar27 <= pbVar17) {
                  pbVar17 = pbVar17 + -((int)pbVar27 * ((uint)pbVar17 / (uint)pbVar27));
                }
                pbVar7 = pbRam2013d428 + (int)pbVar17 * 4;
                pbVar7[0] = 0x30;
                pbVar7[1] = 0xd4;
                pbVar7[2] = 0x13;
                pbVar7[3] = 0x20;
                pbVar7 = *(byte **)pbVar8;
                while (pbVar18 = pbVar7, pbVar18 != (byte *)0x0) {
                  pbVar26 = *(byte **)(pbVar18 + 4);
                  if (pbVar27 <= pbVar26) {
                    pbVar26 = pbVar26 + -((int)pbVar27 * ((uint)pbVar26 / (uint)pbVar27));
                  }
                  if (pbVar26 != pbVar17) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar26 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar8;
                    }
                    else {
                      *(undefined4 *)pbVar8 = *(undefined4 *)pbVar18;
                      *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar18;
                      pbVar26 = pbVar17;
                      pbVar18 = pbVar8;
                    }
                  }
                  pbVar17 = pbVar26;
                  pbVar8 = pbVar18;
                  pbVar7 = *(byte **)pbVar18;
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
        pbVar20 = (byte *)((uint)pbVar20 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
        iVar10 = (int)pbVar20 << 2;
        *(int *)(unaff_r7 + 0x24) = iVar10;
        goto LAB_0c8e2e6a;
      }
      if (pbVar20 < pbRam2013d42c) goto LAB_0c8e35a0;
      iVar10 = ((int)pbVar20 - (int)pbRam2013d42c * ((uint)pbVar20 / (uint)pbRam2013d42c)) * 4;
      *(int *)(unaff_r7 + 0x24) = iVar10;
      puVar9 = *(undefined4 **)(pbVar17 + iVar10);
      if (puVar9 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
      *(byte **)unaff_r5 = pbRam2013d430;
      pbVar8 = *(byte **)(unaff_r7 + 0x24);
      pbVar17 = pbVar17 + (int)pbVar8;
      pbRam2013d430 = unaff_r5;
      pbVar17[0] = 0x30;
      pbVar20 = pbRam2013d428;
      pbVar17[1] = 0xd4;
      pbVar17[2] = 0x13;
      pbVar17[3] = 0x20;
      if (*(int *)unaff_r5 != 0) {
        pbVar17 = *(byte **)(*(int *)unaff_r5 + 4);
        if (((uint)pbVar7 & (uint)(pbVar7 + -1)) == 0) {
          pbVar17 = (byte *)((uint)pbVar17 & (uint)(pbVar7 + -1));
        }
        else if (pbVar7 <= pbVar17) {
          pbVar17 = pbVar17 + -((int)pbVar7 * ((uint)pbVar17 / (uint)pbVar7));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar17 * 4) = unaff_r5;
        pbVar8 = pbVar20;
      }
    }
    uRam2013d434 = uRam2013d434 + 1;
  }
  else {
    do {
      pbVar7 = pbRam2013d428 + (int)pbVar20 * 4;
      pbVar7[0] = 0;
      pbVar27 = pbRam2013d430;
      pbVar7[1] = 0;
      pbVar7[2] = 0;
      pbVar7[3] = 0;
      pbVar20 = pbVar20 + 1;
    } while (pbVar17 != pbVar20);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar27 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar17 = pbVar27 + 8;
    FUN_0c15daf8(pbVar17,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar27 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar27[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar27[8] << 0x1f) < 0) {
      pbVar7 = *(byte **)(pbVar27 + 0xc);
      pbVar20 = *(byte **)(pbVar27 + 0x10);
    }
    else {
      pbVar7 = (byte *)(uint)(pbVar27[8] >> 1);
      pbVar20 = pbVar27 + 9;
    }
    puVar9 = *(undefined4 **)pbVar27;
    pbVar8 = pbVar20;
    unaff_r5 = pbVar7;
    if ((byte *)0x3 < pbVar7) {
      pbVar18 = pbVar20;
      pbVar26 = pbVar7;
      do {
        pbVar8 = pbVar18 + 4;
        pbVar26 = (byte *)((int)pbVar26 * 0x5bd1e995 ^
                          (*(int *)pbVar18 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar18 = pbVar8;
      } while (pbVar8 != pbVar20 + ((uint)(pbVar7 + -4) & 0xfffffffc) + 4);
      unaff_r5 = (byte *)((uint)pbVar7 & 3);
      pbVar20 = pbVar20 + ((uint)(pbVar7 + -4) & 0xfffffffc) + 4;
      pbVar7 = pbVar26;
    }
    if (unaff_r5 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar7 = (byte *)((uint)pbVar7 ^ (uint)pbVar20[1] << 8);
LAB_0c8e26ba:
      pbVar8 = (byte *)0x5bd1e995;
      pbVar7 = (byte *)(((uint)*pbVar20 ^ (uint)pbVar7) * 0x5bd1e995);
    }
    else {
      if (unaff_r5 == (byte *)0x3) {
        pbVar7 = (byte *)((uint)pbVar7 ^ (uint)pbVar20[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (unaff_r5 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar24 = ((uint)pbVar7 ^ (uint)pbVar7 >> 0xd) * 0x5bd1e995;
    pbVar18 = (byte *)(uVar24 ^ uVar24 >> 0xf);
    *(byte **)(pbVar27 + 4) = pbVar18;
    pbVar7 = pbRam2013d42c;
    if (pbRam2013d42c == (byte *)0x0) {
      fVar30 = (float)(uRam2013d434 + 1);
      if ((int)((uint)(fRam2013d438 * 0.0 < fVar30) << 0x1f) < 0) {
        pbVar20 = (byte *)0x0;
LAB_0c8e3db0:
        pbVar17 = pbVar20 + 1;
      }
      else {
        pbVar17 = (byte *)0x1;
      }
      fVar30 = (float)FPRoundInt(fVar30 / fRam2013d438,0x20,1,0);
      pbVar20 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (pbVar20 < pbVar17) {
        pbVar20 = pbVar17;
      }
      if (pbVar20 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar7) {
          pbVar20 = (byte *)0x2;
          pbVar17 = (byte *)0x1;
          goto LAB_0c8e3b74;
        }
        pbVar17 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar20 = (byte *)0x2;
          pbVar7 = pbRam2013d428;
          pbRam2013d428 = pbVar17;
LAB_0c8e27fa:
          FUN_0c688864(pbVar7,(int)pbRam2013d42c << 2);
          goto LAB_0c8e2804;
        }
        pbVar20 = (byte *)0x2;
        pbRam2013d428 = pbVar17;
        pbVar17[0] = 0;
        pbVar17[1] = 0;
        pbVar17[2] = 0;
        pbVar17[3] = 0;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
        iVar10 = 4;
        do {
          pbVar17 = pbRam2013d428 + iVar10;
          pbVar17[0] = 0;
          pbVar18 = pbRam2013d430;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          iVar10 = iVar10 + 4;
        } while ((int)pbVar20 * 4 - iVar10 != 0);
        pbVar7 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar8 = pbVar20 + -1;
          pbVar17 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar8 & (uint)pbVar20) != 0) {
            if (pbVar20 <= pbVar17) {
              pbVar17 = pbVar17 + -((int)pbVar20 * ((uint)pbVar17 / (uint)pbVar20));
            }
            pbVar7 = pbRam2013d428 + (int)pbVar17 * 4;
            pbVar7[0] = 0x30;
            pbVar7[1] = 0xd4;
            pbVar7[2] = 0x13;
            pbVar7[3] = 0x20;
            pbVar8 = *(byte **)pbVar18;
joined_r0x0c8e2842:
            pbVar7 = pbRam2013d42c;
            if (pbVar8 != (byte *)0x0) {
              do {
                pbVar26 = *(byte **)(pbVar8 + 4);
                if (pbVar20 <= pbVar26) {
                  pbVar26 = pbVar26 + -((int)pbVar20 * ((uint)pbVar26 / (uint)pbVar20));
                }
                if (pbVar26 != pbVar17) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar26 * 4) != 0) goto code_r0x0c8e2852;
                  *(byte **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar18;
                }
                pbVar4 = *(byte **)pbVar8;
                pbVar18 = pbVar8;
                pbVar8 = pbVar4;
                pbVar7 = pbRam2013d42c;
                pbVar17 = pbVar26;
                if (pbVar4 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e288c;
          }
LAB_0c8e4172:
          pbVar18 = pbRam2013d430;
          pbVar20 = pbRam2013d428 + ((uint)pbVar17 & (uint)pbVar8) * 4;
          pbVar20[0] = 0x30;
          pbVar20[1] = 0xd4;
          pbVar20[2] = 0x13;
          pbVar20[3] = 0x20;
          uVar24 = (uint)pbVar17 & (uint)pbVar8;
          pbVar17 = *(byte **)pbVar18;
          while (pbVar20 = pbVar17, pbVar7 = pbRam2013d42c, pbVar20 != (byte *)0x0) {
            uVar25 = *(uint *)(pbVar20 + 4) & (uint)pbVar8;
            if (uVar25 != uVar24) {
              if (*(int *)(pbRam2013d428 + uVar25 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar25 * 4) = pbVar18;
              }
              else {
                *(undefined4 *)pbVar18 = *(undefined4 *)pbVar20;
                *(undefined4 *)pbVar20 = **(undefined4 **)(pbRam2013d428 + uVar25 * 4);
                **(undefined4 **)(pbRam2013d428 + uVar25 * 4) = pbVar20;
                pbVar20 = pbVar18;
                uVar25 = uVar24;
              }
            }
            uVar24 = uVar25;
            pbVar18 = pbVar20;
            pbVar17 = *(byte **)pbVar20;
          }
        }
      }
      else {
LAB_0c8e27d6:
        pbVar17 = pbVar20 + -1;
        if (((uint)pbVar17 & (uint)pbVar20) != 0) {
          pbVar20 = (byte *)FUN_0c14b6ec(pbVar20);
          pbVar7 = pbRam2013d42c;
        }
        if (pbVar7 < pbVar20) {
          cVar28 = (int)(pbVar20 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar20) goto LAB_0c8e57c2;
          pbVar17 = (byte *)FUN_0c689664((int)pbVar20 << 2);
          bVar29 = pbRam2013d428 != (byte *)0x0;
          pbVar7 = pbRam2013d428;
          pbRam2013d428 = pbVar17;
          if (bVar29) goto LAB_0c8e27fa;
LAB_0c8e2804:
          pbVar8 = (byte *)0x0;
          pbVar17 = pbRam2013d428;
          pbRam2013d42c = pbVar20;
          pbVar17[0] = 0;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          if (pbVar20 != (byte *)0x1) goto LAB_0c8e2810;
          pbVar7 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar17 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e4172;
          }
        }
        else {
LAB_0c8e3b74:
          if (pbVar20 < pbVar7) goto LAB_0c8e3b7a;
        }
      }
      goto LAB_0c8e288c;
    }
    pbVar8 = pbRam2013d42c + -1;
    uVar24 = (uint)pbRam2013d42c & (uint)pbVar8;
    *(byte **)(unaff_r7 + 0x24) = pbVar8;
    pbVar20 = pbRam2013d428;
    if (uVar24 == 0) {
      pbVar26 = (byte *)((uint)pbVar8 & (uint)pbVar18);
    }
    else {
      pbVar26 = pbVar18;
      if (pbVar7 <= pbVar18) {
        pbVar26 = pbVar18 + -((int)pbVar7 * ((uint)pbVar18 / (uint)pbVar7));
      }
    }
    pbVar4 = pbRam2013d428;
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4) != (undefined4 *)0x0) &&
       (unaff_r5 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4),
       unaff_r5 != (byte *)0x0)) {
      *(byte **)(unaff_r7 + 0x1c) = pbVar27;
      *(undefined4 **)(unaff_r7 + 0x20) = puVar9;
      *(byte **)(unaff_r7 + 0x18) = pbVar8;
      *(byte **)(unaff_r7 + 0x14) = pbVar20;
      do {
        pbVar20 = *(byte **)(unaff_r5 + 4);
        if (pbVar18 != pbVar20) {
          if (uVar24 == 0) {
            do {
              if ((pbVar26 != (byte *)((uint)pbVar20 & *(uint *)(unaff_r7 + 0x24))) ||
                 (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e2770;
              pbVar20 = *(byte **)(unaff_r5 + 4);
            } while (pbVar18 != pbVar20);
          }
          else {
            do {
              if (pbVar7 <= pbVar20) {
                pbVar20 = pbVar20 + -((int)pbVar7 * ((uint)pbVar20 / (uint)pbVar7));
              }
              if ((pbVar26 != pbVar20) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
              goto LAB_0c8e2770;
              pbVar20 = *(byte **)(unaff_r5 + 4);
            } while (pbVar18 != pbVar20);
          }
        }
        bVar1 = unaff_r5[8];
        if ((bVar1 & 1) == 0) {
          pbVar8 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar17 << 0x1f) < 0) goto LAB_0c8e3534;
          if (pbVar8 != (byte *)(uint)(*pbVar17 >> 1)) goto LAB_0c8e276a;
          pbVar20 = pbVar27 + 9;
LAB_0c8e356a:
          if (pbVar8 != (byte *)0x0) {
            pbVar20 = pbVar20 + -1;
            pbVar4 = unaff_r5 + 8;
            while( true ) {
              pbVar4 = pbVar4 + 1;
              pbVar20 = pbVar20 + 1;
              if (*pbVar4 != *pbVar20) break;
              if (unaff_r5 + (int)(pbVar8 + (8 - (int)pbVar4)) == (byte *)0x0) goto LAB_0c8e358c;
            }
            goto LAB_0c8e276a;
          }
LAB_0c8e358c:
          puVar9 = *(undefined4 **)(unaff_r7 + 0x20);
          goto LAB_0c8e28c8;
        }
        pbVar8 = *(byte **)(unaff_r5 + 0xc);
        if ((int)((uint)*pbVar17 << 0x1f) < 0) {
LAB_0c8e3534:
          if (pbVar8 == *(byte **)(pbVar27 + 0xc)) {
            pbVar20 = *(byte **)(pbVar27 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
            uVar3 = *(undefined4 *)(unaff_r5 + 0x10);
            goto LAB_0c8e2760;
          }
        }
        else if (pbVar8 == (byte *)(uint)(*pbVar17 >> 1)) {
          uVar3 = *(undefined4 *)(unaff_r5 + 0x10);
          pbVar20 = pbVar27 + 9;
LAB_0c8e2760:
          iVar10 = FUN_0c130b48(uVar3,pbVar20);
          if (iVar10 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        unaff_r5 = *(byte **)unaff_r5;
      } while (unaff_r5 != (byte *)0x0);
LAB_0c8e2770:
      pbVar8 = *(byte **)(unaff_r7 + 0x18);
      pbVar27 = *(byte **)(unaff_r7 + 0x1c);
      puVar9 = *(undefined4 **)(unaff_r7 + 0x20);
      pbVar4 = *(byte **)(unaff_r7 + 0x14);
    }
    fVar30 = (float)(uRam2013d434 + 1);
    fVar31 = (float)pbVar7 * fRam2013d438;
    if (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31))) {
LAB_0c8e289a:
      if (uVar24 == 0) goto LAB_0c8e3bd2;
      if (pbVar7 <= pbVar18) {
        pbVar18 = pbVar18 + -((int)pbVar7 * ((uint)pbVar18 / (uint)pbVar7));
      }
      puVar21 = *(undefined4 **)(pbVar4 + (int)pbVar18 * 4);
      if (puVar21 != (undefined4 *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
      *(byte **)pbVar27 = pbRam2013d430;
      pbVar17 = pbRam2013d428 + (int)pbVar18 * 4;
      pbRam2013d430 = pbVar27;
      pbVar17[0] = 0x30;
      pbVar20 = pbRam2013d428;
      pbVar17[1] = 0xd4;
      pbVar17[2] = 0x13;
      pbVar17[3] = 0x20;
      if (*(int *)pbVar27 != 0) {
        pbVar17 = *(byte **)(*(int *)pbVar27 + 4);
        if (uVar24 == 0) {
          pbVar17 = (byte *)((uint)pbVar17 & (uint)pbVar8);
        }
        else if (pbVar7 <= pbVar17) {
          pbVar17 = pbVar17 + -((int)pbVar7 * ((uint)pbVar17 / (uint)pbVar7));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar17 * 4) = pbVar27;
        pbVar8 = pbVar20;
      }
    }
    else {
      pbVar20 = (byte *)((int)pbVar7 * 2);
      if (pbVar7 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar30 = (float)FPRoundInt(fVar30 / fRam2013d438,0x20,1,0);
      pbVar17 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar7) != 0) {
        pbVar20 = pbVar20 + 1;
      }
      if (pbVar20 < pbVar17) {
        pbVar20 = pbVar17;
      }
      if (pbVar20 != (byte *)0x1) goto LAB_0c8e27d6;
      pbVar20 = (byte *)0x2;
LAB_0c8e3b7a:
      fVar30 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar18 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      unaff_r5 = pbVar20;
      if (((byte *)0x2 < pbVar7) && (pbVar17 = pbVar7 + -1, ((uint)pbVar17 & (uint)pbVar7) == 0)) {
        if ((byte *)0x1 < pbVar18) {
          pbVar17 = (byte *)(0x20 - LZCOUNT(pbVar18 + -1));
          pbVar26 = (byte *)(1 << ((uint)pbVar17 & 0xff));
          if (pbVar20 < pbVar26) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar18 <= pbVar20) goto LAB_0c8e3baa;
        unaff_r5 = (byte *)0x1;
LAB_0c8e4450:
        pbVar20 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
        pbVar17 = pbRam2013d428;
        bVar29 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar20;
        if (bVar29) {
          FUN_0c688864(pbVar17,(int)pbRam2013d42c << 2);
        }
        pbVar20 = (byte *)0x0;
        pbVar17 = pbRam2013d428;
        pbRam2013d42c = unaff_r5;
        pbVar17[0] = 0;
        pbVar17[1] = 0;
        pbVar17[2] = 0;
        pbVar17[3] = 0;
        if (unaff_r5 == (byte *)0x1) {
          pbVar7 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar17 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar8 = pbRam2013d430;
            pbVar7 = pbRam2013d428 + ((uint)pbVar17 & (uint)pbVar20) * 4;
            pbVar7[0] = 0x30;
            pbVar7[1] = 0xd4;
            pbVar7[2] = 0x13;
            pbVar7[3] = 0x20;
            uVar24 = (uint)pbVar17 & (uint)pbVar20;
            pbVar17 = *(byte **)pbVar8;
            while (pbVar18 = pbVar17, pbVar7 = pbRam2013d42c, pbVar18 != (byte *)0x0) {
              uVar25 = *(uint *)(pbVar18 + 4) & (uint)pbVar20;
              if (uVar25 != uVar24) {
                if (*(int *)(pbRam2013d428 + uVar25 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar25 * 4) = pbVar8;
                }
                else {
                  *(undefined4 *)pbVar8 = *(undefined4 *)pbVar18;
                  *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d428 + uVar25 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar25 * 4) = pbVar18;
                  pbVar18 = pbVar8;
                  uVar25 = uVar24;
                }
              }
              uVar24 = uVar25;
              pbVar8 = pbVar18;
              pbVar17 = *(byte **)pbVar18;
            }
          }
        }
        else {
          iVar10 = 4;
          do {
            pbVar17 = pbRam2013d428 + iVar10;
            pbVar17[0] = 0;
            pbVar8 = pbRam2013d430;
            pbVar17[1] = 0;
            pbVar17[2] = 0;
            pbVar17[3] = 0;
            iVar10 = iVar10 + 4;
          } while ((int)unaff_r5 * 4 - iVar10 != 0);
          pbVar7 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar20 = unaff_r5 + -1;
            pbVar17 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar20 & (uint)unaff_r5) == 0) goto LAB_0c8e564e;
            if (unaff_r5 <= pbVar17) {
              pbVar17 = pbVar17 + -((int)unaff_r5 * ((uint)pbVar17 / (uint)unaff_r5));
            }
            pbVar20 = pbRam2013d428 + (int)pbVar17 * 4;
            pbVar20[0] = 0x30;
            pbVar20[1] = 0xd4;
            pbVar20[2] = 0x13;
            pbVar20[3] = 0x20;
            pbVar20 = *(byte **)pbVar8;
            while (pbVar18 = pbVar20, pbVar7 = pbRam2013d42c, pbVar18 != (byte *)0x0) {
              pbVar7 = *(byte **)(pbVar18 + 4);
              if (unaff_r5 <= pbVar7) {
                pbVar7 = pbVar7 + -((int)unaff_r5 * ((uint)pbVar7 / (uint)unaff_r5));
              }
              if (pbVar7 != pbVar17) {
                if (*(int *)(pbRam2013d428 + (int)pbVar7 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar7 * 4) = pbVar8;
                }
                else {
                  *(undefined4 *)pbVar8 = *(undefined4 *)pbVar18;
                  *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d428 + (int)pbVar7 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar7 * 4) = pbVar18;
                  pbVar18 = pbVar8;
                  pbVar7 = pbVar17;
                }
              }
              pbVar17 = pbVar7;
              pbVar8 = pbVar18;
              pbVar20 = *(byte **)pbVar18;
            }
          }
        }
LAB_0c8e288c:
        pbVar8 = pbVar7 + -1;
        pbVar18 = *(byte **)(pbVar27 + 4);
        uVar24 = (uint)pbVar7 & (uint)pbVar8;
        pbVar4 = pbRam2013d428;
        goto LAB_0c8e289a;
      }
      pbVar26 = (byte *)FUN_0c14b6ec(pbVar18);
      pbVar18 = pbVar17;
      if (pbVar20 < pbVar26) {
LAB_0c8e4442:
        bVar29 = pbVar7 <= pbVar26;
        unaff_r5 = pbVar26;
        pbVar7 = pbRam2013d42c;
        if (bVar29) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar28 = (int)(unaff_r5 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar7 = pbRam2013d428;
      pbVar17 = pbVar18;
      if (pbVar20 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar4 = (byte *)0x0;
        pbRam2013d428 = pbVar20;
      }
      else {
        pbRam2013d428 = pbVar20;
        FUN_0c688864(pbVar7,(int)pbRam2013d42c << 2);
        pbVar4 = pbRam2013d428;
      }
      pbVar7 = (byte *)0x0;
      pbVar8 = (byte *)0xffffffff;
      pbVar18 = *(byte **)(pbVar27 + 4);
      pbRam2013d42c = pbVar20;
LAB_0c8e3bd2:
      pbVar18 = (byte *)((uint)pbVar18 & (uint)pbVar8);
      puVar21 = *(undefined4 **)(pbVar4 + (int)pbVar18 * 4);
      uVar24 = 0;
      if (puVar21 == (undefined4 *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
      pbVar8 = (byte *)*puVar21;
      *(byte **)pbVar27 = pbVar8;
      *puVar21 = pbVar27;
    }
    uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
    if (puVar9 != (undefined4 *)0x0) {
      pbVar8 = (byte *)(uint)*(byte *)(puVar9 + 2);
      puVar21 = (undefined4 *)*puVar9;
      if ((int)pbVar8 << 0x1f < 0) goto LAB_0c8e28fc;
      while (FUN_0c688864(puVar9,0x1c), puVar9 = puVar21, puVar21 != (undefined4 *)0x0) {
        while( true ) {
          pbVar8 = (byte *)(uint)*(byte *)(puVar9 + 2);
          puVar21 = (undefined4 *)*puVar9;
          if (-1 < (int)pbVar8 << 0x1f) break;
LAB_0c8e28fc:
          FUN_0c688864(puVar9[4],puVar9[2] & 0xfffffffe);
          FUN_0c688864(puVar9,0x1c);
          puVar9 = puVar21;
          if (puVar21 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
        }
      }
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar24 = uRam2013d424;
  pbVar7 = pbRam2013d420;
  pbVar20 = (byte *)0x2013d41c;
  pbVar17 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar17 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar19 = unaff_r7 + 0x1a5;
    }
    else {
      cVar28 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar17 = pbRam2013d420 + 0x10;
      puVar19 = (undefined1 *)FUN_0c689664((uint)pbVar17 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar17 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar7;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar19;
    }
    func_0x0ca00680(puVar19,uVar24,pbVar7 + 1);
  }
  else {
    puVar23 = *(uint **)(unaff_r7 + 0xc);
    *puVar23 = uRam2013d41c;
    puVar23[1] = (uint)pbVar7;
    puVar23[2] = uVar24;
  }
  pbVar8 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar24 = uRam2013d424;
  pbVar7 = pbRam2013d420;
  pbVar17 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar17 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar19 = unaff_r7 + 0x1a5;
    }
    else {
      cVar28 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar17 = pbRam2013d420 + 0x10;
      puVar19 = (undefined1 *)FUN_0c689664((uint)pbVar17 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar17 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar7;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar19;
    }
    func_0x0ca00680(puVar19,uVar24,pbVar7 + 1);
  }
  else {
    puVar23 = *(uint **)(unaff_r7 + 0xc);
    *puVar23 = uRam2013d41c;
    puVar23[1] = (uint)pbVar7;
    puVar23[2] = uVar24;
  }
  uVar3 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar24 = uRam2013d424;
  pbVar7 = pbRam2013d420;
  pbVar17 = (byte *)(uRam2013d41c & 0xff);
  pbVar8 = (byte *)((int)pbVar17 << 0x1f);
  if ((int)pbVar8 < 0) {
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
        uVar24 = uRam00000017;
        iVar10 = iRam00000013;
        if (cVar28 != '\0') goto LAB_0c8e5854;
        pbStack_c = unaff_r5;
        pbStack_10 = pbVar20;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar10;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        pbStack_1c = pbRam0000001b;
        pbRam0000001b = (byte *)0x0;
        iStack_18 = iVar15;
        if (iVar15 != 0) {
          uVar25 = *(uint *)(pbVar7 + 4);
          if ((uVar24 & uVar24 - 1) == 0) {
            uVar25 = uVar25 & uVar24 - 1;
          }
          else if (uVar24 <= uVar25) {
            uVar25 = uVar25 - uVar24 * (uVar25 / uVar24);
          }
          *(byte ***)(iVar10 + uVar25 * 4) = &pbStack_1c;
          if (iRam0000001f != 0) {
            uVar24 = *(uint *)(pbRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar24 = uVar24 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar24) {
              uVar24 = uVar24 - uRam00000017 * (uVar24 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar24 * 4) = 0x1b;
          }
        }
        if (pbVar7 != (byte *)0x0) {
          pbVar17 = pbVar7 + 8;
          unaff_r5 = *(byte **)pbVar7;
          unaff_r7 = auStack_28;
          puVar19 = auStack_28;
          if ((int)((uint)pbVar7[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar7,0x24), unaff_r5 != (byte *)0x0) {
            while( true ) {
              pbVar17 = unaff_r5 + 8;
              pbVar8 = (byte *)(uint)unaff_r5[0x14];
              pbVar20 = unaff_r5;
              unaff_r5 = *(byte **)unaff_r5;
LAB_0c8e5854:
              pbVar7 = pbVar20;
              puVar19 = unaff_r7;
              if (-1 < (int)pbVar8 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar19;
              FUN_0c688864(*(undefined4 *)(pbVar17 + 0x14),*(uint *)(pbVar17 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar7,0x24);
              if (unaff_r5 == (byte *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar10 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar10 != 0) {
          FUN_0c688864(iVar10,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      pbVar17 = pbRam2013d420 + 0x10;
      puVar19 = (undefined1 *)FUN_0c689664((uint)pbVar17 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar17 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar7;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar19;
    }
    func_0x0ca00680(puVar19,uVar24,pbVar7 + 1);
  }
  else {
    puVar23 = *(uint **)(unaff_r7 + 0xc);
    *puVar23 = uRam2013d41c;
    puVar23[1] = (uint)pbVar7;
    puVar23[2] = uVar24;
  }
  uVar3 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
}


