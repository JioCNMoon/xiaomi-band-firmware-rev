// FUN_0c974a3c @ 0xc974a3c  (thumb)

/* WARNING: Instruction at (ram,0x0c977444) overlaps instruction at (ram,0x0c977442)
    */
/* WARNING: Removing unreachable block (ram,0x0c977424) */

void FUN_0c974a3c(uint *param_1,int *param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint *extraout_r1;
  undefined4 uVar10;
  uint *puVar11;
  int *piVar12;
  uint *puVar13;
  undefined4 *puVar14;
  uint *unaff_r4;
  uint uVar15;
  uint *puVar16;
  uint *unaff_r5;
  uint *puVar17;
  uint *unaff_r6;
  undefined4 *puVar18;
  uint uVar19;
  int unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *puVar20;
  int unaff_r10;
  uint *puVar21;
  int *unaff_r11;
  uint *in_r12;
  uint *in_lr;
  uint *puVar22;
  char cVar23;
  bool bVar24;
  char cVar25;
  float fVar26;
  float fVar27;
  uint *puVar28;
  float fVar29;
  int *in_stack_0000000c;
  int in_stack_00000010;
  undefined4 in_stack_00000014;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
code_r0x0c974a3c:
  puVar20 = unaff_r9;
  if (param_2 == (int *)0x0) goto LAB_0c976b58;
  puVar22 = *(uint **)(unaff_r7 + 0x18);
  puVar20 = unaff_r5;
  puVar28 = unaff_r8;
  if (param_3 == (uint *)0x0) {
    do {
      while (param_1 != (uint *)param_2[1]) {
        if ((puVar22 != (uint *)((uint)in_r12 & (uint)param_2[1])) ||
           (param_2 = (int *)*param_2, param_2 == (int *)0x0)) goto LAB_0c9769b4;
      }
      puVar11 = (uint *)param_2[2];
      if (puVar11 == (uint *)*unaff_r6) goto LAB_0c974a7a;
      param_2 = (int *)*param_2;
    } while (param_2 != (int *)0x0);
  }
  else {
    *(uint **)(unaff_r7 + 0x18) = param_3;
    do {
      puVar11 = (uint *)param_2[1];
      if (param_1 == puVar11) {
        puVar11 = (uint *)*unaff_r6;
        if (puVar11 == (uint *)param_2[2]) goto LAB_0c974a7a;
      }
      else {
        if (unaff_r4 <= puVar11) {
          puVar11 = (uint *)((int)puVar11 - (int)unaff_r4 * ((uint)puVar11 / (uint)unaff_r4));
        }
        if (puVar22 != puVar11) break;
      }
      param_2 = (int *)*param_2;
    } while (param_2 != (int *)0x0);
    param_3 = *(uint **)(unaff_r7 + 0x18);
  }
LAB_0c9769b4:
  fVar27 = (float)unaff_r11[4];
  fVar29 = (float)(unaff_r11[3] + 1);
  fVar26 = (float)unaff_r4 * fVar27;
  puVar11 = param_3;
  puVar20 = unaff_r9;
  if (fVar29 != fVar26 && fVar29 < fVar26 == (NAN(fVar29) || NAN(fVar26))) goto LAB_0c9769de;
  unaff_r10 = *unaff_r11;
  param_3 = (uint *)((uint)unaff_r4 & (uint)in_r12);
  in_lr = in_r12;
LAB_0c976842:
  if (param_3 == (uint *)0x0) goto LAB_0c976a86;
  if (unaff_r4 <= param_1) {
    param_1 = (uint *)((int)param_1 - (int)unaff_r4 * ((uint)param_1 / (uint)unaff_r4));
  }
  puVar18 = *(undefined4 **)(unaff_r10 + (int)param_1 * 4);
  puVar11 = param_3;
joined_r0x0c97685a:
  if (puVar18 == (undefined4 *)0x0) {
    *puVar20 = unaff_r11[2];
    unaff_r11[2] = (int)puVar20;
    *(undefined4 *)(*unaff_r11 + (int)param_1 * 4) = 0x2013db80;
    if (*puVar20 != 0) {
      puVar28 = *(uint **)(*puVar20 + 4);
      if (puVar11 == (uint *)0x0) {
        puVar28 = (uint *)((uint)puVar28 & (uint)in_lr);
      }
      else if (unaff_r4 <= puVar28) {
        puVar28 = (uint *)((int)puVar28 - (int)unaff_r4 * ((uint)puVar28 / (uint)unaff_r4));
      }
      puVar11 = (uint *)*unaff_r11;
      puVar11[(int)puVar28] = (uint)puVar20;
    }
  }
  else {
    puVar11 = (uint *)*puVar18;
    *puVar20 = (uint)puVar11;
    *puVar18 = puVar20;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
  puVar20 = unaff_r5;
  puVar28 = unaff_r8;
LAB_0c974a7a:
  if (puVar20 == (uint *)0x0) goto LAB_0c974ac6;
  unaff_r8 = puVar28 + 7;
  if ((uint *)(unaff_r7 + 0x164) != unaff_r8) {
    unaff_r6 = puVar20 + 2;
    puVar20[2] = *puVar28;
    puVar20[3] = puVar28[1];
    puVar20[4] = puVar28[2];
    *(uint **)(unaff_r7 + 0x1c) = unaff_r8;
    FUN_0c15daf8(puVar20 + 5,puVar28 + 3);
    param_1 = (uint *)*unaff_r6;
    *(byte *)(puVar20 + 8) = (byte)puVar28[6];
    unaff_r5 = (uint *)*puVar20;
    puVar20[1] = (uint)param_1;
    unaff_r4 = (uint *)unaff_r11[1];
    if (unaff_r4 != (uint *)0x0) goto code_r0x0c974a18;
    fVar27 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
    puVar22 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (puVar22 < (uint *)0x2) {
      puVar18 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *unaff_r11;
      *unaff_r11 = (int)puVar18;
      if (iVar3 != 0) {
        puVar22 = (uint *)0x2;
        goto LAB_0c97677c;
      }
      puVar22 = (uint *)0x2;
      *puVar18 = 0;
      unaff_r11[1] = 2;
    }
    else {
      if (puVar22 == (uint *)0x0) {
        puVar22 = (uint *)0x1;
      }
      puVar13 = (uint *)((int)puVar22 + -1);
      if (((uint)puVar13 & (uint)puVar22) != 0) goto LAB_0c976bd8;
LAB_0c976762:
      cVar25 = SBORROW4((int)puVar22,0x40000000);
      cVar23 = (int)(puVar22 + -0x10000000) < 0;
      if ((uint *)0x3fffffff < puVar22) goto LAB_0c977512;
      puVar18 = (undefined4 *)FUN_0c689664((int)puVar22 << 2);
      iVar3 = *unaff_r11;
      *unaff_r11 = (int)puVar18;
      if (iVar3 != 0) {
LAB_0c97677c:
        FUN_0c688864(iVar3,unaff_r11[1] << 2);
        puVar18 = (undefined4 *)*unaff_r11;
      }
      unaff_r11[1] = (int)puVar22;
      *puVar18 = 0;
      if (puVar22 == (uint *)0x1) {
        piVar12 = (int *)unaff_r11[2];
        if (piVar12 == (int *)0x0) goto LAB_0c97682e;
        pbVar6 = (byte *)0x0;
        puVar28 = (uint *)piVar12[1];
        goto LAB_0c976e58;
      }
    }
    iVar3 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar3) = 0;
      iVar3 = iVar3 + 4;
    } while ((int)puVar22 * 4 - iVar3 != 0);
    piVar12 = (int *)unaff_r11[2];
    if (piVar12 != (int *)0x0) {
      pbVar6 = (byte *)((int)puVar22 + -1);
      puVar28 = (uint *)piVar12[1];
      if (((uint)pbVar6 & (uint)puVar22) == 0) {
LAB_0c976e58:
        *(undefined4 *)(*unaff_r11 + ((uint)puVar28 & (uint)pbVar6) * 4) = 0x2013db80;
        uVar2 = (uint)puVar28 & (uint)pbVar6;
        piVar8 = (int *)*piVar12;
        while (piVar9 = piVar8, in_r12 = unaff_r5, piVar9 != (int *)0x0) {
          uVar19 = piVar9[1] & (uint)pbVar6;
          if (uVar19 != uVar2) {
            if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar19 * 4) = piVar12;
            }
            else {
              *piVar12 = *piVar9;
              *piVar9 = **(undefined4 **)(*unaff_r11 + uVar19 * 4);
              **(int **)(*unaff_r11 + uVar19 * 4) = (int)piVar9;
              uVar19 = uVar2;
              piVar9 = piVar12;
            }
          }
          uVar2 = uVar19;
          piVar12 = piVar9;
          piVar8 = (int *)*piVar9;
        }
        goto LAB_0c97682e;
      }
      if (puVar22 <= puVar28) {
        puVar28 = (uint *)((int)puVar28 - (int)puVar22 * ((uint)puVar28 / (uint)puVar22));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar28 * 4) = 0x2013db80;
      piVar8 = (int *)*piVar12;
joined_r0x0c9767d6:
      do {
        in_r12 = unaff_r5;
        if (piVar8 == (int *)0x0) break;
        puVar11 = (uint *)piVar8[1];
        if (puVar22 <= puVar11) {
          puVar11 = (uint *)((int)puVar11 - (int)puVar22 * ((uint)puVar11 / (uint)puVar22));
        }
        if (puVar11 != puVar28) {
          if (*(int *)(*unaff_r11 + (int)puVar11 * 4) != 0) {
            *piVar12 = *piVar8;
            *piVar8 = **(int **)(*unaff_r11 + (int)puVar11 * 4);
            **(undefined4 **)(*unaff_r11 + (int)puVar11 * 4) = piVar8;
            piVar8 = (int *)*piVar12;
            goto joined_r0x0c9767d6;
          }
          *(int **)(*unaff_r11 + (int)puVar11 * 4) = piVar12;
        }
        piVar12 = piVar8;
        piVar8 = (int *)*piVar8;
        puVar28 = puVar11;
      } while( true );
    }
    goto LAB_0c97682e;
  }
  bVar1 = (byte)puVar20[5];
  puVar28 = (uint *)*puVar20;
  while( true ) {
    puVar22 = puVar28;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar20[7],puVar20[5] & 0xfffffffe);
      FUN_0c688864(puVar20,0x24);
    }
    else {
      FUN_0c688864(puVar20,0x24);
    }
    if (puVar22 == (uint *)0x0) break;
    bVar1 = (byte)puVar22[5];
    puVar28 = (uint *)*puVar22;
    puVar20 = puVar22;
  }
