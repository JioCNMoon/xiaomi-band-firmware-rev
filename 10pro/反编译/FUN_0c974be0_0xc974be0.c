// FUN_0c974be0 @ 0xc974be0  (thumb)

/* WARNING: Instruction at (ram,0x0c977444) overlaps instruction at (ram,0x0c977442)
    */
/* WARNING: Removing unreachable block (ram,0x0c977424) */

void FUN_0c974be0(int param_1,undefined4 param_2,short *param_3)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int iVar9;
  uint *extraout_r1;
  uint *puVar10;
  undefined4 uVar11;
  uint *puVar12;
  undefined4 *puVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  uint *unaff_r6;
  undefined4 *puVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  int *unaff_r11;
  uint *in_r12;
  uint *in_lr;
  char cVar24;
  char cVar25;
  undefined4 *puVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  int *in_stack_0000000c;
  int in_stack_00000010;
  undefined4 in_stack_00000014;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  undefined4 *puStack_8;
  uint *puStack_4;
  
  *param_3 = (short)unaff_r7 + 5;
  puVar10 = (uint *)*unaff_r7;
  puVar14 = (uint *)unaff_r7[2];
  puVar26 = unaff_r7 + 3;
  puVar6 = (uint *)((int)puVar14 + 6);
  bVar2 = *(byte *)(param_1 + 5);
  puVar16 = (uint *)(uint)bVar2;
  puVar12 = (uint *)((uint)puVar14 >> 0x12);
  if (SCARRY4((int)puVar14,6)) {
    puVar10 = (uint *)((int)puVar14 >> 0x20);
    goto LAB_0c974d06;
  }
  if (!SCARRY4((int)puVar14,6)) goto LAB_0c974c20;
  unaff_r7[0x1b] = &UNK_0ca31da1;
  unaff_r7[0x1c] = &UNK_0ca37945;
  uVar19 = puVar14[1];
  puVar10 = (uint *)puVar14[2];
  unaff_r7[0x1d] = *puVar14;
  unaff_r7[0x1e] = uVar19;
  unaff_r7[0x1f] = puVar10;
  puVar6 = (uint *)unaff_r9[1];
  *(byte *)(unaff_r7 + 0x20) = bVar2;
  puVar14 = puVar12;
  if (puVar6 == (uint *)0x0) {
LAB_0c975240:
    puVar18 = unaff_r7 + 0x21;
    puVar14 = (uint *)unaff_r9[1];
    puVar6 = (uint *)unaff_r7[0x1a];
    unaff_r7[10] = puVar18;
    do {
      puVar12 = puVar14;
      if (puVar14 != (uint *)0x0) {
        pbVar8 = (byte *)((int)puVar14 + -1);
        puVar10 = (uint *)((uint)puVar14 & (uint)pbVar8);
        if (puVar10 == (uint *)0x0) {
          puVar16 = (uint *)((uint)puVar6 & (uint)pbVar8);
        }
        else {
          puVar16 = puVar6;
          if (puVar14 <= puVar6) {
            puVar16 = (uint *)((int)puVar6 - (int)puVar14 * ((uint)puVar6 / (uint)puVar14));
          }
        }
        puVar12 = (uint *)((int)puVar16 << 2);
        piVar4 = *(int **)(*unaff_r9 + (int)puVar16 * 4);
        if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
          if (puVar10 == (uint *)0x0) {
            do {
              if (puVar6 == (uint *)piVar4[1]) {
                puVar10 = (uint *)piVar4[2];
                if (puVar6 == puVar10) {
                  puVar13 = (undefined4 *)unaff_r7[10];
                  goto joined_r0x0c975388;
                }
              }
              else {
                puVar10 = (uint *)((uint)piVar4[1] & (uint)pbVar8);
                if (puVar16 != puVar10) break;
              }
              piVar4 = (int *)*piVar4;
            } while (piVar4 != (int *)0x0);
          }
          else {
            do {
              puVar10 = (uint *)piVar4[1];
              if (puVar6 == puVar10) {
                puVar10 = (uint *)piVar4[2];
                if (puVar6 == puVar10) {
                  puVar13 = (undefined4 *)unaff_r7[10];
                  goto joined_r0x0c975388;
                }
              }
              else {
                if (puVar14 <= puVar10) {
                  puVar10 = (uint *)((int)puVar10 - (int)puVar14 * ((uint)puVar10 / (uint)puVar14));
                }
                if (puVar16 != puVar10) break;
              }
              piVar4 = (int *)*piVar4;
            } while (piVar4 != (int *)0x0);
          }
        }
      }
      unaff_r6 = (uint *)FUN_0c689664(0x24);
      puVar16 = unaff_r6 + 2;
      if (puVar16 != (uint *)0x0) {
        uVar19 = puVar18[-6];
        unaff_r6[2] = puVar18[-7];
        uVar20 = puVar18[-5];
        unaff_r6[3] = uVar19;
        unaff_r6[4] = uVar20;
        if ((int)((uint)*(byte *)(puVar18 + -4) << 0x1f) < 0) {
          puVar10 = (uint *)puVar18[-3];
          unaff_r7[9] = puVar18[-2];
          if (puVar10 < (uint *)0xb) {
            *(byte *)(unaff_r6 + 5) = (byte)((int)puVar10 << 1);
            pbVar8 = (byte *)((int)unaff_r6 + 0x15);
          }
          else {
            cVar25 = SCARRY4((int)puVar10,0x11);
            cVar24 = (int)((int)puVar10 + 0x11) < 0;
            unaff_r7[6] = puVar16;
            if ((uint *)0xffffffef < puVar10) goto LAB_0c977512;
            unaff_r7[7] = puVar10;
            unaff_r7[8] = (uint)(puVar10 + 4) & 0xfffffff0;
            pbVar8 = (byte *)FUN_0c689664((uint)(puVar10 + 4) & 0xfffffff0);
            uVar19 = unaff_r7[8];
            puVar16 = (uint *)unaff_r7[6];
            puVar10 = (uint *)unaff_r7[7];
            puVar16[4] = (uint)puVar10;
            puVar16[5] = (uint)pbVar8;
            puVar16[3] = uVar19 | 1;
          }
          unaff_r7[8] = puVar16;
          func_0x0ca00680(pbVar8,unaff_r7[9],(byte *)((int)puVar10 + 1));
          puVar16 = (uint *)unaff_r7[8];
        }
        else {
          in_r12 = unaff_r6 + 5;
          uVar19 = puVar18[-3];
          uVar20 = puVar18[-2];
          *in_r12 = puVar18[-4];
          unaff_r6[6] = uVar19;
          unaff_r6[7] = uVar20;
        }
        puVar10 = (uint *)(uint)*(byte *)(puVar18 + -1);
        *(byte *)(puVar16 + 6) = *(byte *)(puVar18 + -1);
      }
      fVar27 = (float)unaff_r9[4];
      fVar28 = (float)(unaff_r9[3] + 1);
      fVar29 = (float)puVar14 * fVar27;
      unaff_r6[1] = (uint)puVar6;
      *unaff_r6 = 0;
      if (fVar28 == fVar29 || fVar28 < fVar29 != (NAN(fVar28) || NAN(fVar29))) {
        if (puVar14 == (uint *)0x0) {
          puVar12 = (uint *)0x1;
          goto LAB_0c975872;
        }
        uVar19 = *unaff_r9;
LAB_0c975330:
        puVar13 = *(undefined4 **)(uVar19 + (int)puVar12);
        if (puVar13 == (undefined4 *)0x0) goto LAB_0c9759a2;
LAB_0c97533a:
        puVar10 = (uint *)*puVar13;
        *unaff_r6 = (uint)puVar10;
        *puVar13 = unaff_r6;
      }
      else {
        puVar12 = (uint *)((int)puVar14 * 2);
        if (puVar14 < (uint *)0x3) {
          puVar12 = (uint *)((int)puVar12 + 1);
        }
        else if (((uint)((int)puVar14 + -1) & (uint)puVar14) != 0) {
          puVar12 = (uint *)((int)puVar12 + 1);
        }
LAB_0c975872:
        fVar27 = (float)FPRoundInt(fVar28 / fVar27,0x20,1,0);
        puVar17 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
        if (puVar17 < puVar12) {
          puVar17 = puVar12;
        }
        if (puVar17 == (uint *)0x1) {
          puVar14 = (uint *)unaff_r9[1];
          if ((uint *)0x1 < puVar14) {
            puVar17 = (uint *)0x2;
            goto LAB_0c975b56;
          }
          puVar13 = (undefined4 *)FUN_0c689664(8);
          uVar19 = *unaff_r9;
          *unaff_r9 = (uint)puVar13;
          if (uVar19 != 0) {
            puVar17 = (uint *)0x2;
            goto LAB_0c9758c0;
          }
          *puVar13 = 0;
          puVar17 = (uint *)0x2;
          unaff_r9[1] = 2;
LAB_0c9758de:
          iVar3 = 4;
          do {
            *(undefined4 *)(*unaff_r9 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while (iVar3 != (int)puVar17 * 4);
          puVar10 = (uint *)unaff_r9[2];
          if (puVar10 != (uint *)0x0) {
            pbVar8 = (byte *)((int)puVar17 + -1);
            puVar14 = (uint *)puVar10[1];
            if (((uint)pbVar8 & (uint)puVar17) != 0) {
              if (puVar17 <= puVar14) {
                puVar14 = (uint *)((int)puVar14 - (int)puVar17 * ((uint)puVar14 / (uint)puVar17));
              }
              *(undefined4 *)(*unaff_r9 + (int)puVar14 * 4) = 0x2013db94;
              puVar12 = (uint *)*puVar10;
joined_r0x0c97591c:
              puVar16 = puVar10;
              in_r12 = puVar6;
              if (puVar12 != (uint *)0x0) {
                do {
                  puVar10 = puVar12;
                  puVar5 = (uint *)puVar10[1];
                  if (puVar17 <= puVar5) {
                    puVar5 = (uint *)((int)puVar5 - (int)puVar17 * ((uint)puVar5 / (uint)puVar17));
                  }
                  if (puVar5 != puVar14) {
                    if (*(int *)(*unaff_r9 + (int)puVar5 * 4) != 0) goto code_r0x0c97593e;
                    *(uint **)(*unaff_r9 + (int)puVar5 * 4) = puVar16;
                  }
                  puVar12 = (uint *)*puVar10;
                  puVar16 = puVar10;
                  puVar14 = puVar5;
                  if ((uint *)*puVar10 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c97597a;
            }
LAB_0c976262:
            *(undefined4 *)(*unaff_r9 + ((uint)puVar14 & (uint)pbVar8) * 4) = 0x2013db94;
            in_r12 = (uint *)*puVar10;
            uVar19 = (uint)puVar14 & (uint)pbVar8;
            puVar14 = in_r12;
            while (puVar12 = puVar14, puVar12 != (uint *)0x0) {
              uVar20 = puVar12[1] & (uint)pbVar8;
              if (uVar20 != uVar19) {
                in_r12 = (uint *)*unaff_r9;
                if (in_r12[uVar20] == 0) {
                  in_r12[uVar20] = (uint)puVar10;
                }
                else {
                  *puVar10 = *puVar12;
                  in_r12 = *(uint **)(*unaff_r9 + uVar20 * 4);
                  *puVar12 = *in_r12;
                  **(undefined4 **)(*unaff_r9 + uVar20 * 4) = puVar12;
                  puVar12 = puVar10;
                  uVar20 = uVar19;
                }
              }
              uVar19 = uVar20;
              puVar10 = puVar12;
              puVar14 = (uint *)*puVar12;
            }
          }
LAB_0c97597a:
          puVar14 = (uint *)unaff_r9[1];
        }
        else {
          puVar16 = (uint *)((int)puVar17 + -1);
          if (((uint)puVar16 & (uint)puVar17) != 0) {
            puVar17 = (uint *)FUN_0c14b6ec(puVar17);
          }
          puVar14 = (uint *)unaff_r9[1];
          if (puVar14 < puVar17) {
            cVar25 = SBORROW4((int)puVar17,0x40000000);
            cVar24 = (int)(puVar17 + -0x10000000) < 0;
            if ((uint *)0x3fffffff < puVar17) goto LAB_0c977512;
            puVar13 = (undefined4 *)FUN_0c689664((int)puVar17 << 2);
            uVar19 = *unaff_r9;
            *unaff_r9 = (uint)puVar13;
            if (uVar19 != 0) {
LAB_0c9758c0:
              FUN_0c688864(uVar19,unaff_r9[1] << 2);
              puVar13 = (undefined4 *)*unaff_r9;
            }
            unaff_r9[1] = (uint)puVar17;
            *puVar13 = 0;
            if (puVar17 != (uint *)0x1) goto LAB_0c9758de;
            puVar10 = (uint *)unaff_r9[2];
            if (puVar10 != (uint *)0x0) {
              pbVar8 = (byte *)0x0;
              puVar14 = (uint *)puVar10[1];
              goto LAB_0c976262;
            }
            goto LAB_0c97597a;
          }
LAB_0c975b56:
          puVar16 = puVar17;
          if (puVar16 < puVar14) {
            fVar27 = (float)FPRoundInt((float)unaff_r9[3] / (float)unaff_r9[4],0x20,1,0);
            puVar12 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            if ((puVar14 < (uint *)0x3) || (((uint)((int)puVar14 + -1) & (uint)puVar14) != 0)) {
              puVar12 = (uint *)FUN_0c14b6ec();
              if (puVar16 < puVar12) {
LAB_0c975c84:
                puVar16 = puVar12;
                if (puVar14 <= puVar12) goto LAB_0c97597a;
              }
              else {
LAB_0c97649a:
                if (puVar16 == (uint *)0x0) {
                  uVar19 = *unaff_r9;
                  *unaff_r9 = 0;
                  if (uVar19 == 0) {
                    unaff_r9[1] = 0;
                    uVar19 = 0;
                  }
                  else {
                    FUN_0c688864(uVar19,unaff_r9[1] << 2);
                    uVar19 = *unaff_r9;
                    unaff_r9[1] = 0;
                  }
                  puVar14 = (uint *)0x0;
                  puVar12 = (uint *)((int)puVar6 << 2);
                  goto LAB_0c975330;
                }
              }
LAB_0c975b9c:
              cVar25 = SBORROW4((int)puVar16,0x40000000);
              cVar24 = (int)(puVar16 + -0x10000000) < 0;
              if ((uint *)0x3fffffff < puVar16) goto LAB_0c977512;
            }
            else {
              if ((uint *)0x1 < puVar12) {
                puVar10 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar12 + -1)));
                puVar12 = (uint *)(1 << ((uint)puVar10 & 0xff));
                if (puVar16 < puVar12) goto LAB_0c975c84;
                goto LAB_0c975b9c;
              }
              if (puVar12 <= puVar16) goto LAB_0c97649a;
              puVar16 = (uint *)0x1;
            }
            unaff_r7[9] = puVar16;
            puVar13 = (undefined4 *)FUN_0c689664((int)puVar16 * 4);
            uVar19 = *unaff_r9;
            uVar20 = unaff_r7[9];
            *unaff_r9 = (uint)puVar13;
            if (uVar19 == 0) {
              unaff_r9[1] = uVar20;
            }
            else {
              uVar15 = unaff_r9[1];
              unaff_r7[9] = uVar20;
              FUN_0c688864(uVar19,uVar15 << 2);
              uVar20 = unaff_r7[9];
              puVar13 = (undefined4 *)*unaff_r9;
              unaff_r9[1] = uVar20;
            }
            uVar19 = 0;
            *puVar13 = 0;
            if (uVar20 == 1) {
              puVar10 = (uint *)unaff_r9[2];
              if (puVar10 != (uint *)0x0) {
                uVar15 = puVar10[1];
                goto LAB_0c977220;
              }
            }
            else {
              iVar3 = 4;
              do {
                *(undefined4 *)(*unaff_r9 + iVar3) = 0;
                iVar3 = iVar3 + 4;
              } while ((int)puVar16 * 4 - iVar3 != 0);
              puVar10 = (uint *)unaff_r9[2];
              if (puVar10 != (uint *)0x0) {
                uVar19 = uVar20 - 1;
                uVar15 = puVar10[1];
                if ((uVar19 & uVar20) != 0) {
                  if (uVar20 <= uVar15) {
                    uVar15 = uVar15 - uVar20 * (uVar15 / uVar20);
                  }
                  *(undefined4 *)(*unaff_r9 + uVar15 * 4) = 0x2013db94;
                  in_r12 = (uint *)*puVar10;
                  puVar14 = puVar10;
                  puVar12 = in_r12;
joined_r0x0c975c20:
                  puVar10 = puVar14;
                  if (puVar12 != (uint *)0x0) {
                    do {
                      puVar10 = puVar12;
                      uVar19 = puVar10[1];
                      if (uVar20 <= uVar19) {
                        in_r12 = (uint *)(uVar19 / uVar20);
                        uVar19 = uVar19 - uVar20 * (int)in_r12;
                      }
                      if (uVar19 != uVar15) {
                        in_r12 = (uint *)*unaff_r9;
                        if (in_r12[uVar19] != 0) goto code_r0x0c975c38;
                        in_r12[uVar19] = (uint)puVar14;
                      }
                      puVar12 = (uint *)*puVar10;
                      puVar14 = puVar10;
                      uVar15 = uVar19;
                      if ((uint *)*puVar10 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c97597a;
                }
LAB_0c977220:
                *(undefined4 *)(*unaff_r9 + (uVar15 & uVar19) * 4) = 0x2013db94;
                in_r12 = (uint *)*puVar10;
                uVar20 = uVar15 & uVar19;
                puVar14 = in_r12;
                while (puVar12 = puVar14, puVar12 != (uint *)0x0) {
                  uVar15 = puVar12[1] & uVar19;
                  if (uVar15 != uVar20) {
                    in_r12 = (uint *)*unaff_r9;
                    if (in_r12[uVar15] == 0) {
                      in_r12[uVar15] = (uint)puVar10;
                    }
                    else {
                      *puVar10 = *puVar12;
                      in_r12 = *(uint **)(*unaff_r9 + uVar15 * 4);
                      *puVar12 = *in_r12;
                      **(undefined4 **)(*unaff_r9 + uVar15 * 4) = puVar12;
                      puVar12 = puVar10;
                      uVar15 = uVar20;
                    }
                  }
                  uVar20 = uVar15;
                  puVar10 = puVar12;
                  puVar14 = (uint *)*puVar12;
                }
              }
            }
            goto LAB_0c97597a;
          }
        }
        uVar19 = *unaff_r9;
        if (((uint)((int)puVar14 + -1) & (uint)puVar14) == 0) {
          puVar6 = (uint *)((uint)puVar6 & (uint)((int)puVar14 + -1));
LAB_0c9759f4:
          puVar12 = (uint *)((int)puVar6 << 2);
          goto LAB_0c975330;
        }
        if (puVar6 < puVar14) goto LAB_0c9759f4;
        puVar12 = (uint *)(((int)puVar6 - (int)puVar14 * ((uint)puVar6 / (uint)puVar14)) * 4);
        puVar13 = *(undefined4 **)(uVar19 + (int)puVar12);
        if (puVar13 != (undefined4 *)0x0) goto LAB_0c97533a;
LAB_0c9759a2:
        uVar20 = unaff_r9[2];
        unaff_r9[2] = (uint)unaff_r6;
        *unaff_r6 = uVar20;
        pbVar8 = (byte *)(uVar19 + (int)puVar12);
        pbVar8[0] = 0x94;
        pbVar8[1] = 0xdb;
        pbVar8[2] = 0x13;
        pbVar8[3] = 0x20;
        if (*unaff_r6 != 0) {
          puVar6 = *(uint **)(*unaff_r6 + 4);
          if (((uint)puVar14 & (uint)((int)puVar14 + -1)) == 0) {
            puVar6 = (uint *)((uint)puVar6 & (uint)((int)puVar14 + -1));
          }
          else if (puVar14 <= puVar6) {
            puVar6 = (uint *)((int)puVar6 - (int)puVar14 * ((uint)puVar6 / (uint)puVar14));
          }
          puVar10 = (uint *)*unaff_r9;
          puVar10[(int)puVar6] = (uint)unaff_r6;
        }
      }
      unaff_r9[3] = unaff_r9[3] + 1;
      puVar13 = (undefined4 *)unaff_r7[10];
joined_r0x0c975388:
      if (puVar18 == puVar13) goto LAB_0c974c8e;
      puVar18 = puVar18 + 7;
      puVar14 = (uint *)unaff_r9[1];
      puVar6 = (uint *)puVar18[-7];
    } while( true );
  }
  do {
    puVar10 = (uint *)*unaff_r9;
    puVar10[(int)puVar14] = (uint)puVar12;
    puVar14 = (uint *)((int)puVar14 + 1);
  } while (puVar6 != puVar14);
  puVar14 = (uint *)unaff_r9[2];
  unaff_r9[2] = (uint)puVar12;
  unaff_r9[3] = (uint)puVar12;
  if (puVar14 == (uint *)0x0) goto LAB_0c975240;
  puVar16 = puVar14 + 2;
  puVar14[2] = unaff_r7[0x1a];
  puVar14[3] = unaff_r7[0x1b];
  puVar14[4] = unaff_r7[0x1c];
  FUN_0c15daf8(puVar14 + 5,unaff_r7 + 0x1d);
  *(byte *)(puVar14 + 8) = *(byte *)(unaff_r7 + 0x20);
  puVar10 = (uint *)puVar14[2];
  unaff_r6 = (uint *)*puVar14;
  puVar14[1] = (uint)puVar10;
  unaff_r8 = (uint *)unaff_r9[1];
  if (unaff_r8 != (uint *)0x0) {
    in_r12 = (uint *)((int)unaff_r8 + -1);
    unaff_r11 = (int *)((uint)unaff_r8 & (uint)in_r12);
    if (unaff_r11 == (int *)0x0) {
      in_lr = (uint *)((uint)puVar10 & (uint)in_r12);
    }
    else {
      in_lr = puVar10;
      if (unaff_r8 <= puVar10) {
        in_lr = (uint *)((int)puVar10 - (int)unaff_r8 * ((uint)puVar10 / (uint)unaff_r8));
      }
    }
    uVar19 = *unaff_r9;
    piVar4 = *(int **)(uVar19 + (int)in_lr * 4);
    if ((piVar4 == (int *)0x0) || (puVar12 = (uint *)*piVar4, puVar12 == (uint *)0x0)) {
      fVar27 = (float)unaff_r9[4];
      fVar28 = (float)(unaff_r9[3] + 1);
      fVar29 = (float)unaff_r8 * fVar27;
      if (fVar28 == fVar29 || fVar28 < fVar29 != (NAN(fVar28) || NAN(fVar29))) goto LAB_0c975f18;
    }
    else {
      if (unaff_r11 == (int *)0x0) {
        do {
          while (puVar10 != (uint *)puVar12[1]) {
            if ((in_lr != (uint *)((uint)in_r12 & puVar12[1])) ||
               (puVar12 = (uint *)*puVar12, puVar12 == (uint *)0x0)) goto LAB_0c9760d4;
          }
          if (puVar12[2] == *puVar16) goto LAB_0c974c4a;
          puVar12 = (uint *)*puVar12;
        } while (puVar12 != (uint *)0x0);
      }
      else {
        do {
          puVar6 = (uint *)puVar12[1];
          if (puVar10 == puVar6) {
            if (*puVar16 == puVar12[2]) goto LAB_0c974c4a;
          }
          else {
LAB_0c974c20:
            if (unaff_r8 <= puVar6) {
              puVar6 = (uint *)((int)puVar6 - (int)unaff_r8 * ((uint)puVar6 / (uint)unaff_r8));
            }
            if (in_lr != puVar6) break;
          }
          puVar12 = (uint *)*puVar12;
        } while (puVar12 != (uint *)0x0);
      }
LAB_0c9760d4:
      fVar27 = (float)unaff_r9[4];
      fVar28 = (float)(unaff_r9[3] + 1);
      fVar29 = (float)unaff_r8 * fVar27;
      if (fVar28 == fVar29 || fVar28 < fVar29 != (NAN(fVar28) || NAN(fVar29))) {
        uVar19 = *unaff_r9;
        unaff_r11 = (int *)((uint)unaff_r8 & (uint)in_r12);
        goto LAB_0c975f18;
      }
    }
    puVar12 = (uint *)((int)unaff_r8 * 2);
    if (unaff_r8 < (uint *)0x3) {
      fVar27 = (float)FPRoundInt(fVar28 / fVar27,0x20,1,0);
      puVar6 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (puVar6 < (uint *)((int)puVar12 + 1)) {
        puVar6 = (uint *)((int)puVar12 + 1);
      }
      puVar16 = (uint *)((int)puVar6 + -1);
      if (((uint)puVar16 & (uint)puVar6) == 0) goto LAB_0c975e48;
LAB_0c975fb4:
      puVar6 = (uint *)FUN_0c14b6ec(puVar6);
      unaff_r8 = (uint *)unaff_r9[1];
LAB_0c975fc0:
      if (unaff_r8 < puVar6) goto LAB_0c975e48;
      if (unaff_r8 <= puVar6) goto LAB_0c975f0a;
    }
    else {
      fVar27 = (float)FPRoundInt(fVar28 / fVar27,0x20,1,0);
      puVar16 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (unaff_r11 != (int *)0x0) {
        puVar12 = (uint *)((int)puVar12 + 1);
      }
      puVar6 = puVar12;
      if (puVar12 < puVar16) {
        puVar6 = puVar16;
      }
      if (puVar6 != (uint *)0x1) {
        puVar16 = (uint *)((int)puVar6 + -1);
        if (((uint)puVar16 & (uint)puVar6) != 0) goto LAB_0c975fb4;
        goto LAB_0c975fc0;
      }
      puVar6 = (uint *)0x2;
    }
    fVar27 = (float)FPRoundInt((float)unaff_r9[3] / (float)unaff_r9[4],0x20,1,0);
    puVar17 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    puVar12 = puVar6;
    if ((unaff_r8 < (uint *)0x3) ||
       (puVar16 = (uint *)((int)unaff_r8 + -1), ((uint)puVar16 & (uint)unaff_r8) != 0)) {
      puVar5 = (uint *)FUN_0c14b6ec(puVar17);
      puVar17 = puVar16;
      if (puVar6 < puVar5) {
LAB_0c9765d2:
        puVar12 = puVar5;
        if (unaff_r8 <= puVar5) goto LAB_0c975f06;
      }
      else {
LAB_0c975ff8:
        puVar16 = puVar17;
        if (puVar6 == (uint *)0x0) {
          uVar19 = *unaff_r9;
          *unaff_r9 = 0;
          if (uVar19 != 0) {
            FUN_0c688864(uVar19,unaff_r9[1] << 2);
            uVar19 = *unaff_r9;
          }
          unaff_r8 = (uint *)0x0;
          in_r12 = (uint *)0xffffffff;
          unaff_r9[1] = 0;
          puVar10 = (uint *)puVar14[1];
          goto LAB_0c97602a;
        }
      }
LAB_0c9765d8:
      cVar25 = SBORROW4((int)puVar12,0x40000000);
      cVar24 = (int)(puVar12 + -0x10000000) < 0;
      if ((uint *)0x3fffffff < puVar12) goto LAB_0c977512;
    }
    else {
      if ((uint *)0x1 < puVar17) {
        puVar16 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar17 + -1)));
        puVar5 = (uint *)(1 << ((uint)puVar16 & 0xff));
        if (puVar6 < puVar5) goto LAB_0c9765d2;
        goto LAB_0c9765d8;
      }
      if (puVar17 <= puVar6) goto LAB_0c975ff8;
      puVar12 = (uint *)0x1;
    }
    puVar18 = (undefined4 *)FUN_0c689664((int)puVar12 * 4);
    uVar19 = *unaff_r9;
    *unaff_r9 = (uint)puVar18;
    if (uVar19 != 0) {
      FUN_0c688864(uVar19,unaff_r9[1] << 2);
      puVar18 = (undefined4 *)*unaff_r9;
    }
    pbVar8 = (byte *)0x0;
    unaff_r9[1] = (uint)puVar12;
    *puVar18 = 0;
    if (puVar12 == (uint *)0x1) {
      puVar10 = (uint *)unaff_r9[2];
      if (puVar10 == (uint *)0x0) goto LAB_0c975f06;
      puVar6 = (uint *)puVar10[1];
    }
    else {
      iVar3 = 4;
      do {
        *(undefined4 *)(*unaff_r9 + iVar3) = 0;
        iVar3 = iVar3 + 4;
      } while ((int)puVar12 * 4 != iVar3);
      puVar10 = (uint *)unaff_r9[2];
      if (puVar10 == (uint *)0x0) goto LAB_0c975f06;
      pbVar8 = (byte *)((int)puVar12 + -1);
      puVar6 = (uint *)puVar10[1];
      if (((uint)pbVar8 & (uint)puVar12) != 0) {
        if (puVar12 <= puVar6) {
          puVar6 = (uint *)((int)puVar6 - (int)puVar12 * ((uint)puVar6 / (uint)puVar12));
        }
        *(undefined4 *)(*unaff_r9 + (int)puVar6 * 4) = 0x2013db94;
        for (puVar16 = (uint *)*puVar10; puVar16 != (uint *)0x0; puVar16 = (uint *)*puVar16) {
          puVar17 = (uint *)puVar16[1];
          if (puVar12 <= puVar17) {
            puVar17 = (uint *)((int)puVar17 - (int)puVar12 * ((uint)puVar17 / (uint)puVar12));
          }
          if (puVar17 != puVar6) {
            if (*(int *)(*unaff_r9 + (int)puVar17 * 4) == 0) {
              *(uint **)(*unaff_r9 + (int)puVar17 * 4) = puVar10;
            }
            else {
              *puVar10 = *puVar16;
              *puVar16 = **(uint **)(*unaff_r9 + (int)puVar17 * 4);
              **(undefined4 **)(*unaff_r9 + (int)puVar17 * 4) = puVar16;
              puVar16 = puVar10;
              puVar17 = puVar6;
            }
          }
          puVar10 = puVar16;
          puVar6 = puVar17;
        }
        goto LAB_0c975f06;
      }
    }
    puVar6 = (uint *)((uint)puVar6 & (uint)pbVar8);
    *(undefined4 *)(*unaff_r9 + (int)puVar6 * 4) = 0x2013db94;
    puVar12 = (uint *)*puVar10;
    if (puVar12 != (uint *)0x0) goto LAB_0c977434;
    goto LAB_0c975f06;
  }
  fVar27 = (float)FPRoundInt((float)(unaff_r9[3] + 1) / (float)unaff_r9[4],0x20,1,0);
  puVar6 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
  if (puVar6 < (uint *)0x2) {
    puVar18 = (undefined4 *)FUN_0c689664(8);
    uVar19 = *unaff_r9;
    *unaff_r9 = (uint)puVar18;
    if (uVar19 != 0) {
      puVar6 = (uint *)0x2;
LAB_0c975e62:
      FUN_0c688864(uVar19,unaff_r9[1] << 2);
      puVar18 = (undefined4 *)*unaff_r9;
      goto LAB_0c975e70;
    }
    puVar6 = (uint *)0x2;
    *puVar18 = 0;
    unaff_r9[1] = 2;
LAB_0c975e7e:
    iVar3 = 4;
    do {
      *(undefined4 *)(*unaff_r9 + iVar3) = 0;
      iVar3 = iVar3 + 4;
    } while (iVar3 != (int)puVar6 * 4);
    piVar4 = (int *)unaff_r9[2];
    if (piVar4 == (int *)0x0) goto LAB_0c975f06;
    pbVar8 = (byte *)((int)puVar6 + -1);
    puVar10 = (uint *)piVar4[1];
    if (((uint)pbVar8 & (uint)puVar6) != 0) {
      if (puVar6 <= puVar10) {
        puVar10 = (uint *)((int)puVar10 - (int)puVar6 * ((uint)puVar10 / (uint)puVar6));
      }
      *(undefined4 *)(*unaff_r9 + (int)puVar10 * 4) = 0x2013db94;
      piVar21 = (int *)*piVar4;
joined_r0x0c975eb8:
      if (piVar21 != (int *)0x0) {
        do {
          piVar22 = piVar21;
          puVar12 = (uint *)piVar22[1];
          if (puVar6 <= puVar12) {
            puVar12 = (uint *)((int)puVar12 - (int)puVar6 * ((uint)puVar12 / (uint)puVar6));
          }
          if (puVar12 != puVar10) {
            if (*(int *)(*unaff_r9 + (int)puVar12 * 4) != 0) goto code_r0x0c975eca;
            *(int **)(*unaff_r9 + (int)puVar12 * 4) = piVar4;
          }
          piVar21 = (int *)*piVar22;
          piVar4 = piVar22;
          puVar10 = puVar12;
          if ((int *)*piVar22 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c975f06;
    }
  }
  else {
    if (puVar6 == (uint *)0x0) {
      puVar6 = (uint *)0x1;
    }
    puVar16 = (uint *)((int)puVar6 + -1);
    if (((uint)puVar16 & (uint)puVar6) != 0) goto LAB_0c975fb4;
LAB_0c975e48:
    cVar25 = SBORROW4((int)puVar6,0x40000000);
    cVar24 = (int)(puVar6 + -0x10000000) < 0;
    if ((uint *)0x3fffffff < puVar6) goto LAB_0c977512;
    puVar18 = (undefined4 *)FUN_0c689664((int)puVar6 << 2);
    uVar19 = *unaff_r9;
    *unaff_r9 = (uint)puVar18;
    if (uVar19 != 0) goto LAB_0c975e62;
LAB_0c975e70:
    pbVar8 = (byte *)0x0;
    unaff_r9[1] = (uint)puVar6;
    *puVar18 = 0;
    if (puVar6 != (uint *)0x1) goto LAB_0c975e7e;
    piVar4 = (int *)unaff_r9[2];
    if (piVar4 == (int *)0x0) goto LAB_0c975f06;
    puVar10 = (uint *)piVar4[1];
  }
  *(undefined4 *)(*unaff_r9 + ((uint)puVar10 & (uint)pbVar8) * 4) = 0x2013db94;
  uVar19 = (uint)puVar10 & (uint)pbVar8;
  piVar21 = (int *)*piVar4;
  while (piVar22 = piVar21, piVar22 != (int *)0x0) {
    uVar20 = piVar22[1] & (uint)pbVar8;
    if (uVar20 != uVar19) {
      if (*(int *)(*unaff_r9 + uVar20 * 4) == 0) {
        *(int **)(*unaff_r9 + uVar20 * 4) = piVar4;
      }
      else {
        *piVar4 = *piVar22;
        *piVar22 = **(int **)(*unaff_r9 + uVar20 * 4);
        **(undefined4 **)(*unaff_r9 + uVar20 * 4) = piVar22;
        piVar22 = piVar4;
        uVar20 = uVar19;
      }
    }
    uVar19 = uVar20;
    piVar4 = piVar22;
    piVar21 = (int *)*piVar22;
  }
LAB_0c975f06:
  unaff_r8 = (uint *)unaff_r9[1];
LAB_0c975f0a:
  in_r12 = (uint *)((int)unaff_r8 + -1);
  puVar10 = (uint *)puVar14[1];
  uVar19 = *unaff_r9;
  unaff_r11 = (int *)((uint)unaff_r8 & (uint)in_r12);
LAB_0c975f18:
  if (unaff_r11 == (int *)0x0) {
LAB_0c97602a:
    puVar10 = (uint *)((uint)puVar10 & (uint)in_r12);
    puVar6 = *(uint **)(uVar19 + (int)puVar10 * 4);
    unaff_r11 = (int *)0x0;
  }
  else {
    if (unaff_r8 <= puVar10) {
      puVar10 = (uint *)((int)puVar10 - (int)unaff_r8 * ((uint)puVar10 / (uint)unaff_r8));
    }
    puVar6 = *(uint **)(uVar19 + (int)puVar10 * 4);
  }
  if (puVar6 == (uint *)0x0) {
    *puVar14 = unaff_r9[2];
    unaff_r9[2] = (uint)puVar14;
    *(undefined4 *)(*unaff_r9 + (int)puVar10 * 4) = 0x2013db94;
    if (*puVar14 != 0) {
      puVar10 = *(uint **)(*puVar14 + 4);
      if (unaff_r11 == (int *)0x0) {
        puVar10 = (uint *)((uint)puVar10 & (uint)in_r12);
      }
      else if (unaff_r8 <= puVar10) {
        puVar10 = (uint *)((int)puVar10 - (int)unaff_r8 * ((uint)puVar10 / (uint)unaff_r8));
      }
      *(uint **)(*unaff_r9 + (int)puVar10 * 4) = puVar14;
    }
  }
  else {
    *puVar14 = *puVar6;
    *puVar6 = (uint)puVar14;
  }
  unaff_r9[3] = unaff_r9[3] + 1;
LAB_0c974c4a:
  if (unaff_r6 != (uint *)0x0) {
    bVar2 = (byte)unaff_r6[5];
    puVar14 = (uint *)*unaff_r6;
    while( true ) {
      puVar10 = puVar14;
      if ((int)((uint)bVar2 << 0x1f) < 0) {
        FUN_0c688864(unaff_r6[7],unaff_r6[5] & 0xfffffffe);
        FUN_0c688864(unaff_r6,0x24);
      }
      else {
        FUN_0c688864(unaff_r6,0x24);
      }
      if (puVar10 == (uint *)0x0) break;
      bVar2 = (byte)puVar10[5];
      puVar14 = (uint *)*puVar10;
      unaff_r6 = puVar10;
    }
  }
  unaff_r7[10] = unaff_r7 + 0x21;
LAB_0c974c8e:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x1d) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x1f],unaff_r7[0x1d] & 0xfffffffe);
  }
  puVar10 = (uint *)0x0;
  unaff_r7[0x11] = 8;
  uVar7 = uRam2cb40904;
  in_r12 = (uint *)0x2cbfaec0;
  *(undefined1 *)((int)unaff_r7 + 0x3d) = uRam2cb40908;
  puVar18 = (undefined4 *)unaff_r7[10];
  unaff_r7[0xe] = 10;
  unaff_r11 = (int *)0x2013db64;
  *(undefined4 *)((int)unaff_r7 + 0x39) = uVar7;
  *(undefined1 *)((int)unaff_r7 + 0x3e) = 0;
  unaff_r7[0x29] = &UNK_0ca31ea9;
  uVar7 = unaff_r7[0xf];
  uVar11 = unaff_r7[0x10];
  *puVar18 = unaff_r7[0xe];
  puVar18[1] = uVar7;
  puVar18[2] = uVar11;
  uVar7 = uRam2cbfaec0;
  puVar14 = puRam2013db68;
  *(undefined1 *)((int)unaff_r7 + 0x49) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x45) = uVar7;
  *(undefined1 *)(unaff_r7 + 0x2a) = 0;
  unaff_r7[0x24] = &UNK_0ca31e79;
  unaff_r7[0x26] = unaff_r7[0x11];
  unaff_r7[0x27] = unaff_r7[0x12];
  unaff_r7[0x28] = unaff_r7[0x13];
  *(undefined1 *)(unaff_r7 + 0x25) = 0;
  puVar12 = unaff_r9;
  if (puVar14 == (uint *)0x0) {
LAB_0c97538c:
    unaff_r7[9] = unaff_r7[10];
LAB_0c975390:
    puVar6 = (uint *)((byte *)unaff_r7[9] + 1);
    puVar10 = puVar6;
    if (-1 < (int)((uint)*(byte *)unaff_r7[9] << 0x1f)) goto LAB_0c975538;
LAB_0c9753a0:
    uVar20 = *(uint *)((int)puVar6 + 3);
    puVar10 = *(uint **)((int)puVar6 + 7);
    uVar19 = uVar20;
    if (uVar20 < 4) goto LAB_0c97554c;
LAB_0c9753b0:
    puVar16 = (uint *)((uVar20 - 4 & 0xfffffffc) + 4 + (int)puVar10);
    puVar14 = puVar10;
    uVar15 = uVar20;
    do {
      puVar17 = puVar14 + 1;
      uVar15 = uVar15 * 0x5bd1e995 ^
               (*puVar14 * 0x5bd1e995 ^ *puVar14 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar14 = puVar17;
    } while (puVar17 != puVar16);
    uVar19 = uVar20 & 3;
    if (uVar19 == 2) goto LAB_0c975558;
LAB_0c9753e6:
    if (uVar19 == 3) {
      uVar15 = uVar15 ^ (uint)*(byte *)((int)puVar16 + 2) << 0x10 ^
               (uint)*(byte *)((int)puVar16 + 1) << 8;
    }
    else {
      unaff_r9 = puVar12;
      if (uVar19 != 1) goto LAB_0c9753f8;
    }
    do {
      uVar15 = ((byte)*puVar16 ^ uVar15) * 0x5bd1e995;
      unaff_r9 = puVar12;
LAB_0c9753f8:
      uVar19 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
      unaff_r6 = (uint *)unaff_r11[1];
      puVar14 = (uint *)(uVar19 ^ uVar19 >> 0xf);
      if (unaff_r6 == (uint *)0x0) {
        unaff_r7[10] = 0;
      }
      else {
        in_r12 = (uint *)((int)unaff_r6 + -1);
        unaff_r7[8] = (uint)unaff_r6 & (uint)in_r12;
        if (((uint)unaff_r6 & (uint)in_r12) == 0) {
          puVar12 = (uint *)((uint)puVar14 & (uint)in_r12);
        }
        else {
          puVar12 = puVar14;
          if (unaff_r6 <= puVar14) {
            puVar12 = (uint *)((int)puVar14 - (int)unaff_r6 * ((uint)puVar14 / (uint)unaff_r6));
          }
        }
        piVar4 = *(int **)(*unaff_r11 + (int)puVar12 * 4);
        unaff_r7[10] = (int)puVar12 << 2;
        unaff_r9 = puVar12;
        if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
          unaff_r7[5] = in_r12;
          unaff_r7[6] = puVar6;
          unaff_r7[7] = puVar10;
          do {
            puVar10 = (uint *)piVar4[1];
            if (puVar14 != puVar10) {
              if (unaff_r7[8] == 0) {
                do {
                  if ((puVar12 != (uint *)((uint)puVar10 & unaff_r7[5])) ||
                     (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0)) goto LAB_0c97548c;
                  puVar10 = (uint *)piVar4[1];
                } while (puVar14 != puVar10);
              }
              else {
                do {
                  if (unaff_r6 <= puVar10) {
                    puVar10 = (uint *)((int)puVar10 -
                                      (int)unaff_r6 * ((uint)puVar10 / (uint)unaff_r6));
                  }
                  if ((puVar12 != puVar10) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0))
                  goto LAB_0c97548c;
                  puVar10 = (uint *)piVar4[1];
                } while (puVar14 != puVar10);
              }
            }
            bVar2 = *(byte *)(piVar4 + 2);
            in_r12 = (uint *)(piVar4 + 2);
            if ((int)((uint)bVar2 << 0x1f) < 0) {
              if ((piVar4[3] == uVar20) &&
                 (iVar3 = FUN_0c130b48(piVar4[4],unaff_r7[7],uVar20), iVar3 == 0)) {
LAB_0c97558c:
                puVar16 = (uint *)unaff_r7[6];
                goto LAB_0c97551a;
              }
            }
            else if (uVar20 == bVar2 >> 1) {
              if (uVar20 == 0) goto LAB_0c97558c;
              pbVar8 = (byte *)(unaff_r7[7] + -1);
              puVar10 = in_r12;
              while( true ) {
                puVar10 = (uint *)((int)puVar10 + 1);
                pbVar8 = pbVar8 + 1;
                if (*(byte *)puVar10 != *pbVar8) break;
                if ((byte *)((int)in_r12 + ((uint)(bVar2 >> 1) - (int)puVar10)) == (byte *)0x0)
                goto LAB_0c97558c;
              }
            }
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
LAB_0c97548c:
          puVar6 = (uint *)unaff_r7[6];
        }
      }
      unaff_r7[8] = puVar6;
      piVar4 = (int *)FUN_0c689664(0x1c);
      puVar6 = (uint *)(piVar4 + 2);
      puVar16 = (uint *)unaff_r7[8];
      if (puVar6 != (uint *)0x0) {
        puVar10 = (uint *)(uint)*(byte *)((int)puVar16 + -1);
        if ((int)puVar10 << 0x1f < 0) {
          unaff_r9 = *(uint **)((int)puVar16 + 3);
          uVar7 = *(undefined4 *)((int)puVar16 + 7);
          if (unaff_r9 < (uint *)0xb) {
            *(char *)(piVar4 + 2) = (char)((int)unaff_r9 << 1);
            iVar3 = (int)piVar4 + 9;
          }
          else {
            cVar25 = SCARRY4((int)unaff_r9,0x11);
            cVar24 = (int)((int)unaff_r9 + 0x11) < 0;
            unaff_r7[6] = puVar16;
            unaff_r7[7] = uVar7;
            if ((uint *)0xffffffef < unaff_r9) goto LAB_0c977512;
            unaff_r7[8] = (uint)(unaff_r9 + 4) & 0xfffffff0;
            iVar3 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
            puVar16 = (uint *)unaff_r7[6];
            uVar7 = unaff_r7[7];
            uVar19 = unaff_r7[8];
            piVar4[4] = iVar3;
            piVar4[2] = uVar19 | 1;
            piVar4[3] = (int)unaff_r9;
          }
          unaff_r7[8] = puVar16;
          func_0x0ca00680(iVar3,uVar7,(byte *)((int)unaff_r9 + 1));
          puVar16 = (uint *)unaff_r7[8];
        }
        else {
          iVar3 = *(int *)((int)puVar16 + 3);
          iVar9 = *(int *)((int)puVar16 + 7);
          *puVar6 = *(uint *)((int)puVar16 + -1);
          piVar4[3] = iVar3;
          piVar4[4] = iVar9;
        }
        iVar3 = *(int *)((int)puVar16 + 0xf);
        piVar4[5] = *(int *)((int)puVar16 + 0xb);
        piVar4[6] = iVar3;
      }
      fVar27 = (float)unaff_r11[4];
      fVar28 = (float)(unaff_r11[3] + 1);
      fVar29 = (float)unaff_r6 * fVar27;
      piVar4[1] = (int)puVar14;
      *piVar4 = 0;
      puVar12 = unaff_r9;
      if (fVar28 == fVar29 || fVar28 < fVar29 != (NAN(fVar28) || NAN(fVar29))) {
        if (unaff_r6 == (uint *)0x0) {
          puVar10 = (uint *)0x1;
          goto LAB_0c9755ac;
        }
        iVar3 = *unaff_r11;
        iVar9 = unaff_r7[10];
LAB_0c9754fe:
        piVar21 = *(int **)(iVar3 + iVar9);
        if (piVar21 == (int *)0x0) goto LAB_0c9756d2;
LAB_0c975506:
        *piVar4 = *piVar21;
        *piVar21 = (int)piVar4;
      }
      else {
        puVar10 = (uint *)((int)unaff_r6 * 2);
        if (unaff_r6 < (uint *)0x3) {
          puVar10 = (uint *)((int)puVar10 + 1);
        }
        else if (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0) {
          puVar10 = (uint *)((int)puVar10 + 1);
        }
LAB_0c9755ac:
        fVar27 = (float)FPRoundInt(fVar28 / fVar27,0x20,1,0);
        puVar6 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
        if (puVar6 < puVar10) {
          puVar6 = puVar10;
        }
        if (puVar6 == (uint *)0x1) {
          unaff_r6 = (uint *)unaff_r11[1];
          if ((uint *)0x1 < unaff_r6) {
            puVar6 = (uint *)0x2;
            puVar10 = (uint *)0x1;
            goto LAB_0c975a10;
          }
          unaff_r7[10] = puVar16;
          puVar18 = (undefined4 *)FUN_0c689664(8);
          iVar3 = *unaff_r11;
          puVar16 = (uint *)unaff_r7[10];
          *unaff_r11 = (int)puVar18;
          if (iVar3 != 0) {
            puVar6 = (uint *)0x2;
            goto LAB_0c9755fa;
          }
          puVar6 = (uint *)0x2;
          *puVar18 = 0;
          unaff_r11[1] = 2;
LAB_0c97561a:
          iVar3 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while ((int)puVar6 * 4 - iVar3 != 0);
          piVar21 = (int *)unaff_r11[2];
          if (piVar21 != (int *)0x0) {
            pbVar8 = (byte *)((int)puVar6 + -1);
            in_r12 = (uint *)piVar21[1];
            if (((uint)pbVar8 & (uint)puVar6) != 0) {
              if (puVar6 <= in_r12) {
                in_r12 = (uint *)((int)in_r12 - (int)puVar6 * ((uint)in_r12 / (uint)puVar6));
              }
              *(undefined4 *)(*unaff_r11 + (int)in_r12 * 4) = 0x2013db6c;
              piVar22 = (int *)*piVar21;
joined_r0x0c97565a:
              puVar10 = in_r12;
              if (piVar22 != (int *)0x0) {
                do {
                  in_r12 = (uint *)piVar22[1];
                  if (puVar6 <= in_r12) {
                    in_r12 = (uint *)((int)in_r12 - (int)puVar6 * ((uint)in_r12 / (uint)puVar6));
                  }
                  if (in_r12 != puVar10) {
                    if (*(int *)(*unaff_r11 + (int)in_r12 * 4) != 0) goto code_r0x0c97566c;
                    *(int **)(*unaff_r11 + (int)in_r12 * 4) = piVar21;
                  }
                  piVar23 = (int *)*piVar22;
                  piVar21 = piVar22;
                  piVar22 = piVar23;
                  puVar10 = in_r12;
                  if (piVar23 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c9756a8;
            }
LAB_0c9761d8:
            *(undefined4 *)(*unaff_r11 + (int)((uint)pbVar8 & (uint)in_r12) * 4) = 0x2013db6c;
            in_r12 = (uint *)((uint)pbVar8 & (uint)in_r12);
            piVar22 = (int *)*piVar21;
            while (piVar23 = piVar22, piVar23 != (int *)0x0) {
              puVar10 = (uint *)(piVar23[1] & (uint)pbVar8);
              if (puVar10 != in_r12) {
                if (*(int *)(*unaff_r11 + (int)puVar10 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)puVar10 * 4) = piVar21;
                }
                else {
                  *piVar21 = *piVar23;
                  *piVar23 = **(int **)(*unaff_r11 + (int)puVar10 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar10 * 4) = piVar23;
                  piVar23 = piVar21;
                  puVar10 = in_r12;
                }
              }
              in_r12 = puVar10;
              piVar21 = piVar23;
              piVar22 = (int *)*piVar23;
            }
          }
LAB_0c9756a8:
          unaff_r6 = (uint *)unaff_r11[1];
          puVar12 = unaff_r9;
        }
        else {
          puVar10 = (uint *)((int)puVar6 + -1);
          if (((uint)puVar10 & (uint)puVar6) != 0) {
            unaff_r7[10] = puVar16;
            puVar6 = (uint *)FUN_0c14b6ec(puVar6);
            puVar16 = (uint *)unaff_r7[10];
          }
          unaff_r6 = (uint *)unaff_r11[1];
          if (unaff_r6 < puVar6) {
            cVar25 = SBORROW4((int)puVar6,0x40000000);
            cVar24 = (int)(puVar6 + -0x10000000) < 0;
            unaff_r7[10] = puVar16;
            if (puVar6 < (uint *)0x40000000) {
              puVar18 = (undefined4 *)FUN_0c689664((int)puVar6 << 2);
              iVar3 = *unaff_r11;
              puVar16 = (uint *)unaff_r7[10];
              *unaff_r11 = (int)puVar18;
              if (iVar3 != 0) {
LAB_0c9755fa:
                iVar9 = unaff_r11[1];
                unaff_r7[10] = puVar16;
                FUN_0c688864(iVar3,iVar9 << 2);
                puVar18 = (undefined4 *)*unaff_r11;
                puVar16 = (uint *)unaff_r7[10];
              }
              pbVar8 = (byte *)0x0;
              unaff_r11[1] = (int)puVar6;
              *puVar18 = 0;
              if (puVar6 != (uint *)0x1) goto LAB_0c97561a;
              piVar21 = (int *)unaff_r11[2];
              if (piVar21 != (int *)0x0) {
                in_r12 = (uint *)piVar21[1];
                goto LAB_0c9761d8;
              }
              goto LAB_0c9756a8;
            }
            goto LAB_0c977512;
          }
LAB_0c975a10:
          if (puVar6 < unaff_r6) {
            fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            puVar17 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            if ((unaff_r6 < (uint *)0x3) ||
               (puVar10 = (uint *)((int)unaff_r6 + -1), ((uint)puVar10 & (uint)unaff_r6) != 0)) {
              unaff_r7[10] = puVar16;
              puVar12 = (uint *)FUN_0c14b6ec();
              puVar16 = (uint *)unaff_r7[10];
              if (puVar6 < puVar12) {
LAB_0c975b42:
                unaff_r9 = puVar12;
                if (unaff_r6 <= puVar12) goto LAB_0c9756a8;
              }
              else {
LAB_0c976466:
                unaff_r9 = puVar6;
                if (puVar6 == (uint *)0x0) {
                  iVar3 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar3 == 0) {
                    unaff_r11[1] = 0;
                    iVar3 = 0;
                  }
                  else {
                    iVar9 = unaff_r11[1];
                    unaff_r7[10] = puVar16;
                    FUN_0c688864(iVar3,iVar9 << 2);
                    iVar3 = *unaff_r11;
                    puVar16 = (uint *)unaff_r7[10];
                    unaff_r11[1] = 0;
                  }
                  iVar9 = (int)puVar14 << 2;
                  unaff_r6 = (uint *)0x0;
                  unaff_r7[10] = iVar9;
                  goto LAB_0c9754fe;
                }
              }
LAB_0c975a5a:
              cVar25 = SBORROW4((int)unaff_r9,0x40000000);
              cVar24 = (int)(unaff_r9 + -0x10000000) < 0;
              if ((uint *)0x3fffffff < unaff_r9) goto LAB_0c977512;
            }
            else {
              if ((uint *)0x1 < puVar17) {
                puVar10 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar17 + -1)));
                puVar12 = (uint *)(1 << ((uint)puVar10 & 0xff));
                unaff_r9 = puVar6;
                if (puVar6 < puVar12) goto LAB_0c975b42;
                goto LAB_0c975a5a;
              }
              if (puVar17 <= puVar6) goto LAB_0c976466;
              unaff_r9 = (uint *)0x1;
            }
            unaff_r7[10] = puVar16;
            puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
            iVar3 = *unaff_r11;
            puVar16 = (uint *)unaff_r7[10];
            *unaff_r11 = (int)puVar18;
            if (iVar3 == 0) {
              unaff_r11[1] = (int)unaff_r9;
            }
            else {
              iVar9 = unaff_r11[1];
              unaff_r7[10] = puVar16;
              FUN_0c688864(iVar3,iVar9 << 2);
              puVar18 = (undefined4 *)*unaff_r11;
              puVar16 = (uint *)unaff_r7[10];
              unaff_r11[1] = (int)unaff_r9;
            }
            pbVar8 = (byte *)0x0;
            *puVar18 = 0;
            if (unaff_r9 == (uint *)0x1) {
              piVar21 = (int *)unaff_r11[2];
              if (piVar21 != (int *)0x0) {
                puVar10 = (uint *)piVar21[1];
                goto LAB_0c977290;
              }
            }
            else {
              iVar3 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar3) = 0;
                iVar3 = iVar3 + 4;
              } while ((int)unaff_r9 * 4 != iVar3);
              piVar21 = (int *)unaff_r11[2];
              if (piVar21 != (int *)0x0) {
                pbVar8 = (byte *)((int)unaff_r9 + -1);
                puVar10 = (uint *)piVar21[1];
                if (((uint)pbVar8 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= puVar10) {
                    puVar10 = (uint *)((int)puVar10 -
                                      (int)unaff_r9 * ((uint)puVar10 / (uint)unaff_r9));
                  }
                  *(undefined4 *)(*unaff_r11 + (int)puVar10 * 4) = 0x2013db6c;
                  piVar22 = (int *)*piVar21;
joined_r0x0c975ae2:
                  in_r12 = puVar16;
                  if (piVar22 != (int *)0x0) {
                    do {
                      puVar6 = (uint *)piVar22[1];
                      if (unaff_r9 <= puVar6) {
                        puVar6 = (uint *)((int)puVar6 -
                                         (int)unaff_r9 * ((uint)puVar6 / (uint)unaff_r9));
                      }
                      if (puVar6 != puVar10) {
                        if (*(int *)(*unaff_r11 + (int)puVar6 * 4) != 0) goto code_r0x0c975af4;
                        *(int **)(*unaff_r11 + (int)puVar6 * 4) = piVar21;
                      }
                      piVar23 = (int *)*piVar22;
                      piVar21 = piVar22;
                      piVar22 = piVar23;
                      puVar10 = puVar6;
                      if (piVar23 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c9756a8;
                }
LAB_0c977290:
                *(undefined4 *)(*unaff_r11 + (int)((uint)puVar10 & (uint)pbVar8) * 4) = 0x2013db6c;
                in_r12 = (uint *)((uint)puVar10 & (uint)pbVar8);
                piVar22 = (int *)*piVar21;
                while (piVar23 = piVar22, piVar23 != (int *)0x0) {
                  puVar10 = (uint *)(piVar23[1] & (uint)pbVar8);
                  if (puVar10 != in_r12) {
                    if (*(int *)(*unaff_r11 + (int)puVar10 * 4) == 0) {
                      *(int **)(*unaff_r11 + (int)puVar10 * 4) = piVar21;
                    }
                    else {
                      *piVar21 = *piVar23;
                      *piVar23 = **(undefined4 **)(*unaff_r11 + (int)puVar10 * 4);
                      **(int **)(*unaff_r11 + (int)puVar10 * 4) = (int)piVar23;
                      piVar23 = piVar21;
                      puVar10 = in_r12;
                    }
                  }
                  in_r12 = puVar10;
                  piVar21 = piVar23;
                  piVar22 = (int *)*piVar23;
                }
              }
            }
            goto LAB_0c9756a8;
          }
        }
        iVar3 = *unaff_r11;
        if (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) == 0) {
          puVar14 = (uint *)((uint)puVar14 & (uint)((int)unaff_r6 + -1));
LAB_0c9759d2:
          iVar9 = (int)puVar14 << 2;
          unaff_r7[10] = iVar9;
          goto LAB_0c9754fe;
        }
        if (puVar14 < unaff_r6) goto LAB_0c9759d2;
        iVar9 = ((int)puVar14 - (int)unaff_r6 * ((uint)puVar14 / (uint)unaff_r6)) * 4;
        unaff_r7[10] = iVar9;
        piVar21 = *(int **)(iVar3 + iVar9);
        if (piVar21 != (int *)0x0) goto LAB_0c975506;
LAB_0c9756d2:
        *piVar4 = unaff_r11[2];
        iVar9 = unaff_r7[10];
        unaff_r11[2] = (int)piVar4;
        *(undefined4 *)(iVar3 + iVar9) = 0x2013db6c;
        if (*piVar4 != 0) {
          puVar14 = *(uint **)(*piVar4 + 4);
          if (((uint)unaff_r6 & (uint)((int)unaff_r6 + -1)) == 0) {
            puVar14 = (uint *)((uint)puVar14 & (uint)((int)unaff_r6 + -1));
          }
          else if (unaff_r6 <= puVar14) {
            puVar14 = (uint *)((int)puVar14 - (int)unaff_r6 * ((uint)puVar14 / (uint)unaff_r6));
          }
          *(int **)(*unaff_r11 + (int)puVar14 * 4) = piVar4;
        }
      }
      unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c97551a:
      iVar3 = unaff_r7[9];
      unaff_r7[9] = (undefined4 *)(iVar3 + 0x14);
      puVar6 = puVar16 + 5;
      unaff_r9 = puVar12;
      if ((undefined4 *)(iVar3 + 0x14) == unaff_r7 + 0x2b) goto LAB_0c975060;
      puVar10 = puVar6;
      if ((int)((uint)*(byte *)((int)puVar16 + 0x13) << 0x1f) < 0) goto LAB_0c9753a0;
