// FUN_0c92bb68 @ 0xc92bb68  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c92bb68(void)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  byte *pbVar9;
  undefined1 uVar10;
  byte *pbVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  uint unaff_r4;
  undefined4 *puVar21;
  int unaff_r5;
  int *piVar22;
  int *unaff_r6;
  undefined4 *puVar23;
  int *unaff_r7;
  int *piVar24;
  uint unaff_r8;
  uint uVar25;
  byte *pbVar26;
  int iVar27;
  byte *unaff_r9;
  uint uVar28;
  int iVar29;
  uint unaff_r10;
  byte *pbVar30;
  uint unaff_r11;
  byte *in_r12;
  undefined4 uVar31;
  bool bVar32;
  char cVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined8 uVar37;
  int *piStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [4];
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  int iStack_84;
  int *piStack_80;
  byte *pbStack_7c;
  byte *pbStack_78;
  undefined1 *puStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  int *piStack_68;
  byte *pbStack_64;
  uint uStack_60;
  int iStack_5c;
  byte *pbStack_58;
  uint *puStack_54;
  int *piStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  byte *pbStack_38;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  
code_r0x0c92bb68:
  pbVar9 = unaff_r9;
  iVar4 = FUN_0c130b48(*(undefined4 *)(in_r12 + 8));
  if (iVar4 == 0) goto LAB_0c92bbca;
LAB_0c92bb76:
  while (unaff_r6 = (int *)*unaff_r6, unaff_r6 != (int *)0x0) {
    uVar18 = unaff_r6[1];
    if (unaff_r4 == uVar18) {
LAB_0c92bb56:
      bVar1 = *(byte *)(unaff_r6 + 2);
    }
    else {
      pbVar9 = (byte *)unaff_r7[4];
      if (pbVar9 != (byte *)0x0) {
        do {
          if (unaff_r8 <= uVar18) {
            pbVar9 = (byte *)(uVar18 / unaff_r8);
            uVar18 = uVar18 - unaff_r8 * (int)pbVar9;
          }
          if ((unaff_r10 != uVar18) || (unaff_r6 = (int *)*unaff_r6, unaff_r6 == (int *)0x0))
          goto LAB_0c92bb7c;
          uVar18 = unaff_r6[1];
        } while (unaff_r4 != uVar18);
        goto LAB_0c92bb56;
      }
      do {
        if ((unaff_r10 != (unaff_r11 & uVar18)) ||
           (unaff_r6 = (int *)*unaff_r6, unaff_r6 == (int *)0x0)) goto LAB_0c92bb7c;
        uVar18 = unaff_r6[1];
      } while (unaff_r4 != uVar18);
      bVar1 = *(byte *)(unaff_r6 + 2);
    }
    pbVar9 = (byte *)((uint)bVar1 << 0x1f);
    in_r12 = (byte *)(unaff_r6 + 2);
    if ((int)pbVar9 < 0) goto LAB_0c92bb60;
    if (unaff_r9 == (byte *)(uint)(bVar1 >> 1)) {
      if (unaff_r9 == (byte *)0x0) goto LAB_0c92bbca;
      pbVar30 = (byte *)(unaff_r5 + -1);
      pbVar26 = in_r12;
      while( true ) {
        pbVar26 = pbVar26 + 1;
        pbVar30 = pbVar30 + 1;
        pbVar9 = (byte *)(uint)*pbVar30;
        if ((byte *)(uint)*pbVar26 != pbVar9) break;
        if (in_r12 + ((uint)(bVar1 >> 1) - (int)pbVar26) == (byte *)0x0) goto LAB_0c92bbca;
      }
    }
  }
LAB_0c92bb7c:
  piVar22 = (int *)unaff_r7[1];
  piVar19 = unaff_r7 + 8;
  unaff_r7[7] = (int)piVar19;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  piVar24 = piVar19;
  if (unaff_r7[2] == 0) {
    piVar7 = (int *)unaff_r7[5];
    iVar4 = piVar7[1];
    iVar8 = piVar7[2];
    unaff_r7[10] = *piVar7;
    unaff_r7[0xb] = iVar4;
    unaff_r7[0xc] = iVar8;
  }
  else {
    uVar18 = *(uint *)(unaff_r7[5] + 4);
    uVar3 = *(undefined4 *)(unaff_r7[5] + 8);
    if (uVar18 < 0xb) {
      *(char *)(unaff_r7 + 10) = (char)(uVar18 << 1);
      iVar4 = (int)unaff_r7 + 0x29;
    }
    else {
      if (0xffffffef < uVar18) goto LAB_0c92c31c;
      uVar28 = uVar18 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c689664(uVar28);
      unaff_r7[10] = uVar28 | 1;
      unaff_r7[0xb] = uVar18;
      unaff_r7[0xc] = iVar4;
      piVar24 = (int *)unaff_r7[7];
    }
    func_0x0ca00680(iVar4,uVar3,uVar18 + 1);
  }
  unaff_r7[0xd] = (int)piVar24;
  unaff_r7[0xe] = unaff_r7[8];
  unaff_r7[0xf] = unaff_r7[9];
  if (unaff_r7[9] == 0) {
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[0xd] = (int)(unaff_r7 + 0xe);
  }
  else {
    *(int **)(unaff_r7[8] + 8) = unaff_r7 + 0xe;
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[7] = (int)piVar19;
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
  }
  bVar1 = *(byte *)(unaff_r7 + 10);
  bVar32 = (bVar1 & 1) == 0;
  if (bVar32) {
    bVar1 = bVar1 >> 1;
  }
  pbVar26 = (byte *)(uint)bVar1;
  if (bVar32) {
    pbVar30 = (byte *)((int)unaff_r7 + 0x29);
  }
  else {
    pbVar26 = (byte *)unaff_r7[0xb];
    pbVar30 = (byte *)unaff_r7[0xc];
  }
  pbVar9 = pbVar26;
  pbVar11 = pbVar26;
  pbVar5 = pbVar30;
  if ((byte *)0x3 < pbVar26) {
    pbVar9 = pbVar30;
    do {
      pbVar5 = pbVar9 + 4;
      pbVar11 = (byte *)(FUN_0c92ba88 *
                         (FUN_0c92ba88 * *(int *)pbVar9 ^
                         (uint)(FUN_0c92ba88 * *(int *)pbVar9) >> 0x18) ^
                        FUN_0c92ba88 * (int)pbVar11);
      pbVar9 = pbVar5;
    } while (pbVar5 != pbVar30 + ((uint)(pbVar26 + -4) & 0xfffffffc) + 4);
    pbVar9 = (byte *)((uint)pbVar26 & 3);
    pbVar5 = pbVar30 + ((uint)(pbVar26 + -4) & 0xfffffffc) + 4;
  }
  if (pbVar9 == (byte *)0x2) {
LAB_0c92be84:
    pbVar11 = (byte *)((uint)pbVar11 ^ (uint)pbVar5[1] << 8);
LAB_0c92b878:
    pbVar9 = (byte *)((uint)*pbVar5 ^ (uint)pbVar11);
    pbVar11 = (byte *)((int)pbVar9 * FUN_0c92ba88);
  }
  else {
    if (pbVar9 == (byte *)0x3) {
      pbVar11 = (byte *)((uint)pbVar11 ^ (uint)pbVar5[2] << 0x10);
      goto LAB_0c92be84;
    }
    if (pbVar9 == (byte *)0x1) goto LAB_0c92b878;
  }
  piVar24 = (int *)piVar22[1];
  uVar18 = FUN_0c92ba88 * ((uint)pbVar11 ^ (uint)pbVar11 >> 0xd);
  piVar19 = (int *)(uVar18 ^ uVar18 >> 0xf);
  if (piVar24 != (int *)0x0) {
    uVar18 = (int)piVar24 - 1;
    unaff_r7[1] = (uint)piVar24 & uVar18;
    if (((uint)piVar24 & uVar18) == 0) {
      piVar7 = (int *)((uint)piVar19 & uVar18);
    }
    else {
      piVar7 = piVar19;
      if (piVar24 <= piVar19) {
        piVar7 = (int *)((int)piVar19 - (int)piVar24 * ((uint)piVar19 / (uint)piVar24));
      }
    }
    pbVar9 = (byte *)((int)piVar7 << 2);
    piVar12 = *(int **)(*piVar22 + (int)piVar7 * 4);
    unaff_r7[2] = (int)pbVar9;
    if ((piVar12 == (int *)0x0) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
    goto LAB_0c92b91c;
    unaff_r7[4] = (int)piVar22;
    do {
      piVar22 = (int *)piVar12[1];
      if (piVar19 != piVar22) {
        pbVar9 = (byte *)unaff_r7[1];
        if (pbVar9 == (byte *)0x0) {
          while ((piVar7 == (int *)((uint)piVar22 & uVar18) &&
                 (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0))) {
            piVar22 = (int *)piVar12[1];
            if (piVar19 == piVar22) {
              bVar1 = *(byte *)(piVar12 + 2);
              goto joined_r0x0c92be00;
            }
          }
        }
        else {
          while( true ) {
            if (piVar24 <= piVar22) {
              pbVar9 = (byte *)((uint)piVar22 / (uint)piVar24);
              piVar22 = (int *)((int)piVar22 - (int)piVar24 * (int)pbVar9);
            }
            if ((piVar7 != piVar22) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) break;
            piVar22 = (int *)piVar12[1];
            if (piVar19 == piVar22) goto LAB_0c92b8ee;
          }
        }
LAB_0c92b91a:
        piVar22 = (int *)unaff_r7[4];
        goto LAB_0c92b91c;
      }
LAB_0c92b8ee:
      bVar1 = *(byte *)(piVar12 + 2);
joined_r0x0c92be00:
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        if (pbVar26 != (byte *)(uint)(bVar1 >> 1)) goto LAB_0c92b914;
        if (pbVar26 != (byte *)0x0) {
          pbVar5 = pbVar30 + -1;
          pbVar11 = (byte *)(piVar12 + 2);
          do {
            pbVar11 = pbVar11 + 1;
            pbVar5 = pbVar5 + 1;
            pbVar9 = (byte *)(uint)*pbVar5;
            if ((byte *)(uint)*pbVar11 != pbVar9) goto LAB_0c92b914;
          } while ((byte *)((int)(piVar12 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar11)) != (byte *)0x0
                  );
        }
LAB_0c92be34:
        piVar22 = (int *)unaff_r7[4];
        goto LAB_0c92b9b2;
      }
      if (((byte *)piVar12[3] == pbVar26) &&
         (pbVar9 = pbVar26, iVar4 = FUN_0c130b48(piVar12[4],pbVar30), iVar4 == 0))
      goto LAB_0c92be34;
LAB_0c92b914:
      piVar12 = (int *)*piVar12;
      if (piVar12 == (int *)0x0) goto LAB_0c92b91a;
    } while( true );
  }
  unaff_r7[2] = 0;