LAB_0c974ac6:
  puVar11 = (uint *)(unaff_r7 + 0x148);
  if (*(uint **)(unaff_r7 + 0x1c) != puVar11) {
    unaff_r4 = (uint *)unaff_r11[1];
    puVar18 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    unaff_r5 = (uint *)**(undefined4 **)(unaff_r7 + 0x1c);
    do {
      puVar20 = unaff_r4;
      if (unaff_r4 == (uint *)0x0) {
LAB_0c97517a:
        puVar22 = (uint *)FUN_0c689664(0x24);
        puVar13 = puVar22 + 2;
        if (puVar13 != (uint *)0x0) {
          uVar19 = puVar18[-5];
          puVar22[2] = puVar18[-7];
          uVar2 = puVar18[-6];
          puVar22[4] = uVar19;
          bVar1 = *(byte *)(puVar18 + -4);
          puVar22[3] = uVar2;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            puVar11 = (uint *)puVar18[-3];
            *(undefined4 *)(unaff_r7 + 0x1c) = puVar18[-2];
            if (puVar11 < (uint *)0xb) {
              *(byte *)(puVar22 + 5) = (byte)((int)puVar11 << 1);
              pbVar6 = (byte *)((int)puVar22 + 0x15);
            }
            else {
              cVar25 = SCARRY4((int)puVar11,0x11);
              cVar23 = (int)((int)puVar11 + 0x11) < 0;
              *(uint **)(unaff_r7 + 0x10) = puVar13;
              if ((uint *)0xffffffef < puVar11) goto LAB_0c977512;
              *(uint **)(unaff_r7 + 0x14) = puVar11;
              *(uint *)(unaff_r7 + 0x18) = (uint)(puVar11 + 4) & 0xfffffff0;
              pbVar6 = (byte *)FUN_0c689664((uint)(puVar11 + 4) & 0xfffffff0);
              uVar2 = *(uint *)(unaff_r7 + 0x18);
              puVar13 = *(uint **)(unaff_r7 + 0x10);
              puVar11 = *(uint **)(unaff_r7 + 0x14);
              puVar13[4] = (uint)puVar11;
              puVar13[5] = (uint)pbVar6;
              puVar13[3] = uVar2 | 1;
            }
            *(uint **)(unaff_r7 + 0x18) = puVar13;
            func_0x0ca00680(pbVar6,*(undefined4 *)(unaff_r7 + 0x1c),(byte *)((int)puVar11 + 1));
            puVar13 = *(uint **)(unaff_r7 + 0x18);
          }
          else {
            in_r12 = puVar22 + 5;
            uVar2 = puVar18[-3];
            uVar19 = puVar18[-2];
            *in_r12 = puVar18[-4];
            puVar22[6] = uVar2;
            puVar22[7] = uVar19;
          }
          puVar11 = (uint *)(uint)*(byte *)(puVar18 + -1);
          *(byte *)(puVar13 + 6) = *(byte *)(puVar18 + -1);
        }
        fVar27 = (float)unaff_r11[4];
        fVar29 = (float)(unaff_r11[3] + 1);
        fVar26 = (float)unaff_r4 * fVar27;
        puVar22[1] = (uint)unaff_r5;
        *puVar22 = 0;
        if (fVar29 == fVar26 || fVar29 < fVar26 != (NAN(fVar29) || NAN(fVar26))) {
          if (unaff_r4 == (uint *)0x0) {
            puVar28 = (uint *)0x1;
            goto LAB_0c975712;
          }
          iVar3 = *unaff_r11;
LAB_0c9751f2:
          puVar14 = *(undefined4 **)(iVar3 + (int)puVar20);
          if (puVar14 == (undefined4 *)0x0) goto LAB_0c975836;
LAB_0c9751fc:
          puVar11 = (uint *)*puVar14;
          *puVar22 = (uint)puVar11;
          *puVar14 = puVar22;
        }
        else {
          puVar28 = (uint *)((int)unaff_r4 * 2);
          if (unaff_r4 < (uint *)0x3) {
            puVar28 = (uint *)((int)puVar28 + 1);
          }
          else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
            puVar28 = (uint *)((int)puVar28 + 1);
          }
LAB_0c975712:
          fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
          puVar20 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
          if (puVar20 < puVar28) {
            puVar20 = puVar28;
          }
          if (puVar20 == (uint *)0x1) {
            unaff_r4 = (uint *)unaff_r11[1];
            if ((uint *)0x1 < unaff_r4) {
              puVar20 = (uint *)0x2;
              goto LAB_0c975ca2;
            }
            puVar14 = (undefined4 *)FUN_0c689664(8);
            iVar3 = *unaff_r11;
            *unaff_r11 = (int)puVar14;
            if (iVar3 != 0) {
              puVar20 = (uint *)0x2;
              goto LAB_0c975760;
            }
            *puVar14 = 0;
            puVar20 = (uint *)0x2;
            unaff_r11[1] = 2;
LAB_0c97577e:
            iVar3 = 4;
            do {
              puVar11 = (uint *)*unaff_r11;
              pbVar6 = (byte *)((int)puVar11 + iVar3);
              pbVar6[0] = 0;
              pbVar6[1] = 0;
              pbVar6[2] = 0;
              pbVar6[3] = 0;
              iVar3 = iVar3 + 4;
            } while (iVar3 != (int)puVar20 * 4);
            puVar28 = (uint *)unaff_r11[2];
            if (puVar28 != (uint *)0x0) {
              puVar11 = (uint *)((int)puVar20 + -1);
              puVar13 = (uint *)puVar28[1];
              if (((uint)puVar11 & (uint)puVar20) == 0) goto LAB_0c9762d4;
              if (puVar20 <= puVar13) {
                puVar13 = (uint *)((int)puVar13 - (int)puVar20 * ((uint)puVar13 / (uint)puVar20));
              }
              puVar11 = (uint *)0x2013db80;
              *(undefined4 *)(*unaff_r11 + (int)puVar13 * 4) = 0x2013db80;
              puVar21 = (uint *)*puVar28;
joined_r0x0c9757bc:
              in_r12 = unaff_r5;
              if (puVar21 != (uint *)0x0) {
                do {
                  puVar16 = (uint *)puVar21[1];
                  if (puVar20 <= puVar16) {
                    puVar11 = (uint *)((uint)puVar16 / (uint)puVar20);
                    puVar16 = (uint *)((int)puVar16 - (int)puVar20 * (int)puVar11);
                  }
                  if (puVar16 != puVar13) {
                    puVar11 = (uint *)*unaff_r11;
                    if (puVar11[(int)puVar16] != 0) goto code_r0x0c9757ce;
                    puVar11[(int)puVar16] = (uint)puVar28;
                  }
                  puVar4 = (uint *)*puVar21;
                  puVar13 = puVar16;
                  puVar28 = puVar21;
                  puVar21 = puVar4;
                  if (puVar4 == (uint *)0x0) break;
                } while( true );
              }
            }
LAB_0c97580a:
            unaff_r4 = (uint *)unaff_r11[1];
          }
          else {
            puVar13 = (uint *)((int)puVar20 + -1);
            if (((uint)puVar13 & (uint)puVar20) != 0) {
              puVar20 = (uint *)FUN_0c14b6ec(puVar20);
            }
            unaff_r4 = (uint *)unaff_r11[1];
            if (unaff_r4 < puVar20) {
              cVar25 = SBORROW4((int)puVar20,0x40000000);
              cVar23 = (int)(puVar20 + -0x10000000) < 0;
              if ((uint *)0x3fffffff < puVar20) goto LAB_0c977512;
              puVar14 = (undefined4 *)FUN_0c689664((int)puVar20 << 2);
              iVar3 = *unaff_r11;
              *unaff_r11 = (int)puVar14;
              if (iVar3 != 0) {
LAB_0c975760:
                FUN_0c688864(iVar3,unaff_r11[1] << 2);
                puVar14 = (undefined4 *)*unaff_r11;
              }
              puVar11 = (uint *)0x0;
              unaff_r11[1] = (int)puVar20;
              *puVar14 = 0;
              if (puVar20 != (uint *)0x1) goto LAB_0c97577e;
              puVar28 = (uint *)unaff_r11[2];
              if (puVar28 != (uint *)0x0) {
                puVar11 = (uint *)0x0;
                puVar13 = (uint *)puVar28[1];
LAB_0c9762d4:
                *(undefined4 *)(*unaff_r11 + ((uint)puVar13 & (uint)puVar11) * 4) = 0x2013db80;
                in_r12 = (uint *)*puVar28;
                uVar2 = (uint)puVar13 & (uint)puVar11;
                puVar20 = in_r12;
                while (puVar13 = puVar20, puVar13 != (uint *)0x0) {
                  uVar19 = puVar13[1] & (uint)puVar11;
                  if (uVar19 != uVar2) {
                    in_r12 = (uint *)*unaff_r11;
                    if (in_r12[uVar19] == 0) {
                      in_r12[uVar19] = (uint)puVar28;
                    }
                    else {
                      *puVar28 = *puVar13;
                      in_r12 = *(uint **)(*unaff_r11 + uVar19 * 4);
                      *puVar13 = *in_r12;
                      **(undefined4 **)(*unaff_r11 + uVar19 * 4) = puVar13;
                      uVar19 = uVar2;
                      puVar13 = puVar28;
                    }
                  }
                  uVar2 = uVar19;
                  puVar28 = puVar13;
                  puVar20 = (uint *)*puVar13;
                }
              }
              goto LAB_0c97580a;
            }
LAB_0c975ca2:
            if (puVar20 < unaff_r4) {
              fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
              puVar28 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
              puVar13 = puVar20;
              if ((unaff_r4 < (uint *)0x3) || (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0))
              {
                puVar28 = (uint *)FUN_0c14b6ec();
                if (puVar20 < puVar28) {
LAB_0c975dd0:
                  puVar13 = puVar28;
                  if (unaff_r4 <= puVar28) goto LAB_0c97580a;
                }
                else {
LAB_0c9764d8:
                  if (puVar20 == (uint *)0x0) {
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
                    unaff_r4 = (uint *)0x0;
                    puVar20 = (uint *)((int)unaff_r5 << 2);
                    goto LAB_0c9751f2;
                  }
                }
LAB_0c975ce8:
                cVar25 = SBORROW4((int)puVar13,0x40000000);
                cVar23 = (int)(puVar13 + -0x10000000) < 0;
                if ((uint *)0x3fffffff < puVar13) goto LAB_0c977512;
              }
              else {
                if ((uint *)0x1 < puVar28) {
                  puVar11 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar28 + -1)));
                  puVar28 = (uint *)(1 << ((uint)puVar11 & 0xff));
                  if (puVar20 < puVar28) goto LAB_0c975dd0;
                  goto LAB_0c975ce8;
                }
                if (puVar28 <= puVar20) goto LAB_0c9764d8;
                puVar13 = (uint *)0x1;
              }
              *(uint **)(unaff_r7 + 0x1c) = puVar13;
              puVar14 = (undefined4 *)FUN_0c689664((int)puVar13 * 4);
              iVar3 = *unaff_r11;
              puVar20 = *(uint **)(unaff_r7 + 0x1c);
              *unaff_r11 = (int)puVar14;
              if (iVar3 == 0) {
                unaff_r11[1] = (int)puVar20;
              }
              else {
                iVar7 = unaff_r11[1];
                *(uint **)(unaff_r7 + 0x1c) = puVar20;
                FUN_0c688864(iVar3,iVar7 << 2);
                puVar20 = *(uint **)(unaff_r7 + 0x1c);
                puVar14 = (undefined4 *)*unaff_r11;
                unaff_r11[1] = (int)puVar20;
              }
              puVar11 = (uint *)0x0;
              *puVar14 = 0;
              if (puVar20 == (uint *)0x1) {
                puVar28 = (uint *)unaff_r11[2];
                if (puVar28 != (uint *)0x0) {
                  puVar13 = (uint *)puVar28[1];
LAB_0c9772f8:
                  *(undefined4 *)(*unaff_r11 + ((uint)puVar13 & (uint)puVar11) * 4) = 0x2013db80;
                  in_r12 = (uint *)*puVar28;
                  uVar2 = (uint)puVar13 & (uint)puVar11;
                  puVar20 = in_r12;
                  while (puVar13 = puVar20, puVar13 != (uint *)0x0) {
                    uVar19 = puVar13[1] & (uint)puVar11;
                    if (uVar2 != uVar19) {
                      in_r12 = (uint *)*unaff_r11;
                      if (in_r12[uVar19] == 0) {
                        in_r12[uVar19] = (uint)puVar28;
                      }
                      else {
                        *puVar28 = *puVar13;
                        in_r12 = *(uint **)(*unaff_r11 + uVar19 * 4);
                        *puVar13 = *in_r12;
                        **(undefined4 **)(*unaff_r11 + uVar19 * 4) = puVar13;
                        puVar13 = puVar28;
                        uVar19 = uVar2;
                      }
                    }
                    uVar2 = uVar19;
                    puVar28 = puVar13;
                    puVar20 = (uint *)*puVar13;
                  }
                }
              }
              else {
                iVar3 = 4;
                do {
                  *(undefined4 *)(*unaff_r11 + iVar3) = 0;
                  iVar3 = iVar3 + 4;
                } while ((int)puVar13 * 4 - iVar3 != 0);
                puVar28 = (uint *)unaff_r11[2];
                if (puVar28 != (uint *)0x0) {
                  puVar11 = (uint *)((int)puVar20 + -1);
                  puVar13 = (uint *)puVar28[1];
                  if (((uint)puVar11 & (uint)puVar20) == 0) goto LAB_0c9772f8;
                  if (puVar20 <= puVar13) {
                    puVar13 = (uint *)((int)puVar13 - (int)puVar20 * ((uint)puVar13 / (uint)puVar20)
                                      );
                  }
                  puVar11 = (uint *)*unaff_r11;
                  puVar11[(int)puVar13] = 0x2013db80;
                  puVar21 = (uint *)*puVar28;
                  in_r12 = puVar21;
                  if (puVar21 == (uint *)0x0) goto LAB_0c97580a;
                  do {
                    puVar11 = (uint *)puVar21[1];
                    if (puVar20 <= puVar11) {
                      in_r12 = (uint *)((uint)puVar11 / (uint)puVar20);
                      puVar11 = (uint *)((int)puVar11 - (int)puVar20 * (int)in_r12);
                    }
                    if (puVar11 == puVar13) {
LAB_0c975dba:
                      puVar16 = (uint *)*puVar21;
                      puVar28 = puVar21;
                      puVar13 = puVar11;
                    }
                    else {
                      in_r12 = (uint *)*unaff_r11;
                      if (in_r12[(int)puVar11] == 0) {
                        in_r12[(int)puVar11] = (uint)puVar28;
                        goto LAB_0c975dba;
                      }
                      *puVar28 = *puVar21;
                      in_r12 = *(uint **)(*unaff_r11 + (int)puVar11 * 4);
                      *puVar21 = *in_r12;
                      puVar11 = *(uint **)(*unaff_r11 + (int)puVar11 * 4);
                      *puVar11 = (uint)puVar21;
                      puVar16 = (uint *)*puVar28;
                    }
                    puVar21 = puVar16;
                  } while (puVar21 != (uint *)0x0);
                }
              }
              goto LAB_0c97580a;
            }
          }
          iVar3 = *unaff_r11;
          if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) == 0) {
            unaff_r5 = (uint *)((uint)unaff_r5 & (uint)((int)unaff_r4 + -1));
LAB_0c9759fc:
            puVar20 = (uint *)((int)unaff_r5 << 2);
            goto LAB_0c9751f2;
          }
          if (unaff_r5 < unaff_r4) goto LAB_0c9759fc;
          puVar20 = (uint *)(((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4)) * 4
                            );
          puVar14 = *(undefined4 **)(iVar3 + (int)puVar20);
          if (puVar14 != (undefined4 *)0x0) goto LAB_0c9751fc;
LAB_0c975836:
          uVar2 = unaff_r11[2];
          unaff_r11[2] = (int)puVar22;
          *puVar22 = uVar2;
          pbVar6 = (byte *)(iVar3 + (int)puVar20);
          pbVar6[0] = 0x80;
          pbVar6[1] = 0xdb;
          pbVar6[2] = 0x13;
          pbVar6[3] = 0x20;
          if (*puVar22 != 0) {
            puVar20 = *(uint **)(*puVar22 + 4);
            if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
              puVar20 = (uint *)((uint)puVar20 & (uint)((int)unaff_r4 + -1));
            }
            else if (unaff_r4 <= puVar20) {
              puVar20 = (uint *)((int)puVar20 - (int)unaff_r4 * ((uint)puVar20 / (uint)unaff_r4));
            }
            puVar11 = (uint *)*unaff_r11;
            puVar11[(int)puVar20] = (uint)puVar22;
          }
        }
        unaff_r11[3] = unaff_r11[3] + 1;
      }
      else {
        pbVar6 = (byte *)((int)unaff_r4 + -1);
        puVar11 = (uint *)((uint)unaff_r4 & (uint)pbVar6);
        if (puVar11 == (uint *)0x0) {
          puVar28 = (uint *)((uint)unaff_r5 & (uint)pbVar6);
        }
        else {
          puVar28 = unaff_r5;
          if (unaff_r4 <= unaff_r5) {
            puVar28 = (uint *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
          }
        }
        puVar20 = (uint *)((int)puVar28 << 2);
        piVar12 = *(int **)(*unaff_r11 + (int)puVar28 * 4);
        if ((piVar12 == (int *)0x0) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
        goto LAB_0c97517a;
        if (puVar11 == (uint *)0x0) {
          do {
            if (unaff_r5 == (uint *)piVar12[1]) {
              puVar11 = (uint *)piVar12[2];
              if (unaff_r5 == puVar11) goto joined_r0x0c97523c;
            }
            else {
              puVar11 = (uint *)((uint)piVar12[1] & (uint)pbVar6);
              if (puVar28 != puVar11) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
          goto LAB_0c97517a;
        }
        while( true ) {
          puVar11 = (uint *)piVar12[1];
          if (unaff_r5 != puVar11) {
            if (unaff_r4 <= puVar11) {
              puVar11 = (uint *)((int)puVar11 - (int)unaff_r4 * ((uint)puVar11 / (uint)unaff_r4));
            }
            if (puVar28 == puVar11) goto LAB_0c97514c;
            goto LAB_0c97517a;
          }
          puVar11 = (uint *)piVar12[2];
          if (unaff_r5 == puVar11) break;
LAB_0c97514c:
          piVar12 = (int *)*piVar12;
          if (piVar12 == (int *)0x0) goto LAB_0c97517a;
        }
      }
joined_r0x0c97523c:
      if (puVar18 == (undefined4 *)(unaff_r7 + 0x148)) break;
      puVar18 = puVar18 + 7;
      unaff_r4 = (uint *)unaff_r11[1];
      unaff_r5 = (uint *)puVar18[-7];
    } while( true );
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x138) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x140),*(uint *)(unaff_r7 + 0x138) & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x11c) << 0x1f)) goto LAB_0c974ae6;
LAB_0c976f44:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x124),*(uint *)(unaff_r7 + 0x11c) & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x100) << 0x1f)) goto LAB_0c974af0;
LAB_0c976f5e:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x108),*(uint *)(unaff_r7 + 0x100) & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xe4) << 0x1f)) goto LAB_0c974afa;
LAB_0c976f78:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xec),*(uint *)(unaff_r7 + 0xe4) & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 200) << 0x1f)) goto LAB_0c974b04;
LAB_0c976f92:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xd0),*(uint *)(unaff_r7 + 200) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xac);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x11c) << 0x1f) < 0) goto LAB_0c976f44;
LAB_0c974ae6:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x100) << 0x1f) < 0) goto LAB_0c976f5e;
LAB_0c974af0:
    if ((int)((uint)*(byte *)(unaff_r7 + 0xe4) << 0x1f) < 0) goto LAB_0c976f78;
LAB_0c974afa:
    if ((int)((uint)*(byte *)(unaff_r7 + 200) << 0x1f) < 0) goto LAB_0c976f92;