LAB_0c975538:
      uVar20 = (uint)(*(byte *)unaff_r7[9] >> 1);
      puVar6 = puVar10;
      uVar19 = uVar20;
      if (3 < uVar20) goto LAB_0c9753b0;
LAB_0c97554c:
      uVar15 = uVar19;
      puVar16 = puVar10;
      uVar20 = uVar19;
      if (uVar19 != 2) goto LAB_0c9753e6;
LAB_0c975558:
      uVar15 = uVar15 ^ (uint)*(byte *)((int)puVar16 + 1) << 8;
    } while( true );
  }
  puVar6 = (uint *)0x0;
LAB_0c974d06:
  do {
    *(uint **)(*unaff_r11 + (int)puVar10 * 4) = puVar6;
    puVar10 = (uint *)((int)puVar10 + 1);
  } while (puVar14 != puVar10);
  puVar10 = (uint *)unaff_r11[2];
  unaff_r11[2] = (int)puVar6;
  unaff_r11[3] = (int)puVar6;
  puVar12 = unaff_r9;
  if (puVar10 == (uint *)0x0) goto LAB_0c97538c;
  puVar16 = (uint *)unaff_r7[10];
  unaff_r9 = (uint *)0x5bd1e995;
  do {
    puVar14 = puVar10 + 2;
    unaff_r7[10] = puVar16;
    FUN_0c15daf8(puVar14,puVar16);
    puVar16 = (uint *)unaff_r7[10];
    puVar10[5] = puVar16[3];
    *(byte *)(puVar10 + 6) = (byte)puVar16[4];
    puVar12 = (uint *)*puVar10;
    if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
      uVar19 = puVar10[3];
      puVar6 = (uint *)puVar10[4];
    }
    else {
      uVar19 = (uint)(byte)((byte)*puVar14 >> 1);
      puVar6 = (uint *)((int)puVar10 + 9);
    }
    uVar20 = uVar19;
    if (3 < uVar19) {
      puVar17 = (uint *)((uVar19 - 4 & 0xfffffffc) + 4 + (int)puVar6);
      uVar15 = uVar19;
      do {
        puVar5 = puVar6 + 1;
        uVar15 = uVar15 * 0x5bd1e995 ^
                 (*puVar6 * 0x5bd1e995 ^ *puVar6 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
        puVar6 = puVar5;
      } while (puVar5 != puVar17);
      uVar20 = uVar19 & 3;
      uVar19 = uVar15;
      puVar6 = puVar17;
    }
    if (uVar20 == 2) {
LAB_0c97687c:
      uVar19 = uVar19 ^ (uint)*(byte *)((int)puVar6 + 1) << 8;
LAB_0c974da4:
      uVar19 = ((byte)*puVar6 ^ uVar19) * 0x5bd1e995;
    }
    else {
      if (uVar20 == 3) {
        uVar19 = uVar19 ^ (uint)*(byte *)((int)puVar6 + 2) << 0x10;
        goto LAB_0c97687c;
      }
      if (uVar20 == 1) goto LAB_0c974da4;
    }
    uVar19 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
    puVar17 = (uint *)(uVar19 ^ uVar19 >> 0xf);
    puVar10[1] = (uint)puVar17;
    unaff_r6 = (uint *)unaff_r11[1];
    if (unaff_r6 == (uint *)0x0) {
      fVar27 = (float)unaff_r11[4];
      fVar29 = (float)(unaff_r11[3] + 1);
      if ((int)((uint)(fVar27 * 0.0 < fVar29) << 0x1f) < 0) {
        puVar14 = (uint *)0x0;
LAB_0c976b36:
        puVar17 = (uint *)((int)puVar14 + 1);
      }
      else {
        puVar17 = (uint *)0x1;
      }
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      puVar14 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (puVar14 < puVar17) {
        puVar14 = puVar17;
      }
      if (puVar14 == (uint *)0x1) {
        if ((uint *)0x1 < unaff_r6) {
          puVar14 = (uint *)0x2;
          goto LAB_0c9768f2;
        }
        unaff_r7[9] = puVar16;
        unaff_r7[10] = puVar10;
        puVar18 = (undefined4 *)FUN_0c689664(8);
        puVar16 = (uint *)unaff_r7[9];
        puVar10 = (uint *)unaff_r7[10];
        iVar3 = *unaff_r11;
        *unaff_r11 = (int)puVar18;
        if (iVar3 != 0) {
          puVar14 = (uint *)0x2;
          goto LAB_0c974ef6;
        }
        puVar14 = (uint *)0x2;
        *puVar18 = 0;
        unaff_r11[1] = 2;
LAB_0c974f1a:
        iVar3 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while (iVar3 != (int)puVar14 * 4);
        piVar4 = (int *)unaff_r11[2];
        if (piVar4 != (int *)0x0) {
          pbVar8 = (byte *)((int)puVar14 + -1);
          puVar6 = (uint *)piVar4[1];
          if (((uint)pbVar8 & (uint)puVar14) != 0) {
            if (puVar14 <= puVar6) {
              puVar6 = (uint *)((int)puVar6 - (int)puVar14 * ((uint)puVar6 / (uint)puVar14));
            }
            *(undefined4 *)(*unaff_r11 + (int)puVar6 * 4) = 0x2013db6c;
            piVar21 = (int *)*piVar4;
joined_r0x0c974f5a:
            if (piVar21 != (int *)0x0) {
              do {
                puVar17 = (uint *)piVar21[1];
                if (puVar14 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 - (int)puVar14 * ((uint)puVar17 / (uint)puVar14));
                }
                if (puVar17 != puVar6) {
                  if (*(int *)(*unaff_r11 + (int)puVar17 * 4) != 0) goto code_r0x0c974f8e;
                  *(int **)(*unaff_r11 + (int)puVar17 * 4) = piVar4;
                }
                piVar22 = (int *)*piVar21;
                piVar4 = piVar21;
                piVar21 = piVar22;
                puVar6 = puVar17;
                if (piVar22 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c974fca;
          }
LAB_0c976dee:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar6 & (uint)pbVar8) * 4) = 0x2013db6c;
          uVar19 = (uint)puVar6 & (uint)pbVar8;
          piVar21 = (int *)*piVar4;
          while (piVar22 = piVar21, piVar22 != (int *)0x0) {
            uVar20 = piVar22[1] & (uint)pbVar8;
            if (uVar20 != uVar19) {
              if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar20 * 4) = piVar4;
              }
              else {
                *piVar4 = *piVar22;
                *piVar22 = **(int **)(*unaff_r11 + uVar20 * 4);
                **(undefined4 **)(*unaff_r11 + uVar20 * 4) = piVar22;
                piVar22 = piVar4;
                uVar20 = uVar19;
              }
            }
            uVar19 = uVar20;
            piVar4 = piVar22;
            piVar21 = (int *)*piVar22;
          }
        }
LAB_0c974fca:
        unaff_r6 = (uint *)unaff_r11[1];
      }
      else {
LAB_0c974ec6:
        if (((uint)((int)puVar14 + -1) & (uint)puVar14) != 0) {
          unaff_r7[9] = puVar16;
          unaff_r7[10] = puVar10;
          puVar14 = (uint *)FUN_0c14b6ec(puVar14);
          puVar16 = (uint *)unaff_r7[9];
          puVar10 = (uint *)unaff_r7[10];
          unaff_r6 = (uint *)unaff_r11[1];
        }
        if (unaff_r6 < puVar14) {
          cVar25 = SBORROW4((int)puVar14,0x40000000);
          cVar24 = (int)(puVar14 + -0x10000000) < 0;
          unaff_r7[9] = puVar16;
          unaff_r7[10] = puVar10;
          if (puVar14 < (uint *)0x40000000) {
            puVar18 = (undefined4 *)FUN_0c689664((int)puVar14 << 2);
            puVar16 = (uint *)unaff_r7[9];
            puVar10 = (uint *)unaff_r7[10];
            iVar3 = *unaff_r11;
            *unaff_r11 = (int)puVar18;
            if (iVar3 != 0) {
LAB_0c974ef6:
              iVar9 = unaff_r11[1];
              unaff_r7[9] = puVar16;
              unaff_r7[10] = puVar10;
              FUN_0c688864(iVar3,iVar9 << 2);
              puVar16 = (uint *)unaff_r7[9];
              puVar10 = (uint *)unaff_r7[10];
              puVar18 = (undefined4 *)*unaff_r11;
            }
            pbVar8 = (byte *)0x0;
            unaff_r11[1] = (int)puVar14;
            *puVar18 = 0;
            if (puVar14 != (uint *)0x1) goto LAB_0c974f1a;
            piVar4 = (int *)unaff_r11[2];
            if (piVar4 != (int *)0x0) {
              puVar6 = (uint *)piVar4[1];
              goto LAB_0c976dee;
            }
            goto LAB_0c974fca;
          }
          goto LAB_0c977512;
        }
LAB_0c9768f2:
        if (puVar14 < unaff_r6) goto LAB_0c9768f8;
      }
      in_r12 = (uint *)((int)unaff_r6 + -1);
      puVar17 = (uint *)puVar10[1];
      iVar3 = *unaff_r11;
      uVar19 = (uint)unaff_r6 & (uint)in_r12;
