// FUN_0c933804 @ 0xc933804  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c933804(undefined4 param_1,char *param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  byte *extraout_r1;
  byte *pbVar10;
  undefined4 uVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;
  byte *pbVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  byte *unaff_r4;
  int *unaff_r5;
  byte *pbVar19;
  byte *unaff_r6;
  undefined1 *unaff_r7;
  uint unaff_r8;
  byte *unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  int *in_r12;
  uint in_lr;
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
  
LAB_0c933810:
  do {
    param_4 = (int *)((int)param_4 + 1);
    param_2 = param_2 + 1;
    if (*(char *)param_4 != *param_2) goto LAB_0c933712;
  } while ((char *)((int)in_r12 + (in_lr - (int)param_4)) != (char *)0x0);
LAB_0c9337a4:
  iVar9 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 0x14;
  *(undefined1 **)(unaff_r7 + 0x14) = (undefined1 *)(iVar9 + 0x14);
  if ((undefined1 *)(iVar9 + 0x14) == unaff_r7 + 0xb0) {
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + 0x3c) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 0x44),
                   *(uint *)(*(int *)(unaff_r7 + 0x10) + 0x3c) & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + 0x28) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 0x30),
                   *(uint *)(*(int *)(unaff_r7 + 0x10) + 0x28) & 0xfffffffe);
    }
    pbVar13 = (byte *)((uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + 0x14) << 0x1f);
    if ((int)pbVar13 < 0) {
      FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 0x1c),
                   *(uint *)(*(int *)(unaff_r7 + 0x10) + 0x14) & 0xfffffffe);
    }
    if ((int)((uint)**(byte **)(unaff_r7 + 0x10) << 0x1f) < 0) {
      unaff_r4 = (byte *)0x2013d80c;
      FUN_0c688864((*(uint **)(unaff_r7 + 0x10))[2],**(uint **)(unaff_r7 + 0x10) & 0xfffffffe);
      pbVar15 = (byte *)(uint)bRam2013d80c;
      if ((int)pbVar15 << 0x1f < 0) goto LAB_0c935264;
LAB_0c9332f2:
      uVar8 = *(undefined4 *)(unaff_r4 + 4);
      uVar11 = *(undefined4 *)(unaff_r4 + 8);
      *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)unaff_r4;
      *(undefined4 *)(unaff_r7 + 0xb4) = uVar8;
      *(undefined4 *)(unaff_r7 + 0xb8) = uVar11;