LAB_0c974b04:
    bVar1 = *(byte *)(unaff_r7 + 0xac);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
  }
  puVar22 = (uint *)0x0;
  *(undefined4 *)(unaff_r7 + 0x20) = 8;
  uVar5 = uRam2cb3cf1c;
  *(undefined4 *)(unaff_r7 + 0x5c) = 0x6e;
  *(undefined4 *)(unaff_r7 + 0x21) = uVar5;
  *(undefined1 *)(unaff_r7 + 0x25) = 0;
  *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x28);
  puVar20 = (uint *)0x2013db8c;
  *(undefined **)(unaff_r7 + 0x60) = &UNK_0ca31da1;
  *(undefined **)(unaff_r7 + 100) = &UNK_0ca37945;
  puVar11 = *(uint **)(unaff_r7 + 0x54);
  *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x50);
  *(uint **)(unaff_r7 + 0x70) = puVar11;
  puVar28 = puRam2013db90;
  *(undefined1 *)(unaff_r7 + 0x74) = 2;
  if (puVar28 != (uint *)0x0) {
    do {
      puVar11 = puRam2013db8c;
      puRam2013db8c[(int)puVar22] = 0;
      puVar21 = puRam2013db94;
      puVar22 = (uint *)((int)puVar22 + 1);
    } while (puVar28 != puVar22);
    puRam2013db94 = (uint *)0x0;
    uRam2013db98 = 0;
    if (puVar21 != (uint *)0x0) {
      puVar21[2] = *(uint *)(unaff_r7 + 0x5c);
      puVar21[3] = *(uint *)(unaff_r7 + 0x60);
      puVar21[4] = *(uint *)(unaff_r7 + 100);
      FUN_0c15daf8(puVar21 + 5,(undefined4 *)(unaff_r7 + 0x68));
      *(byte *)(puVar21 + 8) = *(byte *)(unaff_r7 + 0x74);
      puVar11 = (uint *)puVar21[2];
      puVar22 = (uint *)*puVar21;
      puVar21[1] = (uint)puVar11;
      unaff_r4 = puVar21;
      if (puRam2013db90 != (uint *)0x0) {
        in_r12 = (uint *)((int)puRam2013db90 + -1);
        uVar2 = (uint)puRam2013db90 & (uint)in_r12;
        if (uVar2 == 0) {
          puVar28 = (uint *)((uint)puVar11 & (uint)in_r12);
        }
        else {
          puVar28 = puVar11;
          if (puRam2013db90 <= puVar11) {
            puVar28 = (uint *)((int)puVar11 -
                              (int)puRam2013db90 * ((uint)puVar11 / (uint)puRam2013db90));
          }
        }
        puVar16 = puRam2013db90;
        puVar13 = puRam2013db8c;
        if (((int *)puRam2013db8c[(int)puVar28] == (int *)0x0) ||
           (piVar12 = *(int **)puRam2013db8c[(int)puVar28], piVar12 == (int *)0x0)) {
          fVar26 = (float)(uRam2013db98 + 1);
          fVar27 = (float)puRam2013db90 * fRam2013db9c;
          if (fVar26 == fVar27 || fVar26 < fVar27 != (NAN(fVar26) || NAN(fVar27)))
          goto LAB_0c975f18;
        }
        else {
          if (uVar2 == 0) {
            do {
              while (puVar11 != (uint *)piVar12[1]) {
                if ((puVar28 != (uint *)((uint)in_r12 & (uint)piVar12[1])) ||
                   (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c9760d4;
              }
              if (piVar12[2] == puVar21[2]) goto LAB_0c974c4a;
              piVar12 = (int *)*piVar12;
            } while (piVar12 != (int *)0x0);
          }
          else {
            do {
              puVar4 = (uint *)piVar12[1];
              if (puVar11 == puVar4) {
                if (puVar21[2] == piVar12[2]) goto LAB_0c974c4a;
              }
              else {
                if (puRam2013db90 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 -
                                   (int)puRam2013db90 * ((uint)puVar4 / (uint)puRam2013db90));
                }
                if (puVar28 != puVar4) break;
              }
              piVar12 = (int *)*piVar12;
            } while (piVar12 != (int *)0x0);
          }
LAB_0c9760d4:
          fVar26 = (float)(uRam2013db98 + 1);
          fVar27 = (float)puRam2013db90 * fRam2013db9c;
          if (fVar26 == fVar27 || fVar26 < fVar27 != (NAN(fVar26) || NAN(fVar27))) {
            uVar2 = (uint)puRam2013db90 & (uint)in_r12;
            goto LAB_0c975f18;
          }
        }
        puVar28 = (uint *)((int)puRam2013db90 * 2);
        if (puRam2013db90 < (uint *)0x3) {
          fVar27 = (float)FPRoundInt(fVar26 / fRam2013db9c,0x20,1,0);
          unaff_r5 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
          if (unaff_r5 < (uint *)((int)puVar28 + 1)) {
            unaff_r5 = (uint *)((int)puVar28 + 1);
          }
          puVar13 = (uint *)((int)unaff_r5 + -1);
          if (((uint)puVar13 & (uint)unaff_r5) == 0) goto LAB_0c975e48;
LAB_0c975fb4:
          unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
LAB_0c975fc0:
          if (puRam2013db90 < unaff_r5) goto LAB_0c975e48;
          puVar16 = puRam2013db90;
          if (puRam2013db90 <= unaff_r5) goto LAB_0c975f0a;
        }
        else {
          fVar27 = (float)FPRoundInt(fVar26 / fRam2013db9c,0x20,1,0);
          puVar13 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
          if (uVar2 != 0) {
            puVar28 = (uint *)((int)puVar28 + 1);
          }
          unaff_r5 = puVar28;
          if (puVar28 < puVar13) {
            unaff_r5 = puVar13;
          }
          if (unaff_r5 != (uint *)0x1) {
            puVar13 = (uint *)((int)unaff_r5 + -1);
            if (((uint)puVar13 & (uint)unaff_r5) != 0) goto LAB_0c975fb4;
            goto LAB_0c975fc0;
          }
          unaff_r5 = (uint *)0x2;
        }
        puVar16 = puRam2013db90;
        fVar27 = (float)FPRoundInt((float)uRam2013db98 / fRam2013db9c,0x20,1,0);
        puVar4 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
        puVar28 = unaff_r5;
        if ((puRam2013db90 < (uint *)0x3) ||
           (puVar13 = (uint *)((int)puRam2013db90 + -1), ((uint)puVar13 & (uint)puRam2013db90) != 0)
           ) {
          puVar17 = (uint *)FUN_0c14b6ec(puVar4);
          puVar4 = puVar13;
          if (puVar17 <= unaff_r5) goto LAB_0c975ff8;
LAB_0c9765d2:
          puVar28 = puVar17;
          if (puVar16 <= puVar17) goto LAB_0c975f06;
        }
        else if (puVar4 < (uint *)0x2) {
          if (unaff_r5 < puVar4) {
            puVar28 = (uint *)0x1;
            goto LAB_0c9765e0;
          }
LAB_0c975ff8:
          puVar16 = puRam2013db8c;
          puVar13 = puVar4;
          if (unaff_r5 == (uint *)0x0) {
            bVar24 = puRam2013db8c != (uint *)0x0;
            puVar13 = puRam2013db8c;
            puRam2013db8c = unaff_r5;
            if (bVar24) {
              FUN_0c688864(puVar16,(int)puRam2013db90 << 2);
              puVar13 = puRam2013db8c;
            }
            puVar16 = (uint *)0x0;
            in_r12 = (uint *)0xffffffff;
            puVar11 = (uint *)puVar21[1];
            puRam2013db90 = unaff_r5;
            goto LAB_0c97602a;
          }
        }
        else {
          puVar13 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar4 + -1)));
          puVar17 = (uint *)(1 << ((uint)puVar13 & 0xff));
          if (unaff_r5 < puVar17) goto LAB_0c9765d2;
        }
        cVar25 = SBORROW4((int)puVar28,0x40000000);
        cVar23 = (int)(puVar28 + -0x10000000) < 0;
        if ((uint *)0x3fffffff < puVar28) goto LAB_0c977512;
LAB_0c9765e0:
        puVar13 = (uint *)FUN_0c689664((int)puVar28 * 4);
        puVar11 = puRam2013db8c;
        bVar24 = puRam2013db8c != (uint *)0x0;
        puRam2013db8c = puVar13;
        if (bVar24) {
          FUN_0c688864(puVar11,(int)puRam2013db90 << 2);
        }
        pbVar6 = (byte *)0x0;
        puRam2013db90 = puVar28;
        *puRam2013db8c = 0;
        if (puVar28 == (uint *)0x1) {
          if (puRam2013db94 == (uint *)0x0) goto LAB_0c975f06;
          puVar16 = (uint *)puRam2013db94[1];
        }
        else {
          iVar3 = 4;
          do {
            pbVar6 = (byte *)((int)puRam2013db8c + iVar3);
            pbVar6[0] = 0;
            puVar11 = puRam2013db94;
            pbVar6[1] = 0;
            pbVar6[2] = 0;
            pbVar6[3] = 0;
            iVar3 = iVar3 + 4;
          } while ((int)puVar28 * 4 != iVar3);
          if (puRam2013db94 == (uint *)0x0) goto LAB_0c975f06;
          pbVar6 = (byte *)((int)puVar28 + -1);
          puVar16 = (uint *)puRam2013db94[1];
          if (((uint)pbVar6 & (uint)puVar28) != 0) {
            if (puVar28 <= puVar16) {
              puVar16 = (uint *)((int)puVar16 - (int)puVar28 * ((uint)puVar16 / (uint)puVar28));
            }
            puRam2013db8c[(int)puVar16] = 0x2013db94;
            puVar13 = (uint *)*puVar11;
            do {
              puVar4 = puVar13;
              if (puVar4 == (uint *)0x0) goto LAB_0c975f06;
              puVar17 = (uint *)puVar4[1];
              if (puVar28 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar28 * ((uint)puVar17 / (uint)puVar28));
              }
              if (puVar17 != puVar16) {
                if (puRam2013db8c[(int)puVar17] == 0) {
                  puRam2013db8c[(int)puVar17] = (uint)puVar11;
                }
                else {
                  *puVar11 = *puVar4;
                  *puVar4 = *(uint *)puRam2013db8c[(int)puVar17];
                  *(uint **)puRam2013db8c[(int)puVar17] = puVar4;
                  puVar4 = puVar11;
                  puVar17 = puVar16;
                }
              }
              puVar13 = (uint *)*puVar4;
              puVar16 = puVar17;
              puVar11 = puVar4;
            } while( true );
          }
        }
        puVar11 = puRam2013db94;
        puVar16 = (uint *)((uint)puVar16 & (uint)pbVar6);
        puRam2013db8c[(int)puVar16] = 0x2013db94;
        puVar28 = (uint *)*puVar11;
        if (puVar28 != (uint *)0x0) goto LAB_0c977434;
        goto LAB_0c975f06;
      }
      fVar27 = (float)FPRoundInt((float)(uRam2013db98 + 1) / fRam2013db9c,0x20,1,0);
      unaff_r5 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (unaff_r5 < (uint *)0x2) {
        puVar28 = (uint *)FUN_0c689664(8);
        if (puRam2013db8c != (uint *)0x0) {
          unaff_r5 = (uint *)0x2;
          puVar11 = puRam2013db8c;
          puRam2013db8c = puVar28;
          goto LAB_0c975e62;
        }
        unaff_r5 = (uint *)0x2;
        puRam2013db8c = puVar28;
        *puVar28 = 0;
        puRam2013db90 = (uint *)0x2;
      }
      else {
        if (unaff_r5 == (uint *)0x0) {
          unaff_r5 = (uint *)0x1;
        }
        puVar13 = (uint *)((int)unaff_r5 + -1);
        if (((uint)puVar13 & (uint)unaff_r5) != 0) goto LAB_0c975fb4;
LAB_0c975e48:
        cVar25 = SBORROW4((int)unaff_r5,0x40000000);
        cVar23 = (int)(unaff_r5 + -0x10000000) < 0;
        if ((uint *)0x3fffffff < unaff_r5) goto LAB_0c977512;
        puVar28 = (uint *)FUN_0c689664((int)unaff_r5 << 2);
        bVar24 = puRam2013db8c != (uint *)0x0;
        puVar11 = puRam2013db8c;
        puRam2013db8c = puVar28;
        if (bVar24) {
LAB_0c975e62:
          FUN_0c688864(puVar11,(int)puRam2013db90 << 2);
        }
        pbVar6 = (byte *)0x0;
        puRam2013db90 = unaff_r5;
        *puRam2013db8c = 0;
        if (unaff_r5 == (uint *)0x1) {
          if (puRam2013db94 == (uint *)0x0) goto LAB_0c975f06;
          puVar28 = (uint *)puRam2013db94[1];
          goto LAB_0c976518;
        }
      }
      iVar3 = 4;
      do {
        pbVar6 = (byte *)((int)puRam2013db8c + iVar3);
        pbVar6[0] = 0;
        puVar11 = puRam2013db94;
        pbVar6[1] = 0;
        pbVar6[2] = 0;
        pbVar6[3] = 0;
        iVar3 = iVar3 + 4;
      } while (iVar3 != (int)unaff_r5 * 4);
      if (puRam2013db94 == (uint *)0x0) goto LAB_0c975f06;
      pbVar6 = (byte *)((int)unaff_r5 + -1);
      puVar28 = (uint *)puRam2013db94[1];
      if (((uint)pbVar6 & (uint)unaff_r5) == 0) {
LAB_0c976518:
        puVar11 = puRam2013db94;
        puRam2013db8c[(uint)puVar28 & (uint)pbVar6] = 0x2013db94;
        uVar2 = (uint)puVar28 & (uint)pbVar6;
        puVar28 = (uint *)*puVar11;
        do {
          puVar13 = puVar28;
          if (puVar13 == (uint *)0x0) goto LAB_0c975f06;
          uVar19 = puVar13[1] & (uint)pbVar6;
          if (uVar19 != uVar2) {
            if (puRam2013db8c[uVar19] == 0) {
              puRam2013db8c[uVar19] = (uint)puVar11;
            }
            else {
              *puVar11 = *puVar13;
              *puVar13 = *(uint *)puRam2013db8c[uVar19];
              *(uint **)puRam2013db8c[uVar19] = puVar13;
              puVar13 = puVar11;
              uVar19 = uVar2;
            }
          }
          uVar2 = uVar19;
          puVar28 = (uint *)*puVar13;
          puVar11 = puVar13;
        } while( true );
      }
      if (unaff_r5 <= puVar28) {
        puVar28 = (uint *)((int)puVar28 - (int)unaff_r5 * ((uint)puVar28 / (uint)unaff_r5));
      }
      puRam2013db8c[(int)puVar28] = 0x2013db94;
      puVar13 = (uint *)*puVar11;
      do {
        while( true ) {
          puVar16 = puVar13;
          if (puVar16 == (uint *)0x0) goto LAB_0c975f06;
          puVar4 = (uint *)puVar16[1];
          if (unaff_r5 <= puVar4) {
            puVar4 = (uint *)((int)puVar4 - (int)unaff_r5 * ((uint)puVar4 / (uint)unaff_r5));
          }
          if (puVar4 != puVar28) break;
LAB_0c975efe:
          puVar13 = (uint *)*puVar16;
          puVar28 = puVar4;
          puVar11 = puVar16;
        }
        if (puRam2013db8c[(int)puVar4] == 0) {
          puRam2013db8c[(int)puVar4] = (uint)puVar11;
          goto LAB_0c975efe;
        }
        *puVar11 = *puVar16;
        *puVar16 = *(uint *)puRam2013db8c[(int)puVar4];
        *(uint **)puRam2013db8c[(int)puVar4] = puVar16;
        puVar13 = (uint *)*puVar11;
      } while( true );
    }
  }
  unaff_r4 = puRam2013db90;
  unaff_r5 = *(uint **)(unaff_r7 + 0x5c);
  *(undefined4 **)(unaff_r7 + 0x1c) = (undefined4 *)(unaff_r7 + 0x78);
  puVar18 = (undefined4 *)(unaff_r7 + 0x78);
  do {
    puVar28 = unaff_r4;
    if (unaff_r4 != (uint *)0x0) {
      pbVar6 = (byte *)((int)unaff_r4 + -1);
      puVar11 = (uint *)((uint)unaff_r4 & (uint)pbVar6);
      if (puVar11 == (uint *)0x0) {
        puVar22 = (uint *)((uint)unaff_r5 & (uint)pbVar6);
      }
      else {
        puVar22 = unaff_r5;
        if (unaff_r4 <= unaff_r5) {
          puVar22 = (uint *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
        }
      }
      puVar28 = (uint *)((int)puVar22 << 2);
      if (((int *)puRam2013db8c[(int)puVar22] == (int *)0x0) ||
         (piVar12 = *(int **)puRam2013db8c[(int)puVar22], piVar12 == (int *)0x0)) goto LAB_0c9752b8;
      if (puVar11 == (uint *)0x0) {
        do {
          if (unaff_r5 == (uint *)piVar12[1]) {
            puVar11 = (uint *)piVar12[2];
            if (unaff_r5 == puVar11) {
              puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
              goto joined_r0x0c975388;
            }
          }
          else {
            puVar11 = (uint *)((uint)piVar12[1] & (uint)pbVar6);
            if (puVar22 != puVar11) break;
          }
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
        goto LAB_0c9752b8;
      }
      while( true ) {
        puVar11 = (uint *)piVar12[1];
        if (unaff_r5 == puVar11) {
          puVar11 = (uint *)piVar12[2];
          if (unaff_r5 != puVar11) goto LAB_0c97528c;
          puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
          goto joined_r0x0c975388;
        }
        if (puVar11 < unaff_r4) break;
        puVar11 = (uint *)((int)puVar11 - (int)unaff_r4 * ((uint)puVar11 / (uint)unaff_r4));
        if (puVar22 != puVar11) goto LAB_0c9752b8;
LAB_0c97528c:
        piVar12 = (int *)*piVar12;
        if (piVar12 == (int *)0x0) goto LAB_0c9752b8;
      }
      if (puVar22 == puVar11) goto LAB_0c97528c;
    }
LAB_0c9752b8:
    puVar22 = (uint *)FUN_0c689664(0x24);
    puVar13 = puVar22 + 2;
    if (puVar13 != (uint *)0x0) {
      uVar2 = puVar18[-6];
      puVar22[2] = puVar18[-7];
      uVar19 = puVar18[-5];
      puVar22[3] = uVar2;
      puVar22[4] = uVar19;
      if ((int)((uint)*(byte *)(puVar18 + -4) << 0x1f) < 0) {
        puVar11 = (uint *)puVar18[-3];
        *(undefined4 *)(unaff_r7 + 0x18) = puVar18[-2];
        if (puVar11 < (uint *)0xb) {
          *(byte *)(puVar22 + 5) = (byte)((int)puVar11 << 1);
          pbVar6 = (byte *)((int)puVar22 + 0x15);
        }
        else {
          cVar25 = SCARRY4((int)puVar11,0x11);
          cVar23 = (int)((int)puVar11 + 0x11) < 0;
          *(uint **)(unaff_r7 + 0xc) = puVar13;
          if ((uint *)0xffffffef < puVar11) goto LAB_0c977512;
          *(uint **)(unaff_r7 + 0x10) = puVar11;
          *(uint *)(unaff_r7 + 0x14) = (uint)(puVar11 + 4) & 0xfffffff0;
          pbVar6 = (byte *)FUN_0c689664((uint)(puVar11 + 4) & 0xfffffff0);
          uVar2 = *(uint *)(unaff_r7 + 0x14);
          puVar13 = *(uint **)(unaff_r7 + 0xc);
          puVar11 = *(uint **)(unaff_r7 + 0x10);
          puVar13[4] = (uint)puVar11;
          puVar13[5] = (uint)pbVar6;
          puVar13[3] = uVar2 | 1;
        }
        *(uint **)(unaff_r7 + 0x14) = puVar13;
        func_0x0ca00680(pbVar6,*(undefined4 *)(unaff_r7 + 0x18),(byte *)((int)puVar11 + 1));
        puVar13 = *(uint **)(unaff_r7 + 0x14);
      }
      else {
        in_r12 = puVar22 + 5;
        uVar2 = puVar18[-3];
        uVar19 = puVar18[-2];
        *in_r12 = puVar18[-4];
        puVar22[6] = uVar2;
        puVar22[7] = uVar19;
      }
      puVar11 = (uint *)(uint)*(byte *)(puVar18 + -1);
      *(byte *)(puVar13 + 6) = *(byte *)(puVar18 + -1);
    }
    fVar27 = fRam2013db9c;
    fVar29 = (float)(uRam2013db98 + 1);
    fVar26 = (float)unaff_r4 * fRam2013db9c;
    puVar22[1] = (uint)unaff_r5;
    *puVar22 = 0;
    if (fVar29 == fVar26 || fVar29 < fVar26 != (NAN(fVar29) || NAN(fVar26))) {
      puVar21 = puRam2013db8c;
      if (unaff_r4 == (uint *)0x0) {
        puVar28 = (uint *)0x1;
        goto LAB_0c975872;
      }
LAB_0c975330:
      puVar14 = *(undefined4 **)((int)puVar21 + (int)puVar28);
      if (puVar14 == (undefined4 *)0x0) goto LAB_0c9759a2;
LAB_0c97533a:
      puVar11 = (uint *)*puVar14;
      *puVar22 = (uint)puVar11;
      *puVar14 = puVar22;
    }
    else {
      puVar28 = (uint *)((int)unaff_r4 * 2);
      if (unaff_r4 < (uint *)0x3) {
        puVar28 = (uint *)((int)puVar28 + 1);
      }
      else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
        puVar28 = (uint *)((int)puVar28 + 1);
      }
LAB_0c975872:
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      puVar21 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (puVar21 < puVar28) {
        puVar21 = puVar28;
      }
      if (puVar21 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013db90) {
          puVar21 = (uint *)0x2;
          goto LAB_0c975b56;
        }
        puVar28 = (uint *)FUN_0c689664(8);
        if (puRam2013db8c != (uint *)0x0) {
          puVar21 = (uint *)0x2;
          puVar11 = puRam2013db8c;
          puRam2013db8c = puVar28;
          goto LAB_0c9758c0;
        }
        puRam2013db8c = puVar28;
        *puVar28 = 0;
        puVar21 = (uint *)0x2;
        puRam2013db90 = (uint *)0x2;
LAB_0c9758de:
        iVar3 = 4;
        do {
          pbVar6 = (byte *)((int)puRam2013db8c + iVar3);
          pbVar6[0] = 0;
          puVar11 = puRam2013db94;
          pbVar6[1] = 0;
          pbVar6[2] = 0;
          pbVar6[3] = 0;
          iVar3 = iVar3 + 4;
        } while (iVar3 != (int)puVar21 * 4);
        if (puRam2013db94 != (uint *)0x0) {
          pbVar6 = (byte *)((int)puVar21 + -1);
          puVar28 = (uint *)puRam2013db94[1];
          if (((uint)pbVar6 & (uint)puVar21) == 0) goto LAB_0c976262;
          if (puVar21 <= puVar28) {
            puVar28 = (uint *)((int)puVar28 - (int)puVar21 * ((uint)puVar28 / (uint)puVar21));
          }
          puRam2013db8c[(int)puVar28] = 0x2013db94;
          puVar13 = (uint *)*puVar11;
          while (puVar16 = puVar13, in_r12 = unaff_r5, puVar16 != (uint *)0x0) {
            while( true ) {
              puVar4 = (uint *)puVar16[1];
              if (puVar21 <= puVar4) {
                puVar4 = (uint *)((int)puVar4 - (int)puVar21 * ((uint)puVar4 / (uint)puVar21));
              }
              if (puVar4 == puVar28) goto LAB_0c975972;
              if (puRam2013db8c[(int)puVar4] == 0) break;
              *puVar11 = *puVar16;
              *puVar16 = *(uint *)puRam2013db8c[(int)puVar4];
              *(uint **)puRam2013db8c[(int)puVar4] = puVar16;
              puVar16 = (uint *)*puVar11;
              if (puVar16 == (uint *)0x0) goto LAB_0c97597e;
            }
            puRam2013db8c[(int)puVar4] = (uint)puVar11;
LAB_0c975972:
            puVar28 = puVar4;
            puVar11 = puVar16;
            puVar13 = (uint *)*puVar16;
          }
        }
      }
      else {
        puVar13 = (uint *)((int)puVar21 + -1);
        if (((uint)puVar13 & (uint)puVar21) != 0) {
          puVar21 = (uint *)FUN_0c14b6ec(puVar21);
        }
        if (puRam2013db90 < puVar21) {
          cVar25 = SBORROW4((int)puVar21,0x40000000);
          cVar23 = (int)(puVar21 + -0x10000000) < 0;
          unaff_r4 = puRam2013db90;
          if ((uint *)0x3fffffff < puVar21) goto LAB_0c977512;
          puVar28 = (uint *)FUN_0c689664((int)puVar21 << 2);
          bVar24 = puRam2013db8c != (uint *)0x0;
          puVar11 = puRam2013db8c;
          puRam2013db8c = puVar28;
          if (bVar24) {
LAB_0c9758c0:
            FUN_0c688864(puVar11,(int)puRam2013db90 << 2);
          }
          puRam2013db90 = puVar21;
          *puRam2013db8c = 0;
          if (puVar21 != (uint *)0x1) goto LAB_0c9758de;
          puVar11 = puRam2013db94;
          if (puRam2013db94 != (uint *)0x0) {
            pbVar6 = (byte *)0x0;
            puVar28 = (uint *)puRam2013db94[1];
LAB_0c976262:
            puVar11 = puRam2013db94;
            puRam2013db8c[(uint)puVar28 & (uint)pbVar6] = 0x2013db94;
            in_r12 = (uint *)*puVar11;
            uVar2 = (uint)puVar28 & (uint)pbVar6;
            puVar13 = in_r12;
            puVar28 = puRam2013db8c;
            while (puVar21 = puVar13, puRam2013db8c = puVar28, puVar21 != (uint *)0x0) {
              uVar19 = puVar21[1] & (uint)pbVar6;
              if (uVar19 != uVar2) {
                if (puVar28[uVar19] == 0) {
                  puVar28[uVar19] = (uint)puVar11;
                  in_r12 = puVar28;
                }
                else {
                  *puVar11 = *puVar21;
                  in_r12 = (uint *)puRam2013db8c[uVar19];
                  *puVar21 = *in_r12;
                  *(uint **)puRam2013db8c[uVar19] = puVar21;
                  puVar21 = puVar11;
                  uVar19 = uVar2;
                }
              }
              uVar2 = uVar19;
              puVar28 = puRam2013db8c;
              puVar11 = puVar21;
              puVar13 = (uint *)*puVar21;
            }
          }
          goto LAB_0c97597e;
        }
LAB_0c975b56:
        puVar13 = puVar21;
        unaff_r4 = puRam2013db90;
        if (puVar13 < puRam2013db90) {
          fVar27 = (float)FPRoundInt((float)uRam2013db98 / fRam2013db9c,0x20,1,0);
          puVar28 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
          if ((puRam2013db90 < (uint *)0x3) ||
             (((uint)((int)puRam2013db90 + -1) & (uint)puRam2013db90) != 0)) {
            puVar28 = (uint *)FUN_0c14b6ec();
            if (puVar13 < puVar28) {
LAB_0c975c84:
              puVar13 = puVar28;
              if (unaff_r4 <= puVar28) goto LAB_0c97597e;
            }
            else {
LAB_0c97649a:
              puVar28 = puRam2013db8c;
              if (puVar13 == (uint *)0x0) {
                if (puRam2013db8c == (uint *)0x0) {
                  puVar21 = (uint *)0x0;
                  puRam2013db8c = puVar13;
                }
                else {
                  puRam2013db8c = puVar13;
                  FUN_0c688864(puVar28,(int)puRam2013db90 << 2);
                  puVar21 = puRam2013db8c;
                }
                unaff_r4 = (uint *)0x0;
                puVar28 = (uint *)((int)unaff_r5 << 2);
                puRam2013db90 = (uint *)0x0;
                goto LAB_0c975330;
              }
            }
LAB_0c975b9c:
            cVar25 = SBORROW4((int)puVar13,0x40000000);
            cVar23 = (int)(puVar13 + -0x10000000) < 0;
            if ((uint *)0x3fffffff < puVar13) goto LAB_0c977512;
          }
          else {
            if ((uint *)0x1 < puVar28) {
              puVar11 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar28 + -1)));
              puVar28 = (uint *)(1 << ((uint)puVar11 & 0xff));
              if (puVar13 < puVar28) goto LAB_0c975c84;
              goto LAB_0c975b9c;
            }
            if (puVar28 <= puVar13) goto LAB_0c97649a;
            puVar13 = (uint *)0x1;
          }
          *(uint **)(unaff_r7 + 0x18) = puVar13;
          puVar21 = (uint *)FUN_0c689664((int)puVar13 * 4);
          puVar11 = puRam2013db90;
          puVar28 = puRam2013db8c;
          puVar16 = *(uint **)(unaff_r7 + 0x18);
          bVar24 = puRam2013db8c != (uint *)0x0;
          puRam2013db8c = puVar21;
          if (bVar24) {
            *(uint **)(unaff_r7 + 0x18) = puVar16;
            FUN_0c688864(puVar28,(int)puVar11 << 2);
            puVar16 = *(uint **)(unaff_r7 + 0x18);
          }
          pbVar6 = (byte *)0x0;
          puRam2013db90 = puVar16;
          *puRam2013db8c = 0;
          if (puVar16 == (uint *)0x1) {
            puVar11 = puRam2013db94;
            if (puRam2013db94 != (uint *)0x0) {
              puVar28 = (uint *)puRam2013db94[1];
LAB_0c977220:
              puVar11 = puRam2013db94;
              puRam2013db8c[(uint)puVar28 & (uint)pbVar6] = 0x2013db94;
              in_r12 = (uint *)*puVar11;
              uVar2 = (uint)puVar28 & (uint)pbVar6;
              puVar13 = in_r12;
              puVar28 = puRam2013db8c;
              while (puVar21 = puVar13, puRam2013db8c = puVar28, puVar21 != (uint *)0x0) {
                uVar19 = puVar21[1] & (uint)pbVar6;
                if (uVar19 != uVar2) {
                  if (puVar28[uVar19] == 0) {
                    puVar28[uVar19] = (uint)puVar11;
                    in_r12 = puVar28;
                  }
                  else {
                    *puVar11 = *puVar21;
                    in_r12 = (uint *)puRam2013db8c[uVar19];
                    *puVar21 = *in_r12;
                    *(uint **)puRam2013db8c[uVar19] = puVar21;
                    puVar21 = puVar11;
                    uVar19 = uVar2;
                  }
                }
                uVar2 = uVar19;
                puVar28 = puRam2013db8c;
                puVar11 = puVar21;
                puVar13 = (uint *)*puVar21;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              pbVar6 = (byte *)((int)puRam2013db8c + iVar3);
              pbVar6[0] = 0;
              puVar11 = puRam2013db94;
              pbVar6[1] = 0;
              pbVar6[2] = 0;
              pbVar6[3] = 0;
              iVar3 = iVar3 + 4;
            } while ((int)puVar13 * 4 - iVar3 != 0);
            if (puRam2013db94 != (uint *)0x0) {
              pbVar6 = (byte *)((int)puVar16 + -1);
              puVar28 = (uint *)puRam2013db94[1];
              if (((uint)pbVar6 & (uint)puVar16) == 0) goto LAB_0c977220;
              if (puVar16 <= puVar28) {
                puVar28 = (uint *)((int)puVar28 - (int)puVar16 * ((uint)puVar28 / (uint)puVar16));
              }
              puRam2013db8c[(int)puVar28] = 0x2013db94;
              puVar13 = (uint *)*puVar11;
              in_r12 = puVar13;
              if (puVar13 == (uint *)0x0) goto LAB_0c97597e;
              do {
                puVar21 = puRam2013db8c;
                puVar4 = (uint *)puVar13[1];
                if (puVar16 <= puVar4) {
                  in_r12 = (uint *)((uint)puVar4 / (uint)puVar16);
                  puVar4 = (uint *)((int)puVar4 - (int)puVar16 * (int)in_r12);
                }
                if (puVar4 == puVar28) {
LAB_0c975c6e:
                  puVar21 = (uint *)*puVar13;
                  puVar11 = puVar13;
                  puVar28 = puVar4;
                }
                else {
                  if (puRam2013db8c[(int)puVar4] == 0) {
                    puRam2013db8c[(int)puVar4] = (uint)puVar11;
                    in_r12 = puVar21;
                    goto LAB_0c975c6e;
                  }
                  *puVar11 = *puVar13;
                  in_r12 = (uint *)puRam2013db8c[(int)puVar4];
                  *puVar13 = *in_r12;
                  *(uint **)puRam2013db8c[(int)puVar4] = puVar13;
                  puVar21 = (uint *)*puVar11;
                }
                puVar13 = puVar21;
              } while (puVar13 != (uint *)0x0);
            }
          }
        }
      }