LAB_0c92b91c:
  unaff_r6 = (int *)FUN_0c689664(0x20);
  if (unaff_r6 + 2 != (int *)0x0) {
    iVar29 = unaff_r7[0xe];
    iVar27 = unaff_r7[0xf];
    unaff_r6[5] = unaff_r7[0xd];
    unaff_r6[6] = iVar29;
    iVar4 = unaff_r7[10];
    iVar8 = unaff_r7[0xb];
    pbVar9 = (byte *)unaff_r7[0xc];
    unaff_r6[7] = iVar27;
    unaff_r7[10] = 0;
    unaff_r6[2] = iVar4;
    unaff_r6[3] = iVar8;
    unaff_r6[4] = (int)pbVar9;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar27 == 0) {
      pbVar9 = (byte *)(unaff_r6 + 6);
      unaff_r6[5] = (int)pbVar9;
    }
    else {
      *(int **)(iVar29 + 8) = unaff_r6 + 6;
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar34 = (float)piVar22[4];
  fVar36 = (float)(piVar22[3] + 1);
  fVar35 = (float)piVar24 * fVar34;
  unaff_r6[1] = (int)piVar19;
  *unaff_r6 = 0;
  if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
    if (piVar24 == (int *)0x0) {
      piVar7 = (int *)0x1;
      goto LAB_0c92be9c;
    }
    iVar4 = *piVar22;
    iVar8 = unaff_r7[2];
  }
  else {
    piVar7 = (int *)((int)piVar24 * 2);
    if (piVar24 < (int *)0x3) {
      piVar7 = (int *)((int)piVar7 + 1);
    }
    else if (((int)piVar24 - 1U & (uint)piVar24) != 0) {
      piVar7 = (int *)((int)piVar7 + 1);
    }
LAB_0c92be9c:
    fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
    piVar12 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (piVar12 < piVar7) {
      piVar12 = piVar7;
    }
    if (piVar12 == (int *)0x1) {
      piVar24 = (int *)piVar22[1];
      if ((int *)0x1 < piVar24) {
        piVar12 = (int *)0x2;
        goto LAB_0c92bfcc;
      }
      puVar6 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *piVar22;
      *piVar22 = (int)puVar6;
      if (iVar4 != 0) {
        piVar12 = (int *)0x2;
LAB_0c92bee4:
        FUN_0c688864(iVar4,piVar22[1] << 2);
        puVar6 = (undefined4 *)*piVar22;
        goto LAB_0c92beee;
      }
      piVar12 = (int *)0x2;
      *puVar6 = 0;
      piVar22[1] = 2;
LAB_0c92bf00:
      iVar4 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar6 + iVar4) = 0;
        iVar4 = iVar4 + 4;
        if ((int)piVar12 * 4 == iVar4) break;
        puVar6 = (undefined4 *)*piVar22;
      }
      piVar24 = (int *)piVar22[2];
      if (piVar24 != (int *)0x0) {
        uVar18 = (int)piVar12 - 1;
        piVar7 = (int *)piVar24[1];
        if ((uVar18 & (uint)piVar12) == 0) {
LAB_0c92c1e0:
          *(int **)(*piVar22 + ((uint)piVar7 & uVar18) * 4) = piVar22 + 2;
          uVar28 = (uint)piVar7 & uVar18;
          piVar7 = (int *)*piVar24;
          while (piVar12 = piVar7, piVar12 != (int *)0x0) {
            uVar20 = piVar12[1] & uVar18;
            if (uVar20 != uVar28) {
              if (*(int *)(*piVar22 + uVar20 * 4) == 0) {
                *(int **)(*piVar22 + uVar20 * 4) = piVar24;
              }
              else {
                *piVar24 = *piVar12;
                *piVar12 = **(int **)(*piVar22 + uVar20 * 4);
                **(undefined4 **)(*piVar22 + uVar20 * 4) = piVar12;
                uVar20 = uVar28;
                piVar12 = piVar24;
              }
            }
            uVar28 = uVar20;
            piVar24 = piVar12;
            piVar7 = (int *)*piVar12;
          }
        }
        else {
          if (piVar12 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)piVar12 * ((uint)piVar7 / (uint)piVar12));
          }
          *(int **)(*piVar22 + (int)piVar7 * 4) = piVar22 + 2;
          for (piVar14 = (int *)*piVar24; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
            piVar15 = (int *)piVar14[1];
            if (piVar12 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)piVar12 * ((uint)piVar15 / (uint)piVar12));
            }
            if (piVar15 != piVar7) {
              if (*(int *)(*piVar22 + (int)piVar15 * 4) == 0) {
                *(int **)(*piVar22 + (int)piVar15 * 4) = piVar24;
              }
              else {
                *piVar24 = *piVar14;
                *piVar14 = **(undefined4 **)(*piVar22 + (int)piVar15 * 4);
                **(int **)(*piVar22 + (int)piVar15 * 4) = (int)piVar14;
                piVar15 = piVar7;
                piVar14 = piVar24;
              }
            }
            piVar24 = piVar14;
            piVar7 = piVar15;
          }
        }
      }
      goto LAB_0c92bf92;
    }
    if (((int)piVar12 - 1U & (uint)piVar12) != 0) {
      piVar12 = (int *)FUN_0c14b6ec(piVar12);
    }
    piVar24 = (int *)piVar22[1];
    if (piVar24 < piVar12) {
      if (piVar12 < (int *)0x40000000) {
        puVar6 = (undefined4 *)FUN_0c689664((int)piVar12 << 2);
        iVar4 = *piVar22;
        *piVar22 = (int)puVar6;
        if (iVar4 != 0) goto LAB_0c92bee4;
LAB_0c92beee:
        uVar18 = 0;
        piVar22[1] = (int)piVar12;
        *puVar6 = 0;
        if (piVar12 != (int *)0x1) {
          puVar6 = (undefined4 *)*piVar22;
          goto LAB_0c92bf00;
        }
        piVar24 = (int *)piVar22[2];
        if (piVar24 != (int *)0x0) {
          piVar7 = (int *)piVar24[1];
          goto LAB_0c92c1e0;
        }
        goto LAB_0c92bf92;
      }
LAB_0c92c31c:
      uVar37 = heapcheck();
      pbVar26 = (byte *)uVar37;
      piStack_1c = unaff_r6;
      piStack_20 = piVar22;
      piStack_24 = piVar19;
      bVar1 = *pbVar26;
      uVar18 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        uVar28 = (uint)(bVar1 >> 1);
        pbVar26 = pbVar26 + 1;
      }
      else {
        uVar28 = *(uint *)(pbVar26 + 4);
        pbVar26 = *(byte **)(pbVar26 + 8);
      }
      uVar20 = uVar28;
      uVar25 = uVar28;
      pbVar30 = pbVar26;
      if (3 < uVar28) {
        do {
          pbVar11 = pbVar30 + 4;
          uVar20 = uVar20 * 0x5bd1e995 ^
                   (*(int *)pbVar30 * 0x5bd1e995 ^ (uint)(*(int *)pbVar30 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar30 = pbVar11;
        } while (pbVar11 != pbVar26 + (uVar28 - 4 & 0xfffffffc) + 4);
        uVar25 = uVar28 & 3;
        pbVar30 = pbVar26 + (uVar28 - 4 & 0xfffffffc) + 4;
      }
      if (uVar25 == 2) {
LAB_0c92c696:
        uVar20 = uVar20 ^ (uint)pbVar30[1] << 8;
LAB_0c92c69c:
        uVar25 = *(uint *)(pbVar9 + 4);
        uVar20 = (*pbVar30 ^ uVar20) * 0x5bd1e995;
        if (uVar25 == 0) goto LAB_0c92c39c;
LAB_0c92c6b2:
        uVar20 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
        uVar13 = uVar25 - 1;
        pbStack_58 = (byte *)(uVar25 & uVar13);
        uVar20 = uVar20 ^ uVar20 >> 0xf;
        if (pbStack_58 == (byte *)0x0) {
          uVar16 = uVar20 & uVar13;
        }
        else {
          uVar16 = uVar20;
          if (uVar25 <= uVar20) {
            uVar16 = uVar20 - uVar25 * (uVar20 / uVar25);
          }
        }
        puVar6 = *(undefined4 **)(*(int *)pbVar9 + uVar16 * 4);
        if (puVar6 == (undefined4 *)0x0) goto LAB_0c92c39c;
        pbVar30 = (byte *)*puVar6;
        do {
          if (pbVar30 == (byte *)0x0) goto LAB_0c92c39c;
          iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
          puStack_54 = (uint *)uVar37;
          uVar17 = *(uint *)(pbVar30 + 4);
          pbStack_64 = pbVar9;
          uStack_60 = uVar18;
          if (uVar20 != uVar17) {
            if (pbStack_58 == (byte *)0x0) {
              while ((uVar16 == (uVar13 & uVar17) &&
                     (pbVar30 = *(byte **)pbVar30, pbVar30 != (byte *)0x0))) {
                uVar17 = *(uint *)(pbVar30 + 4);
                if (uVar20 == uVar17) {
                  bVar1 = pbVar30[8];
                  goto joined_r0x0c92c762;
                }
              }
            }
            else {
              while( true ) {
                if (uVar25 <= uVar17) {
                  uVar17 = uVar17 - uVar25 * (uVar17 / uVar25);
                }
                if ((uVar16 != uVar17) || (pbVar30 = *(byte **)pbVar30, pbVar30 == (byte *)0x0))
                break;
                uVar17 = *(uint *)(pbVar30 + 4);
                if (uVar20 == uVar17) goto LAB_0c92c71a;
              }
            }
            goto LAB_0c92c39c;
          }
LAB_0c92c71a:
          bVar1 = pbVar30[8];
joined_r0x0c92c762:
          if (-1 < (int)((uint)bVar1 << 0x1f)) {
            if (uVar28 != bVar1 >> 1) goto LAB_0c92c73a;
            if (uVar28 != 0) {
              pbVar11 = pbVar26 + -1;
              pbVar9 = pbVar30 + 8;
              do {
                pbVar9 = pbVar9 + 1;
                pbVar11 = pbVar11 + 1;
                if (*pbVar9 != *pbVar11) goto LAB_0c92c73a;
              } while (pbVar30 + 8 + ((uint)(bVar1 >> 1) - (int)pbVar9) != (byte *)0x0);
            }
LAB_0c92c78e:
            pbVar9 = pbStack_64;
            if (uStack_60 == 0) goto LAB_0c92c798;
LAB_0c92c5a2:
            iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
            puStack_54 = (uint *)uVar37;
            uVar18 = *(uint *)((int)puStack_54 + 4);
            pbVar30 = *(byte **)((int)puStack_54 + 8);
            uVar28 = uVar18;
            pbVar26 = pbVar30;
            if (3 < uVar18) goto LAB_0c92c5b0;
LAB_0c92c7ac:
            uVar20 = uVar18;
            uVar28 = uVar18;
            pbVar26 = pbVar30;
            if (uVar18 == 2) goto LAB_0c92c7b8;
LAB_0c92c5e8:
            if (uVar20 == 3) {
              uVar18 = uVar18 ^ (uint)pbVar30[2] << 0x10 ^ (uint)pbVar30[1] << 8;
              goto LAB_0c92c5f2;
            }
            if (uVar20 == 1) goto LAB_0c92c5f2;
            goto LAB_0c92c5fc;
          }
          if (*(uint *)(pbVar30 + 0xc) == uVar28) {
            iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar30 + 0x10),pbVar26,uVar28);
            uVar37 = CONCAT44(iStack_5c,puStack_54);
            if (iVar4 == 0) goto LAB_0c92c78e;
          }
LAB_0c92c73a:
          pbVar30 = *(byte **)pbVar30;
          uVar18 = uStack_60;
          pbVar9 = pbStack_64;
        } while( true );
      }
      if (uVar25 == 3) {
        uVar20 = uVar20 ^ (uint)pbVar30[2] << 0x10;
        goto LAB_0c92c696;
      }
      if (uVar25 == 1) goto LAB_0c92c69c;
      uVar25 = *(uint *)(pbVar9 + 4);
      if (uVar25 != 0) goto LAB_0c92c6b2;