LAB_0c974fdc:
      if (uVar19 == 0) goto LAB_0c976964;
      if (unaff_r6 <= puVar17) {
        puVar17 = (uint *)((int)puVar17 - (int)unaff_r6 * ((uint)puVar17 / (uint)unaff_r6));
      }
      puVar14 = *(uint **)(iVar3 + (int)puVar17 * 4);
      if (puVar14 != (uint *)0x0) goto LAB_0c974ffa;
LAB_0c976976:
      *puVar10 = unaff_r11[2];
      unaff_r11[2] = (int)puVar10;
      *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013db6c;
      if (*puVar10 != 0) {
        puVar14 = *(uint **)(*puVar10 + 4);
        if (uVar19 == 0) {
          puVar14 = (uint *)((uint)puVar14 & (uint)in_r12);
        }
        else if (unaff_r6 <= puVar14) {
          puVar14 = (uint *)((int)puVar14 - (int)unaff_r6 * ((uint)puVar14 / (uint)unaff_r6));
        }
        *(uint **)(*unaff_r11 + (int)puVar14 * 4) = puVar10;
      }
    }
    else {
      in_r12 = (uint *)((int)unaff_r6 + -1);
      uVar19 = (uint)unaff_r6 & (uint)in_r12;
      unaff_r7[9] = in_r12;
      if (uVar19 == 0) {
        unaff_r7[10] = (uint *)((uint)in_r12 & (uint)puVar17);
        puVar5 = (uint *)((uint)in_r12 & (uint)puVar17);
LAB_0c974dd6:
        iVar3 = *unaff_r11;
        puVar18 = *(undefined4 **)(iVar3 + (int)puVar5 * 4);
        if (puVar18 == (undefined4 *)0x0) goto LAB_0c976b06;
LAB_0c974de4:
        puVar6 = (uint *)*puVar18;
        if (puVar6 == (uint *)0x0) goto LAB_0c976b06;
        unaff_r7[6] = in_r12;
        unaff_r7[7] = puVar16;
        unaff_r7[8] = puVar12;
        unaff_r7[5] = puVar10;
        puVar12 = (uint *)unaff_r7[10];
        unaff_r7[4] = iVar3;
        unaff_r7[10] = uVar19;
        do {
          puVar16 = (uint *)puVar6[1];
          if (puVar17 != puVar16) {
            if (unaff_r7[10] == 0) {
              do {
                if ((puVar12 != (uint *)((uint)puVar16 & unaff_r7[9])) ||
                   (puVar6 = (uint *)*puVar6, puVar6 == (uint *)0x0)) goto LAB_0c974e5e;
                puVar16 = (uint *)puVar6[1];
              } while (puVar17 != puVar16);
            }
            else {
              do {
                if (unaff_r6 <= puVar16) {
                  puVar16 = (uint *)((int)puVar16 - (int)unaff_r6 * ((uint)puVar16 / (uint)unaff_r6)
                                    );
                }
                if ((puVar12 != puVar16) || (puVar6 = (uint *)*puVar6, puVar6 == (uint *)0x0))
                goto LAB_0c974e5e;
                puVar16 = (uint *)puVar6[1];
              } while (puVar17 != puVar16);
            }
          }
          bVar2 = (byte)puVar6[2];
          in_r12 = (uint *)(bVar2 & 1);
          if ((bVar2 & 1) == 0) {
            uVar19 = (uint)(bVar2 >> 1);
            if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) goto LAB_0c9766b6;
            if (uVar19 != (byte)((byte)*puVar14 >> 1)) goto LAB_0c974e58;
            pbVar8 = (byte *)((int)puVar10 + 9);
LAB_0c9766ec:
            if (uVar19 != 0) {
              pbVar8 = pbVar8 + -1;
              puVar16 = puVar6 + 2;
              while( true ) {
                puVar16 = (uint *)((int)puVar16 + 1);
                pbVar8 = pbVar8 + 1;
                if (*(byte *)puVar16 != *pbVar8) break;
                in_r12 = (uint *)((uVar19 - (int)puVar16) + -1);
                if ((byte *)((int)puVar6 + 9) + (int)in_r12 == (byte *)0x0) goto LAB_0c97670e;
              }
              goto LAB_0c974e58;
            }
LAB_0c97670e:
            puVar16 = (uint *)unaff_r7[7];
            puVar10 = (uint *)unaff_r7[8];
            goto joined_r0x0c976718;
          }
          uVar19 = puVar6[3];
          if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
LAB_0c9766b6:
            if (puVar10[3] == uVar19) {
              pbVar8 = (byte *)puVar10[4];
              if ((bVar2 & 1) == 0) goto LAB_0c9766ec;
              uVar19 = puVar6[4];
              goto LAB_0c974e4e;
            }
          }
          else if (uVar19 == (byte)((byte)*puVar14 >> 1)) {
            uVar19 = puVar6[4];
            pbVar8 = (byte *)((int)puVar10 + 9);
LAB_0c974e4e:
            iVar3 = FUN_0c130b48(uVar19,pbVar8);
            if (iVar3 == 0) goto LAB_0c97670e;
          }
LAB_0c974e58:
          puVar6 = (uint *)*puVar6;
        } while (puVar6 != (uint *)0x0);