LAB_0c97597e:
      unaff_r4 = puRam2013db90;
      puVar21 = puRam2013db8c;
      if (((uint)((int)puRam2013db90 + -1) & (uint)puRam2013db90) == 0) {
        unaff_r5 = (uint *)((uint)unaff_r5 & (uint)((int)puRam2013db90 + -1));
LAB_0c9759f4:
        puVar28 = (uint *)((int)unaff_r5 << 2);
        goto LAB_0c975330;
      }
      if (unaff_r5 < puRam2013db90) goto LAB_0c9759f4;
      iVar3 = (int)unaff_r5 - (int)puRam2013db90 * ((uint)unaff_r5 / (uint)puRam2013db90);
      puVar28 = (uint *)(iVar3 * 4);
      puVar14 = (undefined4 *)puRam2013db8c[iVar3];
      if (puVar14 != (undefined4 *)0x0) goto LAB_0c97533a;
LAB_0c9759a2:
      puVar13 = puVar22;
      *puVar22 = (uint)puRam2013db94;
      puRam2013db94 = puVar13;
      pbVar6 = (byte *)((int)puVar21 + (int)puVar28);
      pbVar6[0] = 0x94;
      puVar28 = puRam2013db8c;
      pbVar6[1] = 0xdb;
      pbVar6[2] = 0x13;
      pbVar6[3] = 0x20;
      if (*puVar22 != 0) {
        puVar11 = *(uint **)(*puVar22 + 4);
        if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
          puVar11 = (uint *)((uint)puVar11 & (uint)((int)unaff_r4 + -1));
        }
        else if (unaff_r4 <= puVar11) {
          puVar11 = (uint *)((int)puVar11 - (int)unaff_r4 * ((uint)puVar11 / (uint)unaff_r4));
        }
        puRam2013db8c[(int)puVar11] = (uint)puVar22;
        puVar11 = puVar28;
      }
    }
    uRam2013db98 = uRam2013db98 + 1;
    puVar14 = *(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c975388:
    if (puVar18 == puVar14) goto LAB_0c974c8e;
    unaff_r5 = (uint *)*puVar18;
    puVar18 = puVar18 + 7;
    unaff_r4 = puRam2013db90;
  } while( true );
code_r0x0c974a18:
  in_r12 = (uint *)((int)unaff_r4 + -1);
  param_3 = (uint *)((uint)unaff_r4 & (uint)in_r12);
  if (param_3 == (uint *)0x0) {
    *(uint **)(unaff_r7 + 0x18) = (uint *)((uint)param_1 & (uint)in_r12);
    puVar28 = (uint *)((uint)param_1 & (uint)in_r12);
LAB_0c974a2c:
    unaff_r10 = *unaff_r11;
    param_2 = *(int **)(unaff_r10 + (int)puVar28 * 4);
  }
  else {
    if (param_1 < unaff_r4) {
      *(uint **)(unaff_r7 + 0x18) = param_1;
      puVar28 = param_1;
      goto LAB_0c974a2c;
    }
    iVar3 = (int)param_1 - (int)unaff_r4 * ((uint)param_1 / (uint)unaff_r4);
    unaff_r10 = *unaff_r11;
    *(int *)(unaff_r7 + 0x18) = iVar3;
    param_2 = *(int **)(unaff_r10 + iVar3 * 4);
  }
  in_lr = in_r12;
  if (param_2 != (int *)0x0) {
    param_2 = (int *)*param_2;
    unaff_r9 = puVar20;
    goto code_r0x0c974a3c;
  }
LAB_0c976b58:
  fVar27 = (float)unaff_r11[4];
  fVar29 = (float)(unaff_r11[3] + 1);
  fVar26 = (float)unaff_r4 * fVar27;
  puVar11 = param_3;
  if (fVar29 == fVar26 || fVar29 < fVar26 != (NAN(fVar29) || NAN(fVar26))) goto LAB_0c976842;
LAB_0c9769de:
  puVar28 = (uint *)((int)unaff_r4 * 2);
  if (unaff_r4 < (uint *)0x3) {
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    puVar22 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (puVar22 < (uint *)((int)puVar28 + 1)) {
      puVar22 = (uint *)((int)puVar28 + 1);
    }
    puVar13 = (uint *)((int)puVar22 + -1);
    if (((uint)puVar13 & (uint)puVar22) == 0) goto LAB_0c976762;
LAB_0c976bd8:
    puVar22 = (uint *)FUN_0c14b6ec(puVar22);
    unaff_r4 = (uint *)unaff_r11[1];
LAB_0c976a12:
    if (unaff_r4 < puVar22) goto LAB_0c976762;
    if (unaff_r4 <= puVar22) goto LAB_0c976832;
  }
  else {
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    puVar13 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (puVar11 != (uint *)0x0) {
      puVar28 = (uint *)((int)puVar28 + 1);
    }
    puVar22 = puVar28;
    if (puVar28 < puVar13) {
      puVar22 = puVar13;
    }
    if (puVar22 != (uint *)0x1) {
      puVar13 = (uint *)((int)puVar22 + -1);
      if (((uint)puVar13 & (uint)puVar22) != 0) goto LAB_0c976bd8;
      goto LAB_0c976a12;
    }
    puVar22 = (uint *)0x2;
  }
  fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  puVar21 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
  puVar28 = puVar22;
  if ((unaff_r4 < (uint *)0x3) ||
     (puVar13 = (uint *)((int)unaff_r4 + -1), ((uint)puVar13 & (uint)unaff_r4) != 0)) {
    puVar21 = (uint *)FUN_0c14b6ec(puVar21);
    if (puVar21 <= puVar22) goto LAB_0c976a52;
LAB_0c976d18:
    puVar28 = puVar21;
    if (unaff_r4 <= puVar21) goto LAB_0c97682e;
  }
  else if (puVar21 < (uint *)0x2) {
    puVar13 = puVar21;
    if (puVar22 < puVar21) {
      puVar28 = (uint *)0x1;
      goto LAB_0c976d26;
    }
LAB_0c976a52:
    if (puVar22 == (uint *)0x0) goto code_r0x0c976a58;
  }
  else {
    puVar13 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar21 + -1)));
    puVar21 = (uint *)(1 << ((uint)puVar13 & 0xff));
    if (puVar22 < puVar21) goto LAB_0c976d18;
  }
  cVar25 = SBORROW4((int)puVar28,0x40000000);
  cVar23 = (int)(puVar28 + -0x10000000) < 0;
  if ((uint *)0x3fffffff < puVar28) goto LAB_0c977512;