LAB_0c9332fe:
      pbVar13 = (byte *)FUN_0c8cb898();
      FUN_0c9305d8(unaff_r7 + 0xb0,0x2013d840);
      if ((int)((uint)(byte)unaff_r7[0xb0] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb8),*(uint *)(unaff_r7 + 0xb0) & 0xfffffffe);
      }
      pbVar15 = (byte *)(uint)*unaff_r4;
      if ((int)pbVar15 << 0x1f < 0) {
        pbVar19 = *(byte **)(unaff_r4 + 4);
        uVar8 = *(undefined4 *)(unaff_r4 + 8);
        if (pbVar19 < (byte *)0xb) {
          unaff_r7[0xb0] = (char)((int)pbVar19 << 1);
          puVar6 = unaff_r7 + 0xb1;
        }
        else {
          bVar21 = (byte *)0xffffffee < pbVar19;
          bVar20 = pbVar19 == (byte *)0xffffffef;
          if ((byte *)0xffffffef < pbVar19) goto LAB_0c9357bc;
          puVar6 = (undefined1 *)FUN_0c689664((uint)(pbVar19 + 0x10) & 0xfffffff0);
          *(uint *)(unaff_r7 + 0xb0) = (uint)(pbVar19 + 0x10) & 0xfffffff0 | 1;
          *(byte **)(unaff_r7 + 0xb4) = pbVar19;
          *(undefined1 **)(unaff_r7 + 0xb8) = puVar6;
        }
        func_0x0ca00680(puVar6,uVar8,pbVar19 + 1);
      }
      else {
        uVar8 = *(undefined4 *)(unaff_r4 + 4);
        uVar11 = *(undefined4 *)(unaff_r4 + 8);
        *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)unaff_r4;
        *(undefined4 *)(unaff_r7 + 0xb4) = uVar8;
        *(undefined4 *)(unaff_r7 + 0xb8) = uVar11;
      }
      uVar8 = FUN_0c8cb898();
      FUN_0c93119c(unaff_r7 + 0xb0,0x2013d82c,uVar8);
      if ((int)((uint)(byte)unaff_r7[0xb0] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb8),*(uint *)(unaff_r7 + 0xb0) & 0xfffffffe);
      }
      pbVar15 = (byte *)(uint)*unaff_r4;
      pbVar13 = (byte *)((int)pbVar15 << 0x1f);
      if (-1 < (int)pbVar13) {
        uVar8 = *(undefined4 *)(unaff_r4 + 4);
        uVar11 = *(undefined4 *)(unaff_r4 + 8);
        *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)unaff_r4;
        *(undefined4 *)(unaff_r7 + 0xb4) = uVar8;
        *(undefined4 *)(unaff_r7 + 0xb8) = uVar11;
        goto LAB_0c93335a;
      }
      pbVar19 = *(byte **)(unaff_r4 + 4);
      uVar8 = *(undefined4 *)(unaff_r4 + 8);
      if (pbVar19 < (byte *)0xb) {
        unaff_r7[0xb0] = (char)((int)pbVar19 << 1);
        puVar6 = unaff_r7 + 0xb1;
      }
      else {
        bVar21 = (byte *)0xffffffee < pbVar19;
        bVar20 = pbVar19 == (byte *)0xffffffef;
        if ((byte *)0xffffffef < pbVar19) goto LAB_0c9357bc;
        puVar6 = (undefined1 *)FUN_0c689664((uint)(pbVar19 + 0x10) & 0xfffffff0);
        *(uint *)(unaff_r7 + 0xb0) = (uint)(pbVar19 + 0x10) & 0xfffffff0 | 1;
        *(byte **)(unaff_r7 + 0xb4) = pbVar19;
        *(undefined1 **)(unaff_r7 + 0xb8) = puVar6;
      }
      func_0x0ca00680(puVar6,uVar8,pbVar19 + 1);
LAB_0c93335a:
      uVar8 = FUN_0c8cb8ac();
      FUN_0c931d60(unaff_r7 + 0xb0,0x2013d818,uVar8);
      if (-1 < (int)((uint)(byte)unaff_r7[0xb0] << 0x1f)) {
        return;
      }
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb8),*(uint *)(unaff_r7 + 0xb0) & 0xfffffffe);
      return;
    }
    pbVar15 = (byte *)(uint)*_FUN_0c9334a0;
    unaff_r4 = _FUN_0c9334a0;
    if (-1 < (int)pbVar15 << 0x1f) goto LAB_0c9332f2;