LAB_0c974e5e:
        puVar16 = (uint *)unaff_r7[7];
        puVar12 = (uint *)unaff_r7[8];
        puVar10 = (uint *)unaff_r7[5];
        in_r12 = (uint *)unaff_r7[6];
        fVar27 = (float)unaff_r11[4];
        fVar29 = (float)(unaff_r11[3] + 1);
        fVar28 = (float)unaff_r6 * fVar27;
        uVar19 = unaff_r7[10];
        iVar3 = unaff_r7[4];
        if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28))) goto LAB_0c974e96;
        goto LAB_0c974fdc;
      }
      if (puVar17 < unaff_r6) {
        unaff_r7[10] = puVar17;
        puVar5 = puVar17;
        goto LAB_0c974dd6;
      }
      iVar9 = (int)puVar17 - (int)unaff_r6 * ((uint)puVar17 / (uint)unaff_r6);
      iVar3 = *unaff_r11;
      unaff_r7[10] = iVar9;
      puVar18 = *(undefined4 **)(iVar3 + iVar9 * 4);
      if (puVar18 != (undefined4 *)0x0) goto LAB_0c974de4;
LAB_0c976b06:
      fVar27 = (float)unaff_r11[4];
      fVar29 = (float)(unaff_r11[3] + 1);
      if (-1 < (int)((uint)((float)unaff_r6 * fVar27 < fVar29) << 0x1f)) goto LAB_0c974fdc;