LAB_0c976d26:
  puVar18 = (undefined4 *)FUN_0c689664((int)puVar28 * 4);
  iVar3 = *unaff_r11;
  *unaff_r11 = (int)puVar18;
  if (iVar3 == 0) {
    unaff_r11[1] = (int)puVar28;
  }
  else {
    FUN_0c688864(iVar3,unaff_r11[1] << 2);
    puVar18 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)puVar28;
  }
  pbVar6 = (byte *)0x0;
  *puVar18 = 0;
  if (puVar28 == (uint *)0x1) {
    piVar12 = (int *)unaff_r11[2];
    if (piVar12 == (int *)0x0) goto LAB_0c97682e;
    puVar22 = (uint *)piVar12[1];
  }
  else {
    iVar3 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar3) = 0;
      iVar3 = iVar3 + 4;
    } while ((int)puVar28 * 4 != iVar3);
    piVar12 = (int *)unaff_r11[2];
    if (piVar12 == (int *)0x0) goto LAB_0c97682e;
    pbVar6 = (byte *)((int)puVar28 + -1);
    puVar22 = (uint *)piVar12[1];
    if (((uint)pbVar6 & (uint)puVar28) != 0) {
      if (puVar28 <= puVar22) {
        puVar22 = (uint *)((int)puVar22 - (int)puVar28 * ((uint)puVar22 / (uint)puVar28));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar22 * 4) = 0x2013db80;
LAB_0c976d94:
      piVar8 = piVar12;
      puVar11 = puVar22;
      piVar12 = (int *)*piVar8;
      if (piVar12 != (int *)0x0) {
        while( true ) {
          puVar22 = (uint *)piVar12[1];
          if (puVar28 <= puVar22) {
            puVar22 = (uint *)((int)puVar22 - (int)puVar28 * ((uint)puVar22 / (uint)puVar28));
          }
          if (puVar22 == puVar11) goto LAB_0c976d94;
          if (*(int *)(*unaff_r11 + (int)puVar22 * 4) == 0) break;
          *piVar8 = *piVar12;
          *piVar12 = **(int **)(*unaff_r11 + (int)puVar22 * 4);
          **(undefined4 **)(*unaff_r11 + (int)puVar22 * 4) = piVar12;
          piVar12 = (int *)*piVar8;
          if (piVar12 == (int *)0x0) goto LAB_0c97682e;
        }
        *(int **)(*unaff_r11 + (int)puVar22 * 4) = piVar8;
        goto LAB_0c976d94;
      }
      goto LAB_0c97682e;
    }
  }
  *(undefined4 *)(*unaff_r11 + ((uint)puVar22 & (uint)pbVar6) * 4) = 0x2013db80;
  uVar2 = (uint)puVar22 & (uint)pbVar6;
  piVar8 = (int *)*piVar12;
  while (piVar9 = piVar8, in_r12 = unaff_r5, piVar9 != (int *)0x0) {
    uVar19 = piVar9[1] & (uint)pbVar6;
    if (uVar19 != uVar2) {
      if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar19 * 4) = piVar12;
      }
      else {
        *piVar12 = *piVar9;
        *piVar9 = **(undefined4 **)(*unaff_r11 + uVar19 * 4);
        **(int **)(*unaff_r11 + uVar19 * 4) = (int)piVar9;
        uVar19 = uVar2;
        piVar9 = piVar12;
      }
    }
    uVar2 = uVar19;
    piVar12 = piVar9;
    piVar8 = (int *)*piVar9;
  }
LAB_0c97682e:
  unaff_r4 = (uint *)unaff_r11[1];
LAB_0c976832:
  param_1 = (uint *)puVar20[1];
  unaff_r10 = *unaff_r11;
  param_3 = (uint *)((uint)unaff_r4 & (uint)((int)unaff_r4 + -1));
  in_lr = (uint *)((int)unaff_r4 + -1);
  goto LAB_0c976842;
code_r0x0c976a58:
  iVar3 = *unaff_r11;
  *unaff_r11 = 0;
  if (iVar3 == 0) {
    unaff_r11[1] = 0;
    unaff_r10 = 0;
  }
  else {
    FUN_0c688864(iVar3,unaff_r11[1] << 2);
    unaff_r10 = *unaff_r11;
    unaff_r11[1] = 0;
  }
  unaff_r4 = (uint *)0x0;
  in_lr = (uint *)0xffffffff;
  param_1 = (uint *)puVar20[1];
LAB_0c976a86:
  param_1 = (uint *)((uint)param_1 & (uint)in_lr);
  puVar18 = *(undefined4 **)(unaff_r10 + (int)param_1 * 4);
  puVar11 = (uint *)0x0;
  goto joined_r0x0c97685a;
code_r0x0c9757ce:
  *puVar28 = *puVar21;
  *puVar21 = **(uint **)(*unaff_r11 + (int)puVar16 * 4);
  puVar11 = (uint *)*unaff_r11;
  *(uint **)puVar11[(int)puVar16] = puVar21;
  puVar21 = (uint *)*puVar28;
  goto joined_r0x0c9757bc;
LAB_0c974c8e:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x70),*(uint *)(unaff_r7 + 0x68) & 0xfffffffe);
  }
  puVar22 = (uint *)0x0;
  *(undefined4 *)(unaff_r7 + 0x38) = 8;
  uVar5 = uRam2cb40904;
  in_r12 = (uint *)0x2cbfaec0;
  *(undefined1 *)(unaff_r7 + 0x31) = uRam2cb40908;
  puVar18 = *(undefined4 **)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x2c) = 10;
  *(undefined4 *)(unaff_r7 + 0x2d) = uVar5;
  *(undefined1 *)(unaff_r7 + 0x32) = 0;
  *(undefined **)(unaff_r7 + 0x98) = &UNK_0ca31ea9;
  uVar5 = *(undefined4 *)(unaff_r7 + 0x30);
  uVar10 = *(undefined4 *)(unaff_r7 + 0x34);
  *puVar18 = *(undefined4 *)(unaff_r7 + 0x2c);
  puVar18[1] = uVar5;
  puVar18[2] = uVar10;
  uVar5 = uRam2cbfaec0;
  puVar28 = puRam2013db68;
  *(undefined1 *)(unaff_r7 + 0x3d) = 0;
  *(undefined4 *)(unaff_r7 + 0x39) = uVar5;
  *(undefined1 *)(unaff_r7 + 0x9c) = 0;
  *(undefined **)(unaff_r7 + 0x84) = &UNK_0ca31e79;
  *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x38);
  *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0x40);
  *(undefined1 *)(unaff_r7 + 0x88) = 0;
  if (puVar28 != (uint *)0x0) {
    do {
      puRam2013db64[(int)puVar22] = 0;
      puVar11 = puRam2013db6c;
      puVar22 = (uint *)((int)puVar22 + 1);
    } while (puVar28 != puVar22);
    puRam2013db6c = (uint *)0x0;
    uRam2013db70 = 0;
    if (puVar11 != (uint *)0x0) {
      puVar13 = *(uint **)(unaff_r7 + 0x1c);
      puVar20 = (uint *)0x5bd1e995;
      do {
        puVar28 = puVar11 + 2;
        *(uint **)(unaff_r7 + 0x1c) = puVar13;
        FUN_0c15daf8(puVar28,puVar13);
        puVar13 = *(uint **)(unaff_r7 + 0x1c);
        puVar11[5] = puVar13[3];
        *(byte *)(puVar11 + 6) = (byte)puVar13[4];
        puVar21 = (uint *)*puVar11;
        if ((int)((uint)(byte)*puVar28 << 0x1f) < 0) {
          uVar2 = puVar11[3];
          unaff_r5 = (uint *)puVar11[4];
        }
        else {
          uVar2 = (uint)(byte)((byte)*puVar28 >> 1);
          unaff_r5 = (uint *)((int)puVar11 + 9);
        }
        uVar19 = uVar2;
        if (3 < uVar2) {
          puVar22 = (uint *)((uVar2 - 4 & 0xfffffffc) + 4 + (int)unaff_r5);
          uVar15 = uVar2;
          do {
            puVar16 = unaff_r5 + 1;
            uVar15 = uVar15 * 0x5bd1e995 ^
                     (*unaff_r5 * 0x5bd1e995 ^ *unaff_r5 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
            unaff_r5 = puVar16;
          } while (puVar16 != puVar22);
          uVar19 = uVar2 & 3;
          uVar2 = uVar15;
          unaff_r5 = puVar22;
        }
        if (uVar19 == 2) {
LAB_0c97687c:
          uVar2 = uVar2 ^ (uint)*(byte *)((int)unaff_r5 + 1) << 8;
LAB_0c974da4:
          uVar2 = ((byte)*unaff_r5 ^ uVar2) * 0x5bd1e995;
        }
        else {
          if (uVar19 == 3) {
            uVar2 = uVar2 ^ (uint)*(byte *)((int)unaff_r5 + 2) << 0x10;
            goto LAB_0c97687c;
          }
          if (uVar19 == 1) goto LAB_0c974da4;
        }
        uVar2 = (uVar2 ^ uVar2 >> 0xd) * 0x5bd1e995;
        puVar16 = (uint *)(uVar2 ^ uVar2 >> 0xf);
        puVar11[1] = (uint)puVar16;
        puVar22 = puRam2013db68;
        if (puRam2013db68 == (uint *)0x0) {
          fVar27 = (float)(uRam2013db70 + 1);
          if ((int)((uint)(fRam2013db74 * 0.0 < fVar27) << 0x1f) < 0) {
            unaff_r4 = (uint *)0x0;
LAB_0c976b36:
            puVar28 = (uint *)((int)unaff_r4 + 1);
          }
          else {
            puVar28 = (uint *)0x1;
          }
          fVar27 = (float)FPRoundInt(fVar27 / fRam2013db74,0x20,1,0);
          unaff_r4 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
          if (unaff_r4 < puVar28) {
            unaff_r4 = puVar28;
          }
          if (unaff_r4 == (uint *)0x1) {
            if ((uint *)0x1 < puVar22) {
              unaff_r4 = (uint *)0x2;
              goto LAB_0c9768f2;
            }
            *(uint **)(unaff_r7 + 0x18) = puVar13;
            *(uint **)(unaff_r7 + 0x1c) = puVar11;
            puVar28 = (uint *)FUN_0c689664(8);
            puVar13 = *(uint **)(unaff_r7 + 0x18);
            puVar11 = *(uint **)(unaff_r7 + 0x1c);
            if (puRam2013db64 != (uint *)0x0) {
              unaff_r4 = (uint *)0x2;
              puVar22 = puRam2013db64;
              puRam2013db64 = puVar28;
LAB_0c974ef6:
              puVar28 = puRam2013db68;
              *(uint **)(unaff_r7 + 0x18) = puVar13;
              *(uint **)(unaff_r7 + 0x1c) = puVar11;
              FUN_0c688864(puVar22,(int)puVar28 << 2);
              puVar13 = *(uint **)(unaff_r7 + 0x18);
              puVar11 = *(uint **)(unaff_r7 + 0x1c);
              goto FUN_0c974f0c;
            }
            unaff_r4 = (uint *)0x2;
            puRam2013db64 = puVar28;
            *puVar28 = 0;
            puRam2013db68 = (uint *)0x2;
LAB_0c974f1a:
            iVar3 = 4;
            do {
              pbVar6 = (byte *)((int)puRam2013db64 + iVar3);
              pbVar6[0] = 0;
              puVar22 = puRam2013db6c;
              pbVar6[1] = 0;
              pbVar6[2] = 0;
              pbVar6[3] = 0;
              iVar3 = iVar3 + 4;
            } while (iVar3 != (int)unaff_r4 * 4);
            puVar28 = puRam2013db68;
            if (puRam2013db6c != (uint *)0x0) {
              pbVar6 = (byte *)((int)unaff_r4 + -1);
              puVar16 = (uint *)puRam2013db6c[1];
              if (((uint)pbVar6 & (uint)unaff_r4) == 0) {
LAB_0c976dee:
                puVar22 = puRam2013db6c;
                puRam2013db64[(uint)puVar16 & (uint)pbVar6] = 0x2013db6c;
                uVar2 = (uint)puVar16 & (uint)pbVar6;
                puVar16 = (uint *)*puVar22;
                puVar28 = puRam2013db68;
                while (puVar4 = puVar16, puRam2013db68 = puVar28, puVar4 != (uint *)0x0) {
                  uVar19 = puVar4[1] & (uint)pbVar6;
                  if (uVar19 != uVar2) {
                    if (puRam2013db64[uVar19] == 0) {
                      puRam2013db64[uVar19] = (uint)puVar22;
                    }
                    else {
                      *puVar22 = *puVar4;
                      *puVar4 = *(uint *)puRam2013db64[uVar19];
                      *(uint **)puRam2013db64[uVar19] = puVar4;
                      puVar4 = puVar22;
                      uVar19 = uVar2;
                    }
                  }
                  uVar2 = uVar19;
                  puVar28 = puRam2013db68;
                  puVar22 = puVar4;
                  puVar16 = (uint *)*puVar4;
                }
              }
              else {
                if (unaff_r4 <= puVar16) {
                  puVar16 = (uint *)((int)puVar16 - (int)unaff_r4 * ((uint)puVar16 / (uint)unaff_r4)
                                    );
                }
                puRam2013db64[(int)puVar16] = 0x2013db6c;
                puVar4 = (uint *)*puVar22;
                puVar28 = puRam2013db68;
                while (puVar17 = puVar4, puRam2013db68 = puVar28, puVar17 != (uint *)0x0) {
                  puVar28 = (uint *)puVar17[1];
                  if (unaff_r4 <= puVar28) {
                    puVar28 = (uint *)((int)puVar28 -
                                      (int)unaff_r4 * ((uint)puVar28 / (uint)unaff_r4));
                  }
                  if (puVar28 == puVar16) {
LAB_0c974fc2:
                    puVar4 = (uint *)*puVar17;
                    puVar16 = puVar28;
                    puVar28 = puRam2013db68;
                    puVar22 = puVar17;
                  }
                  else {
                    if (puRam2013db64[(int)puVar28] == 0) {
                      puRam2013db64[(int)puVar28] = (uint)puVar22;
                      goto LAB_0c974fc2;
                    }
                    *puVar22 = *puVar17;
                    *puVar17 = *(uint *)puRam2013db64[(int)puVar28];
                    *(uint **)puRam2013db64[(int)puVar28] = puVar17;
                    puVar4 = (uint *)*puVar22;
                    puVar28 = puRam2013db68;
                  }
                }
              }
            }
LAB_0c974fce:
            in_r12 = (uint *)((int)puVar28 + -1);
            puVar16 = (uint *)puVar11[1];
            uVar2 = (uint)puVar28 & (uint)in_r12;
            puVar4 = puRam2013db64;
            puVar22 = puVar28;
LAB_0c974fdc:
            if (uVar2 == 0) goto LAB_0c976964;
            if (puVar22 <= puVar16) {
              puVar16 = (uint *)((int)puVar16 - (int)puVar22 * ((uint)puVar16 / (uint)puVar22));
            }
            puVar28 = (uint *)puVar4[(int)puVar16];
            if (puVar28 == (uint *)0x0) goto LAB_0c976976;
LAB_0c974ffa:
            *puVar11 = *puVar28;
            *puVar28 = (uint)puVar11;
LAB_0c975000:
            uRam2013db70 = uRam2013db70 + 1;
            puVar11 = puVar21;
            goto joined_r0x0c976718;
          }
LAB_0c974ec6:
          if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
            *(uint **)(unaff_r7 + 0x18) = puVar13;
            *(uint **)(unaff_r7 + 0x1c) = puVar11;
            unaff_r4 = (uint *)FUN_0c14b6ec(unaff_r4);
            puVar13 = *(uint **)(unaff_r7 + 0x18);
            puVar11 = *(uint **)(unaff_r7 + 0x1c);
            puVar22 = puRam2013db68;
          }
          if (unaff_r4 <= puVar22) {
LAB_0c9768f2:
            puVar28 = puVar22;
            if (unaff_r4 < puVar22) goto LAB_0c9768f8;
            goto LAB_0c974fce;
          }
          cVar25 = SBORROW4((int)unaff_r4,0x40000000);
          cVar23 = (int)(unaff_r4 + -0x10000000) < 0;
          *(uint **)(unaff_r7 + 0x18) = puVar13;
          *(uint **)(unaff_r7 + 0x1c) = puVar11;
          if (unaff_r4 < (uint *)0x40000000) {
            puVar28 = (uint *)FUN_0c689664((int)unaff_r4 << 2);
            puVar13 = *(uint **)(unaff_r7 + 0x18);
            puVar11 = *(uint **)(unaff_r7 + 0x1c);
            bVar24 = puRam2013db64 != (uint *)0x0;
            puVar22 = puRam2013db64;
            puRam2013db64 = puVar28;
            if (bVar24) goto LAB_0c974ef6;
FUN_0c974f0c:
            pbVar6 = (byte *)0x0;
            puRam2013db68 = unaff_r4;
            *puRam2013db64 = 0;
            if (unaff_r4 != (uint *)0x1) goto LAB_0c974f1a;
            puVar28 = puRam2013db68;
            if (puRam2013db6c != (uint *)0x0) {
              puVar16 = (uint *)puRam2013db6c[1];
              goto LAB_0c976dee;
            }
            goto LAB_0c974fce;
          }
LAB_0c977512:
          puVar21 = (uint *)0xc977517;
          heapcheck();
          uStack_14 = puRam00000023;
          iStack_18 = (int)puRam0000001f;
          piStack_1c = (int *)puRam0000001b;
          uVar2 = (uint)puRam00000017;
          iVar3 = (int)puRam00000013;
          if (cVar23 == cVar25) {
            if (cVar25 == '\0') {
              puRam00000023 = (uint *)0x3f800000;
              puRam00000013 = (uint *)0x0;
              puRam0000001f = (uint *)0x0;
              puRam00000017 = (uint *)0x0;
              puRam0000001b = (uint *)0x0;
              if (iStack_18 != 0) {
                uVar19 = piStack_1c[1];
                if ((uVar2 & uVar2 - 1) == 0) {
                  uVar19 = uVar19 & uVar2 - 1;
                }
                else if (uVar2 <= uVar19) {
                  uVar19 = uVar19 - uVar2 * (uVar19 / uVar2);
                }
                *(int ***)(iVar3 + uVar19 * 4) = &piStack_1c;
                if (puRam0000001f != (uint *)0x0) {
                  uVar19 = *(uint *)((int)puRam0000001b + 4);
                  if (((uint)puRam00000017 & (int)puRam00000017 - 1U) == 0) {
                    uVar19 = uVar19 & (int)puRam00000017 - 1U;
                  }
                  else if (puRam00000017 <= uVar19) {
                    uVar19 = uVar19 - (int)puRam00000017 * (uVar19 / (uint)puRam00000017);
                  }
                  *(undefined4 *)((int)puRam00000013 + uVar19 * 4) = 0x1b;
                }
              }
              puStack_10 = unaff_r4;
              puStack_c = unaff_r5;
              if (piStack_1c != (int *)0x0) {
                bVar1 = *(byte *)(piStack_1c + 2);
                piVar8 = (int *)*piStack_1c;
                piVar12 = piStack_1c;
                while( true ) {
                  piVar9 = piVar8;
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    FUN_0c688864(piVar12[4],piVar12[2] & 0xfffffffe);
                    FUN_0c688864(piVar12,0x1c);
                  }
                  else {
                    FUN_0c688864(piVar12,0x1c);
                  }
                  if (piVar9 == (int *)0x0) break;
                  bVar1 = *(byte *)(piVar9 + 2);
                  piVar8 = (int *)*piVar9;
                  piVar12 = piVar9;
                }
              }
              if (iVar3 != 0) {
                FUN_0c688864(iVar3,uVar2 << 2);
              }
              return;
            }
            *(short *)(unaff_r7 + (int)extraout_r1) = (short)puVar22;
            in_stack_00000014 = puRam00000023;
            in_stack_00000010 = (int)puRam0000001f;
            in_stack_0000000c = (int *)puRam0000001b;
            uVar2 = (uint)puRam00000017;
            iVar3 = (int)puRam00000013;
            bVar24 = puRam0000001f != (uint *)0x0;
            puVar20 = puVar13;
            puVar28 = puVar13;
            puRam0000001f = puVar13;
            puRam00000023 = puVar11;
            if (bVar24) {
              uVar19 = ((int *)puRam0000001b)[1];
              if (((uint)puRam00000017 & (int)puRam00000017 - 1U) == 0) {
                uVar19 = uVar19 & (int)puRam00000017 - 1U;
              }
              else if (puRam00000017 <= uVar19) {
                uVar19 = uVar19 - (int)puRam00000017 * (uVar19 / (uint)puRam00000017);
              }
              piVar12 = (int *)((int)puRam00000013 + uVar19 * 4);
              puRam00000013 = puVar13;
              puRam00000017 = puVar13;
              puRam0000001b = puVar13;
              *piVar12 = (int)&stack0x0000000c;
              puVar13 = puRam00000013;
              puVar20 = puRam00000017;
              puVar28 = puRam0000001b;
              if (puRam0000001f != (uint *)0x0) {
                puVar20 = (uint *)puRam0000001b[1];
                if (((uint)puRam00000017 & (uint)((int)puRam00000017 + -1)) == 0) {
                  puVar20 = (uint *)((uint)puVar20 & (uint)((int)puRam00000017 + -1));
                }
                else if (puRam00000017 <= puVar20) {
                  puVar20 = (uint *)((int)puVar20 -
                                    (int)puRam00000017 * ((uint)puVar20 / (uint)puRam00000017));
                }
                puRam00000013[(int)puVar20] = 0x1b;
                puVar13 = puRam00000013;
                puVar20 = puRam00000017;
                puVar28 = puRam0000001b;
              }
            }
            puRam0000001b = puVar28;
            puRam00000017 = puVar20;
            puRam00000013 = puVar13;
            if (in_stack_0000000c != (int *)0x0) {
              bVar1 = *(byte *)(in_stack_0000000c + 5);
              piVar8 = (int *)*in_stack_0000000c;
              piVar12 = in_stack_0000000c;
              while( true ) {
                piVar9 = piVar8;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar12[7],piVar12[5] & 0xfffffffe);
                  FUN_0c688864(piVar12,0x24);
                }
                else {
                  FUN_0c688864(piVar12,0x24);
                }
                if (piVar9 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar9 + 5);
                piVar8 = (int *)*piVar9;
                piVar12 = piVar9;
              }
            }
            if (iVar3 != 0) {
              FUN_0c688864(iVar3,uVar2 << 2);
            }
            return;
          }
          pbVar6 = (byte *)0x23;
          puVar28 = extraout_r1;
          do {
            in_r12[(int)puVar13] = (uint)puVar11;
            while( true ) {
              do {
                puVar16 = puVar13;
                puVar11 = puVar28;
                puVar28 = (uint *)*puVar11;
                if (puVar28 == (uint *)0x0) goto LAB_0c975f06;
LAB_0c977434:
                puVar13 = (uint *)(puVar28[1] & (uint)pbVar6);
              } while (puVar13 == puVar16);
              in_r12 = (uint *)*puVar20;
              if (in_r12[(int)puVar13] == 0) break;
              *puVar11 = *puVar28;
              *puVar28 = **(uint **)(*puVar20 + (int)puVar13 * 4);
              **(undefined4 **)(*puVar20 + (int)puVar13 * 4) = puVar28;
              puVar28 = puVar11;
              puVar13 = puVar16;
            }
          } while( true );
        }
        in_r12 = (uint *)((int)puRam2013db68 + -1);
        uVar2 = (uint)puRam2013db68 & (uint)in_r12;
        *(uint **)(unaff_r7 + 0x18) = in_r12;
        puVar4 = puRam2013db64;
        if (uVar2 != 0) {
          if (puVar16 < puVar22) {
            *(uint **)(unaff_r7 + 0x1c) = puVar16;
            puVar4 = puVar16;
            goto LAB_0c974dd6;
          }
          iVar3 = (int)puVar16 - (int)puVar22 * ((uint)puVar16 / (uint)puVar22);
          *(int *)(unaff_r7 + 0x1c) = iVar3;
          puVar18 = (undefined4 *)puVar4[iVar3];
          if (puVar18 != (undefined4 *)0x0) goto LAB_0c974de4;
LAB_0c976b06:
          fVar27 = (float)(uRam2013db70 + 1);
          if (-1 < (int)((uint)((float)puVar22 * fRam2013db74 < fVar27) << 0x1f)) goto LAB_0c974fdc;
LAB_0c974e96:
          unaff_r4 = (uint *)((int)puVar22 * 2);
          if (puVar22 < (uint *)0x3) goto LAB_0c976b36;
          fVar27 = (float)FPRoundInt(fVar27 / fRam2013db74,0x20,1,0);
          puVar28 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
          if ((*(uint *)(unaff_r7 + 0x18) & (uint)puVar22) != 0) {
            unaff_r4 = (uint *)((int)unaff_r4 + 1);
          }
          if (unaff_r4 < puVar28) {
            unaff_r4 = puVar28;
          }
          if (unaff_r4 != (uint *)0x1) goto LAB_0c974ec6;
          unaff_r4 = (uint *)0x2;
LAB_0c9768f8:
          fVar27 = (float)FPRoundInt((float)uRam2013db70 / fRam2013db74,0x20,1,0);
          puVar28 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
          unaff_r5 = unaff_r4;
          if (((uint *)0x2 < puVar22) && (((uint)((int)puVar22 + -1) & (uint)puVar22) == 0)) {
            if ((uint *)0x1 < puVar28) {
              puVar16 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar28 + -1)) & 0xff));
              if (unaff_r4 < puVar16) goto LAB_0c976c28;
              goto LAB_0c976c2e;
            }
            if (puVar28 <= unaff_r4) goto LAB_0c97692e;
            unaff_r5 = (uint *)0x1;