LAB_0c92c39c:
      iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
      puStack_54 = (uint *)uVar37;
      piVar22 = &iStack_48;
      iStack_48 = 0;
      iStack_44 = 0;
      piStack_4c = piVar22;
      if (uVar18 == 0) {
        uStack_40 = *puStack_54;
        piStack_3c = (int *)puStack_54[1];
        pbStack_38 = (byte *)puStack_54[2];
        piVar24 = piVar22;
LAB_0c92c3bc:
        piStack_34 = piVar24;
        iStack_30 = iStack_48;
        iStack_2c = iStack_44;
        if (iStack_44 == 0) {
          piStack_34 = &iStack_30;
        }
        else {
          *(int **)(iStack_48 + 8) = &iStack_30;
          iStack_48 = 0;
          iStack_44 = 0;
          piStack_4c = piVar22;
        }
        piStack_68 = &iStack_30;
        bVar32 = (uStack_40 & 1) == 0;
        bVar1 = (byte)uStack_40;
        if (bVar32) {
          bVar1 = (byte)uStack_40 >> 1;
        }
        piVar24 = piStack_3c;
        pbVar26 = pbStack_38;
        if (bVar32) {
          piVar24 = (int *)(uint)bVar1;
          pbVar26 = (byte *)((int)&uStack_40 + 1);
        }
        piVar22 = piVar24;
        piVar7 = piVar24;
        pbVar30 = pbVar26;
        if ((int *)0x3 < piVar24) {
          do {
            pbVar11 = pbVar30 + 4;
            piVar7 = (int *)((*(int *)pbVar30 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar30 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                            (int)piVar7 * 0x5bd1e995);
            pbVar30 = pbVar11;
          } while (pbVar11 != pbVar26 + ((uint)(piVar24 + -1) & 0xfffffffc) + 4);
          piVar22 = (int *)((uint)piVar24 & 3);
          pbVar30 = pbVar26 + ((uint)(piVar24 + -1) & 0xfffffffc) + 4;
        }
        if (piVar22 == (int *)0x2) {
LAB_0c92ca48:
          piVar7 = (int *)((uint)piVar7 ^ (uint)pbVar30[1] << 8);
LAB_0c92c43c:
          piVar7 = (int *)(((uint)*pbVar30 ^ (uint)piVar7) * 0x5bd1e995);
        }
        else {
          if (piVar22 == (int *)0x3) {
            piVar7 = (int *)((uint)piVar7 ^ (uint)pbVar30[2] << 0x10);
            goto LAB_0c92ca48;
          }
          if (piVar22 == (int *)0x1) goto LAB_0c92c43c;
        }
        piVar19 = *(int **)(pbVar9 + 4);
        uVar18 = ((uint)piVar7 ^ (uint)piVar7 >> 0xd) * 0x5bd1e995;
        piVar22 = (int *)(uVar18 ^ uVar18 >> 0xf);
        if (piVar19 == (int *)0x0) {
          uStack_60 = 0;
LAB_0c92c4e0:
          iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
          puStack_54 = (uint *)uVar37;
          pbVar30 = (byte *)FUN_0c689664(0x20);
          uVar18 = uStack_40;
          if ((uint *)(pbVar30 + 8) != (uint *)0x0) {
            *(int **)(pbVar30 + 0x14) = piStack_34;
            *(int *)(pbVar30 + 0x18) = iStack_30;
            *(int *)(pbVar30 + 0x1c) = iStack_2c;
            uStack_40 = 0;
            *(uint *)(pbVar30 + 8) = uVar18;
            *(int **)(pbVar30 + 0xc) = piStack_3c;
            *(byte **)(pbVar30 + 0x10) = pbStack_38;
            piStack_3c = (int *)0x0;
            pbStack_38 = (byte *)0x0;
            if (iStack_2c == 0) {
              *(byte **)(pbVar30 + 0x14) = pbVar30 + 0x18;
            }
            else {
              *(byte **)(iStack_30 + 8) = pbVar30 + 0x18;
              piStack_34 = piStack_68;
              iStack_2c = 0;
              iStack_30 = 0;
            }
          }
          fVar34 = *(float *)(pbVar9 + 0x10);
          fVar36 = (float)(*(int *)(pbVar9 + 0xc) + 1);
          fVar35 = (float)piVar19 * fVar34;
          *(int **)(pbVar30 + 4) = piVar22;
          pbVar30[0] = 0;
          pbVar30[1] = 0;
          pbVar30[2] = 0;
          pbVar30[3] = 0;
          if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
            if (piVar19 == (int *)0x0) {
              piVar24 = (int *)0x1;
              goto LAB_0c92ca60;
            }
            iVar4 = *(int *)pbVar9;
          }
          else {
            piVar24 = (int *)((int)piVar19 * 2);
            if (piVar19 < (int *)0x3) {
              piVar24 = (int *)((int)piVar24 + 1);
            }
            else if (((int)piVar19 - 1U & (uint)piVar19) != 0) {
              piVar24 = (int *)((int)piVar24 + 1);
            }
LAB_0c92ca60:
            fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
            piVar7 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if (piVar7 < piVar24) {
              piVar7 = piVar24;
            }
            if (piVar7 == (int *)0x1) {
              piVar19 = *(int **)(pbVar9 + 4);
              if ((int *)0x1 < piVar19) {
                piVar7 = (int *)0x2;
                goto LAB_0c92cb90;
              }
              puVar6 = (undefined4 *)FUN_0c689664(8);
              iVar4 = *(int *)pbVar9;
              *(undefined4 **)pbVar9 = puVar6;
              if (iVar4 != 0) {
                piVar7 = (int *)0x2;
LAB_0c92caa8:
                FUN_0c688864(iVar4,*(int *)(pbVar9 + 4) << 2);
                puVar6 = *(undefined4 **)pbVar9;
                goto LAB_0c92cab2;
              }
              piVar7 = (int *)0x2;
              *puVar6 = 0;
              pbVar9[4] = 2;
              pbVar9[5] = 0;
              pbVar9[6] = 0;
              pbVar9[7] = 0;
LAB_0c92cac4:
              iVar4 = 4;
              while( true ) {
                *(undefined4 *)((int)puVar6 + iVar4) = 0;
                iVar4 = iVar4 + 4;
                if ((int)piVar7 * 4 == iVar4) break;
                puVar6 = *(undefined4 **)pbVar9;
              }
              piVar24 = *(int **)(pbVar9 + 8);
              if (piVar24 != (int *)0x0) {
                uVar18 = (int)piVar7 - 1;
                piVar19 = (int *)piVar24[1];
                if ((uVar18 & (uint)piVar7) == 0) goto LAB_0c92cda4;
                if (piVar7 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar7 * ((uint)piVar19 / (uint)piVar7));
                }
                *(byte **)(*(int *)pbVar9 + (int)piVar19 * 4) = pbVar9 + 8;
                for (piVar12 = (int *)*piVar24; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
                  piVar14 = (int *)piVar12[1];
                  if (piVar7 <= piVar14) {
                    piVar14 = (int *)((int)piVar14 - (int)piVar7 * ((uint)piVar14 / (uint)piVar7));
                  }
                  if (piVar14 != piVar19) {
                    if (*(int *)(*(int *)pbVar9 + (int)piVar14 * 4) == 0) {
                      *(int **)(*(int *)pbVar9 + (int)piVar14 * 4) = piVar24;
                    }
                    else {
                      *piVar24 = *piVar12;
                      *piVar12 = **(int **)(*(int *)pbVar9 + (int)piVar14 * 4);
                      **(undefined4 **)(*(int *)pbVar9 + (int)piVar14 * 4) = piVar12;
                      piVar14 = piVar19;
                      piVar12 = piVar24;
                    }
                  }
                  piVar24 = piVar12;
                  piVar19 = piVar14;
                }
              }
LAB_0c92cb56:
              piVar19 = *(int **)(pbVar9 + 4);
LAB_0c92cb5a:
              iVar4 = *(int *)pbVar9;
              if (((int)piVar19 - 1U & (uint)piVar19) == 0) {
                piVar22 = (int *)((uint)piVar22 & (int)piVar19 - 1U);
              }
              else if (piVar19 <= piVar22) {
                uStack_60 = ((int)piVar22 - (int)piVar19 * ((uint)piVar22 / (uint)piVar19)) * 4;
                goto LAB_0c92c562;
              }
            }
            else {
              if (((int)piVar7 - 1U & (uint)piVar7) != 0) {
                piVar7 = (int *)FUN_0c14b6ec(piVar7);
              }
              uVar37 = CONCAT44(iStack_5c,puStack_54);
              piVar19 = *(int **)(pbVar9 + 4);
              if (piVar19 < piVar7) {
                if ((int *)0x3fffffff < piVar7) goto LAB_0c92cee0;
                puVar6 = (undefined4 *)FUN_0c689664((int)piVar7 << 2);
                iVar4 = *(int *)pbVar9;
                *(undefined4 **)pbVar9 = puVar6;
                if (iVar4 != 0) goto LAB_0c92caa8;
LAB_0c92cab2:
                uVar18 = 0;
                *(int **)(pbVar9 + 4) = piVar7;
                *puVar6 = 0;
                if (piVar7 != (int *)0x1) {
                  puVar6 = *(undefined4 **)pbVar9;
                  goto LAB_0c92cac4;
                }
                piVar24 = *(int **)(pbVar9 + 8);
                if (piVar24 != (int *)0x0) {
                  piVar19 = (int *)piVar24[1];
LAB_0c92cda4:
                  *(byte **)(*(int *)pbVar9 + ((uint)piVar19 & uVar18) * 4) = pbVar9 + 8;
                  uVar28 = (uint)piVar19 & uVar18;
                  piVar19 = (int *)*piVar24;
                  while (piVar7 = piVar19, piVar7 != (int *)0x0) {
                    uVar20 = piVar7[1] & uVar18;
                    if (uVar20 != uVar28) {
                      if (*(int *)(*(int *)pbVar9 + uVar20 * 4) == 0) {
                        *(int **)(*(int *)pbVar9 + uVar20 * 4) = piVar24;
                      }
                      else {
                        *piVar24 = *piVar7;
                        *piVar7 = **(undefined4 **)(*(int *)pbVar9 + uVar20 * 4);
                        **(int **)(*(int *)pbVar9 + uVar20 * 4) = (int)piVar7;
                        uVar20 = uVar28;
                        piVar7 = piVar24;
                      }
                    }
                    uVar28 = uVar20;
                    piVar24 = piVar7;
                    piVar19 = (int *)*piVar7;
                  }
                }
                goto LAB_0c92cb56;
              }
LAB_0c92cb90:
              if (piVar19 <= piVar7) goto LAB_0c92cb5a;
              fVar34 = (float)FPRoundInt((float)*(uint *)(pbVar9 + 0xc) / *(float *)(pbVar9 + 0x10),
                                         0x20,1,0);
              piVar24 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
              if (((int *)0x2 < piVar19) && (((int)piVar19 - 1U & (uint)piVar19) == 0)) {
                if ((int *)0x1 < piVar24) {
                  piVar24 = (int *)(1 << (0x20U - LZCOUNT((int)piVar24 + -1) & 0xff));
                  if (piVar7 < piVar24) goto LAB_0c92cbc4;
                  goto LAB_0c92cbc8;
                }
                if (piVar24 <= piVar7) goto LAB_0c92ce22;
                piVar7 = (int *)0x1;
LAB_0c92cbd0:
                puVar6 = (undefined4 *)FUN_0c689664((int)piVar7 * 4);
                iVar4 = *(int *)pbVar9;
                *(undefined4 **)pbVar9 = puVar6;
                if (iVar4 == 0) {
                  *(int **)(pbVar9 + 4) = piVar7;
                }
                else {
                  FUN_0c688864(iVar4,*(int *)(pbVar9 + 4) << 2);
                  puVar6 = *(undefined4 **)pbVar9;
                  *(int **)(pbVar9 + 4) = piVar7;
                }
                *puVar6 = 0;
                if (piVar7 == (int *)0x1) {
                  piVar24 = *(int **)(pbVar9 + 8);
                  if (piVar24 != (int *)0x0) {
                    uVar18 = 0;
                    piVar19 = (int *)piVar24[1];
LAB_0c92ce70:
                    *(byte **)(*(int *)pbVar9 + ((uint)piVar19 & uVar18) * 4) = pbVar9 + 8;
                    uVar28 = (uint)piVar19 & uVar18;
                    piVar19 = (int *)*piVar24;
                    while (piVar7 = piVar19, piVar7 != (int *)0x0) {
                      uVar20 = piVar7[1] & uVar18;
                      if (uVar20 != uVar28) {
                        if (*(int *)(*(int *)pbVar9 + uVar20 * 4) == 0) {
                          *(int **)(*(int *)pbVar9 + uVar20 * 4) = piVar24;
                        }
                        else {
                          *piVar24 = *piVar7;
                          *piVar7 = **(undefined4 **)(*(int *)pbVar9 + uVar20 * 4);
                          **(int **)(*(int *)pbVar9 + uVar20 * 4) = (int)piVar7;
                          uVar20 = uVar28;
                          piVar7 = piVar24;
                        }
                      }
                      uVar28 = uVar20;
                      piVar24 = piVar7;
                      piVar19 = (int *)*piVar7;
                    }
                  }
                }
                else {
                  iVar4 = 4;
                  do {
                    *(undefined4 *)(*(int *)pbVar9 + iVar4) = 0;
                    iVar4 = iVar4 + 4;
                  } while ((int)piVar7 * 4 != iVar4);
                  piVar24 = *(int **)(pbVar9 + 8);
                  if (piVar24 != (int *)0x0) {
                    uVar18 = (int)piVar7 - 1;
                    piVar19 = (int *)piVar24[1];
                    if ((uVar18 & (uint)piVar7) == 0) goto LAB_0c92ce70;
                    if (piVar7 <= piVar19) {
                      piVar19 = (int *)((int)piVar19 - (int)piVar7 * ((uint)piVar19 / (uint)piVar7))
                      ;
                    }
                    *(byte **)(*(int *)pbVar9 + (int)piVar19 * 4) = pbVar9 + 8;
                    for (piVar12 = (int *)*piVar24; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12
                        ) {
                      piVar14 = (int *)piVar12[1];
                      if (piVar7 <= piVar14) {
                        piVar14 = (int *)((int)piVar14 -
                                         (int)piVar7 * ((uint)piVar14 / (uint)piVar7));
                      }
                      if (piVar14 != piVar19) {
                        if (*(int *)(*(int *)pbVar9 + (int)piVar14 * 4) == 0) {
                          *(int **)(*(int *)pbVar9 + (int)piVar14 * 4) = piVar24;
                        }
                        else {
                          *piVar24 = *piVar12;
                          *piVar12 = **(int **)(*(int *)pbVar9 + (int)piVar14 * 4);
                          **(undefined4 **)(*(int *)pbVar9 + (int)piVar14 * 4) = piVar12;
                          piVar14 = piVar19;
                          piVar12 = piVar24;
                        }
                      }
                      piVar24 = piVar12;
                      piVar19 = piVar14;
                    }
                  }
                }
                goto LAB_0c92cb56;
              }
              piVar24 = (int *)FUN_0c14b6ec();
              if (piVar7 < piVar24) {
LAB_0c92cbc4:
                piVar7 = piVar24;
                if (piVar19 <= piVar24) goto LAB_0c92cb56;
LAB_0c92cbc8:
                uVar37 = CONCAT44(iStack_5c,puStack_54);
                if ((int *)0x3fffffff < piVar7) goto LAB_0c92cee0;
                goto LAB_0c92cbd0;
              }
LAB_0c92ce22:
              if (piVar7 != (int *)0x0) goto LAB_0c92cbc8;
              pbVar9[0] = 0;
              pbVar9[1] = 0;
              pbVar9[2] = 0;
              pbVar9[3] = 0;
              if (*(int *)pbVar9 == 0) {
                pbVar9[4] = 0;
                pbVar9[5] = 0;
                pbVar9[6] = 0;
                pbVar9[7] = 0;
                iVar4 = 0;
              }
              else {
                FUN_0c688864(*(int *)pbVar9,*(int *)(pbVar9 + 4) << 2);
                iVar4 = *(int *)pbVar9;
                pbVar9[4] = 0;
                pbVar9[5] = 0;
                pbVar9[6] = 0;
                pbVar9[7] = 0;
              }
              piVar19 = (int *)0x0;
            }
            uStack_60 = (int)piVar22 << 2;
          }
LAB_0c92c562:
          uVar37 = CONCAT44(iStack_5c,puStack_54);
          puVar6 = *(undefined4 **)(iVar4 + uStack_60);
          if (puVar6 == (undefined4 *)0x0) {
            uVar3 = *(undefined4 *)(pbVar9 + 8);
            *(byte **)(pbVar9 + 8) = pbVar30;
            *(undefined4 *)pbVar30 = uVar3;
            *(byte **)(iVar4 + uStack_60) = pbVar9 + 8;
            if (*(int *)pbVar30 != 0) {
              piVar22 = *(int **)(*(int *)pbVar30 + 4);
              if (((uint)piVar19 & (int)piVar19 - 1U) == 0) {
                piVar22 = (int *)((uint)piVar22 & (int)piVar19 - 1U);
              }
              else if (piVar19 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar19 * ((uint)piVar22 / (uint)piVar19));
              }
              *(byte **)(*(int *)pbVar9 + (int)piVar22 * 4) = pbVar30;
            }
          }
          else {
            *(undefined4 *)pbVar30 = *puVar6;
            *puVar6 = pbVar30;
          }
          *(int *)(pbVar9 + 0xc) = *(int *)(pbVar9 + 0xc) + 1;
