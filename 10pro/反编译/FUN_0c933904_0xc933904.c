// FUN_0c933904 @ 0xc933904  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c933904(int *param_1,int param_2,int *param_3,byte *param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  char *pcVar7;
  byte *extraout_r1;
  byte *pbVar8;
  undefined4 uVar9;
  byte *pbVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  byte *unaff_r5;
  byte *unaff_r6;
  byte *pbVar17;
  undefined1 *unaff_r7;
  uint uVar18;
  int *unaff_r8;
  int unaff_r10;
  int *unaff_r11;
  byte *pbVar19;
  byte *in_r12;
  bool bVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  byte *pbVar25;
  undefined1 auStack_28 [4];
  byte *pbStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c933904:
  **(undefined4 **)(param_2 + (int)param_4 * 4) = param_1;
  piVar13 = (int *)*param_3;
  do {
    param_1 = piVar13;
    if (param_1 == (int *)0x0) {
LAB_0c93392c:
      do {
        pbVar17 = (byte *)unaff_r11[1];
LAB_0c933930:
        iVar3 = *unaff_r11;
        if (((uint)(pbVar17 + -1) & (uint)pbVar17) == 0) {
          in_r12 = (byte *)((uint)in_r12 & (uint)(pbVar17 + -1));
LAB_0c933c3e:
          iVar12 = (int)in_r12 << 2;
          *(int *)(unaff_r7 + 0x18) = iVar12;
          goto LAB_0c933788;
        }
        if (in_r12 < pbVar17) goto LAB_0c933c3e;
        iVar12 = ((int)in_r12 - (int)pbVar17 * ((uint)in_r12 / (uint)pbVar17)) * 4;
        *(int *)(unaff_r7 + 0x18) = iVar12;
        piVar13 = *(int **)(iVar3 + iVar12);
        if (piVar13 != (int *)0x0) goto LAB_0c933790;
LAB_0c933956:
        *unaff_r8 = unaff_r11[2];
        iVar12 = *(int *)(unaff_r7 + 0x18);
        unaff_r11[2] = (int)unaff_r8;
        *(undefined4 *)(iVar3 + iVar12) = 0x2013d820;
        if (*unaff_r8 != 0) {
          pbVar14 = *(byte **)(*unaff_r8 + 4);
          if (((uint)pbVar17 & (uint)(pbVar17 + -1)) == 0) {
            pbVar14 = (byte *)((uint)pbVar14 & (uint)(pbVar17 + -1));
          }
          else if (pbVar17 <= pbVar14) {
            pbVar14 = pbVar14 + -((int)pbVar17 * ((uint)pbVar14 / (uint)pbVar17));
          }
          *(int **)(*unaff_r11 + (int)pbVar14 * 4) = unaff_r8;
        }
LAB_0c93379a:
        unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c9337a4:
        iVar3 = *(int *)(unaff_r7 + 0x14);
        *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 0x14;
        *(undefined1 **)(unaff_r7 + 0x14) = (undefined1 *)(iVar3 + 0x14);
        if ((undefined1 *)(iVar3 + 0x14) == unaff_r7 + 0xb0) {
          if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + 0x3c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 0x44),
                         *(uint *)(*(int *)(unaff_r7 + 0x10) + 0x3c) & 0xfffffffe);
          }
          if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + 0x28) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 0x30),
                         *(uint *)(*(int *)(unaff_r7 + 0x10) + 0x28) & 0xfffffffe);
          }
          pbVar14 = (byte *)((uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + 0x14) << 0x1f);
          if ((int)pbVar14 < 0) {
            FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 0x1c),
                         *(uint *)(*(int *)(unaff_r7 + 0x10) + 0x14) & 0xfffffffe);
          }
          if ((int)((uint)**(byte **)(unaff_r7 + 0x10) << 0x1f) < 0) {
            in_r12 = (byte *)0x2013d80c;
            FUN_0c688864((*(uint **)(unaff_r7 + 0x10))[2],**(uint **)(unaff_r7 + 0x10) & 0xfffffffe)
            ;
            pbVar19 = (byte *)(uint)bRam2013d80c;
            if (-1 < (int)pbVar19 << 0x1f) goto LAB_0c9332f2;
LAB_0c935264:
            unaff_r5 = *(byte **)(in_r12 + 4);
            uVar6 = *(undefined4 *)(in_r12 + 8);
            if (unaff_r5 < (byte *)0xb) {
              unaff_r7[0xb0] = (char)((int)unaff_r5 << 1);
              puVar4 = unaff_r7 + 0xb1;
            }
            else {
              bVar21 = (byte *)0xffffffee < unaff_r5;
              bVar20 = unaff_r5 == (byte *)0xffffffef;
              if ((byte *)0xffffffef < unaff_r5) goto LAB_0c9357bc;
              puVar4 = (undefined1 *)FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
              *(uint *)(unaff_r7 + 0xb0) = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
              *(byte **)(unaff_r7 + 0xb4) = unaff_r5;
              *(undefined1 **)(unaff_r7 + 0xb8) = puVar4;
            }
            func_0x0ca00680(puVar4,uVar6,unaff_r5 + 1);
          }
          else {
            pbVar19 = (byte *)(uint)*_FUN_0c9334a0;
            in_r12 = _FUN_0c9334a0;
            if ((int)pbVar19 << 0x1f < 0) goto LAB_0c935264;
LAB_0c9332f2:
            uVar6 = *(undefined4 *)(in_r12 + 4);
            uVar9 = *(undefined4 *)(in_r12 + 8);
            *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)in_r12;
            *(undefined4 *)(unaff_r7 + 0xb4) = uVar6;
            *(undefined4 *)(unaff_r7 + 0xb8) = uVar9;
          }
          pbVar14 = (byte *)FUN_0c8cb898();
          FUN_0c9305d8(unaff_r7 + 0xb0,0x2013d840);
          if ((int)((uint)(byte)unaff_r7[0xb0] << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb8),*(uint *)(unaff_r7 + 0xb0) & 0xfffffffe);
          }
          pbVar19 = (byte *)(uint)*in_r12;
          if ((int)pbVar19 << 0x1f < 0) {
            unaff_r5 = *(byte **)(in_r12 + 4);
            uVar6 = *(undefined4 *)(in_r12 + 8);
            if (unaff_r5 < (byte *)0xb) {
              unaff_r7[0xb0] = (char)((int)unaff_r5 << 1);
              puVar4 = unaff_r7 + 0xb1;
            }
            else {
              bVar21 = (byte *)0xffffffee < unaff_r5;
              bVar20 = unaff_r5 == (byte *)0xffffffef;
              if ((byte *)0xffffffef < unaff_r5) goto LAB_0c9357bc;
              puVar4 = (undefined1 *)FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
              *(uint *)(unaff_r7 + 0xb0) = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
              *(byte **)(unaff_r7 + 0xb4) = unaff_r5;
              *(undefined1 **)(unaff_r7 + 0xb8) = puVar4;
            }
            func_0x0ca00680(puVar4,uVar6,unaff_r5 + 1);
          }
          else {
            uVar6 = *(undefined4 *)(in_r12 + 4);
            uVar9 = *(undefined4 *)(in_r12 + 8);
            *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)in_r12;
            *(undefined4 *)(unaff_r7 + 0xb4) = uVar6;
            *(undefined4 *)(unaff_r7 + 0xb8) = uVar9;
          }
          uVar6 = FUN_0c8cb898();
          FUN_0c93119c(unaff_r7 + 0xb0,0x2013d82c,uVar6);
          if ((int)((uint)(byte)unaff_r7[0xb0] << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb8),*(uint *)(unaff_r7 + 0xb0) & 0xfffffffe);
          }
          pbVar19 = (byte *)(uint)*in_r12;
          pbVar14 = (byte *)((int)pbVar19 << 0x1f);
          if ((int)pbVar14 < 0) {
            unaff_r5 = *(byte **)(in_r12 + 4);
            uVar6 = *(undefined4 *)(in_r12 + 8);
            if (unaff_r5 < (byte *)0xb) {
              unaff_r7[0xb0] = (char)((int)unaff_r5 << 1);
              puVar4 = unaff_r7 + 0xb1;
            }
            else {
              bVar21 = (byte *)0xffffffee < unaff_r5;
              bVar20 = unaff_r5 == (byte *)0xffffffef;
              if ((byte *)0xffffffef < unaff_r5) goto LAB_0c9357bc;
              puVar4 = (undefined1 *)FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
              *(uint *)(unaff_r7 + 0xb0) = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
              *(byte **)(unaff_r7 + 0xb4) = unaff_r5;
              *(undefined1 **)(unaff_r7 + 0xb8) = puVar4;
            }
            func_0x0ca00680(puVar4,uVar6,unaff_r5 + 1);
          }
          else {
            uVar6 = *(undefined4 *)(in_r12 + 4);
            uVar9 = *(undefined4 *)(in_r12 + 8);
            *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)in_r12;
            *(undefined4 *)(unaff_r7 + 0xb4) = uVar6;
            *(undefined4 *)(unaff_r7 + 0xb8) = uVar9;
          }
          uVar6 = FUN_0c8cb8ac();
          FUN_0c931d60(unaff_r7 + 0xb0,0x2013d818,uVar6);
          if ((int)((uint)(byte)unaff_r7[0xb0] << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb8),*(uint *)(unaff_r7 + 0xb0) & 0xfffffffe);
            return;
          }
          return;
        }
        pbVar14 = *(byte **)(unaff_r7 + 0x1c);
        if ((int)((uint)pbVar14[-1] << 0x1f) < 0) {
          uVar18 = *(uint *)(pbVar14 + 3);
          pbVar14 = *(byte **)(pbVar14 + 7);
          uVar15 = uVar18;
          if (uVar18 < 4) goto LAB_0c9337da;
LAB_0c933640:
          pbVar17 = pbVar14 + (uVar18 - 4 & 0xfffffffc) + 4;
          pbVar19 = pbVar14;
          uVar16 = uVar18;
          do {
            pbVar10 = pbVar19 + 4;
            uVar16 = unaff_r10 * uVar16 ^
                     unaff_r10 *
                     (unaff_r10 * *(int *)pbVar19 ^ (uint)(unaff_r10 * *(int *)pbVar19) >> 0x18);
            pbVar19 = pbVar10;
          } while (pbVar10 != pbVar17);
          uVar15 = uVar18 & 3;
          if (uVar15 == 2) goto LAB_0c9337e6;
LAB_0c933676:
          if (uVar15 == 3) {
            uVar16 = uVar16 ^ (uint)pbVar17[2] << 0x10 ^ (uint)pbVar17[1] << 8;
            goto LAB_0c933680;
          }
          if (uVar15 == 1) goto LAB_0c933680;
        }
        else {
          uVar18 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
          uVar15 = uVar18;
          if (3 < uVar18) goto LAB_0c933640;
LAB_0c9337da:
          pbVar17 = pbVar14;
          uVar16 = uVar15;
          uVar18 = uVar15;
          if (uVar15 != 2) goto LAB_0c933676;
LAB_0c9337e6:
          uVar16 = uVar16 ^ (uint)pbVar17[1] << 8;
LAB_0c933680:
          uVar16 = unaff_r10 * (*pbVar17 ^ uVar16);
        }
        uVar15 = unaff_r10 * (uVar16 ^ uVar16 >> 0xd);
        pbVar17 = (byte *)unaff_r11[1];
        in_r12 = (byte *)(uVar15 ^ uVar15 >> 0xf);
        if (pbVar17 == (byte *)0x0) {
          *(undefined4 *)(unaff_r7 + 0x18) = 0;
        }
        else {
          pbVar19 = pbVar17 + -1;
          *(uint *)(unaff_r7 + 0xc) = (uint)pbVar17 & (uint)pbVar19;
          if (((uint)pbVar17 & (uint)pbVar19) == 0) {
            pbVar10 = (byte *)((uint)in_r12 & (uint)pbVar19);
          }
          else {
            pbVar10 = in_r12;
            if (pbVar17 <= in_r12) {
              pbVar10 = in_r12 + -((int)pbVar17 * ((uint)in_r12 / (uint)pbVar17));
            }
          }
          piVar13 = *(int **)(*unaff_r11 + (int)pbVar10 * 4);
          *(int *)(unaff_r7 + 0x18) = (int)pbVar10 << 2;
          if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
            *(byte **)(unaff_r7 + 4) = pbVar19;
            *(byte **)(unaff_r7 + 8) = pbVar14;
            do {
              pbVar14 = (byte *)piVar13[1];
              if (in_r12 != pbVar14) {
                if (*(int *)(unaff_r7 + 0xc) == 0) {
                  do {
                    if ((pbVar10 != (byte *)((uint)pbVar14 & *(uint *)(unaff_r7 + 4))) ||
                       (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c933718;
                    pbVar14 = (byte *)piVar13[1];
                  } while (in_r12 != pbVar14);
                }
                else {
                  do {
                    if (pbVar17 <= pbVar14) {
                      pbVar14 = pbVar14 + -((int)pbVar17 * ((uint)pbVar14 / (uint)pbVar17));
                    }
                    if ((pbVar10 != pbVar14) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
                    goto LAB_0c933718;
                    pbVar14 = (byte *)piVar13[1];
                  } while (in_r12 != pbVar14);
                }
              }
              bVar1 = *(byte *)(piVar13 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                if ((piVar13[3] == uVar18) &&
                   (iVar3 = FUN_0c130b48(piVar13[4],*(undefined4 *)(unaff_r7 + 8),uVar18),
                   iVar3 == 0)) goto LAB_0c9337a4;
              }
              else if (uVar18 == bVar1 >> 1) {
                if (uVar18 == 0) goto LAB_0c9337a4;
                pcVar7 = (char *)(*(int *)(unaff_r7 + 8) + -1);
                piVar11 = piVar13 + 2;
                while( true ) {
                  piVar11 = (int *)((int)piVar11 + 1);
                  pcVar7 = pcVar7 + 1;
                  if (*(char *)piVar11 != *pcVar7) break;
                  if ((char *)((int)(piVar13 + 2) + ((uint)(bVar1 >> 1) - (int)piVar11)) ==
                      (char *)0x0) goto LAB_0c9337a4;
                }
              }
              piVar13 = (int *)*piVar13;
              if (piVar13 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c933718:
        unaff_r8 = (int *)FUN_0c689664(0x1c);
        unaff_r5 = (byte *)(unaff_r8 + 2);
        if (unaff_r5 != (byte *)0x0) {
          pbVar14 = *(byte **)(unaff_r7 + 0x1c);
          pbVar19 = (byte *)((uint)pbVar14[-1] << 0x1f);
          if (-1 < (int)pbVar19) {
            iVar3 = *(int *)(pbVar14 + 3);
            iVar12 = *(int *)(pbVar14 + 7);
            *(undefined4 *)unaff_r5 = *(undefined4 *)(pbVar14 + -1);
            unaff_r8[3] = iVar3;
            unaff_r8[4] = iVar12;
LAB_0c93373c:
            iVar3 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xf);
            unaff_r8[5] = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xb);
            unaff_r8[6] = iVar3;
            goto LAB_0c93374a;
          }
          uVar15 = *(uint *)(pbVar14 + 3);
          uVar6 = *(undefined4 *)(pbVar14 + 7);
          if (uVar15 < 0xb) {
            *(char *)(unaff_r8 + 2) = (char)(uVar15 << 1);
            iVar3 = (int)unaff_r8 + 9;
LAB_0c934374:
            func_0x0ca00680(iVar3,uVar6,uVar15 + 1);
            goto LAB_0c93373c;
          }
          bVar21 = 0xffffffee < uVar15;
          bVar20 = uVar15 == 0xffffffef;
          *(undefined4 *)(unaff_r7 + 8) = uVar6;
          if (uVar15 < 0xfffffff0) {
            uVar18 = uVar15 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0xc) = uVar18;
            iVar3 = FUN_0c689664(uVar18);
            uVar18 = *(uint *)(unaff_r7 + 0xc);
            unaff_r8[4] = iVar3;
            unaff_r8[2] = uVar18 | 1;
            uVar6 = *(undefined4 *)(unaff_r7 + 8);
            unaff_r8[3] = uVar15;
            goto LAB_0c934374;
          }
LAB_0c9357bc:
          heapcheck();
          iVar3 = iRam0000001f;
          pbVar17 = pbRam0000001b;
          pbVar25 = pbRam00000017;
          pbVar10 = pbRam00000013;
          if (bVar21 && !bVar20) {
LAB_0c93582c:
            *(byte **)(pbVar14 + (int)pbVar19 * 4) = in_r12;
LAB_0c935830:
            pbVar17 = *(byte **)(unaff_r7 + 0xc);
          }
          else {
            bVar20 = false;
            pbVar8 = extraout_r1;
            puVar4 = unaff_r7;
            if (bVar21) {
LAB_0c935808:
              pbVar10 = unaff_r5;
              if (!bVar21 || bVar20) {
                pbVar19 = pbVar19 + -((int)pbVar14 * (int)pbVar8);
              }
LAB_0c93580c:
              *(undefined1 **)(pbVar10 + (int)pbVar19 * 4) = puVar4 + 0xc;
              unaff_r7 = puVar4;
              if (iRam0000001f != 0) {
                pbVar19 = *(byte **)(pbRam0000001b + 4);
                in_r12 = (byte *)0x1b;
                pbVar14 = pbRam00000013;
                if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
                  pbVar19 = (byte *)((uint)pbVar19 & (uint)(pbRam00000017 + -1));
                }
                else if (pbRam00000017 <= pbVar19) {
                  pbVar19 = pbVar19 + -((int)pbRam00000017 * ((uint)pbVar19 / (uint)pbRam00000017));
                }
                goto LAB_0c93582c;
              }
              goto LAB_0c935830;
            }
            uVar6 = 0x13;
            pbVar14 = extraout_r1;
            if (bVar21) goto LAB_0c93585c;
            pbStack_c = unaff_r5;
            pbStack_10 = in_r12;
            puVar4 = auStack_28;
            unaff_r7 = auStack_28;
            uStack_14 = uRam00000023;
            uRam00000023 = 0x3f800000;
            pbRam00000013 = (byte *)0x0;
            iRam0000001f = 0;
            pbStack_24 = pbVar10;
            pbStack_20 = pbRam00000017;
            pbRam00000017 = (byte *)0x0;
            pbStack_1c = pbRam0000001b;
            pbRam0000001b = (byte *)0x0;
            iStack_18 = iVar3;
            if (iVar3 != 0) {
              pbVar8 = pbVar25 + -1;
              pbVar19 = *(byte **)(pbVar17 + 4);
              if (((uint)pbVar25 & (uint)pbVar8) != 0) {
                bVar21 = pbVar19 <= pbVar25;
                bVar20 = pbVar25 == pbVar19;
                pbVar14 = pbVar25;
                unaff_r5 = pbVar10;
                puVar4 = auStack_28;
                if (!bVar21 || bVar20) {
                  pbVar8 = (byte *)((uint)pbVar19 / (uint)pbVar25);
                  puVar4 = auStack_28;
                }
                goto LAB_0c935808;
              }
              pbVar19 = (byte *)((uint)pbVar19 & (uint)pbVar8);
              goto LAB_0c93580c;
            }
          }
          if (pbVar17 == (byte *)0x0) goto LAB_0c935870;
          unaff_r5 = *(byte **)pbVar17;
          if ((int)((uint)pbVar17[0x14] << 0x1f) < 0) goto LAB_0c935858;
          goto LAB_0c935840;
        }
LAB_0c93374a:
        fVar22 = (float)unaff_r11[4];
        fVar24 = (float)(unaff_r11[3] + 1);
        fVar23 = (float)pbVar17 * fVar22;
        pbVar14 = (byte *)0x0;
        unaff_r8[1] = (int)in_r12;
        *unaff_r8 = 0;
        if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
          if (pbVar17 == (byte *)0x0) {
            pbVar19 = (byte *)0x1;
            goto LAB_0c93383a;
          }
          iVar3 = *unaff_r11;
          iVar12 = *(int *)(unaff_r7 + 0x18);
LAB_0c933788:
          piVar13 = *(int **)(iVar3 + iVar12);
          if (piVar13 == (int *)0x0) goto LAB_0c933956;
LAB_0c933790:
          *unaff_r8 = *piVar13;
          *piVar13 = (int)unaff_r8;
          goto LAB_0c93379a;
        }
        pbVar19 = (byte *)((int)pbVar17 * 2);
        if (pbVar17 < (byte *)0x3) {
          pbVar19 = pbVar19 + 1;
        }
        else if (((uint)(pbVar17 + -1) & (uint)pbVar17) != 0) {
          pbVar19 = pbVar19 + 1;
        }
LAB_0c93383a:
        fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
        unaff_r5 = (byte *)((uint)(0.0 < fVar22) * (int)fVar22);
        if (unaff_r5 < pbVar19) {
          unaff_r5 = pbVar19;
        }
        if (unaff_r5 != (byte *)0x1) {
          pbVar19 = unaff_r5 + -1;
          if (((uint)pbVar19 & (uint)unaff_r5) != 0) {
            unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
          }
          pbVar17 = (byte *)unaff_r11[1];
          if (pbVar17 < unaff_r5) {
            bVar21 = (byte *)0x3fffffff < unaff_r5;
            bVar20 = unaff_r5 == (byte *)0x40000000;
            if (bVar21) goto LAB_0c9357bc;
            puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
            iVar3 = *unaff_r11;
            *unaff_r11 = (int)puVar2;
            if (iVar3 != 0) goto FUN_0c933884;
LAB_0c933892:
            pbVar17 = (byte *)0x0;
            unaff_r11[1] = (int)unaff_r5;
            *puVar2 = 0;
            if (unaff_r5 != (byte *)0x1) goto LAB_0c9338a0;
            param_3 = (int *)unaff_r11[2];
            if (param_3 != (int *)0x0) {
              unaff_r6 = (byte *)param_3[1];
LAB_0c934406:
              *(undefined4 *)(*unaff_r11 + ((uint)unaff_r6 & (uint)pbVar17) * 4) = 0x2013d820;
              uVar15 = (uint)unaff_r6 & (uint)pbVar17;
              piVar13 = (int *)*param_3;
              while (piVar11 = piVar13, piVar11 != (int *)0x0) {
                uVar18 = piVar11[1] & (uint)pbVar17;
                if (uVar18 != uVar15) {
                  if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar18 * 4) = param_3;
                  }
                  else {
                    *param_3 = *piVar11;
                    *piVar11 = **(int **)(*unaff_r11 + uVar18 * 4);
                    **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar11;
                    piVar11 = param_3;
                    uVar18 = uVar15;
                  }
                }
                uVar15 = uVar18;
                param_3 = piVar11;
                piVar13 = (int *)*piVar11;
              }
            }
            goto LAB_0c93392c;
          }