LAB_0c976c36:
            *(uint **)(unaff_r7 + 0x18) = puVar13;
            *(uint **)(unaff_r7 + 0x1c) = puVar11;
            puVar16 = (uint *)FUN_0c689664((int)unaff_r5 * 4);
            puVar22 = puRam2013db68;
            puVar28 = puRam2013db64;
            puVar13 = *(uint **)(unaff_r7 + 0x18);
            puVar11 = *(uint **)(unaff_r7 + 0x1c);
            bVar24 = puRam2013db64 != (uint *)0x0;
            puRam2013db64 = puVar16;
            if (bVar24) {
              *(uint **)(unaff_r7 + 0x18) = puVar13;
              *(uint **)(unaff_r7 + 0x1c) = puVar11;
              FUN_0c688864(puVar28,(int)puVar22 << 2);
              puVar13 = *(uint **)(unaff_r7 + 0x18);
              puVar11 = *(uint **)(unaff_r7 + 0x1c);
            }
            pbVar6 = (byte *)0x0;
            puRam2013db68 = unaff_r5;
            *puRam2013db64 = 0;
            if (unaff_r5 == (uint *)0x1) {
              puVar28 = puRam2013db68;
              if (puRam2013db6c != (uint *)0x0) {
                puVar22 = (uint *)puRam2013db6c[1];
LAB_0c97745a:
                puVar16 = puRam2013db6c;
                puRam2013db64[(uint)puVar22 & (uint)pbVar6] = 0x2013db6c;
                uVar2 = (uint)puVar22 & (uint)pbVar6;
                puVar22 = (uint *)*puVar16;
                puVar28 = puRam2013db68;
                while (puVar4 = puVar22, puRam2013db68 = puVar28, puVar4 != (uint *)0x0) {
                  uVar19 = puVar4[1] & (uint)pbVar6;
                  if (uVar19 != uVar2) {
                    if (puRam2013db64[uVar19] == 0) {
                      puRam2013db64[uVar19] = (uint)puVar16;
                    }
                    else {
                      *puVar16 = *puVar4;
                      *puVar4 = *(uint *)puRam2013db64[uVar19];
                      *(uint **)puRam2013db64[uVar19] = puVar4;
                      puVar4 = puVar16;
                      uVar19 = uVar2;
                    }
                  }
                  uVar2 = uVar19;
                  puVar28 = puRam2013db68;
                  puVar16 = puVar4;
                  puVar22 = (uint *)*puVar4;
                }
              }
            }
            else {
              iVar3 = 4;
              do {
                pbVar6 = (byte *)((int)puRam2013db64 + iVar3);
                pbVar6[0] = 0;
                puVar16 = puRam2013db6c;
                pbVar6[1] = 0;
                pbVar6[2] = 0;
                pbVar6[3] = 0;
                iVar3 = iVar3 + 4;
              } while ((int)unaff_r5 * 4 - iVar3 != 0);
              puVar28 = puRam2013db68;
              if (puRam2013db6c != (uint *)0x0) {
                pbVar6 = (byte *)((int)unaff_r5 + -1);
                puVar22 = (uint *)puRam2013db6c[1];
                if (((uint)pbVar6 & (uint)unaff_r5) == 0) goto LAB_0c97745a;
                if (unaff_r5 <= puVar22) {
                  puVar22 = (uint *)((int)puVar22 - (int)unaff_r5 * ((uint)puVar22 / (uint)unaff_r5)
                                    );
                }
                puRam2013db64[(int)puVar22] = 0x2013db6c;
                puVar4 = (uint *)*puVar16;
                puVar28 = puRam2013db68;
                while (puVar17 = puVar4, puRam2013db68 = puVar28, puVar17 != (uint *)0x0) {
                  puVar28 = (uint *)puVar17[1];
                  if (unaff_r5 <= puVar28) {
                    puVar28 = (uint *)((int)puVar28 -
                                      (int)unaff_r5 * ((uint)puVar28 / (uint)unaff_r5));
                  }
                  if (puVar28 != puVar22) {
                    if (puRam2013db64[(int)puVar28] == 0) {
                      puRam2013db64[(int)puVar28] = (uint)puVar16;
                    }
                    else {
                      *puVar16 = *puVar17;
                      *puVar17 = *(uint *)puRam2013db64[(int)puVar28];
                      *(uint **)puRam2013db64[(int)puVar28] = puVar17;
                      puVar17 = puVar16;
                      puVar28 = puVar22;
                    }
                  }
                  puVar22 = puVar28;
                  puVar28 = puRam2013db68;
                  puVar16 = puVar17;
                  puVar4 = (uint *)*puVar17;
                }
              }
            }
            goto LAB_0c974fce;
          }
          *(uint **)(unaff_r7 + 0x18) = puVar13;
          *(uint **)(unaff_r7 + 0x1c) = puVar11;
          puVar16 = (uint *)FUN_0c14b6ec(puVar28);
          puVar13 = *(uint **)(unaff_r7 + 0x18);
          puVar11 = *(uint **)(unaff_r7 + 0x1c);
          if (unaff_r4 < puVar16) {
LAB_0c976c28:
            unaff_r5 = puVar16;
            puVar28 = puRam2013db68;
            if (puVar22 <= puVar16) goto LAB_0c974fce;
LAB_0c976c2e:
            cVar25 = SBORROW4((int)unaff_r5,0x40000000);
            cVar23 = (int)(unaff_r5 + -0x10000000) < 0;
            if ((uint *)0x3fffffff < unaff_r5) goto LAB_0c977512;
            goto LAB_0c976c36;
          }
LAB_0c97692e:
          puVar16 = puRam2013db68;
          puVar28 = puRam2013db64;
          if (unaff_r4 != (uint *)0x0) goto LAB_0c976c2e;
          bVar24 = puRam2013db64 != (uint *)0x0;
          puVar4 = puRam2013db64;
          puRam2013db64 = unaff_r4;
          if (bVar24) {
            *(uint **)(unaff_r7 + 0x18) = puVar13;
            *(uint **)(unaff_r7 + 0x1c) = puVar11;
            FUN_0c688864(puVar28,(int)puVar16 << 2);
            puVar13 = *(uint **)(unaff_r7 + 0x18);
            puVar11 = *(uint **)(unaff_r7 + 0x1c);
            puVar4 = puRam2013db64;
          }
          puVar22 = (uint *)0x0;
          in_r12 = (uint *)0xffffffff;
          puVar16 = (uint *)puVar11[1];
          puRam2013db68 = unaff_r4;
LAB_0c976964:
          puVar16 = (uint *)((uint)puVar16 & (uint)in_r12);
          puVar28 = (uint *)puVar4[(int)puVar16];
          uVar2 = 0;
          if (puVar28 != (uint *)0x0) goto LAB_0c974ffa;
LAB_0c976976:
          *puVar11 = (uint)puRam2013db6c;
          puRam2013db6c = puVar11;
          puRam2013db64[(int)puVar16] = 0x2013db6c;
          if (*puVar11 != 0) {
            puVar28 = *(uint **)(*puVar11 + 4);
            if (uVar2 == 0) {
              puVar28 = (uint *)((uint)puVar28 & (uint)in_r12);
            }
            else if (puVar22 <= puVar28) {
              puVar28 = (uint *)((int)puVar28 - (int)puVar22 * ((uint)puVar28 / (uint)puVar22));
            }
            puRam2013db64[(int)puVar28] = (uint)puVar11;
          }
          goto LAB_0c975000;
        }
        *(uint **)(unaff_r7 + 0x1c) = (uint *)((uint)in_r12 & (uint)puVar16);
        puVar4 = (uint *)((uint)in_r12 & (uint)puVar16);
LAB_0c974dd6:
        puVar18 = (undefined4 *)puRam2013db64[(int)puVar4];
        puVar4 = puRam2013db64;
        if (puVar18 == (undefined4 *)0x0) goto LAB_0c976b06;