LAB_0c974e96:
      puVar14 = (uint *)((int)unaff_r6 * 2);
      if (unaff_r6 < (uint *)0x3) goto LAB_0c976b36;
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      puVar17 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if ((unaff_r7[9] & (uint)unaff_r6) != 0) {
        puVar14 = (uint *)((int)puVar14 + 1);
      }
      if (puVar14 < puVar17) {
        puVar14 = puVar17;
      }
      if (puVar14 != (uint *)0x1) goto LAB_0c974ec6;
      puVar14 = (uint *)0x2;
LAB_0c9768f8:
      fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      puVar17 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      puVar6 = puVar14;
      if (((uint *)0x2 < unaff_r6) && (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) == 0)) {
        if ((uint *)0x1 < puVar17) {
          puVar17 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar17 + -1)) & 0xff));
          if (puVar14 < puVar17) goto LAB_0c976c28;
          goto LAB_0c976c2e;
        }
        if (puVar17 <= puVar14) goto LAB_0c97692e;
        puVar6 = (uint *)0x1;
LAB_0c976c36:
        unaff_r7[9] = puVar16;
        unaff_r7[10] = puVar10;
        puVar18 = (undefined4 *)FUN_0c689664((int)puVar6 * 4);
        puVar16 = (uint *)unaff_r7[9];
        puVar10 = (uint *)unaff_r7[10];
        iVar3 = *unaff_r11;
        *unaff_r11 = (int)puVar18;
        if (iVar3 == 0) {
          unaff_r11[1] = (int)puVar6;
        }
        else {
          iVar9 = unaff_r11[1];
          unaff_r7[9] = puVar16;
          unaff_r7[10] = puVar10;
          FUN_0c688864(iVar3,iVar9 << 2);
          puVar16 = (uint *)unaff_r7[9];
          puVar10 = (uint *)unaff_r7[10];
          puVar18 = (undefined4 *)*unaff_r11;
          unaff_r11[1] = (int)puVar6;
        }
        pbVar8 = (byte *)0x0;
        *puVar18 = 0;
        if (puVar6 == (uint *)0x1) {
          piVar4 = (int *)unaff_r11[2];
          if (piVar4 != (int *)0x0) {
            puVar14 = (uint *)piVar4[1];
LAB_0c97745a:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar14 & (uint)pbVar8) * 4) = 0x2013db6c;
            uVar19 = (uint)puVar14 & (uint)pbVar8;
            piVar21 = (int *)*piVar4;
            while (piVar22 = piVar21, piVar22 != (int *)0x0) {
              uVar20 = piVar22[1] & (uint)pbVar8;
              if (uVar20 != uVar19) {
                if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar20 * 4) = piVar4;
                }
                else {
                  *piVar4 = *piVar22;
                  *piVar22 = **(undefined4 **)(*unaff_r11 + uVar20 * 4);
                  **(int **)(*unaff_r11 + uVar20 * 4) = (int)piVar22;
                  piVar22 = piVar4;
                  uVar20 = uVar19;
                }
              }
              uVar19 = uVar20;
              piVar4 = piVar22;
              piVar21 = (int *)*piVar22;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while ((int)puVar6 * 4 - iVar3 != 0);
          piVar4 = (int *)unaff_r11[2];
          if (piVar4 != (int *)0x0) {
            pbVar8 = (byte *)((int)puVar6 + -1);
            puVar14 = (uint *)piVar4[1];
            if (((uint)pbVar8 & (uint)puVar6) == 0) goto LAB_0c97745a;
            if (puVar6 <= puVar14) {
              puVar14 = (uint *)((int)puVar14 - (int)puVar6 * ((uint)puVar14 / (uint)puVar6));
            }
            *(undefined4 *)(*unaff_r11 + (int)puVar14 * 4) = 0x2013db6c;
            for (piVar21 = (int *)*piVar4; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
              puVar17 = (uint *)piVar21[1];
              if (puVar6 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar6 * ((uint)puVar17 / (uint)puVar6));
              }
              if (puVar17 != puVar14) {
                if (*(int *)(*unaff_r11 + (int)puVar17 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)puVar17 * 4) = piVar4;
                }
                else {
                  *piVar4 = *piVar21;
                  *piVar21 = **(int **)(*unaff_r11 + (int)puVar17 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar17 * 4) = piVar21;
                  piVar21 = piVar4;
                  puVar17 = puVar14;
                }
              }
              piVar4 = piVar21;
              puVar14 = puVar17;
            }
          }
        }
        goto LAB_0c974fca;
      }
      unaff_r7[9] = puVar16;
      unaff_r7[10] = puVar10;
      puVar17 = (uint *)FUN_0c14b6ec(puVar17);
      puVar16 = (uint *)unaff_r7[9];
      puVar10 = (uint *)unaff_r7[10];
      if (puVar14 < puVar17) {
LAB_0c976c28:
        puVar6 = puVar17;
        if (unaff_r6 <= puVar17) goto LAB_0c974fca;
LAB_0c976c2e:
        cVar25 = SBORROW4((int)puVar6,0x40000000);
        cVar24 = (int)(puVar6 + -0x10000000) < 0;
        if (puVar6 < (uint *)0x40000000) goto LAB_0c976c36;
        goto LAB_0c977512;
      }