LAB_0c935264:
    pbVar19 = *(byte **)(unaff_r4 + 4);
    uVar8 = *(undefined4 *)(unaff_r4 + 8);
    if (pbVar19 < (byte *)0xb) {
      unaff_r7[0xb0] = (char)((int)pbVar19 << 1);
      puVar6 = unaff_r7 + 0xb1;
LAB_0c935290:
      func_0x0ca00680(puVar6,uVar8,pbVar19 + 1);
      goto LAB_0c9332fe;
    }
    bVar21 = (byte *)0xffffffee < pbVar19;
    bVar20 = pbVar19 == (byte *)0xffffffef;
    if (pbVar19 < (byte *)0xfffffff0) {
      puVar6 = (undefined1 *)FUN_0c689664((uint)(pbVar19 + 0x10) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xb0) = (uint)(pbVar19 + 0x10) & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0xb4) = pbVar19;
      *(undefined1 **)(unaff_r7 + 0xb8) = puVar6;
      goto LAB_0c935290;
    }
    goto LAB_0c9357bc;
  }
  pbVar13 = *(byte **)(unaff_r7 + 0x1c);
  if ((int)((uint)pbVar13[-1] << 0x1f) < 0) {
    unaff_r8 = *(uint *)(pbVar13 + 3);
    pbVar13 = *(byte **)(pbVar13 + 7);
    uVar17 = unaff_r8;
    if (3 < unaff_r8) goto LAB_0c933640;
LAB_0c9337da:
    pbVar15 = pbVar13;
    uVar18 = uVar17;
    unaff_r8 = uVar17;
    if (uVar17 == 2) goto LAB_0c9337e6;
LAB_0c933676:
    if (uVar17 == 3) {
      uVar18 = uVar18 ^ (uint)pbVar15[2] << 0x10 ^ (uint)pbVar15[1] << 8;
      goto LAB_0c933680;
    }
    if (uVar17 == 1) goto LAB_0c933680;
  }
  else {
    unaff_r8 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar17 = unaff_r8;
    if (unaff_r8 < 4) goto LAB_0c9337da;
LAB_0c933640:
    pbVar15 = pbVar13 + (unaff_r8 - 4 & 0xfffffffc) + 4;
    pbVar19 = pbVar13;
    uVar18 = unaff_r8;
    do {
      pbVar12 = pbVar19 + 4;
      uVar18 = unaff_r10 * uVar18 ^
               unaff_r10 *
               (unaff_r10 * *(int *)pbVar19 ^ (uint)(unaff_r10 * *(int *)pbVar19) >> 0x18);
      pbVar19 = pbVar12;
    } while (pbVar12 != pbVar15);
    uVar17 = unaff_r8 & 3;
    if (uVar17 != 2) goto LAB_0c933676;
LAB_0c9337e6:
    uVar18 = uVar18 ^ (uint)pbVar15[1] << 8;
LAB_0c933680:
    uVar18 = unaff_r10 * (*pbVar15 ^ uVar18);
  }
  uVar17 = unaff_r10 * (uVar18 ^ uVar18 >> 0xd);
  unaff_r6 = (byte *)unaff_r11[1];
  unaff_r4 = (byte *)(uVar17 ^ uVar17 >> 0xf);
  if (unaff_r6 == (byte *)0x0) {
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
  }
  else {
    pbVar15 = unaff_r6 + -1;
    *(uint *)(unaff_r7 + 0xc) = (uint)unaff_r6 & (uint)pbVar15;
    if (((uint)unaff_r6 & (uint)pbVar15) == 0) {
      unaff_r9 = (byte *)((uint)unaff_r4 & (uint)pbVar15);
    }
    else {
      unaff_r9 = unaff_r4;
      if (unaff_r6 <= unaff_r4) {
        unaff_r9 = unaff_r4 + -((int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
      }
    }
    piVar3 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
    *(int *)(unaff_r7 + 0x18) = (int)unaff_r9 << 2;
    if ((piVar3 != (int *)0x0) && (unaff_r5 = (int *)*piVar3, unaff_r5 != (int *)0x0)) {
      *(byte **)(unaff_r7 + 4) = pbVar15;
      *(byte **)(unaff_r7 + 8) = pbVar13;
      do {
        pbVar13 = (byte *)unaff_r5[1];
        if (unaff_r4 != pbVar13) {
          if (*(int *)(unaff_r7 + 0xc) == 0) {
            do {
              if ((unaff_r9 != (byte *)((uint)pbVar13 & *(uint *)(unaff_r7 + 4))) ||
                 (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c933718;
              pbVar13 = (byte *)unaff_r5[1];
            } while (unaff_r4 != pbVar13);
          }
          else {
            do {
              if (unaff_r6 <= pbVar13) {
                pbVar13 = pbVar13 + -((int)unaff_r6 * ((uint)pbVar13 / (uint)unaff_r6));
              }
              if ((unaff_r9 != pbVar13) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
              goto LAB_0c933718;
              pbVar13 = (byte *)unaff_r5[1];
            } while (unaff_r4 != pbVar13);
          }
        }
        bVar1 = *(byte *)(unaff_r5 + 2);
        param_4 = unaff_r5 + 2;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if ((unaff_r5[3] == unaff_r8) &&
             (iVar9 = FUN_0c130b48(unaff_r5[4],*(undefined4 *)(unaff_r7 + 8),unaff_r8), iVar9 == 0))
          goto LAB_0c9337a4;
        }
        else {
          in_lr = (uint)(bVar1 >> 1);
          if (unaff_r8 == bVar1 >> 1) {
            if (unaff_r8 == 0) goto LAB_0c9337a4;
            param_2 = (char *)(*(int *)(unaff_r7 + 8) + -1);
            in_r12 = param_4;
            goto LAB_0c933810;
          }
        }
LAB_0c933712:
        unaff_r5 = (int *)*unaff_r5;
      } while (unaff_r5 != (int *)0x0);
    }
  }
LAB_0c933718:
  piVar3 = (int *)FUN_0c689664(0x1c);
  pbVar19 = (byte *)(piVar3 + 2);
  if (pbVar19 == (byte *)0x0) {
LAB_0c93374a:
    fVar22 = (float)unaff_r11[4];
    fVar24 = (float)(unaff_r11[3] + 1);
    fVar23 = (float)unaff_r6 * fVar22;
    pbVar13 = (byte *)0x0;
    piVar3[1] = (int)unaff_r4;
    *piVar3 = 0;
    if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
      if (unaff_r6 == (byte *)0x0) {
        pbVar15 = (byte *)0x1;
        goto LAB_0c93383a;
      }
      iVar9 = *unaff_r11;
      iVar14 = *(int *)(unaff_r7 + 0x18);
    }
    else {
      pbVar15 = (byte *)((int)unaff_r6 * 2);
      if (unaff_r6 < (byte *)0x3) {
        pbVar15 = pbVar15 + 1;
      }
      else if (((uint)(unaff_r6 + -1) & (uint)unaff_r6) != 0) {
        pbVar15 = pbVar15 + 1;
      }
LAB_0c93383a:
      fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
      pbVar19 = (byte *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (pbVar19 < pbVar15) {
        pbVar19 = pbVar15;
      }
      if (pbVar19 == (byte *)0x1) {
        unaff_r6 = (byte *)unaff_r11[1];
        if ((byte *)0x1 < unaff_r6) {
          pbVar19 = (byte *)0x2;
          pbVar15 = (byte *)0x1;
          goto LAB_0c933c7a;
        }
        puVar4 = (undefined4 *)FUN_0c689664(8);
        iVar9 = *unaff_r11;
        *unaff_r11 = (int)puVar4;
        if (iVar9 != 0) {
          pbVar19 = (byte *)0x2;
FUN_0c933884:
          FUN_0c688864(iVar9,unaff_r11[1] << 2);
          puVar4 = (undefined4 *)*unaff_r11;
          goto LAB_0c933892;
        }
        pbVar19 = (byte *)0x2;
        *puVar4 = 0;
        unaff_r11[1] = 2;
LAB_0c9338a0:
        iVar9 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar9) = 0;
          iVar9 = iVar9 + 4;
        } while ((int)pbVar19 * 4 - iVar9 != 0);
        piVar16 = (int *)unaff_r11[2];
        if (piVar16 != (int *)0x0) {
          pbVar13 = pbVar19 + -1;
          pbVar15 = (byte *)piVar16[1];
          if (((uint)pbVar13 & (uint)pbVar19) != 0) {
            if (pbVar19 <= pbVar15) {
              pbVar15 = pbVar15 + -((int)pbVar19 * ((uint)pbVar15 / (uint)pbVar19));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar15 * 4) = 0x2013d820;
            piVar5 = (int *)*piVar16;
joined_r0x0c9338de:
            if (piVar5 != (int *)0x0) {
              do {
                piVar7 = piVar5;
                pbVar13 = (byte *)piVar7[1];
                if (pbVar19 <= pbVar13) {
                  pbVar13 = pbVar13 + -((int)pbVar19 * ((uint)pbVar13 / (uint)pbVar19));
                }
                if (pbVar13 != pbVar15) {
                  if (*(int *)(*unaff_r11 + (int)pbVar13 * 4) != 0) goto code_r0x0c9338f0;
                  *(int **)(*unaff_r11 + (int)pbVar13 * 4) = piVar16;
                }
                piVar5 = (int *)*piVar7;
                piVar16 = piVar7;
                pbVar15 = pbVar13;
                if ((int *)*piVar7 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c93392c;
          }
LAB_0c934406:
          *(undefined4 *)(*unaff_r11 + ((uint)pbVar15 & (uint)pbVar13) * 4) = 0x2013d820;
          uVar17 = (uint)pbVar15 & (uint)pbVar13;
          piVar5 = (int *)*piVar16;
          while (piVar7 = piVar5, piVar7 != (int *)0x0) {
            uVar18 = piVar7[1] & (uint)pbVar13;
            if (uVar18 != uVar17) {
              if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar18 * 4) = piVar16;
              }
              else {
                *piVar16 = *piVar7;
                *piVar7 = **(int **)(*unaff_r11 + uVar18 * 4);
                **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar7;
                piVar7 = piVar16;
                uVar18 = uVar17;
              }
            }
            uVar17 = uVar18;
            piVar16 = piVar7;
            piVar5 = (int *)*piVar7;
          }
        }
LAB_0c93392c:
        unaff_r6 = (byte *)unaff_r11[1];
      }
      else {
        pbVar15 = pbVar19 + -1;
        if (((uint)pbVar15 & (uint)pbVar19) != 0) {
          pbVar19 = (byte *)FUN_0c14b6ec(pbVar19);
        }
        unaff_r6 = (byte *)unaff_r11[1];
        if (unaff_r6 < pbVar19) {
          bVar21 = (byte *)0x3fffffff < pbVar19;
          bVar20 = pbVar19 == (byte *)0x40000000;
          if (bVar21) goto LAB_0c9357bc;
          puVar4 = (undefined4 *)FUN_0c689664((int)pbVar19 << 2);
          iVar9 = *unaff_r11;
          *unaff_r11 = (int)puVar4;
          if (iVar9 != 0) goto FUN_0c933884;
LAB_0c933892:
          pbVar13 = (byte *)0x0;
          unaff_r11[1] = (int)pbVar19;
          *puVar4 = 0;
          if (pbVar19 != (byte *)0x1) goto LAB_0c9338a0;
          piVar16 = (int *)unaff_r11[2];
          if (piVar16 != (int *)0x0) {
            pbVar15 = (byte *)piVar16[1];
            goto LAB_0c934406;
          }
          goto LAB_0c93392c;
        }
LAB_0c933c7a:
        if (pbVar19 < unaff_r6) {
          fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          pbVar25 = (byte *)((uint)(0.0 < fVar22) * (int)fVar22);
          pbVar12 = pbVar19;
          if ((unaff_r6 < (byte *)0x3) ||
             (pbVar15 = unaff_r6 + -1, ((uint)pbVar15 & (uint)unaff_r6) != 0)) {
            pbVar25 = (byte *)FUN_0c14b6ec();
            if (pbVar19 < pbVar25) {
LAB_0c933d98:
              pbVar12 = pbVar25;
              if (unaff_r6 <= pbVar25) goto LAB_0c93392c;
            }
            else {
LAB_0c93467e:
              if (pbVar19 == (byte *)0x0) {
                iVar9 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar9 == 0) {
                  unaff_r11[1] = 0;
                  iVar9 = 0;
                }
                else {
                  FUN_0c688864(iVar9,unaff_r11[1] << 2);
                  iVar9 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                iVar14 = (int)unaff_r4 << 2;
                unaff_r6 = (byte *)0x0;
                *(int *)(unaff_r7 + 0x18) = iVar14;
                goto LAB_0c933788;
              }
            }
LAB_0c933cc4:
            bVar21 = (byte *)0x3fffffff < pbVar12;
            bVar20 = pbVar12 == (byte *)0x40000000;
            if (bVar21) goto LAB_0c9357bc;
          }
          else {
            if ((byte *)0x1 < pbVar25) {
              pbVar15 = (byte *)(0x20 - LZCOUNT(pbVar25 + -1));
              pbVar25 = (byte *)(1 << ((uint)pbVar15 & 0xff));
              if (pbVar19 < pbVar25) goto LAB_0c933d98;
              goto LAB_0c933cc4;
            }
            if (pbVar25 <= pbVar19) goto LAB_0c93467e;
            pbVar12 = (byte *)0x1;
          }
          puVar4 = (undefined4 *)FUN_0c689664((int)pbVar12 * 4);
          iVar9 = *unaff_r11;
          *unaff_r11 = (int)puVar4;
          if (iVar9 == 0) {
            unaff_r11[1] = (int)pbVar12;
          }
          else {
            FUN_0c688864(iVar9,unaff_r11[1] << 2);
            puVar4 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)pbVar12;
          }
          pbVar13 = (byte *)0x0;
          *puVar4 = 0;
          if (pbVar12 == (byte *)0x1) {
            piVar16 = (int *)unaff_r11[2];
            if (piVar16 != (int *)0x0) {
              pbVar15 = (byte *)piVar16[1];
LAB_0c935576:
              *(undefined4 *)(*unaff_r11 + ((uint)pbVar15 & (uint)pbVar13) * 4) = 0x2013d820;
              uVar17 = (uint)pbVar15 & (uint)pbVar13;
              piVar5 = (int *)*piVar16;
              while (piVar7 = piVar5, piVar7 != (int *)0x0) {
                uVar18 = piVar7[1] & (uint)pbVar13;
                if (uVar18 != uVar17) {
                  if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar18 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar7;
                    *piVar7 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
                    **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar7;
                    piVar7 = piVar16;
                    uVar18 = uVar17;
                  }
                }
                uVar17 = uVar18;
                piVar16 = piVar7;
                piVar5 = (int *)*piVar7;
              }
            }
          }
          else {
            iVar9 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar9) = 0;
              iVar9 = iVar9 + 4;
            } while ((int)pbVar12 * 4 != iVar9);
            piVar16 = (int *)unaff_r11[2];
            if (piVar16 != (int *)0x0) {
              pbVar13 = pbVar12 + -1;
              pbVar15 = (byte *)piVar16[1];
              if (((uint)pbVar13 & (uint)pbVar12) == 0) goto LAB_0c935576;
              if (pbVar12 <= pbVar15) {
                pbVar15 = pbVar15 + -((int)pbVar12 * ((uint)pbVar15 / (uint)pbVar12));
              }
              *(undefined4 *)(*unaff_r11 + (int)pbVar15 * 4) = 0x2013d820;
LAB_0c933d40:
              pbVar13 = pbVar15;
              piVar5 = piVar16;
              piVar16 = (int *)*piVar5;
              if (piVar16 != (int *)0x0) {
                while( true ) {
                  pbVar15 = (byte *)piVar16[1];
                  if (pbVar12 <= pbVar15) {
                    pbVar15 = pbVar15 + -((int)pbVar12 * ((uint)pbVar15 / (uint)pbVar12));
                  }
                  if (pbVar15 == pbVar13) goto LAB_0c933d40;
                  if (*(int *)(*unaff_r11 + (int)pbVar15 * 4) == 0) break;
                  *piVar5 = *piVar16;
                  *piVar16 = **(int **)(*unaff_r11 + (int)pbVar15 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)pbVar15 * 4) = piVar16;
                  piVar16 = (int *)*piVar5;
                  if (piVar16 == (int *)0x0) goto LAB_0c93392c;
                }
                *(int **)(*unaff_r11 + (int)pbVar15 * 4) = piVar5;
                goto LAB_0c933d40;
              }
            }
          }
          goto LAB_0c93392c;
        }
      }
      iVar9 = *unaff_r11;
      if (((uint)(unaff_r6 + -1) & (uint)unaff_r6) == 0) {
        unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(unaff_r6 + -1));
      }
      else if (unaff_r6 <= unaff_r4) {
        iVar14 = ((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6)) * 4;
        *(int *)(unaff_r7 + 0x18) = iVar14;
        piVar16 = *(int **)(iVar9 + iVar14);
        goto joined_r0x0c933952;
      }
      iVar14 = (int)unaff_r4 << 2;
      *(int *)(unaff_r7 + 0x18) = iVar14;
    }