LAB_0c974de4:
        unaff_r5 = (uint *)*puVar18;
        if (unaff_r5 == (uint *)0x0) goto LAB_0c976b06;
        *(uint **)(unaff_r7 + 0xc) = in_r12;
        *(uint **)(unaff_r7 + 0x10) = puVar13;
        *(uint **)(unaff_r7 + 0x14) = puVar21;
        *(uint **)(unaff_r7 + 8) = puVar11;
        puVar13 = *(uint **)(unaff_r7 + 0x1c);
        *(uint **)(unaff_r7 + 4) = puVar4;
        *(uint *)(unaff_r7 + 0x1c) = uVar2;
        while( true ) {
          puVar21 = (uint *)unaff_r5[1];
          if (puVar16 != puVar21) {
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              do {
                if ((puVar13 != (uint *)((uint)puVar21 & *(uint *)(unaff_r7 + 0x18))) ||
                   (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0)) goto LAB_0c974e5e;
                puVar21 = (uint *)unaff_r5[1];
              } while (puVar16 != puVar21);
            }
            else {
              do {
                if (puVar22 <= puVar21) {
                  puVar21 = (uint *)((int)puVar21 - (int)puVar22 * ((uint)puVar21 / (uint)puVar22));
                }
                if ((puVar13 != puVar21) || (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
                goto LAB_0c974e5e;
                puVar21 = (uint *)unaff_r5[1];
              } while (puVar16 != puVar21);
            }
          }
          bVar1 = (byte)unaff_r5[2];
          in_r12 = (uint *)(bVar1 & 1);
          if ((bVar1 & 1) == 0) break;
          uVar2 = unaff_r5[3];
          if ((int)((uint)(byte)*puVar28 << 0x1f) < 0) {
LAB_0c9766b6:
            if (puVar11[3] == uVar2) {
              pbVar6 = (byte *)puVar11[4];
              if ((bVar1 & 1) == 0) goto LAB_0c9766ec;
              uVar2 = unaff_r5[4];
              goto LAB_0c974e4e;
            }
          }
          else if (uVar2 == (byte)((byte)*puVar28 >> 1)) {
            uVar2 = unaff_r5[4];
            pbVar6 = (byte *)((int)puVar11 + 9);
LAB_0c974e4e:
            iVar3 = FUN_0c130b48(uVar2,pbVar6);
            if (iVar3 == 0) goto LAB_0c97670e;
          }
LAB_0c974e58:
          unaff_r5 = (uint *)*unaff_r5;
          if (unaff_r5 == (uint *)0x0) {
LAB_0c974e5e:
            puVar13 = *(uint **)(unaff_r7 + 0x10);
            puVar21 = *(uint **)(unaff_r7 + 0x14);
            puVar11 = *(uint **)(unaff_r7 + 8);
            in_r12 = *(uint **)(unaff_r7 + 0xc);
            fVar27 = (float)(uRam2013db70 + 1);
            fVar26 = (float)puVar22 * fRam2013db74;
            uVar2 = *(uint *)(unaff_r7 + 0x1c);
            puVar4 = *(uint **)(unaff_r7 + 4);
            if (fVar27 != fVar26 && fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26)))
            goto LAB_0c974e96;
            goto LAB_0c974fdc;
          }
        }
        uVar2 = (uint)(bVar1 >> 1);
        if ((int)((uint)(byte)*puVar28 << 0x1f) < 0) goto LAB_0c9766b6;
        if (uVar2 != (byte)((byte)*puVar28 >> 1)) goto LAB_0c974e58;
        pbVar6 = (byte *)((int)puVar11 + 9);
LAB_0c9766ec:
        if (uVar2 != 0) {
          pbVar6 = pbVar6 + -1;
          puVar21 = unaff_r5 + 2;
          while( true ) {
            puVar21 = (uint *)((int)puVar21 + 1);
            pbVar6 = pbVar6 + 1;
            if (*(byte *)puVar21 != *pbVar6) break;
            in_r12 = (uint *)((uVar2 - (int)puVar21) + -1);
            if ((byte *)((int)unaff_r5 + 9) + (int)in_r12 == (byte *)0x0) goto LAB_0c97670e;
          }
          goto LAB_0c974e58;
        }
LAB_0c97670e:
        puVar13 = *(uint **)(unaff_r7 + 0x10);
        puVar11 = *(uint **)(unaff_r7 + 0x14);
joined_r0x0c976718:
        puVar13 = puVar13 + 5;
        if (puVar11 == (uint *)0x0) {
          *(uint **)(unaff_r7 + 0x18) = puVar13;
          if (puVar13 != (uint *)(unaff_r7 + 0xa0)) goto LAB_0c975390;
          goto LAB_0c975060;
        }
        if (puVar13 == (uint *)(unaff_r7 + 0xa0)) {
          bVar1 = (byte)puVar11[2];
          puVar28 = (uint *)*puVar11;
          while( true ) {
            puVar22 = puVar28;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(puVar11[4],puVar11[2] & 0xfffffffe);
              FUN_0c688864(puVar11,0x1c);
            }
            else {
              FUN_0c688864(puVar11,0x1c);
            }
            if (puVar22 == (uint *)0x0) break;
            bVar1 = (byte)puVar22[2];
            puVar28 = (uint *)*puVar22;
            puVar11 = puVar22;
          }
LAB_0c975060:
          unaff_r4 = (uint *)(unaff_r7 + 0xa0);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x8c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
          }
          puVar11 = (uint *)((uint)*(byte *)(unaff_r7 + 0x78) << 0x1f);
          if ((int)puVar11 < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x80),*(uint *)(unaff_r7 + 0x78) & 0xfffffffe);
          }
          puVar21 = puRam2013db60;
          puVar28 = puRam2013db5c;
          unaff_r5 = (uint *)0x2013db58;
          puVar13 = (uint *)(uRam2013db58 << 0x1f);
          if ((int)puVar13 < 0) {
            if (puRam2013db5c < (uint *)0xb) {
              *(char *)(unaff_r7 + 0xa0) = (char)((int)puRam2013db5c << 1);
              iVar3 = unaff_r7 + 0xa1;
            }
            else {
              cVar25 = SCARRY4((int)puRam2013db5c,0x11);
              cVar23 = (int)((int)puRam2013db5c + 0x11) < 0;
              puVar22 = puRam2013db5c;
              puVar20 = puRam2013db60;
              if ((uint *)0xffffffef < puRam2013db5c) goto LAB_0c977512;
              puVar20 = puRam2013db5c + 4;
              iVar3 = FUN_0c689664((uint)puVar20 & 0xfffffff0);
              *(uint *)(unaff_r7 + 0xa0) = (uint)puVar20 & 0xfffffff0 | 1;
              *(uint **)(unaff_r7 + 0xa4) = puVar28;
              *(int *)(unaff_r7 + 0xa8) = iVar3;
            }
            func_0x0ca00680(iVar3,puVar21,(byte *)((int)puVar28 + 1));
          }
          else {
            *unaff_r4 = uRam2013db58;
            *(uint **)(unaff_r7 + 0xa4) = puVar28;
            *(uint **)(unaff_r7 + 0xa8) = puVar21;
            puVar21 = puVar20;
          }
          puVar11 = (uint *)FUN_0c8cb898();
          FUN_0c97248c(unaff_r4,0x2013db78);
          if ((int)((uint)*(byte *)(unaff_r7 + 0xa0) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa8),*(uint *)(unaff_r7 + 0xa0) & 0xfffffffe);
          }
          puVar20 = puRam2013db60;
          puVar28 = puRam2013db5c;
          puVar13 = (uint *)(uRam2013db58 & 0xff);
          if ((int)puVar13 << 0x1f < 0) {
            if (puRam2013db5c < (uint *)0xb) {
              *(char *)(unaff_r7 + 0xa0) = (char)((int)puRam2013db5c << 1);
              iVar3 = unaff_r7 + 0xa1;
            }
            else {
              cVar25 = SCARRY4((int)puRam2013db5c,0x11);
              cVar23 = (int)((int)puRam2013db5c + 0x11) < 0;
              puVar22 = puRam2013db5c;
              if ((uint *)0xffffffef < puRam2013db5c) goto LAB_0c977512;
              puVar22 = puRam2013db5c + 4;
              iVar3 = FUN_0c689664((uint)puVar22 & 0xfffffff0);
              *(uint *)(unaff_r7 + 0xa0) = (uint)puVar22 & 0xfffffff0 | 1;
              *(uint **)(unaff_r7 + 0xa4) = puVar28;
              *(int *)(unaff_r7 + 0xa8) = iVar3;
            }
            func_0x0ca00680(iVar3,puVar20,(byte *)((int)puVar28 + 1));
          }
          else {
            *unaff_r4 = uRam2013db58;
            *(uint **)(unaff_r7 + 0xa4) = puVar28;
            *(uint **)(unaff_r7 + 0xa8) = puVar20;
            puVar20 = puVar21;
          }
          uVar5 = FUN_0c8cb898();
          FUN_0c973050(unaff_r4,0x2013db8c,uVar5);
          if ((int)((uint)*(byte *)(unaff_r7 + 0xa0) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa8),*(uint *)(unaff_r7 + 0xa0) & 0xfffffffe);
          }
          puVar21 = puRam2013db60;
          puVar28 = puRam2013db5c;
          puVar13 = (uint *)(uRam2013db58 & 0xff);
          puVar11 = (uint *)((int)puVar13 << 0x1f);
          if (-1 < (int)puVar11) {
            *unaff_r4 = uRam2013db58;
            *(uint **)(unaff_r7 + 0xa4) = puVar28;
            *(uint **)(unaff_r7 + 0xa8) = puVar21;
            goto LAB_0c9750d6;
          }
          if (puRam2013db5c < (uint *)0xb) {
            *(char *)(unaff_r7 + 0xa0) = (char)((int)puRam2013db5c << 1);
            iVar3 = unaff_r7 + 0xa1;
          }
          else {
            cVar25 = SCARRY4((int)puRam2013db5c,0x11);
            cVar23 = (int)((int)puRam2013db5c + 0x11) < 0;
            puVar22 = puRam2013db5c;
            if ((uint *)0xffffffef < puRam2013db5c) goto LAB_0c977512;
            puVar20 = puRam2013db5c + 4;
            iVar3 = FUN_0c689664((uint)puVar20 & 0xfffffff0);
            *(uint *)(unaff_r7 + 0xa0) = (uint)puVar20 & 0xfffffff0 | 1;
            *(uint **)(unaff_r7 + 0xa4) = puVar28;
            *(int *)(unaff_r7 + 0xa8) = iVar3;
          }
          func_0x0ca00680(iVar3,puVar21,(byte *)((int)puVar28 + 1));
LAB_0c9750d6:
          uVar5 = FUN_0c8cb8ac();
          FUN_0c973c14(unaff_r4,0x2013db64,uVar5);
          if ((int)((uint)*(byte *)(unaff_r7 + 0xa0) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa8),*(uint *)(unaff_r7 + 0xa0) & 0xfffffffe);
            return;
          }
          return;
        }
      } while( true );
    }
  }
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x1c);
LAB_0c975390:
  puVar11 = (uint *)(*(byte **)(unaff_r7 + 0x18) + 1);
  puVar28 = puVar11;
  puVar21 = puVar20;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x18) << 0x1f)) goto LAB_0c975538;
LAB_0c9753a0:
  uVar19 = *(uint *)((int)puVar11 + 3);
  puVar28 = *(uint **)((int)puVar11 + 7);
  uVar2 = uVar19;
  if (uVar19 < 4) goto LAB_0c97554c;