LAB_0c97692e:
      if (puVar14 != (uint *)0x0) goto LAB_0c976c2e;
      iVar3 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar3 == 0) {
        unaff_r11[1] = 0;
        iVar3 = 0;
      }
      else {
        iVar9 = unaff_r11[1];
        unaff_r7[9] = puVar16;
        unaff_r7[10] = puVar10;
        FUN_0c688864(iVar3,iVar9 << 2);
        puVar16 = (uint *)unaff_r7[9];
        puVar10 = (uint *)unaff_r7[10];
        iVar3 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      unaff_r6 = (uint *)0x0;
      in_r12 = (uint *)0xffffffff;
      puVar17 = (uint *)puVar10[1];
LAB_0c976964:
      puVar17 = (uint *)((uint)puVar17 & (uint)in_r12);
      puVar14 = *(uint **)(iVar3 + (int)puVar17 * 4);
      uVar19 = 0;
      if (puVar14 == (uint *)0x0) goto LAB_0c976976;
LAB_0c974ffa:
      *puVar10 = *puVar14;
      *puVar14 = (uint)puVar10;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    puVar10 = puVar12;
joined_r0x0c976718:
    puVar16 = puVar16 + 5;
    if (puVar10 == (uint *)0x0) {
      unaff_r7[9] = puVar16;
      puVar12 = unaff_r9;
      if (puVar16 != unaff_r7 + 0x2b) goto LAB_0c975390;
      goto LAB_0c975060;
    }
  } while (puVar16 != unaff_r7 + 0x2b);
  bVar2 = (byte)puVar10[2];
  puVar14 = (uint *)*puVar10;
  while( true ) {
    puVar6 = puVar14;
    if ((int)((uint)bVar2 << 0x1f) < 0) {
      FUN_0c688864(puVar10[4],puVar10[2] & 0xfffffffe);
      FUN_0c688864(puVar10,0x1c);
    }
    else {
      FUN_0c688864(puVar10,0x1c);
    }
    if (puVar6 == (uint *)0x0) break;
    bVar2 = (byte)puVar6[2];
    puVar14 = (uint *)*puVar6;
    puVar10 = puVar6;
  }