LAB_0c933788:
    piVar16 = *(int **)(iVar9 + iVar14);
joined_r0x0c933952:
    if (piVar16 == (int *)0x0) {
      *piVar3 = unaff_r11[2];
      iVar14 = *(int *)(unaff_r7 + 0x18);
      unaff_r11[2] = (int)piVar3;
      *(undefined4 *)(iVar9 + iVar14) = 0x2013d820;
      if (*piVar3 != 0) {
        pbVar13 = *(byte **)(*piVar3 + 4);
        if (((uint)unaff_r6 & (uint)(unaff_r6 + -1)) == 0) {
          pbVar13 = (byte *)((uint)pbVar13 & (uint)(unaff_r6 + -1));
        }
        else if (unaff_r6 <= pbVar13) {
          pbVar13 = pbVar13 + -((int)unaff_r6 * ((uint)pbVar13 / (uint)unaff_r6));
        }
        *(int **)(*unaff_r11 + (int)pbVar13 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar16;
      *piVar16 = (int)piVar3;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    goto LAB_0c9337a4;
  }
  pbVar13 = *(byte **)(unaff_r7 + 0x1c);
  pbVar15 = (byte *)((uint)pbVar13[-1] << 0x1f);
  if (-1 < (int)pbVar15) {
    iVar9 = *(int *)(pbVar13 + 3);
    iVar14 = *(int *)(pbVar13 + 7);
    *(undefined4 *)pbVar19 = *(undefined4 *)(pbVar13 + -1);
    piVar3[3] = iVar9;
    piVar3[4] = iVar14;
LAB_0c93373c:
    iVar9 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xf);
    piVar3[5] = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xb);
    piVar3[6] = iVar9;
    goto LAB_0c93374a;
  }
  uVar17 = *(uint *)(pbVar13 + 3);
  uVar8 = *(undefined4 *)(pbVar13 + 7);
  if (uVar17 < 0xb) {
    *(char *)(piVar3 + 2) = (char)(uVar17 << 1);
    iVar9 = (int)piVar3 + 9;
LAB_0c934374:
    func_0x0ca00680(iVar9,uVar8,uVar17 + 1);
    goto LAB_0c93373c;
  }
  bVar21 = 0xffffffee < uVar17;
  bVar20 = uVar17 == 0xffffffef;
  *(undefined4 *)(unaff_r7 + 8) = uVar8;
  if (uVar17 < 0xfffffff0) {
    uVar18 = uVar17 + 0x10 & 0xfffffff0;
    *(uint *)(unaff_r7 + 0xc) = uVar18;
    iVar9 = FUN_0c689664(uVar18);
    uVar18 = *(uint *)(unaff_r7 + 0xc);
    piVar3[4] = iVar9;
    piVar3[2] = uVar18 | 1;
    uVar8 = *(undefined4 *)(unaff_r7 + 8);
    piVar3[3] = uVar17;
    goto LAB_0c934374;
  }