LAB_0c92c576:
          iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
          puStack_54 = (uint *)uVar37;
          if (iStack_30 != 0) {
            FUN_0c92b5b4();
            uVar37 = CONCAT44(iStack_5c,puStack_54);
          }
          iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
          puStack_54 = (uint *)uVar37;
          if ((int)(uStack_40 << 0x1f) < 0) {
            FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
            uVar37 = CONCAT44(iStack_5c,puStack_54);
          }
          iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
          puStack_54 = (uint *)uVar37;
          if (iStack_48 != 0) {
            FUN_0c92b5b4();
            uVar37 = CONCAT44(iStack_5c,puStack_54);
          }
          puStack_54 = (uint *)uVar37;
          uVar25 = *(uint *)(pbVar9 + 4);
          if ((*puStack_54 & 1) != 0) goto LAB_0c92c5a2;
LAB_0c92c798:
          iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
          puStack_54 = (uint *)uVar37;
          pbVar30 = (byte *)((int)puStack_54 + 1);
          uVar18 = (uint)(byte)((byte)*puStack_54 >> 1);
          uVar28 = uVar18;
          pbVar26 = pbVar30;
          if (uVar18 < 4) goto LAB_0c92c7ac;
LAB_0c92c5b0:
          pbVar30 = pbVar26 + (uVar28 - 4 & 0xfffffffc) + 4;
          pbVar11 = pbVar26;
          uVar18 = uVar28;
          do {
            pbVar5 = pbVar11 + 4;
            uVar18 = uVar18 * 0x5bd1e995 ^
                     (*(int *)pbVar11 * 0x5bd1e995 ^ (uint)(*(int *)pbVar11 * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995;
            pbVar11 = pbVar5;
          } while (pbVar5 != pbVar30);
          uVar20 = uVar28 & 3;
          if ((uVar28 & 3) != 2) goto LAB_0c92c5e8;
LAB_0c92c7b8:
          uVar18 = uVar18 ^ (uint)pbVar30[1] << 8;
LAB_0c92c5f2:
          uVar18 = (*pbVar30 ^ uVar18) * 0x5bd1e995;
LAB_0c92c5fc:
          if (uVar25 == 0) {
            return;
          }
          uVar20 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
          uVar18 = uVar25 - 1;
          puStack_54 = (uint *)(uVar18 & uVar25);
          uVar20 = uVar20 ^ uVar20 >> 0xf;
          if (puStack_54 == (uint *)0x0) {
            uVar13 = uVar20 & uVar18;
          }
          else {
            uVar13 = uVar20;
            if (uVar25 <= uVar20) {
              uVar13 = uVar20 - uVar25 * (uVar20 / uVar25);
            }
          }
          piVar22 = *(int **)(*(int *)pbVar9 + uVar13 * 4);
          if (piVar22 == (int *)0x0) {
            return;
          }
          piVar22 = (int *)*piVar22;
          do {
            if (piVar22 == (int *)0x0) {
              return;
            }
            uVar16 = piVar22[1];
            if (uVar20 == uVar16) {
LAB_0c92c65e:
              uVar16 = (uint)*(byte *)(piVar22 + 2);
              pbVar9 = (byte *)(piVar22 + 2);
              if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c92c66a;
LAB_0c92c7ea:
              if (uVar28 == uVar16 >> 1) {
                if (uVar28 != 0) {
                  pbVar11 = pbVar26 + -1;
                  pbVar30 = pbVar9;
                  do {
                    pbVar30 = pbVar30 + 1;
                    pbVar11 = pbVar11 + 1;
                    if (*pbVar30 != *pbVar11) goto LAB_0c92c682;
                  } while (pbVar9 + ((uVar16 >> 1) - (int)pbVar30) != (byte *)0x0);
                }
                goto LAB_0c92c816;
              }
            }
            else {
              if (puStack_54 != (uint *)0x0) {
                do {
                  if (uVar25 <= uVar16) {
                    uVar16 = uVar16 - uVar25 * (uVar16 / uVar25);
                  }
                  if (uVar13 != uVar16) {
                    return;
                  }
                  piVar22 = (int *)*piVar22;
                  if (piVar22 == (int *)0x0) {
                    return;
                  }
                  uVar16 = piVar22[1];
                } while (uVar20 != uVar16);
                goto LAB_0c92c65e;
              }
              do {
                if (uVar13 != (uVar16 & uVar18)) {
                  return;
                }
                piVar22 = (int *)*piVar22;
                if (piVar22 == (int *)0x0) {
                  return;
                }
                uVar16 = piVar22[1];
              } while (uVar16 != uVar20);
              uVar16 = (uint)*(byte *)(piVar22 + 2);
              pbVar9 = (byte *)(piVar22 + 2);
              if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c92c7ea;
LAB_0c92c66a:
              if ((*(uint *)(pbVar9 + 4) == uVar28) &&
                 (pbStack_58 = pbVar26,
                 iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar9 + 8),pbVar26,uVar28),
                 pbVar26 = pbStack_58, iVar4 == 0)) {
LAB_0c92c816:
                piVar24 = *(int **)(iStack_5c + 8);
                if (piVar24 == (int *)0x0) {
                  return;
                }
                piVar22 = piVar22 + 6;
                do {
                  piVar7 = *(int **)(pbVar9 + 0x10);
                  piVar12 = piVar22;
                  piVar19 = piVar22;
                  if (piVar7 == (int *)0x0) {
LAB_0c92c858:
                    piVar7 = (int *)FUN_0c689664(0x14);
                    iVar4 = piVar24[2];
                    *piVar7 = 0;
                    piVar7[1] = 0;
                    piVar7[4] = iVar4;
                    piVar7[2] = (int)piVar12;
                    *piVar19 = (int)piVar7;
                    iVar4 = **(int **)(pbVar9 + 0xc);
                    if (iVar4 != 0) {
                      *(int *)(pbVar9 + 0xc) = iVar4;
                      piVar7 = (int *)*piVar19;
                    }
                    piVar19 = *(int **)(pbVar9 + 0x10);
                    bVar32 = piVar19 == piVar7;
                    if (bVar32) {
                      iVar4 = 1;
                    }
                    uVar10 = (undefined1)iVar4;
                    if (!bVar32) {
                      uVar10 = 0;
                    }
                    *(undefined1 *)(piVar7 + 3) = uVar10;
                    if (!bVar32) {
                      while (piVar12 = (int *)piVar7[2], (char)piVar12[3] == '\0') {
                        piVar15 = (int *)piVar12[2];
                        piVar14 = (int *)*piVar15;
                        if (piVar12 == piVar14) {
                          piVar14 = (int *)piVar15[1];
                          if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
                            if ((int *)*piVar12 != piVar7) {
                              piVar19 = (int *)piVar12[1];
                              iVar4 = *piVar19;
                              piVar12[1] = iVar4;
                              if (iVar4 != 0) {
                                *(int **)(iVar4 + 8) = piVar12;
                                piVar15 = (int *)piVar12[2];
                              }
                              piVar19[2] = (int)piVar15;
                              piVar7 = (int *)*piVar15;
                              if (piVar12 == piVar7) {
                                *piVar15 = (int)piVar19;
                              }
                              if (piVar12 != piVar7) {
                                piVar15[1] = (int)piVar19;
                              }
                              *piVar19 = (int)piVar12;
                              piVar12[2] = (int)piVar19;
                              piVar15 = (int *)piVar19[2];
                              piVar12 = piVar19;
                            }
                            *(undefined1 *)(piVar12 + 3) = 1;
                            iVar8 = *piVar15;
                            *(undefined1 *)(piVar15 + 3) = 0;
                            iVar4 = *(int *)(iVar8 + 4);
                            *piVar15 = iVar4;
                            if (iVar4 != 0) {
                              *(int **)(iVar4 + 8) = piVar15;
                            }
                            piVar7 = (int *)piVar15[2];
                            *(int **)(iVar8 + 8) = piVar7;
                            piVar19 = (int *)*piVar7;
                            if (piVar19 == piVar15) {
                              *piVar7 = iVar8;
                            }
                            if (piVar19 != piVar15) {
                              piVar7[1] = iVar8;
                            }
                            *(int **)(iVar8 + 4) = piVar15;
                            piVar15[2] = iVar8;
                            break;
                          }
                        }
                        else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
                          if ((int *)*piVar12 == piVar7) {
                            iVar4 = piVar7[1];
                            *piVar12 = iVar4;
                            if (iVar4 != 0) {
                              *(int **)(iVar4 + 8) = piVar12;
                              piVar15 = (int *)piVar12[2];
                            }
                            piVar7[2] = (int)piVar15;
                            piVar19 = (int *)*piVar15;
                            if (piVar12 == piVar19) {
                              *piVar15 = (int)piVar7;
                            }
                            if (piVar12 != piVar19) {
                              piVar15[1] = (int)piVar7;
                            }
                            piVar7[1] = (int)piVar12;
                            piVar12[2] = (int)piVar7;
                            piVar15 = (int *)piVar7[2];
                            piVar12 = piVar7;
                          }
                          *(undefined1 *)(piVar12 + 3) = 1;
                          piVar19 = (int *)piVar15[1];
                          *(undefined1 *)(piVar15 + 3) = 0;
                          iVar4 = *piVar19;
                          piVar15[1] = iVar4;
                          if (iVar4 != 0) {
                            *(int **)(iVar4 + 8) = piVar15;
                          }
                          puVar6 = (undefined4 *)piVar15[2];
                          piVar19[2] = (int)puVar6;
                          piVar7 = (int *)*puVar6;
                          if (piVar7 == piVar15) {
                            *puVar6 = piVar19;
                          }
                          if (piVar7 != piVar15) {
                            puVar6[1] = piVar19;
                          }
                          *piVar19 = (int)piVar15;
                          piVar15[2] = (int)piVar19;
                          *(int *)(pbVar9 + 0x14) = *(int *)(pbVar9 + 0x14) + 1;
                          goto LAB_0c92c934;
                        }
                        *(undefined1 *)(piVar12 + 3) = 1;
                        *(bool *)(piVar15 + 3) = piVar19 == piVar15;
                        *(undefined1 *)(piVar14 + 3) = 1;
                        piVar7 = piVar15;
                        if (piVar19 == piVar15) break;
                      }
                    }
                    *(int *)(pbVar9 + 0x14) = *(int *)(pbVar9 + 0x14) + 1;
                  }
                  else {
                    iVar4 = piVar7[4];
                    while (piVar12 = piVar7, piVar24[2] < iVar4) {
                      piVar14 = (int *)*piVar7;
                      piVar19 = piVar7;
                      if (piVar14 == (int *)0x0) goto LAB_0c92c858;
LAB_0c92c844:
                      piVar7 = piVar14;
                      iVar4 = piVar14[4];
                    }
                    if (iVar4 < piVar24[2]) {
                      piVar14 = (int *)piVar7[1];
                      piVar19 = piVar7 + 1;
                      if (piVar14 != (int *)0x0) goto LAB_0c92c844;
                      goto LAB_0c92c858;
                    }
                    if (*piVar19 == 0) goto LAB_0c92c858;
                  }
LAB_0c92c934:
                  piVar24 = (int *)*piVar24;
                  if (piVar24 == (int *)0x0) {
                    return;
                  }
                } while( true );
              }
            }