LAB_0c975060:
  puVar14 = unaff_r7 + 0x2b;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x26) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x28],unaff_r7[0x26] & 0xfffffffe);
  }
  puVar10 = (uint *)((uint)*(byte *)(unaff_r7 + 0x21) << 0x1f);
  if ((int)puVar10 < 0) {
    FUN_0c688864(unaff_r7[0x23],unaff_r7[0x21] & 0xfffffffe);
  }
  puVar17 = puRam2013db60;
  puVar12 = puRam2013db5c;
  puVar6 = (uint *)0x2013db58;
  puVar16 = (uint *)(uRam2013db58 << 0x1f);
  if ((int)puVar16 < 0) {
    if (puRam2013db5c < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x2b) = (char)((int)puRam2013db5c << 1);
      iVar3 = (int)unaff_r7 + 0xad;
    }
    else {
      cVar25 = SCARRY4((int)puRam2013db5c,0x11);
      cVar24 = (int)((int)puRam2013db5c + 0x11) < 0;
      unaff_r6 = puRam2013db5c;
      unaff_r9 = puRam2013db60;
      if ((uint *)0xffffffef < puRam2013db5c) goto LAB_0c977512;
      puVar10 = puRam2013db5c + 4;
      iVar3 = FUN_0c689664((uint)puVar10 & 0xfffffff0);
      unaff_r7[0x2b] = (uint)puVar10 & 0xfffffff0 | 1;
      unaff_r7[0x2c] = puVar12;
      unaff_r7[0x2d] = iVar3;
    }
    func_0x0ca00680(iVar3,puVar17,(byte *)((int)puVar12 + 1));
  }
  else {
    *puVar14 = uRam2013db58;
    unaff_r7[0x2c] = puVar12;
    unaff_r7[0x2d] = puVar17;
    puVar17 = unaff_r9;
  }
  puVar10 = (uint *)FUN_0c8cb898();
  FUN_0c97248c(puVar14,0x2013db78);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2b) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2d],unaff_r7[0x2b] & 0xfffffffe);
  }
  unaff_r9 = puRam2013db60;
  puVar12 = puRam2013db5c;
  puVar16 = (uint *)(uRam2013db58 & 0xff);
  if ((int)puVar16 << 0x1f < 0) {
    if (puRam2013db5c < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x2b) = (char)((int)puRam2013db5c << 1);
      iVar3 = (int)unaff_r7 + 0xad;
    }
    else {
      cVar25 = SCARRY4((int)puRam2013db5c,0x11);
      cVar24 = (int)((int)puRam2013db5c + 0x11) < 0;
      unaff_r6 = puRam2013db5c;
      if ((uint *)0xffffffef < puRam2013db5c) goto LAB_0c977512;
      puVar10 = puRam2013db5c + 4;
      iVar3 = FUN_0c689664((uint)puVar10 & 0xfffffff0);
      unaff_r7[0x2b] = (uint)puVar10 & 0xfffffff0 | 1;
      unaff_r7[0x2c] = puVar12;
      unaff_r7[0x2d] = iVar3;
    }
    func_0x0ca00680(iVar3,unaff_r9,(byte *)((int)puVar12 + 1));
  }
  else {
    *puVar14 = uRam2013db58;
    unaff_r7[0x2c] = puVar12;
    unaff_r7[0x2d] = unaff_r9;
    unaff_r9 = puVar17;
  }
  uVar7 = FUN_0c8cb898();
  FUN_0c973050(puVar14,0x2013db8c,uVar7);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2b) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2d],unaff_r7[0x2b] & 0xfffffffe);
  }
  puVar17 = puRam2013db60;
  puVar12 = puRam2013db5c;
  puVar16 = (uint *)(uRam2013db58 & 0xff);
  puVar10 = (uint *)((int)puVar16 << 0x1f);
  if ((int)puVar10 < 0) {
    if (puRam2013db5c < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x2b) = (char)((int)puRam2013db5c << 1);
      iVar3 = (int)unaff_r7 + 0xad;
    }
    else {
      cVar25 = SCARRY4((int)puRam2013db5c,0x11);
      cVar24 = (int)((int)puRam2013db5c + 0x11) < 0;
      unaff_r6 = puRam2013db5c;
      if ((uint *)0xffffffef < puRam2013db5c) {
LAB_0c977512:
        puVar17 = (uint *)0xc977517;
        heapcheck();
        uStack_14 = puRam00000023;
        iStack_18 = (int)puRam0000001f;
        piStack_1c = (int *)puRam0000001b;
        uVar19 = (uint)puRam00000017;
        iVar3 = (int)puRam00000013;
        if (cVar24 == cVar25) {
          if (cVar25 != '\0') {
            *(short *)((int)puVar26 + (int)extraout_r1) = (short)unaff_r6;
            in_stack_00000014 = puRam00000023;
            in_stack_00000010 = (int)puRam0000001f;
            in_stack_0000000c = (int *)puRam0000001b;
            uVar19 = (uint)puRam00000017;
            iVar3 = (int)puRam00000013;
            bVar1 = puRam0000001f != (uint *)0x0;
            puVar14 = puVar16;
            puVar6 = puVar16;
            puRam0000001f = puVar16;
            puRam00000023 = puVar10;
            if (bVar1) {
              uVar20 = ((int *)puRam0000001b)[1];
              if (((uint)puRam00000017 & (int)puRam00000017 - 1U) == 0) {
                uVar20 = uVar20 & (int)puRam00000017 - 1U;
              }
              else if (puRam00000017 <= uVar20) {
                uVar20 = uVar20 - (int)puRam00000017 * (uVar20 / (uint)puRam00000017);
              }
              piVar4 = (int *)((int)puRam00000013 + uVar20 * 4);
              puRam00000013 = puVar16;
              puRam00000017 = puVar16;
              puRam0000001b = puVar16;
              *piVar4 = (int)&stack0x0000000c;
              puVar16 = puRam00000013;
              puVar14 = puRam00000017;
              puVar6 = puRam0000001b;
              if (puRam0000001f != (uint *)0x0) {
                puVar14 = (uint *)puRam0000001b[1];
                if (((uint)puRam00000017 & (uint)((int)puRam00000017 + -1)) == 0) {
                  puVar14 = (uint *)((uint)puVar14 & (uint)((int)puRam00000017 + -1));
                }
                else if (puRam00000017 <= puVar14) {
                  puVar14 = (uint *)((int)puVar14 -
                                    (int)puRam00000017 * ((uint)puVar14 / (uint)puRam00000017));
                }
                puRam00000013[(int)puVar14] = 0x1b;
                puVar16 = puRam00000013;
                puVar14 = puRam00000017;
                puVar6 = puRam0000001b;
              }
            }
            puRam0000001b = puVar6;
            puRam00000017 = puVar14;
            puRam00000013 = puVar16;
            if (in_stack_0000000c != (int *)0x0) {
              bVar2 = *(byte *)(in_stack_0000000c + 5);
              piVar21 = (int *)*in_stack_0000000c;
              piVar4 = in_stack_0000000c;
              while( true ) {
                piVar22 = piVar21;
                if ((int)((uint)bVar2 << 0x1f) < 0) {
                  FUN_0c688864(piVar4[7],piVar4[5] & 0xfffffffe);
                  FUN_0c688864(piVar4,0x24);
                }
                else {
                  FUN_0c688864(piVar4,0x24);
                }
                if (piVar22 == (int *)0x0) break;
                bVar2 = *(byte *)(piVar22 + 5);
                piVar21 = (int *)*piVar22;
                piVar4 = piVar22;
              }
            }
            if (iVar3 != 0) {
              FUN_0c688864(iVar3,uVar19 << 2);
            }
            return;
          }
          puRam00000023 = (uint *)0x3f800000;
          puRam00000013 = (uint *)0x0;
          puRam0000001f = (uint *)0x0;
          puRam00000017 = (uint *)0x0;
          puRam0000001b = (uint *)0x0;
          if (iStack_18 != 0) {
            uVar20 = piStack_1c[1];
            if ((uVar19 & uVar19 - 1) == 0) {
              uVar20 = uVar20 & uVar19 - 1;
            }
            else if (uVar19 <= uVar20) {
              uVar20 = uVar20 - uVar19 * (uVar20 / uVar19);
            }
            *(int ***)(iVar3 + uVar20 * 4) = &piStack_1c;
            if (puRam0000001f != (uint *)0x0) {
              uVar20 = *(uint *)((int)puRam0000001b + 4);
              if (((uint)puRam00000017 & (int)puRam00000017 - 1U) == 0) {
                uVar20 = uVar20 & (int)puRam00000017 - 1U;
              }
              else if (puRam00000017 <= uVar20) {
                uVar20 = uVar20 - (int)puRam00000017 * (uVar20 / (uint)puRam00000017);
              }
              *(undefined4 *)((int)puRam00000013 + uVar20 * 4) = 0x1b;
            }
          }
          puStack_10 = puVar14;
          puStack_c = puVar6;
          puStack_8 = puVar26;
          puStack_4 = puVar17;
          if (piStack_1c != (int *)0x0) {
            bVar2 = *(byte *)(piStack_1c + 2);
            piVar21 = (int *)*piStack_1c;
            piVar4 = piStack_1c;
            while( true ) {
              piVar22 = piVar21;
              if ((int)((uint)bVar2 << 0x1f) < 0) {
                FUN_0c688864(piVar4[4],piVar4[2] & 0xfffffffe);
                FUN_0c688864(piVar4,0x1c);
              }
              else {
                FUN_0c688864(piVar4,0x1c);
              }
              if (piVar22 == (int *)0x0) break;
              bVar2 = *(byte *)(piVar22 + 2);
              piVar21 = (int *)*piVar22;
              piVar4 = piVar22;
            }
          }
          if (iVar3 != 0) {
            FUN_0c688864(iVar3,uVar19 << 2);
          }
          return;
        }
        pbVar8 = (byte *)0x23;
        puVar12 = extraout_r1;
        do {
          in_r12[(int)puVar16] = (uint)puVar10;
          puVar14 = puVar17;
          while( true ) {
            do {
              puVar6 = puVar16;
              puVar10 = puVar12;
              puVar12 = (uint *)*puVar10;
              if (puVar12 == (uint *)0x0) goto LAB_0c975f06;
LAB_0c977434:
              puVar16 = (uint *)(puVar12[1] & (uint)pbVar8);
            } while (puVar16 == puVar6);
            in_r12 = (uint *)*unaff_r9;
            puVar17 = puVar14;
            if (in_r12[(int)puVar16] == 0) break;
            *puVar10 = *puVar12;
            *puVar12 = **(uint **)(*unaff_r9 + (int)puVar16 * 4);
            **(undefined4 **)(*unaff_r9 + (int)puVar16 * 4) = puVar12;
            puVar12 = puVar10;
            puVar16 = puVar6;
          }
        } while( true );
      }
      puVar10 = puRam2013db5c + 4;
      iVar3 = FUN_0c689664((uint)puVar10 & 0xfffffff0);
      unaff_r7[0x2b] = (uint)puVar10 & 0xfffffff0 | 1;
      unaff_r7[0x2c] = puVar12;
      unaff_r7[0x2d] = iVar3;
    }
    func_0x0ca00680(iVar3,puVar17,(byte *)((int)puVar12 + 1));
  }
  else {
    *puVar14 = uRam2013db58;
    unaff_r7[0x2c] = puVar12;
    unaff_r7[0x2d] = puVar17;
  }
  uVar7 = FUN_0c8cb8ac();
  FUN_0c973c14(puVar14,0x2013db64,uVar7);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2b) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2d],unaff_r7[0x2b] & 0xfffffffe);
    return;
  }
  return;