LAB_0c9357bc:
  heapcheck();
  iVar9 = iRam0000001f;
  pbVar12 = pbRam0000001b;
  pbVar2 = pbRam00000017;
  pbVar25 = pbRam00000013;
  if (bVar21 && !bVar20) {
LAB_0c93582c:
    *(byte **)(pbVar13 + (int)pbVar15 * 4) = unaff_r4;
  }
  else {
    bVar20 = false;
    pbVar10 = extraout_r1;
    puVar6 = unaff_r7;
    if (bVar21) {
LAB_0c935808:
      pbVar25 = pbVar19;
      if (!bVar21 || bVar20) {
        pbVar15 = pbVar15 + -((int)pbVar13 * (int)pbVar10);
      }
    }
    else {
      uVar8 = 0x13;
      pbVar13 = extraout_r1;
      if (bVar21) goto LAB_0c93585c;
      pbStack_c = pbVar19;
      pbStack_10 = unaff_r4;
      puVar6 = auStack_28;
      unaff_r7 = auStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      pbRam00000013 = (byte *)0x0;
      iRam0000001f = 0;
      pbStack_24 = pbVar25;
      pbStack_20 = pbRam00000017;
      pbRam00000017 = (byte *)0x0;
      pbStack_1c = pbRam0000001b;
      pbRam0000001b = (byte *)0x0;
      iStack_18 = iVar9;
      if (iVar9 == 0) goto LAB_0c935832;
      pbVar10 = pbVar2 + -1;
      pbVar15 = *(byte **)(pbVar12 + 4);
      if (((uint)pbVar2 & (uint)pbVar10) != 0) {
        bVar21 = pbVar15 <= pbVar2;
        bVar20 = pbVar2 == pbVar15;
        pbVar13 = pbVar2;
        pbVar19 = pbVar25;
        puVar6 = auStack_28;
        if (!bVar21 || bVar20) {
          pbVar10 = (byte *)((uint)pbVar15 / (uint)pbVar2);
          puVar6 = auStack_28;
        }
        goto LAB_0c935808;
      }
      pbVar15 = (byte *)((uint)pbVar15 & (uint)pbVar10);
    }
    *(undefined1 **)(pbVar25 + (int)pbVar15 * 4) = puVar6 + 0xc;
    unaff_r7 = puVar6;
    if (iRam0000001f != 0) {
      pbVar15 = *(byte **)(pbRam0000001b + 4);
      unaff_r4 = (byte *)0x1b;
      pbVar13 = pbRam00000013;
      if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
        pbVar15 = (byte *)((uint)pbVar15 & (uint)(pbRam00000017 + -1));
      }
      else if (pbRam00000017 <= pbVar15) {
        pbVar15 = pbVar15 + -((int)pbRam00000017 * ((uint)pbVar15 / (uint)pbRam00000017));
      }
      goto LAB_0c93582c;
    }
  }
  pbVar12 = *(byte **)(unaff_r7 + 0xc);