LAB_0c92c682:
            piVar22 = (int *)*piVar22;
          } while( true );
        }
        uVar18 = (int)piVar19 - 1;
        pbStack_64 = (byte *)((uint)piVar19 & uVar18);
        if (pbStack_64 == (byte *)0x0) {
          piVar7 = (int *)((uint)piVar22 & uVar18);
        }
        else {
          piVar7 = piVar22;
          if (piVar19 <= piVar22) {
            piVar7 = (int *)((int)piVar22 - (int)piVar19 * ((uint)piVar22 / (uint)piVar19));
          }
        }
        uStack_60 = (int)piVar7 << 2;
        piVar12 = *(int **)(*(int *)pbVar9 + (int)piVar7 * 4);
        if (piVar12 == (int *)0x0) goto LAB_0c92c4e0;
        piVar12 = (int *)*piVar12;
        do {
          if (piVar12 == (int *)0x0) goto LAB_0c92c4e0;
          iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
          puStack_54 = (uint *)uVar37;
          piVar14 = (int *)piVar12[1];
          pbStack_58 = pbVar9;
          if (piVar22 == piVar14) {
LAB_0c92c4b2:
            bVar1 = *(byte *)(piVar12 + 2);
          }
          else {
            if (pbStack_64 != (byte *)0x0) {
              do {
                if (piVar19 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)piVar19 * ((uint)piVar14 / (uint)piVar19));
                }
                if ((piVar7 != piVar14) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
                goto LAB_0c92c4e0;
                piVar14 = (int *)piVar12[1];
              } while (piVar22 != piVar14);
              goto LAB_0c92c4b2;
            }
            do {
              if ((piVar7 != (int *)((uint)piVar14 & uVar18)) ||
                 (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c92c4e0;
              piVar14 = (int *)piVar12[1];
            } while (piVar22 != piVar14);
            bVar1 = *(byte *)(piVar12 + 2);
          }
          if (-1 < (int)((uint)bVar1 << 0x1f)) {
            if (piVar24 != (int *)(uint)(bVar1 >> 1)) goto LAB_0c92c4d8;
            if (piVar24 != (int *)0x0) {
              pbVar11 = pbVar26 + -1;
              pbVar30 = (byte *)(piVar12 + 2);
              do {
                pbVar30 = pbVar30 + 1;
                pbVar11 = pbVar11 + 1;
                if (*pbVar30 != *pbVar11) goto LAB_0c92c4d8;
              } while ((byte *)((int)(piVar12 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar30)) !=
                       (byte *)0x0);
            }
            goto LAB_0c92c576;
          }
          if ((int *)piVar12[3] == piVar24) {
            iVar4 = FUN_0c130b48(piVar12[4],pbVar26,piVar24);
            uVar37 = CONCAT44(iStack_5c,puStack_54);
            pbVar9 = pbStack_58;
            if (iVar4 == 0) goto LAB_0c92c576;
          }
LAB_0c92c4d8:
          piVar12 = (int *)*piVar12;
          pbVar9 = pbStack_58;
        } while( true );
      }
      piVar19 = (int *)puStack_54[1];
      uVar18 = puStack_54[2];
      if (piVar19 < (int *)0xb) {
        uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)piVar19 << 1));
        pbVar26 = (byte *)((int)&uStack_40 + 1);