LAB_0c933c7a:
          if (pbVar17 <= unaff_r5) goto LAB_0c933930;
          fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          pbVar25 = (byte *)((uint)(0.0 < fVar22) * (int)fVar22);
          pbVar10 = unaff_r5;
          if ((pbVar17 < (byte *)0x3) ||
             (pbVar19 = pbVar17 + -1, ((uint)pbVar19 & (uint)pbVar17) != 0)) {
            pbVar25 = (byte *)FUN_0c14b6ec();
            if (unaff_r5 < pbVar25) {
LAB_0c933d98:
              pbVar10 = pbVar25;
              if (pbVar17 <= pbVar25) goto LAB_0c93392c;
            }
            else {
LAB_0c93467e:
              if (unaff_r5 == (byte *)0x0) {
                iVar3 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar3 == 0) {
                  unaff_r11[1] = 0;
                  iVar3 = 0;
                }
                else {
                  FUN_0c688864(iVar3,unaff_r11[1] << 2);
                  iVar3 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                iVar12 = (int)in_r12 << 2;
                pbVar17 = (byte *)0x0;
                *(int *)(unaff_r7 + 0x18) = iVar12;
                goto LAB_0c933788;
              }
            }
LAB_0c933cc4:
            bVar21 = (byte *)0x3fffffff < pbVar10;
            bVar20 = pbVar10 == (byte *)0x40000000;
            if (bVar21) goto LAB_0c9357bc;
          }
          else {
            if ((byte *)0x1 < pbVar25) {
              pbVar19 = (byte *)(0x20 - LZCOUNT(pbVar25 + -1));
              pbVar25 = (byte *)(1 << ((uint)pbVar19 & 0xff));
              if (unaff_r5 < pbVar25) goto LAB_0c933d98;
              goto LAB_0c933cc4;
            }
            if (pbVar25 <= unaff_r5) goto LAB_0c93467e;
            pbVar10 = (byte *)0x1;
          }
          puVar2 = (undefined4 *)FUN_0c689664((int)pbVar10 * 4);
          iVar3 = *unaff_r11;
          *unaff_r11 = (int)puVar2;
          if (iVar3 == 0) {
            unaff_r11[1] = (int)pbVar10;
          }
          else {
            FUN_0c688864(iVar3,unaff_r11[1] << 2);
            puVar2 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)pbVar10;
          }
          pbVar17 = (byte *)0x0;
          *puVar2 = 0;
          if (pbVar10 == (byte *)0x1) {
            piVar13 = (int *)unaff_r11[2];
            if (piVar13 == (int *)0x0) goto LAB_0c93392c;
            pbVar14 = (byte *)piVar13[1];
            goto LAB_0c935576;
          }
          iVar3 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while ((int)pbVar10 * 4 != iVar3);
          piVar13 = (int *)unaff_r11[2];
          if (piVar13 == (int *)0x0) goto LAB_0c93392c;
          pbVar17 = pbVar10 + -1;
          pbVar14 = (byte *)piVar13[1];
          if (((uint)pbVar17 & (uint)pbVar10) == 0) {
LAB_0c935576:
            *(undefined4 *)(*unaff_r11 + ((uint)pbVar14 & (uint)pbVar17) * 4) = 0x2013d820;
            uVar15 = (uint)pbVar14 & (uint)pbVar17;
            piVar11 = (int *)*piVar13;
            while (piVar5 = piVar11, piVar5 != (int *)0x0) {
              uVar18 = piVar5[1] & (uint)pbVar17;
              if (uVar18 != uVar15) {
                if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar18 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar5;
                  *piVar5 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
                  **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar5;
                  piVar5 = piVar13;
                  uVar18 = uVar15;
                }
              }
              uVar15 = uVar18;
              piVar13 = piVar5;
              piVar11 = (int *)*piVar5;
            }
          }
          else {
            if (pbVar10 <= pbVar14) {
              pbVar14 = pbVar14 + -((int)pbVar10 * ((uint)pbVar14 / (uint)pbVar10));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar14 * 4) = 0x2013d820;
LAB_0c933d40:
            pbVar17 = pbVar14;
            piVar11 = piVar13;
            piVar13 = (int *)*piVar11;
            if (piVar13 != (int *)0x0) {
              while( true ) {
                pbVar14 = (byte *)piVar13[1];
                if (pbVar10 <= pbVar14) {
                  pbVar14 = pbVar14 + -((int)pbVar10 * ((uint)pbVar14 / (uint)pbVar10));
                }
                if (pbVar14 == pbVar17) goto LAB_0c933d40;
                if (*(int *)(*unaff_r11 + (int)pbVar14 * 4) == 0) break;
                *piVar11 = *piVar13;
                *piVar13 = **(int **)(*unaff_r11 + (int)pbVar14 * 4);
                **(undefined4 **)(*unaff_r11 + (int)pbVar14 * 4) = piVar13;
                piVar13 = (int *)*piVar11;
                if (piVar13 == (int *)0x0) goto LAB_0c93392c;
              }
              *(int **)(*unaff_r11 + (int)pbVar14 * 4) = piVar11;
              goto LAB_0c933d40;
            }
          }
          goto LAB_0c93392c;
        }
        pbVar17 = (byte *)unaff_r11[1];
        if ((byte *)0x1 < pbVar17) {
          unaff_r5 = (byte *)0x2;
          pbVar19 = (byte *)0x1;
          goto LAB_0c933c7a;
        }
        puVar2 = (undefined4 *)FUN_0c689664(8);
        iVar3 = *unaff_r11;
        *unaff_r11 = (int)puVar2;
        if (iVar3 != 0) {
          unaff_r5 = (byte *)0x2;
FUN_0c933884:
          FUN_0c688864(iVar3,unaff_r11[1] << 2);
          puVar2 = (undefined4 *)*unaff_r11;
          goto LAB_0c933892;
        }
        unaff_r5 = (byte *)0x2;
        *puVar2 = 0;
        unaff_r11[1] = 2;