LAB_0c935832:
  if (pbVar12 == (byte *)0x0) goto LAB_0c935870;
  pbVar19 = *(byte **)pbVar12;
  if ((int)((uint)pbVar12[0x14] << 0x1f) < 0) goto LAB_0c935858;
  goto LAB_0c935840;
code_r0x0c9338f0:
  *piVar16 = *piVar7;
  *piVar7 = **(int **)(*unaff_r11 + (int)pbVar13 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar13 * 4) = piVar7;
  piVar5 = (int *)*piVar16;
  goto joined_r0x0c9338de;
LAB_0c935840:
  FUN_0c688864(pbVar12,0x24);
  pbVar12 = pbVar19;
  do {
    if (pbVar12 == (byte *)0x0) {
LAB_0c935870:
      iVar9 = *(int *)(unaff_r7 + 4);
      *(undefined4 *)(unaff_r7 + 4) = 0;
      if (iVar9 != 0) {
        FUN_0c688864(iVar9,*(int *)(unaff_r7 + 8) << 2);
      }
      return;
    }
    pbVar19 = *(byte **)pbVar12;
    if (-1 < (int)((uint)pbVar12[0x14] << 0x1f)) goto LAB_0c935840;
LAB_0c935858:
    pbVar13 = *(byte **)(pbVar12 + 0x14);
    uVar8 = *(undefined4 *)(pbVar12 + 0x1c);
    unaff_r4 = pbVar12;
LAB_0c93585c:
    FUN_0c688864(uVar8,(uint)pbVar13 & 0xfffffffe);
    FUN_0c688864(unaff_r4,0x24);
    pbVar12 = pbVar19;
  } while( true );
}