LAB_0c92ca36:
        piVar24 = piStack_4c;
        iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
        puStack_54 = (uint *)uVar37;
        func_0x0ca00680(pbVar26,uVar18,(int)piVar19 + 1);
        uVar37 = CONCAT44(iStack_5c,puStack_54);
        goto LAB_0c92c3bc;
      }
      if (piVar19 < (int *)0xfffffff0) {
        pbVar26 = (byte *)FUN_0c689664((uint)(piVar19 + 4) & 0xfffffff0);
        uVar37 = CONCAT44(iStack_5c,puStack_54);
        uStack_40 = (uint)(piVar19 + 4) & 0xfffffff0 | 1;
        piStack_3c = piVar19;
        pbStack_38 = pbVar26;
        goto LAB_0c92ca36;
      }
LAB_0c92cee0:
      iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
      puStack_54 = (uint *)uVar37;
      uVar3 = 0xc92cee5;
      heapcheck();
      iVar4 = iRam2013d7c8;
      piStack_80 = piVar22;
      pbStack_7c = pbVar9;
      pbStack_78 = pbVar30;
      puStack_74 = (undefined1 *)&piStack_68;
      piStack_70 = piVar19;
      uStack_6c = uVar3;
      if (iRam2013d7c8 != 0) {
        iVar8 = 0;
        do {
          *(undefined4 *)(iRam2013d7c4 + iVar8 * 4) = 0;
          piVar22 = piRam2013d7cc;
          iVar8 = iVar8 + 1;
        } while (iVar4 != iVar8);
        piRam2013d7cc = (int *)0x0;
        uRam2013d7d0 = 0;
        puStack_74 = (undefined1 *)&piStack_68;
        if (piVar22 != (int *)0x0) {
          bVar1 = *(byte *)(piVar22 + 5);
          piVar24 = (int *)*piVar22;
          puStack_74 = (undefined1 *)&piStack_68;
          while( true ) {
            piVar19 = piVar24;
            if (-1 < (int)((uint)bVar1 << 0x1f)) {
              FUN_0c688864(piVar22,0x24);
              if (piVar19 != (int *)0x0) goto LAB_0c92cf20;
              break;
            }
            FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
            FUN_0c688864(piVar22,0x24);
            if (piVar19 == (int *)0x0) break;
LAB_0c92cf20:
            bVar1 = *(byte *)(piVar19 + 5);
            piVar24 = (int *)*piVar19;
            piVar22 = piVar19;
          }
        }
      }
      iVar4 = iRam2013d7b4;
      if (iRam2013d7b4 != 0) {
        iVar8 = 0;
        do {
          *(undefined4 *)(iRam2013d7b0 + iVar8 * 4) = 0;
          piVar22 = piRam2013d7b8;
          iVar8 = iVar8 + 1;
        } while (iVar4 != iVar8);
        piRam2013d7b8 = (int *)0x0;
        uRam2013d7bc = 0;
        if (piVar22 != (int *)0x0) {
          bVar1 = *(byte *)(piVar22 + 5);
          piVar24 = (int *)*piVar22;
          while( true ) {
            piVar19 = piVar24;
            if (-1 < (int)((uint)bVar1 << 0x1f)) {
              iVar4 = FUN_0c688864(piVar22,0x24);
              if (piVar19 != (int *)0x0) goto LAB_0c92cf7a;
              break;
            }
            FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
            iVar4 = FUN_0c688864(piVar22,0x24);
            if (piVar19 == (int *)0x0) break;
LAB_0c92cf7a:
            bVar1 = *(byte *)(piVar19 + 5);
            piVar24 = (int *)*piVar19;
            piVar22 = piVar19;
          }
        }
      }
      if ((int)(uRam2013d7a4 << 0x1f) < 0) goto LAB_0c92cff0;
      uStack_8c = uRam2013d7a4;
      puStack_88 = puRam2013d7a8;
      iStack_84 = iRam2013d7ac;
      while( true ) {
        puVar6 = &uStack_8c;
        uVar3 = FUN_0c8cb898();
        iVar4 = FUN_0c92b75c(puVar6,0x2013d7b0,uVar3);
        if ((int)(uStack_8c << 0x1f) < 0) {
          iVar4 = FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
        }
        iVar8 = iRam2013d7ac;
        puVar23 = puRam2013d7a8;
        if (-1 < (int)(uRam2013d7a4 << 0x1f)) {
          uStack_8c = uRam2013d7a4;
          puStack_88 = puRam2013d7a8;
          iStack_84 = iRam2013d7ac;
          goto LAB_0c92cfd4;
        }
        if (puRam2013d7a8 < (undefined4 *)0xb) {
          uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)puRam2013d7a8 << 1));
          iVar4 = (int)&uStack_8c + 1;
          goto LAB_0c92d05c;
        }
        if (puRam2013d7a8 < (undefined4 *)0xfffffff0) break;
        do {
          iVar27 = iRam2013d7ac;
          cVar33 = SCARRY4((int)puRam2013d7a8,0x11);
          uVar31 = 0xc92d089;
          uVar37 = heapcheck(iVar4);
          iStack_a8 = iRam0000001f;
          piVar22 = piRam0000001b;
          uVar18 = uRam00000017;
          iVar8 = iRam00000013;
          uVar3 = (undefined4)((ulonglong)uVar37 >> 0x20);
          iVar29 = (int)uVar37;
          iVar4 = iVar29;
          if (cVar33 == '\0') goto LAB_0c92d016;
          iVar4 = 0x13;
          if (cVar33 != '\0') {
            if (cVar33 == '\0') goto LAB_0c92cfdc;
            uStack_a0 = 0x2013d7a4;
            uStack_a4 = uRam00000023;
            uRam00000023 = 0x3f800000;
            iRam00000013 = 0;
            iRam0000001f = 0;
            uRam00000017 = 0;
            piStack_ac = piRam0000001b;
            piRam0000001b = (int *)0x0;
            if (iStack_a8 != 0) {
              uVar28 = piVar22[1];
              if ((uVar18 & uVar18 - 1) == 0) {
                uVar28 = uVar28 & uVar18 - 1;
              }
              else if (uVar18 <= uVar28) {
                uVar28 = uVar28 - uVar18 * (uVar28 / uVar18);
              }
              *(int ***)(iVar8 + uVar28 * 4) = &piStack_ac;
              if (iRam0000001f != 0) {
                uVar28 = *(uint *)((int)piRam0000001b + 4);
                if ((uRam00000017 & uRam00000017 - 1) == 0) {
                  uVar28 = uVar28 & uRam00000017 - 1;
                }
                else if (uRam00000017 <= uVar28) {
                  uVar28 = uVar28 - uRam00000017 * (uVar28 / uRam00000017);
                }
                *(undefined4 *)(iRam00000013 + uVar28 * 4) = 0x1b;
              }
            }
            puStack_9c = puVar6;
            puStack_98 = auStack_90;
            uStack_94 = uVar31;
            if (piVar22 == (int *)0x0) goto LAB_0c92d138;
            piVar24 = (int *)*piVar22;
            puStack_98 = auStack_90;
            puVar2 = auStack_90;
            if ((int)((uint)*(byte *)(piVar22 + 5) << 0x1f) < 0) goto LAB_0c92d120;
            goto LAB_0c92d108;
          }
LAB_0c92cff0:
          iVar27 = iRam2013d7ac;
          puVar6 = puRam2013d7a8;
          if (puRam2013d7a8 < (undefined4 *)0xb) {
            uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)puRam2013d7a8 << 1));
            iVar29 = (int)&uStack_8c + 1;
            iVar4 = iStack_84;
            goto LAB_0c92d016;
          }
        } while ((undefined4 *)0xffffffef < puRam2013d7a8);
        puVar23 = puRam2013d7a8 + 4;
        iVar29 = FUN_0c689664((uint)puVar23 & 0xfffffff0);
        uStack_8c = (uint)puVar23 & 0xfffffff0 | 1;
        puStack_88 = puVar6;
        iVar4 = iVar29;