LAB_0c9753b0:
  puVar22 = (uint *)((uVar19 - 4 & 0xfffffffc) + 4 + (int)puVar28);
  puVar20 = puVar28;
  uVar15 = uVar19;
  do {
    puVar13 = puVar20 + 1;
    uVar15 = uVar15 * 0x5bd1e995 ^
             (*puVar20 * 0x5bd1e995 ^ *puVar20 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
    puVar20 = puVar13;
  } while (puVar13 != puVar22);
  uVar2 = uVar19 & 3;
  if (uVar2 == 2) goto LAB_0c975558;
LAB_0c9753e6:
  if (uVar2 == 3) {
    uVar15 = uVar15 ^ (uint)*(byte *)((int)puVar22 + 2) << 0x10 ^
             (uint)*(byte *)((int)puVar22 + 1) << 8;
  }
  else {
    puVar20 = puVar21;
    if (uVar2 != 1) goto LAB_0c9753f8;
  }
  do {
    uVar15 = ((byte)*puVar22 ^ uVar15) * 0x5bd1e995;
    puVar20 = puVar21;
LAB_0c9753f8:
    puVar22 = puRam2013db68;
    uVar2 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (uint *)(uVar2 ^ uVar2 >> 0xf);
    if (puRam2013db68 == (uint *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    }
    else {
      in_r12 = (uint *)((int)puRam2013db68 + -1);
      uVar2 = (uint)puRam2013db68 & (uint)in_r12;
      *(uint *)(unaff_r7 + 0x14) = uVar2;
      if (uVar2 == 0) {
        puVar21 = (uint *)((uint)unaff_r4 & (uint)in_r12);
      }
      else {
        puVar21 = unaff_r4;
        if (puVar22 <= unaff_r4) {
          puVar21 = (uint *)((int)unaff_r4 - (int)puVar22 * ((uint)unaff_r4 / (uint)puVar22));
        }
      }
      piVar12 = (int *)puRam2013db64[(int)puVar21];
      *(int *)(unaff_r7 + 0x1c) = (int)puVar21 << 2;
      puVar20 = puVar21;
      if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
        *(uint **)(unaff_r7 + 8) = in_r12;
        *(uint **)(unaff_r7 + 0xc) = puVar11;
        *(uint **)(unaff_r7 + 0x10) = puVar28;
        do {
          puVar28 = (uint *)piVar12[1];
          if (unaff_r4 != puVar28) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((puVar21 != (uint *)((uint)puVar28 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c97548c;
                puVar28 = (uint *)piVar12[1];
              } while (unaff_r4 != puVar28);
            }
            else {
              do {
                if (puVar22 <= puVar28) {
                  puVar28 = (uint *)((int)puVar28 - (int)puVar22 * ((uint)puVar28 / (uint)puVar22));
                }
                if ((puVar21 != puVar28) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
                goto LAB_0c97548c;
                puVar28 = (uint *)piVar12[1];
              } while (unaff_r4 != puVar28);
            }
          }
          bVar1 = *(byte *)(piVar12 + 2);
          in_r12 = (uint *)(piVar12 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar12[3] == uVar19) &&
               (iVar3 = FUN_0c130b48(piVar12[4],*(undefined4 *)(unaff_r7 + 0x10),uVar19), iVar3 == 0
               )) {
LAB_0c97558c:
              puVar13 = *(uint **)(unaff_r7 + 0xc);
              goto LAB_0c97551a;
            }
          }
          else if (uVar19 == bVar1 >> 1) {
            if (uVar19 == 0) goto LAB_0c97558c;
            pbVar6 = (byte *)(*(int *)(unaff_r7 + 0x10) + -1);
            puVar28 = in_r12;
            while( true ) {
              puVar28 = (uint *)((int)puVar28 + 1);
              pbVar6 = pbVar6 + 1;
              if (*(byte *)puVar28 != *pbVar6) break;
              if ((byte *)((int)in_r12 + ((uint)(bVar1 >> 1) - (int)puVar28)) == (byte *)0x0)
              goto LAB_0c97558c;
            }
          }
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
LAB_0c97548c:
        puVar11 = *(uint **)(unaff_r7 + 0xc);
      }
    }
    *(uint **)(unaff_r7 + 0x14) = puVar11;
    puVar28 = (uint *)FUN_0c689664(0x1c);
    unaff_r5 = puVar28 + 2;
    puVar13 = *(uint **)(unaff_r7 + 0x14);
    if (unaff_r5 != (uint *)0x0) {
      puVar11 = (uint *)(uint)*(byte *)((int)puVar13 + -1);
      if ((int)puVar11 << 0x1f < 0) {
        puVar20 = *(uint **)((int)puVar13 + 3);
        uVar5 = *(undefined4 *)((int)puVar13 + 7);
        if (puVar20 < (uint *)0xb) {
          *(byte *)(puVar28 + 2) = (byte)((int)puVar20 << 1);
          pbVar6 = (byte *)((int)puVar28 + 9);
        }
        else {
          cVar25 = SCARRY4((int)puVar20,0x11);
          cVar23 = (int)((int)puVar20 + 0x11) < 0;
          *(uint **)(unaff_r7 + 0xc) = puVar13;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar5;
          if ((uint *)0xffffffef < puVar20) goto LAB_0c977512;
          *(uint *)(unaff_r7 + 0x14) = (uint)(puVar20 + 4) & 0xfffffff0;
          pbVar6 = (byte *)FUN_0c689664((uint)(puVar20 + 4) & 0xfffffff0);
          puVar13 = *(uint **)(unaff_r7 + 0xc);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar2 = *(uint *)(unaff_r7 + 0x14);
          puVar28[4] = (uint)pbVar6;
          puVar28[2] = uVar2 | 1;
          puVar28[3] = (uint)puVar20;
        }
        *(uint **)(unaff_r7 + 0x14) = puVar13;
        func_0x0ca00680(pbVar6,uVar5,(byte *)((int)puVar20 + 1));
        puVar13 = *(uint **)(unaff_r7 + 0x14);
      }
      else {
        uVar2 = *(uint *)((int)puVar13 + 3);
        uVar19 = *(uint *)((int)puVar13 + 7);
        *unaff_r5 = *(uint *)((int)puVar13 + -1);
        puVar28[3] = uVar2;
        puVar28[4] = uVar19;
      }
      uVar2 = *(uint *)((int)puVar13 + 0xf);
      puVar28[5] = *(uint *)((int)puVar13 + 0xb);
      puVar28[6] = uVar2;
    }
    fVar27 = fRam2013db74;
    fVar29 = (float)(uRam2013db70 + 1);
    fVar26 = (float)puVar22 * fRam2013db74;
    puVar28[1] = (uint)unaff_r4;
    *puVar28 = 0;
    puVar21 = puVar20;
    if (fVar29 == fVar26 || fVar29 < fVar26 != (NAN(fVar29) || NAN(fVar26))) {
      if (puVar22 == (uint *)0x0) {
        puVar11 = (uint *)0x1;
        goto LAB_0c9755ac;
      }
      iVar3 = *(int *)(unaff_r7 + 0x1c);
      puVar20 = puRam2013db64;
LAB_0c9754fe:
      puVar11 = *(uint **)((int)puVar20 + iVar3);
      if (puVar11 == (uint *)0x0) goto LAB_0c9756d2;
LAB_0c975506:
      *puVar28 = *puVar11;
      *puVar11 = (uint)puVar28;
    }
    else {
      puVar11 = (uint *)((int)puVar22 * 2);
      if (puVar22 < (uint *)0x3) {
        puVar11 = (uint *)((int)puVar11 + 1);
      }
      else if (((uint)((int)puVar22 + -1) & (uint)puVar22) != 0) {
        puVar11 = (uint *)((int)puVar11 + 1);
      }
LAB_0c9755ac:
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      unaff_r5 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (unaff_r5 < puVar11) {
        unaff_r5 = puVar11;
      }
      if (unaff_r5 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013db68) {
          unaff_r5 = (uint *)0x2;
          puVar11 = (uint *)0x1;
          goto LAB_0c975a10;
        }
        *(uint **)(unaff_r7 + 0x1c) = puVar13;
        puVar20 = (uint *)FUN_0c689664(8);
        puVar13 = *(uint **)(unaff_r7 + 0x1c);
        if (puRam2013db64 != (uint *)0x0) {
          unaff_r5 = (uint *)0x2;
          puVar22 = puRam2013db64;
          puRam2013db64 = puVar20;
          goto LAB_0c9755fa;
        }
        unaff_r5 = (uint *)0x2;
        puRam2013db64 = puVar20;
        *puVar20 = 0;
        puRam2013db68 = (uint *)0x2;
LAB_0c97561a:
        iVar3 = 4;
        do {
          pbVar6 = (byte *)((int)puRam2013db64 + iVar3);
          pbVar6[0] = 0;
          puVar20 = puRam2013db6c;
          pbVar6[1] = 0;
          pbVar6[2] = 0;
          pbVar6[3] = 0;
          iVar3 = iVar3 + 4;
        } while ((int)unaff_r5 * 4 - iVar3 != 0);
        if (puRam2013db6c != (uint *)0x0) {
          pbVar6 = (byte *)((int)unaff_r5 + -1);
          in_r12 = (uint *)puRam2013db6c[1];
          if (((uint)pbVar6 & (uint)unaff_r5) != 0) {
            if (unaff_r5 <= in_r12) {
              in_r12 = (uint *)((int)in_r12 - (int)unaff_r5 * ((uint)in_r12 / (uint)unaff_r5));
            }
            puRam2013db64[(int)in_r12] = 0x2013db6c;
            puVar22 = (uint *)*puVar20;
joined_r0x0c97565a:
            puVar11 = in_r12;
            if (puVar22 != (uint *)0x0) {
              do {
                in_r12 = (uint *)puVar22[1];
                if (unaff_r5 <= in_r12) {
                  in_r12 = (uint *)((int)in_r12 - (int)unaff_r5 * ((uint)in_r12 / (uint)unaff_r5));
                }
                if (in_r12 != puVar11) {
                  if (puRam2013db64[(int)in_r12] != 0) goto code_r0x0c97566c;
                  puRam2013db64[(int)in_r12] = (uint)puVar20;
                }
                puVar16 = (uint *)*puVar22;
                puVar20 = puVar22;
                puVar22 = puVar16;
                puVar11 = in_r12;
                if (puVar16 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c9756ac;
          }
LAB_0c9761d8:
          puVar20 = puRam2013db6c;
          puRam2013db64[(int)((uint)pbVar6 & (uint)in_r12)] = 0x2013db6c;
          in_r12 = (uint *)((uint)pbVar6 & (uint)in_r12);
          puVar22 = (uint *)*puVar20;
          while (puVar11 = puVar22, puVar11 != (uint *)0x0) {
            puVar22 = (uint *)(puVar11[1] & (uint)pbVar6);
            if (puVar22 != in_r12) {
              if (puRam2013db64[(int)puVar22] == 0) {
                puRam2013db64[(int)puVar22] = (uint)puVar20;
              }
              else {
                *puVar20 = *puVar11;
                *puVar11 = *(uint *)puRam2013db64[(int)puVar22];
                *(uint **)puRam2013db64[(int)puVar22] = puVar11;
                puVar11 = puVar20;
                puVar22 = in_r12;
              }
            }
            in_r12 = puVar22;
            puVar20 = puVar11;
            puVar22 = (uint *)*puVar11;
          }
        }
      }
      else {
        puVar11 = (uint *)((int)unaff_r5 + -1);
        if (((uint)puVar11 & (uint)unaff_r5) != 0) {
          *(uint **)(unaff_r7 + 0x1c) = puVar13;
          unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
          puVar13 = *(uint **)(unaff_r7 + 0x1c);
        }
        puVar22 = puRam2013db68;
        if (puRam2013db68 < unaff_r5) {
          cVar25 = SBORROW4((int)unaff_r5,0x40000000);
          cVar23 = (int)(unaff_r5 + -0x10000000) < 0;
          *(uint **)(unaff_r7 + 0x1c) = puVar13;
          if ((uint *)0x3fffffff < unaff_r5) goto LAB_0c977512;
          puVar20 = (uint *)FUN_0c689664((int)unaff_r5 << 2);
          puVar13 = *(uint **)(unaff_r7 + 0x1c);
          bVar24 = puRam2013db64 != (uint *)0x0;
          puVar22 = puRam2013db64;
          puRam2013db64 = puVar20;
          if (bVar24) {
LAB_0c9755fa:
            puVar20 = puRam2013db68;
            *(uint **)(unaff_r7 + 0x1c) = puVar13;
            FUN_0c688864(puVar22,(int)puVar20 << 2);
            puVar13 = *(uint **)(unaff_r7 + 0x1c);
          }
          pbVar6 = (byte *)0x0;
          puRam2013db68 = unaff_r5;
          *puRam2013db64 = 0;
          if (unaff_r5 != (uint *)0x1) goto LAB_0c97561a;
          if (puRam2013db6c != (uint *)0x0) {
            in_r12 = (uint *)puRam2013db6c[1];
            goto LAB_0c9761d8;
          }
        }
        else {
LAB_0c975a10:
          puVar22 = puRam2013db68;
          if (unaff_r5 < puRam2013db68) {
            fVar27 = (float)FPRoundInt((float)uRam2013db70 / fRam2013db74,0x20,1,0);
            puVar20 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            if ((puRam2013db68 < (uint *)0x3) ||
               (puVar11 = (uint *)((int)puRam2013db68 + -1),
               ((uint)puVar11 & (uint)puRam2013db68) != 0)) {
              *(uint **)(unaff_r7 + 0x1c) = puVar13;
              puVar21 = (uint *)FUN_0c14b6ec();
              puVar13 = *(uint **)(unaff_r7 + 0x1c);
              if (unaff_r5 < puVar21) {
LAB_0c975b42:
                puVar20 = puVar21;
                if (puVar22 <= puVar21) goto LAB_0c9756ac;
              }
              else {
LAB_0c976466:
                puVar4 = puRam2013db68;
                puVar16 = puRam2013db64;
                puVar20 = unaff_r5;
                if (unaff_r5 == (uint *)0x0) {
                  bVar24 = puRam2013db64 != (uint *)0x0;
                  puVar20 = puRam2013db64;
                  puRam2013db64 = unaff_r5;
                  if (bVar24) {
                    *(uint **)(unaff_r7 + 0x1c) = puVar13;
                    FUN_0c688864(puVar16,(int)puVar4 << 2);
                    puVar13 = *(uint **)(unaff_r7 + 0x1c);
                    puVar20 = puRam2013db64;
                  }
                  iVar3 = (int)unaff_r4 << 2;
                  puVar22 = (uint *)0x0;
                  puRam2013db68 = unaff_r5;
                  *(int *)(unaff_r7 + 0x1c) = iVar3;
                  goto LAB_0c9754fe;
                }
              }
LAB_0c975a5a:
              cVar25 = SBORROW4((int)puVar20,0x40000000);
              cVar23 = (int)(puVar20 + -0x10000000) < 0;
              if ((uint *)0x3fffffff < puVar20) goto LAB_0c977512;
            }
            else {
              if ((uint *)0x1 < puVar20) {
                puVar11 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar20 + -1)));
                puVar21 = (uint *)(1 << ((uint)puVar11 & 0xff));
                puVar20 = unaff_r5;
                if (unaff_r5 < puVar21) goto LAB_0c975b42;
                goto LAB_0c975a5a;
              }
              if (puVar20 <= unaff_r5) goto LAB_0c976466;
              puVar20 = (uint *)0x1;
            }
            *(uint **)(unaff_r7 + 0x1c) = puVar13;
            puVar21 = (uint *)FUN_0c689664((int)puVar20 * 4);
            puVar11 = puRam2013db68;
            puVar22 = puRam2013db64;
            puVar13 = *(uint **)(unaff_r7 + 0x1c);
            bVar24 = puRam2013db64 != (uint *)0x0;
            puRam2013db64 = puVar21;
            if (bVar24) {
              *(uint **)(unaff_r7 + 0x1c) = puVar13;
              FUN_0c688864(puVar22,(int)puVar11 << 2);
              puVar13 = *(uint **)(unaff_r7 + 0x1c);
            }
            pbVar6 = (byte *)0x0;
            puRam2013db68 = puVar20;
            *puRam2013db64 = 0;
            puVar21 = puVar20;
            if (puVar20 == (uint *)0x1) {
              if (puRam2013db6c != (uint *)0x0) {
                puVar22 = (uint *)puRam2013db6c[1];
                goto LAB_0c977290;
              }
            }
            else {
              iVar3 = 4;
              do {
                pbVar6 = (byte *)((int)puRam2013db64 + iVar3);
                pbVar6[0] = 0;
                puVar11 = puRam2013db6c;
                pbVar6[1] = 0;
                pbVar6[2] = 0;
                pbVar6[3] = 0;
                iVar3 = iVar3 + 4;
              } while ((int)puVar20 * 4 != iVar3);
              if (puRam2013db6c != (uint *)0x0) {
                pbVar6 = (byte *)((int)puVar20 + -1);
                puVar22 = (uint *)puRam2013db6c[1];
                if (((uint)pbVar6 & (uint)puVar20) != 0) {
                  if (puVar20 <= puVar22) {
                    puVar22 = (uint *)((int)puVar22 - (int)puVar20 * ((uint)puVar22 / (uint)puVar20)
                                      );
                  }
                  puRam2013db64[(int)puVar22] = 0x2013db6c;
                  puVar16 = (uint *)*puVar11;
joined_r0x0c975ae2:
                  in_r12 = puVar13;
                  if (puVar16 != (uint *)0x0) {
                    do {
                      puVar4 = (uint *)puVar16[1];
                      if (puVar20 <= puVar4) {
                        puVar4 = (uint *)((int)puVar4 -
                                         (int)puVar20 * ((uint)puVar4 / (uint)puVar20));
                      }
                      if (puVar4 != puVar22) {
                        if (puRam2013db64[(int)puVar4] != 0) goto code_r0x0c975af4;
                        puRam2013db64[(int)puVar4] = (uint)puVar11;
                      }
                      puVar17 = (uint *)*puVar16;
                      puVar11 = puVar16;
                      puVar16 = puVar17;
                      puVar22 = puVar4;
                      if (puVar17 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c9756ac;
                }
LAB_0c977290:
                puVar20 = puRam2013db6c;
                puRam2013db64[(int)((uint)puVar22 & (uint)pbVar6)] = 0x2013db6c;
                in_r12 = (uint *)((uint)puVar22 & (uint)pbVar6);
                puVar22 = (uint *)*puVar20;
                while (puVar11 = puVar22, puVar11 != (uint *)0x0) {
                  puVar22 = (uint *)(puVar11[1] & (uint)pbVar6);
                  if (puVar22 != in_r12) {
                    if (puRam2013db64[(int)puVar22] == 0) {
                      puRam2013db64[(int)puVar22] = (uint)puVar20;
                    }
                    else {
                      *puVar20 = *puVar11;
                      *puVar11 = *(uint *)puRam2013db64[(int)puVar22];
                      *(uint **)puRam2013db64[(int)puVar22] = puVar11;
                      puVar11 = puVar20;
                      puVar22 = in_r12;
                    }
                  }
                  in_r12 = puVar22;
                  puVar20 = puVar11;
                  puVar22 = (uint *)*puVar11;
                }
              }
            }
          }
        }
      }
LAB_0c9756ac:
      puVar22 = puRam2013db68;
      puVar20 = puRam2013db64;
      if (((uint)((int)puRam2013db68 + -1) & (uint)puRam2013db68) == 0) {
        unaff_r4 = (uint *)((uint)unaff_r4 & (uint)((int)puRam2013db68 + -1));
LAB_0c9759d2:
        iVar3 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x1c) = iVar3;
        goto LAB_0c9754fe;
      }
      if (unaff_r4 < puRam2013db68) goto LAB_0c9759d2;
      iVar3 = (int)unaff_r4 - (int)puRam2013db68 * ((uint)unaff_r4 / (uint)puRam2013db68);
      *(int *)(unaff_r7 + 0x1c) = iVar3 * 4;
      puVar11 = (uint *)puVar20[iVar3];
      if (puVar11 != (uint *)0x0) goto LAB_0c975506;
LAB_0c9756d2:
      *puVar28 = (uint)puRam2013db6c;
      pbVar6 = (byte *)((int)puVar20 + *(int *)(unaff_r7 + 0x1c));
      puRam2013db6c = puVar28;
      pbVar6[0] = 0x6c;
      pbVar6[1] = 0xdb;
      pbVar6[2] = 0x13;
      pbVar6[3] = 0x20;
      if (*puVar28 != 0) {
        puVar20 = *(uint **)(*puVar28 + 4);
        if (((uint)puVar22 & (uint)((int)puVar22 + -1)) == 0) {
          puVar20 = (uint *)((uint)puVar20 & (uint)((int)puVar22 + -1));
        }
        else if (puVar22 <= puVar20) {
          puVar20 = (uint *)((int)puVar20 - (int)puVar22 * ((uint)puVar20 / (uint)puVar22));
        }
        puRam2013db64[(int)puVar20] = (uint)puVar28;
      }
    }
    uRam2013db70 = uRam2013db70 + 1;
LAB_0c97551a:
    iVar3 = *(int *)(unaff_r7 + 0x18) + 0x14;
    *(int *)(unaff_r7 + 0x18) = iVar3;
    puVar11 = puVar13 + 5;
    puVar20 = puVar21;
    if (iVar3 == unaff_r7 + 0xa0) goto LAB_0c975060;
    puVar28 = puVar11;
    if ((int)((uint)*(byte *)((int)puVar13 + 0x13) << 0x1f) < 0) goto LAB_0c9753a0;
LAB_0c975538:
    uVar19 = (uint)(**(byte **)(unaff_r7 + 0x18) >> 1);
    puVar11 = puVar28;
    uVar2 = uVar19;
    if (3 < uVar19) goto LAB_0c9753b0;
LAB_0c97554c:
    uVar15 = uVar2;
    puVar22 = puVar28;
    uVar19 = uVar2;
    if (uVar2 != 2) goto LAB_0c9753e6;
LAB_0c975558:
    uVar15 = uVar15 ^ (uint)*(byte *)((int)puVar22 + 1) << 8;
  } while( true );
code_r0x0c975af4:
  *puVar11 = *puVar16;
  *puVar16 = *(uint *)puRam2013db64[(int)puVar4];
  *(uint **)puRam2013db64[(int)puVar4] = puVar16;
  puVar16 = (uint *)*puVar11;
  goto joined_r0x0c975ae2;
code_r0x0c97566c:
  *puVar20 = *puVar22;
  *puVar22 = *(uint *)puRam2013db64[(int)in_r12];
  *(uint **)puRam2013db64[(int)in_r12] = puVar22;
  puVar22 = (uint *)*puVar20;
  in_r12 = puVar11;
  goto joined_r0x0c97565a;
LAB_0c975f06:
  puVar16 = (uint *)puVar20[1];
LAB_0c975f0a:
  in_r12 = (uint *)((int)puVar16 + -1);
  puVar11 = (uint *)puVar21[1];
  uVar2 = (uint)puVar16 & (uint)in_r12;
  puVar13 = (uint *)*puVar20;
LAB_0c975f18:
  if (uVar2 == 0) {
LAB_0c97602a:
    puVar11 = (uint *)((uint)puVar11 & (uint)in_r12);
    puVar28 = (uint *)puVar13[(int)puVar11];
    uVar2 = 0;
  }
  else {
    if (puVar16 <= puVar11) {
      puVar11 = (uint *)((int)puVar11 - (int)puVar16 * ((uint)puVar11 / (uint)puVar16));
    }
    puVar28 = (uint *)puVar13[(int)puVar11];
  }
  if (puVar28 == (uint *)0x0) {
    *puVar21 = puVar20[2];
    puVar20[2] = (uint)puVar21;
    *(undefined4 *)(*puVar20 + (int)puVar11 * 4) = 0x2013db94;
    if (*puVar21 != 0) {
      puVar28 = *(uint **)(*puVar21 + 4);
      if (uVar2 == 0) {
        puVar28 = (uint *)((uint)puVar28 & (uint)in_r12);
      }
      else if (puVar16 <= puVar28) {
        puVar28 = (uint *)((int)puVar28 - (int)puVar16 * ((uint)puVar28 / (uint)puVar16));
      }
      *(uint **)(*puVar20 + (int)puVar28 * 4) = puVar21;
    }
  }
  else {
    *puVar21 = *puVar28;
    *puVar28 = (uint)puVar21;
  }
  puVar20[3] = puVar20[3] + 1;
LAB_0c974c4a:
  if (puVar22 != (uint *)0x0) {
    bVar1 = (byte)puVar22[5];
    puVar28 = (uint *)*puVar22;
    while( true ) {
      puVar11 = puVar28;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(puVar22[7],puVar22[5] & 0xfffffffe);
        FUN_0c688864(puVar22,0x24);
      }
      else {
        FUN_0c688864(puVar22,0x24);
      }
      if (puVar11 == (uint *)0x0) break;
      bVar1 = (byte)puVar11[5];
      puVar28 = (uint *)*puVar11;
      puVar22 = puVar11;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x78;
  goto LAB_0c974c8e;
}