code_r0x0c97593e:
  *puVar16 = *puVar10;
  *puVar10 = **(uint **)(*unaff_r9 + (int)puVar5 * 4);
  **(undefined4 **)(*unaff_r9 + (int)puVar5 * 4) = puVar10;
  puVar12 = (uint *)*puVar16;
  puVar10 = puVar16;
  goto joined_r0x0c97591c;
code_r0x0c975c38:
  *puVar14 = *puVar10;
  in_r12 = *(uint **)(*unaff_r9 + uVar19 * 4);
  *puVar10 = *in_r12;
  **(undefined4 **)(*unaff_r9 + uVar19 * 4) = puVar10;
  puVar12 = (uint *)*puVar14;
  goto joined_r0x0c975c20;
code_r0x0c975eca:
  *piVar4 = *piVar22;
  *piVar22 = **(int **)(*unaff_r9 + (int)puVar12 * 4);
  **(undefined4 **)(*unaff_r9 + (int)puVar12 * 4) = piVar22;
  piVar21 = (int *)*piVar4;
  goto joined_r0x0c975eb8;
code_r0x0c974f8e:
  *piVar4 = *piVar21;
  *piVar21 = **(int **)(*unaff_r11 + (int)puVar17 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar17 * 4) = piVar21;
  piVar21 = (int *)*piVar4;
  goto joined_r0x0c974f5a;
code_r0x0c97566c:
  *piVar21 = *piVar22;
  *piVar22 = **(int **)(*unaff_r11 + (int)in_r12 * 4);
  **(undefined4 **)(*unaff_r11 + (int)in_r12 * 4) = piVar22;
  piVar22 = (int *)*piVar21;
  in_r12 = puVar10;
  goto joined_r0x0c97565a;
code_r0x0c975af4:
  *piVar21 = *piVar22;
  *piVar22 = **(int **)(*unaff_r11 + (int)puVar6 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar6 * 4) = piVar22;
  piVar22 = (int *)*piVar21;
  goto joined_r0x0c975ae2;
}