LAB_0c92d016:
        iStack_84 = iVar4;
        func_0x0ca00680(iVar29,iVar27,(int)puVar6 + 1);
      }
      puVar21 = puRam2013d7a8 + 4;
      iVar4 = FUN_0c689664((uint)puVar21 & 0xfffffff0);
      uStack_8c = (uint)puVar21 & 0xfffffff0 | 1;
      puStack_88 = puVar23;
      iStack_84 = iVar4;
LAB_0c92d05c:
      func_0x0ca00680(iVar4,iVar8,(int)puVar23 + 1);
LAB_0c92cfd4:
      FUN_0c8cb898();
      uVar3 = 0x2013d7c4;
LAB_0c92cfdc:
      FUN_0c92c320(puVar6,uVar3);
      if (-1 < (int)(uStack_8c << 0x1f)) {
        return;
      }
      FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
      return;
    }
LAB_0c92bfcc:
    if (piVar12 < piVar24) {
      fVar34 = (float)FPRoundInt((float)(uint)piVar22[3] / (float)piVar22[4],0x20,1,0);
      piVar7 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (((int *)0x2 < piVar24) && (((int)piVar24 - 1U & (uint)piVar24) == 0)) {
        if ((int *)0x1 < piVar7) {
          piVar7 = (int *)(1 << (0x20U - LZCOUNT((int)piVar7 + -1) & 0xff));
          if (piVar12 < piVar7) goto LAB_0c92c000;
          goto LAB_0c92c004;
        }
        if (piVar7 <= piVar12) goto LAB_0c92c25e;
        piVar12 = (int *)0x1;
LAB_0c92c00c:
        puVar6 = (undefined4 *)FUN_0c689664((int)piVar12 * 4);
        iVar4 = *piVar22;
        *piVar22 = (int)puVar6;
        if (iVar4 == 0) {
          piVar22[1] = (int)piVar12;
        }
        else {
          FUN_0c688864(iVar4,piVar22[1] << 2);
          puVar6 = (undefined4 *)*piVar22;
          piVar22[1] = (int)piVar12;
        }
        *puVar6 = 0;
        if (piVar12 == (int *)0x1) {
          piVar24 = (int *)piVar22[2];
          if (piVar24 != (int *)0x0) {
            uVar18 = 0;
            piVar7 = (int *)piVar24[1];
LAB_0c92c2ac:
            *(int **)(*piVar22 + ((uint)piVar7 & uVar18) * 4) = piVar22 + 2;
            uVar28 = (uint)piVar7 & uVar18;
            piVar7 = (int *)*piVar24;
            while (piVar12 = piVar7, piVar12 != (int *)0x0) {
              uVar20 = piVar12[1] & uVar18;
              if (uVar20 != uVar28) {
                if (*(int *)(*piVar22 + uVar20 * 4) == 0) {
                  *(int **)(*piVar22 + uVar20 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar12;
                  *piVar12 = **(undefined4 **)(*piVar22 + uVar20 * 4);
                  **(int **)(*piVar22 + uVar20 * 4) = (int)piVar12;
                  uVar20 = uVar28;
                  piVar12 = piVar24;
                }
              }
              uVar28 = uVar20;
              piVar24 = piVar12;
              piVar7 = (int *)*piVar12;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*piVar22 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)piVar12 * 4 != iVar4);
          piVar24 = (int *)piVar22[2];
          if (piVar24 != (int *)0x0) {
            uVar18 = (int)piVar12 - 1;
            piVar7 = (int *)piVar24[1];
            if ((uVar18 & (uint)piVar12) == 0) goto LAB_0c92c2ac;
            if (piVar12 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)piVar12 * ((uint)piVar7 / (uint)piVar12));
            }
            *(int **)(*piVar22 + (int)piVar7 * 4) = piVar22 + 2;
            for (piVar14 = (int *)*piVar24; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
              piVar15 = (int *)piVar14[1];
              if (piVar12 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar12 * ((uint)piVar15 / (uint)piVar12));
              }
              if (piVar15 != piVar7) {
                if (*(int *)(*piVar22 + (int)piVar15 * 4) == 0) {
                  *(int **)(*piVar22 + (int)piVar15 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar14;
                  *piVar14 = **(int **)(*piVar22 + (int)piVar15 * 4);
                  **(undefined4 **)(*piVar22 + (int)piVar15 * 4) = piVar14;
                  piVar15 = piVar7;
                  piVar14 = piVar24;
                }
              }
              piVar24 = piVar14;
              piVar7 = piVar15;
            }
          }
        }
LAB_0c92bf92:
        piVar24 = (int *)piVar22[1];
        goto LAB_0c92bf96;
      }
      piVar7 = (int *)FUN_0c14b6ec();
      if (piVar12 < piVar7) {
LAB_0c92c000:
        piVar12 = piVar7;
        if (piVar24 <= piVar7) goto LAB_0c92bf92;
LAB_0c92c004:
        if ((int *)0x3fffffff < piVar12) goto LAB_0c92c31c;
        goto LAB_0c92c00c;
      }
LAB_0c92c25e:
      if (piVar12 != (int *)0x0) goto LAB_0c92c004;
      iVar4 = *piVar22;
      *piVar22 = 0;
      if (iVar4 == 0) {
        piVar22[1] = 0;
        iVar4 = 0;
      }
      else {
        FUN_0c688864(iVar4,piVar22[1] << 2);
        iVar4 = *piVar22;
        piVar22[1] = 0;
      }
      piVar24 = (int *)0x0;
    }
    else {
LAB_0c92bf96:
      iVar4 = *piVar22;
      if (((int)piVar24 - 1U & (uint)piVar24) == 0) {
        piVar19 = (int *)((uint)piVar19 & (int)piVar24 - 1U);
      }
      else if (piVar24 <= piVar19) {
        iVar8 = ((int)piVar19 - (int)piVar24 * ((uint)piVar19 / (uint)piVar24)) * 4;
        unaff_r7[2] = iVar8;
        goto LAB_0c92b99e;
      }
    }
    iVar8 = (int)piVar19 << 2;
    unaff_r7[2] = iVar8;
  }