LAB_0c9338a0:
        iVar3 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while ((int)unaff_r5 * 4 - iVar3 != 0);
        param_3 = (int *)unaff_r11[2];
        if (param_3 != (int *)0x0) {
          pbVar17 = unaff_r5 + -1;
          unaff_r6 = (byte *)param_3[1];
          if (((uint)pbVar17 & (uint)unaff_r5) == 0) goto LAB_0c934406;
          if (unaff_r5 <= unaff_r6) {
            unaff_r6 = unaff_r6 + -((int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r11 + (int)unaff_r6 * 4) = 0x2013d820;
          param_1 = (int *)*param_3;
          if (param_1 != (int *)0x0) break;
        }
      } while( true );
    }
    param_4 = (byte *)param_1[1];
    if (unaff_r5 <= param_4) {
      param_4 = param_4 + -((int)unaff_r5 * ((uint)param_4 / (uint)unaff_r5));
    }
    if (param_4 != unaff_r6) {
      if (*(int *)(*unaff_r11 + (int)param_4 * 4) != 0) goto code_r0x0c9338f0;
      *(int **)(*unaff_r11 + (int)param_4 * 4) = param_3;
    }
    piVar13 = (int *)*param_1;
    param_3 = param_1;
    unaff_r6 = param_4;
  } while( true );
LAB_0c935840:
  FUN_0c688864(pbVar17,0x24);
  pbVar17 = unaff_r5;
  do {
    if (pbVar17 == (byte *)0x0) {
LAB_0c935870:
      iVar3 = *(int *)(unaff_r7 + 4);
      *(undefined4 *)(unaff_r7 + 4) = 0;
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,*(int *)(unaff_r7 + 8) << 2);
      }
      return;
    }
    unaff_r5 = *(byte **)pbVar17;
    if (-1 < (int)((uint)pbVar17[0x14] << 0x1f)) goto LAB_0c935840;
LAB_0c935858:
    pbVar14 = *(byte **)(pbVar17 + 0x14);
    uVar6 = *(undefined4 *)(pbVar17 + 0x1c);
    in_r12 = pbVar17;
LAB_0c93585c:
    FUN_0c688864(uVar6,(uint)pbVar14 & 0xfffffffe);
    FUN_0c688864(in_r12,0x24);
    pbVar17 = unaff_r5;
  } while( true );
code_r0x0c9338f0:
  *param_3 = *param_1;
  *param_1 = **(int **)(*unaff_r11 + (int)param_4 * 4);
  param_2 = *unaff_r11;
  goto code_r0x0c933904;
}