LAB_0c92b99e:
  piVar19 = *(int **)(iVar4 + iVar8);
  if (piVar19 == (int *)0x0) {
    iVar8 = piVar22[2];
    piVar22[2] = (int)unaff_r6;
    *unaff_r6 = iVar8;
    *(int **)(iVar4 + unaff_r7[2]) = piVar22 + 2;
    if (*unaff_r6 != 0) {
      piVar19 = *(int **)(*unaff_r6 + 4);
      if (((uint)piVar24 & (int)piVar24 - 1U) == 0) {
        piVar19 = (int *)((uint)piVar19 & (int)piVar24 - 1U);
      }
      else if (piVar24 <= piVar19) {
        piVar19 = (int *)((int)piVar19 - (int)piVar24 * ((uint)piVar19 / (uint)piVar24));
      }
      *(int **)(*piVar22 + (int)piVar19 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar19;
    *piVar19 = (int)unaff_r6;
  }
  piVar22[3] = piVar22[3] + 1;
LAB_0c92b9b2:
  if (unaff_r7[0xe] != 0) {
    FUN_0c92b5b4();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if (unaff_r7[8] != 0) {
    FUN_0c92b5b4();
  }
  unaff_r8 = piVar22[1];
  if ((*(byte *)unaff_r7[5] & 1) == 0) goto LAB_0c92bbd4;
  goto LAB_0c92b9de;
LAB_0c92bb60:
  if ((byte *)unaff_r6[3] == unaff_r9) goto code_r0x0c92bb68;
  goto LAB_0c92bb76;
LAB_0c92d108:
  FUN_0c688864(piVar22,0x24);
  piVar22 = piVar24;
  do {
    if (piVar22 == (int *)0x0) {
LAB_0c92d138:
      if (iVar8 != 0) {
        FUN_0c688864(iVar8,uVar18 << 2);
      }
      return;
    }
    piVar24 = (int *)*piVar22;
    puVar2 = puStack_98;
    if (-1 < (int)((uint)*(byte *)(piVar22 + 5) << 0x1f)) goto LAB_0c92d108;
LAB_0c92d120:
    puStack_98 = puVar2;
    FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
    FUN_0c688864(piVar22,0x24);
    piVar22 = piVar24;
  } while( true );
LAB_0c92bbca:
  piVar22 = (int *)unaff_r7[1];
  if (unaff_r7[2] == 0) {
LAB_0c92bbd4:
    pbVar26 = (byte *)unaff_r7[5] + 1;
    uVar18 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar28 = uVar18;
    pbVar9 = pbVar26;
    if (uVar18 < 4) goto LAB_0c92bbe8;
LAB_0c92b9ec:
    pbVar26 = pbVar9 + (uVar28 - 4 & 0xfffffffc) + 4;
    pbVar30 = pbVar9;
    uVar18 = uVar28;
    do {
      pbVar11 = pbVar30 + 4;
      uVar18 = FUN_0c92ba88 * uVar18 ^
               FUN_0c92ba88 *
               (FUN_0c92ba88 * *(int *)pbVar30 ^ (uint)(FUN_0c92ba88 * *(int *)pbVar30) >> 0x18);
      pbVar30 = pbVar11;
    } while (pbVar11 != pbVar26);
    uVar20 = uVar28 & 3;
    if ((uVar28 & 3) != 2) goto LAB_0c92ba24;
LAB_0c92bbf4:
    uVar18 = uVar18 ^ (uint)pbVar26[1] << 8;
  }
  else {
LAB_0c92b9de:
    uVar18 = *(uint *)(unaff_r7[5] + 4);
    pbVar26 = *(byte **)(unaff_r7[5] + 8);
    uVar28 = uVar18;
    pbVar9 = pbVar26;
    if (3 < uVar18) goto LAB_0c92b9ec;
LAB_0c92bbe8:
    uVar20 = uVar18;
    uVar28 = uVar18;
    pbVar9 = pbVar26;
    if (uVar18 == 2) goto LAB_0c92bbf4;
LAB_0c92ba24:
    if (uVar20 == 3) {
      uVar18 = uVar18 ^ (uint)pbVar26[2] << 0x10 ^ (uint)pbVar26[1] << 8;
    }
    else if (uVar20 != 1) goto LAB_0c92ba38;
  }
  uVar18 = (*pbVar26 ^ uVar18) * FUN_0c92ba88;
LAB_0c92ba38:
  if (unaff_r8 != 0) {
    uVar20 = (uVar18 ^ uVar18 >> 0xd) * FUN_0c92ba88;
    uVar18 = unaff_r8 - 1;
    uVar20 = uVar20 ^ uVar20 >> 0xf;
    unaff_r7[5] = uVar18 & unaff_r8;
    if ((uVar18 & unaff_r8) == 0) {
      uVar25 = uVar20 & uVar18;
    }
    else {
      uVar25 = uVar20;
      if (unaff_r8 <= uVar20) {
        uVar25 = uVar20 - unaff_r8 * (uVar20 / unaff_r8);
      }
    }
    piVar22 = *(int **)(*piVar22 + uVar25 * 4);
    if (piVar22 != (int *)0x0) {
      for (piVar22 = (int *)*piVar22; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
        uVar13 = piVar22[1];
        if (uVar20 == uVar13) {
LAB_0c92ba9a:
          uVar13 = (uint)*(byte *)(piVar22 + 2);
          pbVar26 = (byte *)(piVar22 + 2);
          if ((int)(uVar13 << 0x1f) < 0) goto LAB_0c92baa6;
LAB_0c92bc26:
          if (uVar28 == uVar13 >> 1) {
            if (uVar28 == 0) goto LAB_0c92bc52;
            pbVar11 = pbVar9 + -1;
            pbVar30 = pbVar26;
            while( true ) {
              pbVar30 = pbVar30 + 1;
              pbVar11 = pbVar11 + 1;
              if (*pbVar30 != *pbVar11) break;
              if (pbVar26 + ((uVar13 >> 1) - (int)pbVar30) == (byte *)0x0) goto LAB_0c92bc52;
            }
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (unaff_r8 <= uVar13) {
                uVar13 = uVar13 - unaff_r8 * (uVar13 / unaff_r8);
              }
              if (uVar25 != uVar13) {
                return;
              }
              piVar22 = (int *)*piVar22;
              if (piVar22 == (int *)0x0) {
                return;
              }
              uVar13 = piVar22[1];
            } while (uVar20 != uVar13);
            goto LAB_0c92ba9a;
          }
          do {
            if (uVar25 != (uVar13 & uVar18)) {
              return;
            }
            piVar22 = (int *)*piVar22;
            if (piVar22 == (int *)0x0) {
              return;
            }
            uVar13 = piVar22[1];
          } while (uVar13 != uVar20);
          uVar13 = (uint)*(byte *)(piVar22 + 2);
          pbVar26 = (byte *)(piVar22 + 2);
          if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c92bc26;
LAB_0c92baa6:
          if (*(uint *)(pbVar26 + 4) == uVar28) {
            uVar3 = *(undefined4 *)(pbVar26 + 8);
            unaff_r7[4] = (int)pbVar9;
            iVar4 = FUN_0c130b48(uVar3,pbVar9,uVar28);
            pbVar9 = (byte *)unaff_r7[4];
            if (iVar4 == 0) {
LAB_0c92bc52:
              piVar24 = *(int **)(unaff_r7[3] + 8);
              if (piVar24 == (int *)0x0) {
                return;
              }
              piVar22 = piVar22 + 6;
              do {
                piVar7 = *(int **)(pbVar26 + 0x10);
                piVar12 = piVar22;
                piVar19 = piVar22;
                if (piVar7 != (int *)0x0) {
                  iVar4 = piVar7[4];
                  do {
                    piVar12 = piVar7;
                    if (piVar24[2] < iVar4) {
                      piVar14 = (int *)*piVar7;
                      piVar19 = piVar7;
                    }
                    else {
                      if (piVar24[2] <= iVar4) {
                        if (*piVar19 != 0) goto LAB_0c92bd70;
                        break;
                      }
                      piVar14 = (int *)piVar7[1];
                      piVar19 = piVar7 + 1;
                    }
                    if (piVar14 == (int *)0x0) break;
                    iVar4 = piVar14[4];
                    piVar7 = piVar14;
                  } while( true );
                }
                piVar7 = (int *)FUN_0c689664(0x14);
                iVar4 = piVar24[2];
                *piVar7 = 0;
                piVar7[1] = 0;
                piVar7[4] = iVar4;
                piVar7[2] = (int)piVar12;
                *piVar19 = (int)piVar7;
                iVar4 = **(int **)(pbVar26 + 0xc);
                if (iVar4 != 0) {
                  *(int *)(pbVar26 + 0xc) = iVar4;
                  piVar7 = (int *)*piVar19;
                }
                piVar19 = *(int **)(pbVar26 + 0x10);
                bVar32 = piVar19 == piVar7;
                if (bVar32) {
                  iVar4 = 1;
                }
                uVar10 = (undefined1)iVar4;
                if (!bVar32) {
                  uVar10 = 0;
                }
                *(undefined1 *)(piVar7 + 3) = uVar10;
                if (!bVar32) {
                  do {
                    piVar12 = (int *)piVar7[2];
                    if ((char)piVar12[3] != '\0') break;
                    piVar15 = (int *)piVar12[2];
                    piVar14 = (int *)*piVar15;
                    if (piVar12 == piVar14) {
                      piVar14 = (int *)piVar15[1];
                      if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
                        if ((int *)*piVar12 != piVar7) {
                          piVar19 = (int *)piVar12[1];
                          iVar4 = *piVar19;
                          piVar12[1] = iVar4;
                          if (iVar4 != 0) {
                            *(int **)(iVar4 + 8) = piVar12;
                            piVar15 = (int *)piVar12[2];
                          }
                          piVar19[2] = (int)piVar15;
                          piVar7 = (int *)*piVar15;
                          if (piVar12 == piVar7) {
                            *piVar15 = (int)piVar19;
                          }
                          if (piVar12 != piVar7) {
                            piVar15[1] = (int)piVar19;
                          }
                          *piVar19 = (int)piVar12;
                          piVar12[2] = (int)piVar19;
                          piVar15 = (int *)piVar19[2];
                          piVar12 = piVar19;
                        }
                        *(undefined1 *)(piVar12 + 3) = 1;
                        iVar8 = *piVar15;
                        *(undefined1 *)(piVar15 + 3) = 0;
                        iVar4 = *(int *)(iVar8 + 4);
                        *piVar15 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar15;
                        }
                        piVar7 = (int *)piVar15[2];
                        *(int **)(iVar8 + 8) = piVar7;
                        piVar19 = (int *)*piVar7;
                        if (piVar19 == piVar15) {
                          *piVar7 = iVar8;
                        }
                        if (piVar19 != piVar15) {
                          piVar7[1] = iVar8;
                        }
                        *(int **)(iVar8 + 4) = piVar15;
                        piVar15[2] = iVar8;
                        break;
                      }
                    }
                    else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
                      if ((int *)*piVar12 == piVar7) {
                        iVar4 = piVar7[1];
                        *piVar12 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar12;
                          piVar15 = (int *)piVar12[2];
                        }
                        piVar7[2] = (int)piVar15;
                        piVar19 = (int *)*piVar15;
                        if (piVar12 == piVar19) {
                          *piVar15 = (int)piVar7;
                        }
                        if (piVar12 != piVar19) {
                          piVar15[1] = (int)piVar7;
                        }
                        piVar7[1] = (int)piVar12;
                        piVar12[2] = (int)piVar7;
                        piVar15 = (int *)piVar7[2];
                        piVar12 = piVar7;
                      }
                      *(undefined1 *)(piVar12 + 3) = 1;
                      piVar19 = (int *)piVar15[1];
                      *(undefined1 *)(piVar15 + 3) = 0;
                      iVar4 = *piVar19;
                      piVar15[1] = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar15;
                      }
                      puVar6 = (undefined4 *)piVar15[2];
                      piVar19[2] = (int)puVar6;
                      piVar7 = (int *)*puVar6;
                      if (piVar7 == piVar15) {
                        *puVar6 = piVar19;
                      }
                      if (piVar7 != piVar15) {
                        puVar6[1] = piVar19;
                      }
                      *piVar19 = (int)piVar15;
                      piVar15[2] = (int)piVar19;
                      *(int *)(pbVar26 + 0x14) = *(int *)(pbVar26 + 0x14) + 1;
                      goto LAB_0c92bd70;
                    }
                    *(undefined1 *)(piVar12 + 3) = 1;
                    *(bool *)(piVar15 + 3) = piVar19 == piVar15;
                    *(undefined1 *)(piVar14 + 3) = 1;
                    piVar7 = piVar15;
                  } while (piVar19 != piVar15);
                }
                *(int *)(pbVar26 + 0x14) = *(int *)(pbVar26 + 0x14) + 1;
LAB_0c92bd70:
                piVar24 = (int *)*piVar24;
                if (piVar24 == (int *)0x0) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
  return;
}


