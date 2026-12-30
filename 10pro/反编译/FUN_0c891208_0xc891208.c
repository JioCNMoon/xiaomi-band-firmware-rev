// FUN_0c891208 @ 0xc891208  (thumb)

/* WARNING: Instruction at (ram,0x0c892dac) overlaps instruction at (ram,0x0c892daa)
    */
/* WARNING: Removing unreachable block (ram,0x0c892df6) */
/* WARNING: Removing unreachable block (ram,0x0c892e24) */
/* WARNING: Removing unreachable block (ram,0x0c892eb2) */
/* WARNING: Removing unreachable block (ram,0x0c892e2c) */
/* WARNING: Removing unreachable block (ram,0x0c892e30) */
/* WARNING: Removing unreachable block (ram,0x0c892e34) */
/* WARNING: Removing unreachable block (ram,0x0c892e38) */
/* WARNING: Removing unreachable block (ram,0x0c892e44) */
/* WARNING: Removing unreachable block (ram,0x0c892eb6) */
/* WARNING: Removing unreachable block (ram,0x0c892eba) */
/* WARNING: Removing unreachable block (ram,0x0c892ebe) */
/* WARNING: Removing unreachable block (ram,0x0c892ec2) */
/* WARNING: Removing unreachable block (ram,0x0c892e54) */
/* WARNING: Removing unreachable block (ram,0x0c892e56) */
/* WARNING: Removing unreachable block (ram,0x0c892e5c) */
/* WARNING: Removing unreachable block (ram,0x0c892e5e) */
/* WARNING: Removing unreachable block (ram,0x0c892e60) */
/* WARNING: Removing unreachable block (ram,0x0c892e6c) */
/* WARNING: Removing unreachable block (ram,0x0c892e76) */
/* WARNING: Removing unreachable block (ram,0x0c892e84) */
/* WARNING: Removing unreachable block (ram,0x0c892e9c) */
/* WARNING: Removing unreachable block (ram,0x0c892ea4) */
/* WARNING: Removing unreachable block (ram,0x0c892eac) */

void FUN_0c891208(void)

{
  byte bVar1;
  undefined8 uVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint *puVar10;
  uint *puVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  uint *puVar15;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  uint uVar24;
  uint *unaff_r11;
  uint *in_r12;
  bool bVar25;
  char cVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  uint *puStack_11c;
  uint uStack_118;
  undefined1 uStack_114;
  uint uStack_110;
  uint uStack_10c;
  undefined1 uStack_108;
  uint *puStack_104;
  uint auStack_c4 [2];
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined1 auStack_b4 [4];
  uint *puStack_b0;
  uint *puStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  uint uStack_a0;
  undefined1 uStack_9c;
  uint uStack_98;
  undefined *puStack_94;
  undefined *puStack_90;
  uint uStack_8c;
  undefined4 uStack_88;
  uint *puStack_84;
  undefined1 uStack_80;
  undefined4 uStack_7c;
  undefined *puStack_78;
  undefined *puStack_74;
  uint uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  undefined *puStack_5c;
  undefined *puStack_58;
  uint uStack_54;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  uint uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  uint uStack_28;
  
  puVar4 = puRam2013d1c4;
  puVar11 = (uint *)0x0;
  puVar10 = (uint *)0x2;
  puVar23 = (uint *)0x2013d1c0;
  auStack_c4[0] = 0;
  uStack_b8 = 2;
  if (puRam2013d1c4 == (uint *)0x0) {
LAB_0c891620:
    puStack_11c = (uint *)auStack_b4;
    puVar4 = (uint *)0x113;
    unaff_r11 = puStack_11c;
    puVar19 = puRam2013d1c4;
joined_r0x0c891632:
    puVar11 = puVar19;
    puRam2013d1c4 = puVar19;
    if (puVar19 != (uint *)0x0) {
      uVar24 = (int)puVar19 - 1;
      puVar10 = (uint *)((uint)puVar19 & uVar24);
      if (puVar10 == (uint *)0x0) {
        puVar21 = (uint *)((uint)puVar4 & uVar24);
      }
      else {
        puVar21 = puVar4;
        if (puVar19 <= puVar4) {
          puVar21 = (uint *)((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
        }
      }
      puVar11 = (uint *)((int)puVar21 << 2);
      if (((int *)puRam2013d1c0[(int)puVar21] != (int *)0x0) &&
         (piVar12 = *(int **)puRam2013d1c0[(int)puVar21], piVar12 != (int *)0x0)) {
        if (puVar10 == (uint *)0x0) {
          do {
            if (puVar4 == (uint *)piVar12[1]) {
              puVar10 = (uint *)piVar12[2];
              if (puVar4 == puVar10) goto joined_r0x0c891756;
            }
            else {
              puVar10 = (uint *)((uint)piVar12[1] & uVar24);
              if (puVar21 != puVar10) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
        else {
          do {
            puVar10 = (uint *)piVar12[1];
            if (puVar4 == puVar10) {
              puVar10 = (uint *)piVar12[2];
              if (puVar4 == puVar10) goto joined_r0x0c891756;
            }
            else {
              if (puVar19 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)puVar19 * ((uint)puVar10 / (uint)puVar19));
              }
              if (puVar21 != puVar10) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
      }
    }
    puVar21 = (uint *)FUN_0c689664(0x24);
    puVar6 = puVar21 + 2;
    if (puVar6 != (uint *)0x0) {
      uVar24 = unaff_r11[-6];
      puVar21[2] = unaff_r11[-7];
      uVar7 = unaff_r11[-5];
      puVar21[3] = uVar24;
      puVar21[4] = uVar7;
      if ((int)((uint)(byte)unaff_r11[-4] << 0x1f) < 0) {
        puVar10 = (uint *)unaff_r11[-3];
        uVar24 = unaff_r11[-2];
        if (puVar10 < (uint *)0xb) {
          *(char *)(puVar21 + 5) = (char)((int)puVar10 << 1);
          uVar7 = (int)puVar21 + 0x15;
        }
        else {
          cVar26 = puVar10 == (uint *)0xffffffef;
          if ((uint *)0xffffffef < puVar10) goto LAB_0c892dec;
          uVar7 = FUN_0c689664((uint)(puVar10 + 4) & 0xfffffff0);
          puVar21[6] = (uint)puVar10;
          puVar21[7] = uVar7;
          puVar21[5] = (uint)(puVar10 + 4) & 0xfffffff0 | 1;
        }
        func_0x0c4c7d80(uVar7,uVar24,(int)puVar10 + 1);
      }
      else {
        in_r12 = puVar21 + 5;
        uVar24 = unaff_r11[-3];
        uVar7 = unaff_r11[-2];
        *in_r12 = unaff_r11[-4];
        puVar21[6] = uVar24;
        puVar21[7] = uVar7;
      }
      puVar10 = (uint *)(uint)(byte)unaff_r11[-1];
      *(byte *)(puVar21 + 8) = (byte)unaff_r11[-1];
    }
    fVar27 = fRam2013d1d0;
    fVar29 = (float)(uRam2013d1cc + 1);
    fVar28 = (float)puVar19 * fRam2013d1d0;
    puVar21[1] = (uint)puVar4;
    *puVar21 = 0;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      puVar6 = puRam2013d1c0;
      if (puVar19 == (uint *)0x0) {
        puVar11 = (uint *)0x1;
        goto LAB_0c891a28;
      }
LAB_0c891710:
      puVar14 = *(undefined4 **)((int)puVar6 + (int)puVar11);
      if (puVar14 != (undefined4 *)0x0) goto LAB_0c89171a;
LAB_0c891b48:
      puVar4 = puVar21;
      *puVar21 = (uint)puRam2013d1c8;
      puRam2013d1c8 = puVar4;
      *(undefined4 *)((int)puVar6 + (int)puVar11) = 0x2013d1c8;
      puVar4 = puRam2013d1c0;
      if (*puVar21 != 0) {
        puVar10 = *(uint **)(*puVar21 + 4);
        if (((uint)puVar19 & (int)puVar19 - 1U) == 0) {
          puVar10 = (uint *)((uint)puVar10 & (int)puVar19 - 1U);
        }
        else if (puVar19 <= puVar10) {
          puVar10 = (uint *)((int)puVar10 - (int)puVar19 * ((uint)puVar10 / (uint)puVar19));
        }
        puRam2013d1c0[(int)puVar10] = (uint)puVar21;
        puVar10 = puVar4;
      }
    }
    else {
      puVar11 = (uint *)((int)puVar19 * 2);
      if (puVar19 < (uint *)0x3) {
        puVar11 = (uint *)((int)puVar11 + 1);
      }
      else if (((int)puVar19 - 1U & (uint)puVar19) != 0) {
        puVar11 = (uint *)((int)puVar11 + 1);
      }
LAB_0c891a28:
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      puVar22 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (puVar22 < puVar11) {
        puVar22 = puVar11;
      }
      if (puVar22 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d1c4) {
          puVar22 = (uint *)0x2;
          goto LAB_0c891ce2;
        }
        puVar10 = (uint *)FUN_0c689664(8);
        if (puRam2013d1c0 != (uint *)0x0) {
          puVar22 = (uint *)0x2;
          puVar11 = puRam2013d1c0;
          puRam2013d1c0 = puVar10;
          goto LAB_0c891a76;
        }
        puRam2013d1c0 = puVar10;
        *puVar10 = 0;
        puVar22 = (uint *)0x2;
        puRam2013d1c4 = (uint *)0x2;
LAB_0c891a94:
        iVar16 = 4;
        do {
          *(undefined4 *)((int)puRam2013d1c0 + iVar16) = 0;
          puVar10 = puRam2013d1c8;
          iVar16 = iVar16 + 4;
        } while (iVar16 != (int)puVar22 * 4);
        if (puRam2013d1c8 != (uint *)0x0) {
          uVar24 = (int)puVar22 - 1;
          puVar11 = (uint *)puRam2013d1c8[1];
          if ((uVar24 & (uint)puVar22) != 0) {
            if (puVar22 <= puVar11) {
              puVar11 = (uint *)((int)puVar11 - (int)puVar22 * ((uint)puVar11 / (uint)puVar22));
            }
            puRam2013d1c0[(int)puVar11] = 0x2013d1c8;
            puVar19 = (uint *)*puVar10;
joined_r0x0c891ad2:
            puVar6 = puVar10;
            in_r12 = puVar4;
            if (puVar19 != (uint *)0x0) {
              do {
                puVar10 = puVar19;
                puVar17 = (uint *)puVar10[1];
                if (puVar22 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 - (int)puVar22 * ((uint)puVar17 / (uint)puVar22));
                }
                if (puVar17 != puVar11) {
                  if (puRam2013d1c0[(int)puVar17] != 0) goto code_r0x0c891ae4;
                  puRam2013d1c0[(int)puVar17] = (uint)puVar6;
                }
                puVar19 = (uint *)*puVar10;
                puVar6 = puVar10;
                puVar11 = puVar17;
                if ((uint *)*puVar10 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c891b24;
          }
LAB_0c891ed4:
          puVar10 = puRam2013d1c8;
          puRam2013d1c0[(uint)puVar11 & uVar24] = 0x2013d1c8;
          in_r12 = (uint *)*puVar10;
          uVar7 = (uint)puVar11 & uVar24;
          puVar19 = in_r12;
          puVar11 = puRam2013d1c0;
          while (puVar6 = puVar19, puRam2013d1c0 = puVar11, puVar6 != (uint *)0x0) {
            uVar18 = puVar6[1] & uVar24;
            if (uVar18 != uVar7) {
              if (puVar11[uVar18] == 0) {
                puVar11[uVar18] = (uint)puVar10;
                in_r12 = puVar11;
              }
              else {
                *puVar10 = *puVar6;
                in_r12 = (uint *)puRam2013d1c0[uVar18];
                *puVar6 = *in_r12;
                *(uint **)puRam2013d1c0[uVar18] = puVar6;
                puVar6 = puVar10;
                uVar18 = uVar7;
              }
            }
            uVar7 = uVar18;
            puVar11 = puRam2013d1c0;
            puVar10 = puVar6;
            puVar19 = (uint *)*puVar6;
          }
        }
      }
      else {
        puVar6 = (uint *)((int)puVar22 + -1);
        if (((uint)puVar6 & (uint)puVar22) != 0) {
          puVar22 = (uint *)FUN_0c14b6ec(puVar22);
        }
        if (puRam2013d1c4 < puVar22) {
          cVar26 = puVar22 == (uint *)0x40000000;
          puVar19 = puRam2013d1c4;
          puVar11 = puVar22;
          if ((uint *)0x3fffffff < puVar22) goto LAB_0c892dec;
          puVar10 = (uint *)FUN_0c689664((int)puVar22 << 2);
          bVar25 = puRam2013d1c0 != (uint *)0x0;
          puVar11 = puRam2013d1c0;
          puRam2013d1c0 = puVar10;
          if (bVar25) {
LAB_0c891a76:
            FUN_0c688864(puVar11,(int)puRam2013d1c4 << 2);
          }
          puRam2013d1c4 = puVar22;
          *puRam2013d1c0 = 0;
          if (puVar22 != (uint *)0x1) goto LAB_0c891a94;
          puVar10 = puRam2013d1c8;
          if (puRam2013d1c8 != (uint *)0x0) {
            uVar24 = 0;
            puVar11 = (uint *)puRam2013d1c8[1];
            goto LAB_0c891ed4;
          }
        }
        else {
LAB_0c891ce2:
          puVar19 = puRam2013d1c4;
          if (puVar22 < puRam2013d1c4) {
            fVar27 = (float)FPRoundInt((float)uRam2013d1cc / fRam2013d1d0,0x20,1,0);
            puVar11 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            puVar6 = puVar22;
            if ((puRam2013d1c4 < (uint *)0x3) ||
               (((int)puRam2013d1c4 - 1U & (uint)puRam2013d1c4) != 0)) {
              puVar11 = (uint *)FUN_0c14b6ec();
              if (puVar22 < puVar11) {
LAB_0c891e10:
                puVar6 = puVar11;
                if (puVar19 <= puVar11) goto LAB_0c891b24;
              }
              else {
LAB_0c89205a:
                puVar11 = puRam2013d1c0;
                if (puVar22 == (uint *)0x0) {
                  if (puRam2013d1c0 == (uint *)0x0) {
                    puVar6 = (uint *)0x0;
                    puRam2013d1c0 = puVar22;
                  }
                  else {
                    puRam2013d1c0 = puVar22;
                    FUN_0c688864(puVar11,(int)puRam2013d1c4 << 2);
                    puVar6 = puRam2013d1c0;
                  }
                  puVar19 = (uint *)0x0;
                  puVar11 = (uint *)((int)puVar4 << 2);
                  puRam2013d1c4 = puVar22;
                  goto LAB_0c891710;
                }
              }
LAB_0c891d28:
              cVar26 = puVar6 == (uint *)0x40000000;
              puVar11 = puVar22;
              if ((uint *)0x3fffffff < puVar6) goto LAB_0c892dec;
            }
            else {
              if ((uint *)0x1 < puVar11) {
                puVar10 = (uint *)(0x20 - LZCOUNT((int)puVar11 + -1));
                puVar11 = (uint *)(1 << ((uint)puVar10 & 0xff));
                if (puVar22 < puVar11) goto LAB_0c891e10;
                goto LAB_0c891d28;
              }
              if (puVar11 <= puVar22) goto LAB_0c89205a;
              puVar6 = (uint *)0x1;
            }
            puVar11 = (uint *)FUN_0c689664((int)puVar6 * 4);
            puVar10 = puRam2013d1c0;
            bVar25 = puRam2013d1c0 != (uint *)0x0;
            puRam2013d1c0 = puVar11;
            if (bVar25) {
              FUN_0c688864(puVar10,(int)puRam2013d1c4 << 2);
            }
            uVar24 = 0;
            puRam2013d1c4 = puVar6;
            *puRam2013d1c0 = 0;
            if (puVar6 == (uint *)0x1) {
              puVar10 = puRam2013d1c8;
              if (puRam2013d1c8 != (uint *)0x0) {
                puVar11 = (uint *)puRam2013d1c8[1];
                goto LAB_0c892c84;
              }
            }
            else {
              iVar16 = 4;
              do {
                *(undefined4 *)((int)puRam2013d1c0 + iVar16) = 0;
                puVar19 = puRam2013d1c8;
                iVar16 = iVar16 + 4;
              } while ((int)puVar6 * 4 - iVar16 != 0);
              puVar10 = puRam2013d1c8;
              if (puRam2013d1c8 != (uint *)0x0) {
                uVar24 = (int)puVar6 - 1;
                puVar11 = (uint *)puRam2013d1c8[1];
                if ((uVar24 & (uint)puVar6) != 0) {
                  if (puVar6 <= puVar11) {
                    puVar11 = (uint *)((int)puVar11 - (int)puVar6 * ((uint)puVar11 / (uint)puVar6));
                  }
                  puRam2013d1c0[(int)puVar11] = 0x2013d1c8;
                  in_r12 = (uint *)*puVar19;
                  puVar22 = in_r12;
joined_r0x0c891dac:
                  puVar10 = puVar19;
                  if (puVar22 != (uint *)0x0) {
                    do {
                      puVar10 = puVar22;
                      puVar22 = puRam2013d1c0;
                      puVar17 = (uint *)puVar10[1];
                      if (puVar6 <= puVar17) {
                        in_r12 = (uint *)((uint)puVar17 / (uint)puVar6);
                        puVar17 = (uint *)((int)puVar17 - (int)puVar6 * (int)in_r12);
                      }
                      if (puVar17 != puVar11) {
                        if (puRam2013d1c0[(int)puVar17] != 0) goto code_r0x0c891dc4;
                        puRam2013d1c0[(int)puVar17] = (uint)puVar19;
                        in_r12 = puVar22;
                      }
                      puVar22 = (uint *)*puVar10;
                      puVar19 = puVar10;
                      puVar11 = puVar17;
                      if ((uint *)*puVar10 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c891b24;
                }
LAB_0c892c84:
                puVar10 = puRam2013d1c8;
                puRam2013d1c0[(uint)puVar11 & uVar24] = 0x2013d1c8;
                in_r12 = (uint *)*puVar10;
                uVar7 = (uint)puVar11 & uVar24;
                puVar19 = in_r12;
                puVar11 = puRam2013d1c0;
                while (puVar6 = puVar19, puRam2013d1c0 = puVar11, puVar6 != (uint *)0x0) {
                  uVar18 = puVar6[1] & uVar24;
                  if (uVar18 != uVar7) {
                    if (puVar11[uVar18] == 0) {
                      puVar11[uVar18] = (uint)puVar10;
                      in_r12 = puVar11;
                    }
                    else {
                      *puVar10 = *puVar6;
                      in_r12 = (uint *)puRam2013d1c0[uVar18];
                      *puVar6 = *in_r12;
                      *(uint **)puRam2013d1c0[uVar18] = puVar6;
                      puVar6 = puVar10;
                      uVar18 = uVar7;
                    }
                  }
                  uVar7 = uVar18;
                  puVar11 = puRam2013d1c0;
                  puVar10 = puVar6;
                  puVar19 = (uint *)*puVar6;
                }
              }
            }
          }
        }
      }
LAB_0c891b24:
      puVar19 = puRam2013d1c4;
      puVar6 = puRam2013d1c0;
      if (((int)puRam2013d1c4 - 1U & (uint)puRam2013d1c4) == 0) {
        puVar4 = (uint *)((uint)puVar4 & (int)puRam2013d1c4 - 1U);
LAB_0c891b78:
        puVar11 = (uint *)((int)puVar4 << 2);
        goto LAB_0c891710;
      }
      if (puVar4 < puRam2013d1c4) goto LAB_0c891b78;
      iVar16 = (int)puVar4 - (int)puRam2013d1c4 * ((uint)puVar4 / (uint)puRam2013d1c4);
      puVar11 = (uint *)(iVar16 * 4);
      puVar14 = (undefined4 *)puRam2013d1c0[iVar16];
      if (puVar14 == (undefined4 *)0x0) goto LAB_0c891b48;
LAB_0c89171a:
      puVar10 = (uint *)*puVar14;
      *puVar21 = (uint)puVar10;
      *puVar14 = puVar21;
    }
    uRam2013d1cc = uRam2013d1cc + 1;
    if (unaff_r11 != puStack_11c) goto LAB_0c891688;
    goto LAB_0c891322;
  }
  do {
    puVar10 = puRam2013d1c0;
    puRam2013d1c0[(int)puVar11] = 0;
    puVar19 = puRam2013d1c8;
    puVar11 = (uint *)((int)puVar11 + 1);
  } while (puVar4 != puVar11);
  puRam2013d1c8 = (uint *)0x0;
  uRam2013d1cc = 0;
  if (puVar19 == (uint *)0x0) goto LAB_0c891620;
  puVar19[2] = 0x113;
  puVar19[3] = (uint)&UNK_0c94f775;
  puVar19[4] = (uint)&UNK_0c94f501;
  FUN_0c15daf8(puVar19 + 5,auStack_c4);
  *(undefined1 *)(puVar19 + 8) = uStack_b8;
  puVar10 = (uint *)puVar19[2];
  puVar21 = (uint *)*puVar19;
  puVar19[1] = (uint)puVar10;
  if (puRam2013d1c4 == (uint *)0x0) {
    fVar27 = (float)FPRoundInt((float)(uRam2013d1cc + 1) / fRam2013d1d0,0x20,1,0);
    puVar4 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (puVar4 < (uint *)0x2) {
      puVar10 = (uint *)FUN_0c689664(8);
      if (puRam2013d1c0 != (uint *)0x0) {
        puVar4 = (uint *)0x2;
        puVar23 = puRam2013d1c0;
        puRam2013d1c0 = puVar10;
        goto LAB_0c89212a;
      }
      puVar4 = (uint *)0x2;
      puRam2013d1c0 = puVar10;
      *puVar10 = 0;
      puRam2013d1c4 = (uint *)0x2;
LAB_0c892146:
      iVar16 = 4;
      do {
        *(undefined4 *)((int)puRam2013d1c0 + iVar16) = 0;
        puVar10 = puRam2013d1c8;
        iVar16 = iVar16 + 4;
      } while (iVar16 != (int)puVar4 * 4);
      if (puRam2013d1c8 != (uint *)0x0) {
        uVar24 = (int)puVar4 - 1;
        puVar23 = (uint *)puRam2013d1c8[1];
        if ((uVar24 & (uint)puVar4) != 0) {
          if (puVar4 <= puVar23) {
            puVar23 = (uint *)((int)puVar23 - (int)puVar4 * ((uint)puVar23 / (uint)puVar4));
          }
          puRam2013d1c0[(int)puVar23] = 0x2013d1c8;
          puVar11 = (uint *)*puVar10;
joined_r0x0c892186:
          if (puVar11 != (uint *)0x0) {
            do {
              puVar6 = puVar11;
              puVar22 = (uint *)puVar6[1];
              if (puVar4 <= puVar22) {
                puVar22 = (uint *)((int)puVar22 - (int)puVar4 * ((uint)puVar22 / (uint)puVar4));
              }
              if (puVar22 != puVar23) {
                if (puRam2013d1c0[(int)puVar22] != 0) goto code_r0x0c892198;
                puRam2013d1c0[(int)puVar22] = (uint)puVar10;
              }
              puVar11 = (uint *)*puVar6;
              puVar10 = puVar6;
              puVar23 = puVar22;
              if ((uint *)*puVar6 == (uint *)0x0) break;
            } while( true );
          }
          goto LAB_0c8921d8;
        }
        goto LAB_0c892910;
      }
    }
    else {
      if (puVar4 == (uint *)0x0) {
        puVar4 = (uint *)0x1;
      }
      puVar6 = (uint *)((int)puVar4 + -1);
      if (((uint)puVar6 & (uint)puVar4) != 0) goto LAB_0c89265a;
LAB_0c892110:
      cVar26 = puVar4 == (uint *)0x40000000;
      puVar11 = puRam2013d1c4;
      if ((uint *)0x3fffffff < puVar4) goto LAB_0c892dec;
      puVar10 = (uint *)FUN_0c689664((int)puVar4 << 2);
      bVar25 = puRam2013d1c0 != (uint *)0x0;
      puVar23 = puRam2013d1c0;
      puRam2013d1c0 = puVar10;
      if (bVar25) {
LAB_0c89212a:
        FUN_0c688864(puVar23,(int)puRam2013d1c4 << 2);
      }
      uVar24 = 0;
      puRam2013d1c4 = puVar4;
      *puRam2013d1c0 = 0;
      if (puVar4 != (uint *)0x1) goto LAB_0c892146;
      if (puRam2013d1c8 == (uint *)0x0) goto LAB_0c8921d8;
      puVar23 = (uint *)puRam2013d1c8[1];
LAB_0c892910:
      puVar10 = puRam2013d1c8;
      puRam2013d1c0[uVar24 & (uint)puVar23] = 0x2013d1c8;
      uVar7 = uVar24 & (uint)puVar23;
      puVar23 = (uint *)*puVar10;
      while (puVar4 = puVar23, puVar4 != (uint *)0x0) {
        uVar18 = puVar4[1] & uVar24;
        if (uVar18 != uVar7) {
          if (puRam2013d1c0[uVar18] == 0) {
            puRam2013d1c0[uVar18] = (uint)puVar10;
          }
          else {
            *puVar10 = *puVar4;
            *puVar4 = *(uint *)puRam2013d1c0[uVar18];
            *(uint **)puRam2013d1c0[uVar18] = puVar4;
            puVar4 = puVar10;
            uVar18 = uVar7;
          }
        }
        uVar7 = uVar18;
        puVar10 = puVar4;
        puVar23 = (uint *)*puVar4;
      }
    }
LAB_0c8921d8:
    in_r12 = (uint *)((int)puRam2013d1c4 + -1);
    puVar10 = (uint *)puVar19[1];
    puVar4 = (uint *)((uint)puRam2013d1c4 & (uint)in_r12);
LAB_0c8921e6:
    puVar23 = puRam2013d1c4;
    puVar11 = puRam2013d1c0;
    if (puVar4 != (uint *)0x0) {
      if (puRam2013d1c4 <= puVar10) {
        puVar10 = (uint *)((int)puVar10 - (int)puRam2013d1c4 * ((uint)puVar10 / (uint)puRam2013d1c4)
                          );
      }
      puVar11 = (uint *)puRam2013d1c0[(int)puVar10];
      goto joined_r0x0c8921fe;
    }
  }
  else {
    in_r12 = (uint *)((int)puRam2013d1c4 + -1);
    puVar4 = (uint *)((uint)puRam2013d1c4 & (uint)in_r12);
    if (puVar4 == (uint *)0x0) {
      puVar11 = (uint *)((uint)puVar10 & (uint)in_r12);
      piVar12 = (int *)puRam2013d1c0[(int)puVar11];
      if (piVar12 == (int *)0x0) goto LAB_0c8925b2;
LAB_0c8912a8:
      piVar12 = (int *)*piVar12;
      if (piVar12 == (int *)0x0) goto LAB_0c8925b2;
      if (puVar4 == (uint *)0x0) {
        do {
          while (puVar10 != (uint *)piVar12[1]) {
            if ((puVar11 != (uint *)((uint)in_r12 & (uint)piVar12[1])) ||
               (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c892480;
          }
          if (piVar12[2] == puVar19[2]) goto LAB_0c8912e4;
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
      }
      else {
        do {
          puVar6 = (uint *)piVar12[1];
          unaff_r11 = puVar4;
          if (puVar10 == puVar6) {
            if (puVar19[2] == piVar12[2]) goto LAB_0c8912e4;
          }
          else {
            if (puRam2013d1c4 <= puVar6) {
              puVar6 = (uint *)((int)puVar6 -
                               (int)puRam2013d1c4 * ((uint)puVar6 / (uint)puRam2013d1c4));
            }
            if (puVar11 != puVar6) break;
          }
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
      }
LAB_0c892480:
      fVar28 = (float)(uRam2013d1cc + 1);
      fVar27 = (float)puRam2013d1c4 * fRam2013d1d0;
      if (fVar28 != fVar27 && fVar28 < fVar27 == (NAN(fVar28) || NAN(fVar27))) goto LAB_0c8924aa;
      puVar4 = (uint *)((uint)puRam2013d1c4 & (uint)in_r12);
      goto LAB_0c8921e6;
    }
    puVar11 = puVar10;
    if (puRam2013d1c4 <= puVar10) {
      puVar11 = (uint *)((int)puVar10 - (int)puRam2013d1c4 * ((uint)puVar10 / (uint)puRam2013d1c4));
    }
    piVar12 = (int *)puRam2013d1c0[(int)puVar11];
    if (piVar12 != (int *)0x0) goto LAB_0c8912a8;
LAB_0c8925b2:
    fVar28 = (float)(uRam2013d1cc + 1);
    if (-1 < (int)((uint)((float)puRam2013d1c4 * fRam2013d1d0 < fVar28) << 0x1f)) goto LAB_0c8921e6;
LAB_0c8924aa:
    puVar11 = (uint *)((int)puRam2013d1c4 * 2);
    if (puRam2013d1c4 < (uint *)0x3) {
      fVar27 = (float)FPRoundInt(fVar28 / fRam2013d1d0,0x20,1,0);
      puVar4 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (puVar4 < (uint *)((int)puVar11 + 1)) {
        puVar4 = (uint *)((int)puVar11 + 1);
      }
      puVar6 = (uint *)((int)puVar4 + -1);
      if (((uint)puVar6 & (uint)puVar4) == 0) goto LAB_0c892110;
LAB_0c89265a:
      puVar4 = (uint *)FUN_0c14b6ec(puVar4);
LAB_0c8924e0:
      if (puRam2013d1c4 < puVar4) goto LAB_0c892110;
      if (puVar4 < puRam2013d1c4) goto LAB_0c8924ea;
      goto LAB_0c8921d8;
    }
    fVar27 = (float)FPRoundInt(fVar28 / fRam2013d1d0,0x20,1,0);
    puVar6 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (puVar4 != (uint *)0x0) {
      puVar11 = (uint *)((int)puVar11 + 1);
    }
    puVar4 = puVar11;
    if (puVar11 < puVar6) {
      puVar4 = puVar6;
    }
    if (puVar4 != (uint *)0x1) {
      puVar6 = (uint *)((int)puVar4 + -1);
      if (((uint)puVar6 & (uint)puVar4) != 0) goto LAB_0c89265a;
      goto LAB_0c8924e0;
    }
    puVar4 = (uint *)0x2;
LAB_0c8924ea:
    puVar11 = puRam2013d1c4;
    fVar27 = (float)FPRoundInt((float)uRam2013d1cc / fRam2013d1d0,0x20,1,0);
    puVar17 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    puVar22 = puVar4;
    if (((uint *)0x2 < puRam2013d1c4) &&
       (puVar6 = (uint *)((int)puRam2013d1c4 + -1), ((uint)puVar6 & (uint)puRam2013d1c4) == 0)) {
      if ((uint *)0x1 < puVar17) {
        puVar6 = (uint *)(0x20 - LZCOUNT((int)puVar17 + -1));
        puVar17 = (uint *)(1 << ((uint)puVar6 & 0xff));
        if (puVar4 < puVar17) goto LAB_0c8927cc;
        goto LAB_0c8927d2;
      }
      if (puVar17 <= puVar4) goto LAB_0c892526;
      puVar22 = (uint *)0x1;
LAB_0c8927da:
      puVar23 = (uint *)FUN_0c689664((int)puVar22 * 4);
      puVar10 = puRam2013d1c0;
      bVar25 = puRam2013d1c0 != (uint *)0x0;
      puRam2013d1c0 = puVar23;
      if (bVar25) {
        FUN_0c688864(puVar10,(int)puRam2013d1c4 << 2);
      }
      uVar24 = 0;
      puRam2013d1c4 = puVar22;
      *puRam2013d1c0 = 0;
      if (puVar22 == (uint *)0x1) {
        if (puRam2013d1c8 != (uint *)0x0) {
          puVar10 = (uint *)puRam2013d1c8[1];
LAB_0c892d04:
          puVar23 = puRam2013d1c8;
          puRam2013d1c0[(uint)puVar10 & uVar24] = 0x2013d1c8;
          uVar7 = (uint)puVar10 & uVar24;
          puVar10 = (uint *)*puVar23;
          while (puVar4 = puVar10, puVar4 != (uint *)0x0) {
            uVar18 = puVar4[1] & uVar24;
            if (uVar18 != uVar7) {
              if (puRam2013d1c0[uVar18] == 0) {
                puRam2013d1c0[uVar18] = (uint)puVar23;
              }
              else {
                *puVar23 = *puVar4;
                *puVar4 = *(uint *)puRam2013d1c0[uVar18];
                *(uint **)puRam2013d1c0[uVar18] = puVar4;
                puVar4 = puVar23;
                uVar18 = uVar7;
              }
            }
            uVar7 = uVar18;
            puVar23 = puVar4;
            puVar10 = (uint *)*puVar4;
          }
        }
      }
      else {
        iVar16 = 4;
        do {
          *(undefined4 *)((int)puRam2013d1c0 + iVar16) = 0;
          puVar23 = puRam2013d1c8;
          iVar16 = iVar16 + 4;
        } while ((int)puVar22 * 4 != iVar16);
        if (puRam2013d1c8 != (uint *)0x0) {
          uVar24 = (int)puVar22 - 1;
          puVar10 = (uint *)puRam2013d1c8[1];
          if ((uVar24 & (uint)puVar22) == 0) goto LAB_0c892d04;
          if (puVar22 <= puVar10) {
            puVar10 = (uint *)((int)puVar10 - (int)puVar22 * ((uint)puVar10 / (uint)puVar22));
          }
          puRam2013d1c0[(int)puVar10] = 0x2013d1c8;
          puVar4 = (uint *)*puVar23;
          while (puVar11 = puVar4, puVar11 != (uint *)0x0) {
            puVar6 = (uint *)puVar11[1];
            if (puVar22 <= puVar6) {
              puVar6 = (uint *)((int)puVar6 - (int)puVar22 * ((uint)puVar6 / (uint)puVar22));
            }
            if (puVar6 != puVar10) {
              if (puRam2013d1c0[(int)puVar6] == 0) {
                puRam2013d1c0[(int)puVar6] = (uint)puVar23;
              }
              else {
                *puVar23 = *puVar11;
                *puVar11 = *(uint *)puRam2013d1c0[(int)puVar6];
                *(uint **)puRam2013d1c0[(int)puVar6] = puVar11;
                puVar11 = puVar23;
                puVar6 = puVar10;
              }
            }
            puVar10 = puVar6;
            puVar23 = puVar11;
            puVar4 = (uint *)*puVar11;
          }
        }
      }
      goto LAB_0c8921d8;
    }
    puVar17 = (uint *)FUN_0c14b6ec();
    if (puVar4 < puVar17) {
LAB_0c8927cc:
      puVar22 = puVar17;
      if (puVar11 <= puVar17) goto LAB_0c8921d8;
LAB_0c8927d2:
      cVar26 = puVar22 == (uint *)0x40000000;
      if ((uint *)0x3fffffff < puVar22) goto LAB_0c892dec;
      goto LAB_0c8927da;
    }
LAB_0c892526:
    puVar17 = puRam2013d1c0;
    if (puVar4 != (uint *)0x0) goto LAB_0c8927d2;
    bVar25 = puRam2013d1c0 != (uint *)0x0;
    puVar11 = puRam2013d1c0;
    puRam2013d1c0 = puVar4;
    if (bVar25) {
      FUN_0c688864(puVar17,(int)puRam2013d1c4 << 2);
      puVar11 = puRam2013d1c0;
    }
    in_r12 = (uint *)0xffffffff;
    puVar10 = (uint *)puVar19[1];
    puVar23 = (uint *)0x0;
    puRam2013d1c4 = puVar4;
  }
  puVar10 = (uint *)((uint)puVar10 & (uint)in_r12);
  puVar11 = (uint *)puVar11[(int)puVar10];
  puVar4 = (uint *)0x0;
joined_r0x0c8921fe:
  if (puVar11 == (uint *)0x0) {
    *puVar19 = (uint)puRam2013d1c8;
    puRam2013d1c8 = puVar19;
    puRam2013d1c0[(int)puVar10] = 0x2013d1c8;
    if (*puVar19 != 0) {
      puVar10 = *(uint **)(*puVar19 + 4);
      if (puVar4 == (uint *)0x0) {
        puVar10 = (uint *)((uint)puVar10 & (uint)in_r12);
      }
      else if (puVar23 <= puVar10) {
        puVar10 = (uint *)((int)puVar10 - (int)puVar23 * ((uint)puVar10 / (uint)puVar23));
      }
      puRam2013d1c0[(int)puVar10] = (uint)puVar19;
    }
  }
  else {
    *puVar19 = *puVar11;
    *puVar11 = (uint)puVar19;
  }
  uRam2013d1cc = uRam2013d1cc + 1;
LAB_0c8912e4:
  if (puVar21 != (uint *)0x0) {
    bVar1 = (byte)puVar21[5];
    puVar10 = (uint *)*puVar21;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(puVar21[7],puVar21[5] & 0xfffffffe);
        FUN_0c688864(puVar21,0x24);
      }
      else {
        FUN_0c688864(puVar21,0x24);
      }
      if (puVar10 == (uint *)0x0) break;
      bVar1 = (byte)puVar10[5];
      puVar21 = puVar10;
      puVar10 = (uint *)*puVar10;
    }
  }
LAB_0c891322:
  if ((int)(auStack_c4[0] << 0x1f) < 0) {
    FUN_0c688864(uStack_bc,auStack_c4[0] & 0xfffffffe);
  }
  iVar16 = iRam2013d1d8;
  iVar13 = 0;
  uStack_110 = uStack_110 & 0xffffff00;
  uStack_118 = CONCAT31((int3)uRam2cca6800,0xe);
  uStack_114 = (undefined1)((uint)uRam2cca6800 >> 0x18);
  auStack_b4 = (undefined1  [4])0x25;
  uStack_9c = 2;
  puStack_b0 = (uint *)&UNK_0c94f645;
  puStack_ac = (uint *)&UNK_0c953479;
  uStack_a8 = uStack_118;
  uStack_a4 = CONCAT13(uRam2cca6806,CONCAT21(uRam2cca6804,uStack_114));
  uStack_a0 = uStack_110;
  puStack_104 = (uint *)((uint)puStack_104 & 0xffffff00);
  uStack_10c = CONCAT31((int3)uRam2cca6808,0xe);
  uStack_108 = (undefined1)((uint)uRam2cca6808 >> 0x18);
  uStack_98 = 0xb;
  puStack_94 = &UNK_0c94f659;
  unaff_r11 = (uint *)0x2013d1d4;
  puStack_90 = &UNK_0c9530ad;
  uStack_7c = 0xb1;
  puStack_78 = &UNK_0c94f66d;
  in_r12 = &uStack_8c;
  puStack_74 = &UNK_0c953379;
  uStack_60 = 0x46;
  uStack_44 = 0xa6;
  puStack_5c = &UNK_0c94f695;
  uStack_80 = 2;
  puStack_58 = &UNK_0c952fad;
  uStack_70 = 0;
  puStack_40 = &UNK_0c953749;
  uStack_64 = 2;
  puStack_3c = &UNK_0c94f521;
  uStack_54 = 0;
  uStack_48 = 2;
  uStack_38 = 0;
  uStack_2c = 2;
  uStack_8c = uStack_10c;
  uStack_88 = CONCAT13(uRam2cca680e,CONCAT21(uRam2cca680c,uStack_108));
  puStack_84 = puStack_104;
  if (iRam2013d1d8 != 0) {
    do {
      puStack_104 = puRam2013d1d4;
      puRam2013d1d4[iVar13] = 0;
      puVar23 = puRam2013d1dc;
      iVar13 = iVar13 + 1;
    } while (iVar16 != iVar13);
    puRam2013d1dc = (uint *)0x0;
    uRam2013d1e0 = 0;
    if (puVar23 != (uint *)0x0) {
      puVar11 = &uStack_98;
      goto LAB_0c891450;
    }
  }
  puStack_11c = (uint *)auStack_b4;
LAB_0c891760:
  puVar19 = (uint *)unaff_r11[1];
  puVar22 = puStack_11c + 7;
  puVar4 = (uint *)*puStack_11c;
  puVar10 = puStack_104;
  do {
    puVar23 = puVar19;
    if (puVar19 != (uint *)0x0) {
      uVar24 = (int)puVar19 - 1;
      puVar10 = (uint *)((uint)puVar19 & uVar24);
      if (puVar10 == (uint *)0x0) {
        puVar11 = (uint *)((uint)puVar4 & uVar24);
      }
      else {
        puVar11 = puVar4;
        if (puVar19 <= puVar4) {
          puVar11 = (uint *)((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
        }
      }
      puVar23 = (uint *)((int)puVar11 << 2);
      piVar12 = *(int **)(*unaff_r11 + (int)puVar11 * 4);
      if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
        if (puVar10 == (uint *)0x0) {
          do {
            if (puVar4 == (uint *)piVar12[1]) {
              puVar10 = (uint *)piVar12[2];
              if (puVar4 == puVar10) goto joined_r0x0c8918a6;
            }
            else {
              puVar10 = (uint *)((uint)piVar12[1] & uVar24);
              if (puVar11 != puVar10) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
        else {
          do {
            puVar10 = (uint *)piVar12[1];
            if (puVar4 == puVar10) {
              puVar10 = (uint *)piVar12[2];
              if (puVar4 == puVar10) goto joined_r0x0c8918a6;
            }
            else {
              if (puVar19 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)puVar19 * ((uint)puVar10 / (uint)puVar19));
              }
              if (puVar11 != puVar10) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
      }
    }
    puVar21 = (uint *)FUN_0c689664(0x24);
    puVar6 = puVar21 + 2;
    puVar11 = puVar22;
    if (puVar6 != (uint *)0x0) {
      uVar24 = puVar22[-5];
      puVar21[2] = puVar22[-7];
      uVar7 = puVar22[-6];
      puVar21[4] = uVar24;
      uVar24 = puVar22[-4];
      puVar21[3] = uVar7;
      if ((int)((uint)(byte)uVar24 << 0x1f) < 0) {
        puVar10 = (uint *)puVar22[-3];
        puStack_11c = (uint *)puVar22[-2];
        if (puVar10 < (uint *)0xb) {
          *(char *)(puVar21 + 5) = (char)((int)puVar10 << 1);
          uVar24 = (int)puVar21 + 0x15;
        }
        else {
          cVar26 = puVar10 == (uint *)0xffffffef;
          if ((uint *)0xffffffef < puVar10) goto LAB_0c892dec;
          uVar24 = FUN_0c689664((uint)(puVar10 + 4) & 0xfffffff0);
          puVar21[6] = (uint)puVar10;
          puVar21[7] = uVar24;
          puVar21[5] = (uint)(puVar10 + 4) & 0xfffffff0 | 1;
        }
        func_0x0c4c7d80(uVar24,puStack_11c,(int)puVar10 + 1);
      }
      else {
        in_r12 = puVar21 + 5;
        uVar24 = puVar22[-3];
        uVar7 = puVar22[-2];
        *in_r12 = puVar22[-4];
        puVar21[6] = uVar24;
        puVar21[7] = uVar7;
      }
      puVar10 = (uint *)(uint)(byte)puVar22[-1];
      *(byte *)(puVar21 + 8) = (byte)puVar22[-1];
    }
    fVar27 = (float)unaff_r11[4];
    fVar29 = (float)(unaff_r11[3] + 1);
    fVar28 = (float)puVar19 * fVar27;
    puVar21[1] = (uint)puVar4;
    *puVar21 = 0;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      if (puVar19 == (uint *)0x0) {
        puVar6 = (uint *)0x1;
        goto LAB_0c8918c8;
      }
      uVar24 = *unaff_r11;
LAB_0c89184e:
      puVar14 = *(undefined4 **)(uVar24 + (int)puVar23);
      if (puVar14 != (undefined4 *)0x0) goto LAB_0c891858;
LAB_0c8919ec:
      uVar7 = unaff_r11[2];
      unaff_r11[2] = (uint)puVar21;
      *puVar21 = uVar7;
      *(undefined4 *)(uVar24 + (int)puVar23) = 0x2013d1dc;
      if (*puVar21 != 0) {
        puVar4 = *(uint **)(*puVar21 + 4);
        if (((uint)puVar19 & (int)puVar19 - 1U) == 0) {
          puVar4 = (uint *)((uint)puVar4 & (int)puVar19 - 1U);
        }
        else if (puVar19 <= puVar4) {
          puVar4 = (uint *)((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
        }
        puVar10 = (uint *)*unaff_r11;
        puVar10[(int)puVar4] = (uint)puVar21;
      }
    }
    else {
      puVar6 = (uint *)((int)puVar19 * 2);
      if (puVar19 < (uint *)0x3) {
        puVar6 = (uint *)((int)puVar6 + 1);
      }
      else if (((int)puVar19 - 1U & (uint)puVar19) != 0) {
        puVar6 = (uint *)((int)puVar6 + 1);
      }
LAB_0c8918c8:
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      puVar23 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (puVar23 < puVar6) {
        puVar23 = puVar6;
      }
      if (puVar23 == (uint *)0x1) {
        puVar19 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < puVar19) {
          puVar23 = (uint *)0x2;
          goto LAB_0c891b94;
        }
        puVar14 = (undefined4 *)FUN_0c689664(8);
        uVar24 = *unaff_r11;
        *unaff_r11 = (uint)puVar14;
        if (uVar24 != 0) {
          puVar23 = (uint *)0x2;
          goto LAB_0c891916;
        }
        *puVar14 = 0;
        puVar23 = (uint *)0x2;
        unaff_r11[1] = 2;
LAB_0c891934:
        iVar16 = 4;
        do {
          puVar10 = (uint *)*unaff_r11;
          *(undefined4 *)((int)puVar10 + iVar16) = 0;
          iVar16 = iVar16 + 4;
        } while ((int)puVar23 * 4 != iVar16);
        puVar11 = (uint *)unaff_r11[2];
        if (puVar11 != (uint *)0x0) {
          puVar10 = (uint *)((int)puVar23 + -1);
          puVar19 = (uint *)puVar11[1];
          if (((uint)puVar10 & (uint)puVar23) != 0) {
            if (puVar23 <= puVar19) {
              puVar19 = (uint *)((int)puVar19 - (int)puVar23 * ((uint)puVar19 / (uint)puVar23));
            }
            puVar10 = (uint *)0x2013d1dc;
            *(undefined4 *)(*unaff_r11 + (int)puVar19 * 4) = 0x2013d1dc;
            puVar6 = (uint *)*puVar11;
joined_r0x0c891972:
            in_r12 = puVar4;
            if (puVar6 != (uint *)0x0) {
              do {
                puVar17 = (uint *)puVar6[1];
                if (puVar23 <= puVar17) {
                  puVar10 = (uint *)((uint)puVar17 / (uint)puVar23);
                  puVar17 = (uint *)((int)puVar17 - (int)puVar23 * (int)puVar10);
                }
                if (puVar17 != puVar19) {
                  puVar10 = (uint *)*unaff_r11;
                  if (puVar10[(int)puVar17] != 0) goto code_r0x0c891984;
                  puVar10[(int)puVar17] = (uint)puVar11;
                }
                puVar20 = (uint *)*puVar6;
                puVar19 = puVar17;
                puVar11 = puVar6;
                puVar6 = puVar20;
                if (puVar20 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c8919c0;
          }
LAB_0c891f46:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar19 & (uint)puVar10) * 4) = 0x2013d1dc;
          in_r12 = (uint *)*puVar11;
          uVar24 = (uint)puVar19 & (uint)puVar10;
          puVar23 = in_r12;
          while (puVar19 = puVar23, puVar19 != (uint *)0x0) {
            uVar7 = puVar19[1] & (uint)puVar10;
            if (uVar7 != uVar24) {
              in_r12 = (uint *)*unaff_r11;
              if (in_r12[uVar7] == 0) {
                in_r12[uVar7] = (uint)puVar11;
              }
              else {
                *puVar11 = *puVar19;
                in_r12 = *(uint **)(*unaff_r11 + uVar7 * 4);
                *puVar19 = *in_r12;
                **(undefined4 **)(*unaff_r11 + uVar7 * 4) = puVar19;
                uVar7 = uVar24;
                puVar19 = puVar11;
              }
            }
            uVar24 = uVar7;
            puVar11 = puVar19;
            puVar23 = (uint *)*puVar19;
          }
        }
LAB_0c8919c0:
        puVar19 = (uint *)unaff_r11[1];
      }
      else {
        puVar6 = (uint *)((int)puVar23 + -1);
        if (((uint)puVar6 & (uint)puVar23) != 0) {
          puVar23 = (uint *)FUN_0c14b6ec(puVar23);
        }
        puVar19 = (uint *)unaff_r11[1];
        if (puVar19 < puVar23) {
          cVar26 = puVar23 == (uint *)0x40000000;
          if ((uint *)0x3fffffff < puVar23) goto LAB_0c892dec;
          puVar14 = (undefined4 *)FUN_0c689664((int)puVar23 << 2);
          uVar24 = *unaff_r11;
          *unaff_r11 = (uint)puVar14;
          if (uVar24 != 0) {
LAB_0c891916:
            FUN_0c688864(uVar24,unaff_r11[1] << 2);
            puVar14 = (undefined4 *)*unaff_r11;
          }
          puVar10 = (uint *)0x0;
          unaff_r11[1] = (uint)puVar23;
          *puVar14 = 0;
          if (puVar23 != (uint *)0x1) goto LAB_0c891934;
          puVar11 = (uint *)unaff_r11[2];
          if (puVar11 != (uint *)0x0) {
            puVar10 = (uint *)0x0;
            puVar19 = (uint *)puVar11[1];
            goto LAB_0c891f46;
          }
          goto LAB_0c8919c0;
        }
LAB_0c891b94:
        if (puVar23 < puVar19) {
          fVar27 = (float)FPRoundInt((float)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar17 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
          puVar6 = puVar23;
          if ((puVar19 < (uint *)0x3) || (((int)puVar19 - 1U & (uint)puVar19) != 0)) {
            puVar17 = (uint *)FUN_0c14b6ec();
            if (puVar23 < puVar17) {
LAB_0c891cce:
              puVar6 = puVar17;
              if (puVar19 <= puVar17) goto LAB_0c8919c0;
            }
            else {
LAB_0c892094:
              if (puVar23 == (uint *)0x0) {
                uVar24 = *unaff_r11;
                *unaff_r11 = 0;
                if (uVar24 == 0) {
                  unaff_r11[1] = 0;
                  uVar24 = 0;
                }
                else {
                  FUN_0c688864(uVar24,unaff_r11[1] << 2);
                  uVar24 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                puVar19 = (uint *)0x0;
                puVar23 = (uint *)((int)puVar4 << 2);
                goto LAB_0c89184e;
              }
            }
LAB_0c891bdc:
            cVar26 = puVar6 == (uint *)0x40000000;
            if ((uint *)0x3fffffff < puVar6) goto LAB_0c892dec;
          }
          else {
            if ((uint *)0x1 < puVar17) {
              puVar10 = (uint *)(0x20 - LZCOUNT((int)puVar17 + -1));
              puVar17 = (uint *)(1 << ((uint)puVar10 & 0xff));
              if (puVar23 < puVar17) goto LAB_0c891cce;
              goto LAB_0c891bdc;
            }
            if (puVar17 <= puVar23) goto LAB_0c892094;
            puVar6 = (uint *)0x1;
          }
          puVar14 = (undefined4 *)FUN_0c689664((int)puVar6 * 4);
          uVar24 = *unaff_r11;
          *unaff_r11 = (uint)puVar14;
          if (uVar24 == 0) {
            unaff_r11[1] = (uint)puVar6;
          }
          else {
            FUN_0c688864(uVar24,unaff_r11[1] << 2);
            puVar14 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (uint)puVar6;
          }
          puVar10 = (uint *)0x0;
          *puVar14 = 0;
          puStack_11c = puVar6;
          if (puVar6 == (uint *)0x1) {
            puVar23 = (uint *)unaff_r11[2];
            if (puVar23 != (uint *)0x0) {
              puVar11 = (uint *)puVar23[1];
              goto LAB_0c892c14;
            }
          }
          else {
            iVar16 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar16) = 0;
              iVar16 = iVar16 + 4;
            } while (iVar16 != (int)puVar6 * 4);
            puVar23 = (uint *)unaff_r11[2];
            if (puVar23 != (uint *)0x0) {
              puVar10 = (uint *)((int)puVar6 + -1);
              puVar11 = (uint *)puVar23[1];
              if (((uint)puVar10 & (uint)puVar6) != 0) {
                if (puVar6 <= puVar11) {
                  puVar11 = (uint *)((int)puVar11 - (int)puVar6 * ((uint)puVar11 / (uint)puVar6));
                }
                puVar10 = (uint *)*unaff_r11;
                puVar10[(int)puVar11] = 0x2013d1dc;
                in_r12 = (uint *)*puVar23;
                puVar19 = in_r12;
joined_r0x0c891c60:
                if (puVar19 != (uint *)0x0) {
                  do {
                    puVar10 = (uint *)puVar19[1];
                    if (puVar6 <= puVar10) {
                      in_r12 = (uint *)((uint)puVar10 / (uint)puVar6);
                      puVar10 = (uint *)((int)puVar10 - (int)puVar6 * (int)in_r12);
                    }
                    if (puVar10 != puVar11) {
                      in_r12 = (uint *)*unaff_r11;
                      if (in_r12[(int)puVar10] != 0) goto code_r0x0c891c82;
                      in_r12[(int)puVar10] = (uint)puVar23;
                    }
                    puVar17 = (uint *)*puVar19;
                    puVar23 = puVar19;
                    puVar19 = puVar17;
                    puVar11 = puVar10;
                    if (puVar17 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8919c0;
              }
LAB_0c892c14:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar11 & (uint)puVar10) * 4) = 0x2013d1dc;
              in_r12 = (uint *)*puVar23;
              uVar24 = (uint)puVar11 & (uint)puVar10;
              puVar11 = in_r12;
              while (puVar19 = puVar11, puVar19 != (uint *)0x0) {
                uVar7 = puVar19[1] & (uint)puVar10;
                if (uVar7 != uVar24) {
                  in_r12 = (uint *)*unaff_r11;
                  if (in_r12[uVar7] == 0) {
                    in_r12[uVar7] = (uint)puVar23;
                  }
                  else {
                    *puVar23 = *puVar19;
                    in_r12 = *(uint **)(*unaff_r11 + uVar7 * 4);
                    *puVar19 = *in_r12;
                    **(undefined4 **)(*unaff_r11 + uVar7 * 4) = puVar19;
                    puVar19 = puVar23;
                    uVar7 = uVar24;
                  }
                }
                uVar24 = uVar7;
                puVar23 = puVar19;
                puVar11 = (uint *)*puVar19;
              }
            }
          }
          goto LAB_0c8919c0;
        }
      }
      uVar24 = *unaff_r11;
      if (((int)puVar19 - 1U & (uint)puVar19) == 0) {
        puVar4 = (uint *)((uint)puVar4 & (int)puVar19 - 1U);
LAB_0c891b80:
        puVar23 = (uint *)((int)puVar4 << 2);
        goto LAB_0c89184e;
      }
      if (puVar4 < puVar19) goto LAB_0c891b80;
      puVar23 = (uint *)(((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19)) * 4);
      puVar14 = *(undefined4 **)(uVar24 + (int)puVar23);
      if (puVar14 == (undefined4 *)0x0) goto LAB_0c8919ec;
LAB_0c891858:
      puVar10 = (uint *)*puVar14;
      *puVar21 = (uint)puVar10;
      *puVar14 = puVar21;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
joined_r0x0c8918a6:
    puVar11 = puVar22 + 7;
    if (puVar22 == &uStack_28) goto LAB_0c89158a;
    puVar22 = puVar22 + 7;
    puVar19 = (uint *)unaff_r11[1];
    puVar4 = (uint *)puVar22[-7];
  } while( true );
joined_r0x0c891756:
  if (unaff_r11 == puStack_11c) goto LAB_0c891322;
LAB_0c891688:
  unaff_r11 = unaff_r11 + 7;
  puVar4 = (uint *)unaff_r11[-7];
  puVar19 = puRam2013d1c4;
  goto joined_r0x0c891632;
code_r0x0c891dc4:
  *puVar19 = *puVar10;
  in_r12 = (uint *)puRam2013d1c0[(int)puVar17];
  *puVar10 = *in_r12;
  *(uint **)puRam2013d1c0[(int)puVar17] = puVar10;
  puVar22 = (uint *)*puVar19;
  goto joined_r0x0c891dac;
code_r0x0c891ae4:
  *puVar6 = *puVar10;
  *puVar10 = *(uint *)puRam2013d1c0[(int)puVar17];
  *(uint **)puRam2013d1c0[(int)puVar17] = puVar10;
  puVar19 = (uint *)*puVar6;
  puVar10 = puVar6;
  goto joined_r0x0c891ad2;
code_r0x0c892198:
  *puVar10 = *puVar6;
  *puVar6 = *(uint *)puRam2013d1c0[(int)puVar22];
  *(uint **)puRam2013d1c0[(int)puVar22] = puVar6;
  puVar11 = (uint *)*puVar10;
  goto joined_r0x0c892186;
code_r0x0c891984:
  *puVar11 = *puVar6;
  *puVar6 = **(uint **)(*unaff_r11 + (int)puVar17 * 4);
  puVar10 = (uint *)*unaff_r11;
  *(uint **)puVar10[(int)puVar17] = puVar6;
  puVar6 = (uint *)*puVar11;
  goto joined_r0x0c891972;
code_r0x0c891c82:
  *puVar23 = *puVar19;
  in_r12 = *(uint **)(*unaff_r11 + (int)puVar10 * 4);
  *puVar19 = *in_r12;
  puVar10 = *(uint **)(*unaff_r11 + (int)puVar10 * 4);
  *puVar10 = (uint)puVar19;
  puVar19 = (uint *)*puVar23;
  goto joined_r0x0c891c60;
LAB_0c89158a:
  do {
    puVar10 = (uint *)(uStack_38 << 0x1f);
    if ((int)puVar10 < 0) {
      FUN_0c688864(uStack_30,uStack_38 & 0xfffffffe);
      if ((int)(uStack_54 << 0x1f) < 0) goto LAB_0c892a02;
LAB_0c89159e:
      puVar21 = (uint *)(uStack_70 << 0x1f);
      if (-1 < (int)puVar21) goto LAB_0c8915a8;
LAB_0c892a1c:
      FUN_0c688864(uStack_68,uStack_70 & 0xfffffffe);
      if ((int)(uStack_8c << 0x1f) < 0) goto LAB_0c892a36;
LAB_0c8915b2:
      if (-1 < (int)(uStack_a8 << 0x1f)) goto LAB_0c8915bc;
LAB_0c892a50:
      FUN_0c688864(uStack_a0,uStack_a8 & 0xfffffffe);
      puVar6 = (uint *)(uRam2013d1b4 & 0xff);
      if ((int)puVar6 << 0x1f < 0) goto LAB_0c892a6a;
LAB_0c8915c6:
      auStack_b4 = (undefined1  [4])uRam2013d1b4;
      puStack_b0 = puRam2013d1b8;
      puStack_ac = puRam2013d1bc;
LAB_0c8915d4:
      puStack_11c = (uint *)auStack_b4;
      uVar5 = FUN_0c8cb898();
      FUN_0c88fa80(puStack_11c,0x2013d1c0,uVar5);
      if ((int)auStack_b4 << 0x1f < 0) {
        FUN_0c688864(puStack_ac,(uint)auStack_b4 & 0xfffffffe);
      }
      puVar21 = puRam2013d1bc;
      puVar4 = puRam2013d1b8;
      puVar6 = (uint *)(uRam2013d1b4 & 0xff);
      puVar10 = (uint *)((int)puVar6 << 0x1f);
      if (-1 < (int)puVar10) {
        auStack_b4 = (undefined1  [4])uRam2013d1b4;
        puStack_b0 = puRam2013d1b8;
        puStack_ac = puRam2013d1bc;
        goto LAB_0c8915fe;
      }
      if (puRam2013d1b8 < (uint *)0xb) {
        auStack_b4[0] = (char)((int)puRam2013d1b8 << 1);
        puVar10 = (uint *)(auStack_b4 + 1);
      }
      else {
        cVar26 = puRam2013d1b8 == (uint *)0xffffffef;
        puVar19 = (uint *)0x2013d1b4;
        if ((uint *)0xffffffef < puRam2013d1b8) goto LAB_0c892dec;
        puVar23 = puRam2013d1b8 + 4;
        puVar10 = (uint *)FUN_0c689664((uint)puVar23 & 0xfffffff0);
        auStack_b4 = (undefined1  [4])((uint)puVar23 & 0xfffffff0 | 1);
        puStack_b0 = puVar4;
        puStack_ac = puVar10;
      }
      func_0x0c4c7d80(puVar10,puVar21,(int)puVar4 + 1);
LAB_0c8915fe:
      uVar5 = FUN_0c8cb898();
      FUN_0c890644(puStack_11c,0x2013d1d4,uVar5);
      if (-1 < (int)auStack_b4 << 0x1f) {
        return;
      }
      FUN_0c688864(puStack_ac,(uint)auStack_b4 & 0xfffffffe);
      return;
    }
    if (-1 < (int)(uStack_54 << 0x1f)) goto LAB_0c89159e;
LAB_0c892a02:
    FUN_0c688864(uStack_4c,uStack_54 & 0xfffffffe);
    puVar21 = (uint *)(uStack_70 << 0x1f);
    if ((int)puVar21 < 0) goto LAB_0c892a1c;
LAB_0c8915a8:
    if (-1 < (int)(uStack_8c << 0x1f)) goto LAB_0c8915b2;
LAB_0c892a36:
    FUN_0c688864(puStack_84,uStack_8c & 0xfffffffe);
    if ((int)(uStack_a8 << 0x1f) < 0) goto LAB_0c892a50;
LAB_0c8915bc:
    puVar6 = (uint *)(uRam2013d1b4 & 0xff);
    if (-1 < (int)puVar6 << 0x1f) goto LAB_0c8915c6;
LAB_0c892a6a:
    puVar11 = puRam2013d1bc;
    puVar4 = puRam2013d1b8;
    if (puRam2013d1b8 < (uint *)0xb) {
      auStack_b4[0] = (char)((int)puRam2013d1b8 << 1);
      puVar10 = (uint *)(auStack_b4 + 1);
LAB_0c892a94:
      func_0x0c4c7d80(puVar10,puVar11,(int)puVar4 + 1);
      goto LAB_0c8915d4;
    }
    cVar26 = puRam2013d1b8 == (uint *)0xffffffef;
    puVar19 = (uint *)0x2013d1b4;
    if (puRam2013d1b8 < (uint *)0xfffffff0) {
      puVar19 = puRam2013d1b8 + 4;
      puVar10 = (uint *)FUN_0c689664((uint)puVar19 & 0xfffffff0);
      auStack_b4 = (undefined1  [4])((uint)puVar19 & 0xfffffff0 | 1);
      puStack_b0 = puVar4;
      puStack_ac = puVar10;
      goto LAB_0c892a94;
    }
LAB_0c892dec:
    uVar30 = heapcheck();
    if (cVar26 == '\0') {
      puVar10 = (uint *)&stack0x0000018c;
      goto LAB_0c892dae;
    }
    uVar30 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),0x13);
    *(uint **)((int)puVar19 + 0x13) = puVar6;
code_r0x0c892d8a:
    uVar2 = CONCAT44(puVar21,puVar6);
    puVar22 = (uint *)((ulonglong)uVar30 >> 0x20);
    if (puVar4 == (uint *)0x0) {
      puVar19[(int)puVar6] = (uint)puVar22;
    }
    else {
      *puVar22 = *puVar21;
      *puVar21 = **(uint **)(*unaff_r11 + (int)puVar6 * 4);
      **(undefined4 **)(*unaff_r11 + (int)puVar6 * 4) = puVar21;
      uVar2 = uVar30;
    }
LAB_0c892da6:
    puVar21 = (uint *)*(undefined4 *)((ulonglong)uVar2 >> 0x20);
    puVar4 = in_r12;
    uVar30 = uVar2;
joined_r0x0c892daa:
    in_r12 = puVar4;
    if (puVar21 != (uint *)0x0) goto LAB_0c892dae;
LAB_0c89230e:
    puVar19 = (uint *)unaff_r11[1];
LAB_0c892312:
    puVar6 = (uint *)puVar23[1];
    uVar24 = *unaff_r11;
    puVar10 = (uint *)((uint)puVar19 & (uint)((int)puVar19 + -1));
    puVar21 = (uint *)((int)puVar19 + -1);
LAB_0c892322:
    if (puVar10 == (uint *)0x0) goto LAB_0c89242c;
    if (puVar19 <= puVar6) {
      puVar6 = (uint *)((int)puVar6 - (int)puVar19 * ((uint)puVar6 / (uint)puVar19));
    }
    puVar14 = *(undefined4 **)(uVar24 + (int)puVar6 * 4);
    puStack_104 = puVar10;
    if (puVar14 != (undefined4 *)0x0) goto LAB_0c89233c;
LAB_0c89243a:
    *puVar23 = unaff_r11[2];
    unaff_r11[2] = (uint)puVar23;
    *(undefined4 *)(*unaff_r11 + (int)puVar6 * 4) = 0x2013d1dc;
    if (*puVar23 != 0) {
      puVar10 = *(uint **)(*puVar23 + 4);
      if (puStack_104 == (uint *)0x0) {
        puVar10 = (uint *)((uint)puVar10 & (uint)puVar21);
      }
      else if (puVar19 <= puVar10) {
        puVar10 = (uint *)((int)puVar10 - (int)puVar19 * ((uint)puVar10 / (uint)puVar19));
      }
      puStack_104 = (uint *)*unaff_r11;
      puStack_104[(int)puVar10] = (uint)puVar23;
    }
LAB_0c892346:
    unaff_r11[3] = unaff_r11[3] + 1;
    puVar22 = puVar23;
LAB_0c891532:
    puVar23 = puVar4;
    if (puVar23 != (uint *)0x0) {
      puVar11 = puVar11 + 7;
      if (puVar11 != (uint *)&stack0xfffffff4) {
LAB_0c891450:
        puVar17 = puVar23 + 2;
        puVar23[2] = puVar11[-7];
        puVar23[3] = puVar11[-6];
        puVar23[4] = puVar11[-5];
        FUN_0c15daf8(puVar23 + 5,puVar11 + -4);
        puVar6 = (uint *)*puVar17;
        *(char *)(puVar23 + 8) = (char)puVar11[-1];
        puVar4 = (uint *)*puVar23;
        puVar23[1] = (uint)puVar6;
        puVar19 = (uint *)unaff_r11[1];
        puStack_11c = puVar11;
        if (puVar19 != (uint *)0x0) {
          in_r12 = (uint *)((int)puVar19 + -1);
          puVar10 = (uint *)((uint)puVar19 & (uint)in_r12);
          if (puVar10 == (uint *)0x0) {
            puVar20 = (uint *)((uint)puVar6 & (uint)in_r12);
LAB_0c8914a4:
            uVar24 = *unaff_r11;
            puVar14 = *(undefined4 **)(uVar24 + (int)puVar20 * 4);
          }
          else {
            puVar20 = puVar6;
            if (puVar6 < puVar19) goto LAB_0c8914a4;
            puVar20 = (uint *)((int)puVar6 - (int)puVar19 * ((uint)puVar6 / (uint)puVar19));
            uVar24 = *unaff_r11;
            puVar14 = *(undefined4 **)(uVar24 + (int)puVar20 * 4);
          }
          puVar21 = in_r12;
          if ((puVar14 != (undefined4 *)0x0) && (piVar12 = (int *)*puVar14, piVar12 != (int *)0x0))
          {
            puVar22 = puVar23;
            if (puVar10 != (uint *)0x0) {
              do {
                puVar15 = (uint *)piVar12[1];
                if (puVar6 == puVar15) {
                  puStack_104 = (uint *)*puVar17;
                  if (puStack_104 == (uint *)piVar12[2]) goto LAB_0c891532;
                }
                else {
                  if (puVar19 <= puVar15) {
                    puVar15 = (uint *)((int)puVar15 - (int)puVar19 * ((uint)puVar15 / (uint)puVar19)
                                      );
                  }
                  if (puVar20 != puVar15) goto LAB_0c89235c;
                }
                piVar12 = (int *)*piVar12;
                if (piVar12 == (int *)0x0) goto LAB_0c89235c;
              } while( true );
            }
            do {
              if (puVar6 == (uint *)piVar12[1]) {
                puStack_104 = (uint *)piVar12[2];
                if (puStack_104 == (uint *)*puVar17) goto LAB_0c891532;
                piVar12 = (int *)*piVar12;
              }
              else {
                if (puVar20 != (uint *)((uint)in_r12 & (uint)piVar12[1])) goto LAB_0c89235c;
                piVar12 = (int *)*piVar12;
              }
              if (piVar12 == (int *)0x0) goto LAB_0c89235c;
            } while( true );
          }
          fVar27 = (float)unaff_r11[4];
          fVar29 = (float)(unaff_r11[3] + 1);
          if (-1 < (int)((uint)((float)puVar19 * fVar27 < fVar29) << 0x1f)) goto LAB_0c892322;
          goto LAB_0c892386;
        }
        fVar27 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
        puVar21 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
        if (puVar21 < (uint *)0x2) {
          puVar14 = (undefined4 *)FUN_0c689664(8);
          uVar24 = *unaff_r11;
          *unaff_r11 = (uint)puVar14;
          if (uVar24 == 0) {
            puVar21 = (uint *)0x2;
            *puVar14 = 0;
            unaff_r11[1] = 2;
            goto LAB_0c892282;
          }
          puVar21 = (uint *)0x2;
          goto LAB_0c892266;
        }
        if (puVar21 == (uint *)0x0) {
          puVar21 = (uint *)0x1;
        }
        puVar6 = (uint *)((int)puVar21 + -1);
        uVar24 = (uint)puVar6 & (uint)puVar21;
        puVar10 = puStack_104;
        goto joined_r0x0c892248;
      }
      bVar1 = (byte)puVar23[5];
      puVar10 = (uint *)*puVar23;
      while( true ) {
        puVar4 = puVar10;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(puVar23[7],puVar23[5] & 0xfffffffe);
          FUN_0c688864(puVar23,0x24);
        }
        else {
          FUN_0c688864(puVar23,0x24);
        }
        if (puVar4 == (uint *)0x0) break;
        bVar1 = (byte)puVar4[5];
        puVar10 = (uint *)*puVar4;
        puVar23 = puVar4;
      }
    }
    puStack_104 = &uStack_28;
    puVar23 = puVar22;
  } while (puStack_11c == puStack_104);
  goto LAB_0c891760;
LAB_0c892dae:
  puVar6 = (uint *)(puVar21[1] & (uint)puVar10);
  uVar2 = CONCAT44(puVar21,puVar6);
  if (puVar6 != (uint *)uVar30) goto LAB_0c892d82;
  goto LAB_0c892da6;
LAB_0c892d82:
  puVar19 = (uint *)*unaff_r11;
  puVar4 = (uint *)puVar19[(int)puVar6];
  goto code_r0x0c892d8a;
LAB_0c89235c:
  fVar27 = (float)unaff_r11[4];
  fVar29 = (float)(unaff_r11[3] + 1);
  fVar28 = (float)puVar19 * fVar27;
  if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
    uVar24 = *unaff_r11;
    puVar10 = (uint *)((uint)puVar19 & (uint)in_r12);
    goto LAB_0c892322;
  }
LAB_0c892386:
  puVar22 = (uint *)((int)puVar19 * 2);
  if (puVar19 < (uint *)0x3) {
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    puVar21 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (puVar21 < (uint *)((int)puVar22 + 1)) {
      puVar21 = (uint *)((int)puVar22 + 1);
    }
    puVar6 = (uint *)((int)puVar21 + -1);
    uVar24 = (uint)puVar6 & (uint)puVar21;
joined_r0x0c892248:
    if (uVar24 == 0) goto LAB_0c89224c;
LAB_0c89268a:
    puVar21 = (uint *)FUN_0c14b6ec(puVar21);
    puVar19 = (uint *)unaff_r11[1];
LAB_0c8923ba:
    if (puVar19 < puVar21) goto LAB_0c89224c;
    if (puVar19 <= puVar21) goto LAB_0c892312;
  }
  else {
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    puVar6 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (puVar10 != (uint *)0x0) {
      puVar22 = (uint *)((int)puVar22 + 1);
    }
    puVar21 = puVar22;
    if (puVar22 < puVar6) {
      puVar21 = puVar6;
    }
    if (puVar21 != (uint *)0x1) {
      puVar6 = (uint *)((int)puVar21 + -1);
      if (((uint)puVar6 & (uint)puVar21) != 0) goto LAB_0c89268a;
      goto LAB_0c8923ba;
    }
    puVar21 = (uint *)0x2;
  }
  fVar27 = (float)FPRoundInt((float)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  puVar17 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
  puVar22 = puVar21;
  if ((puVar19 < (uint *)0x3) ||
     (puVar6 = (uint *)((int)puVar19 + -1), ((uint)puVar6 & (uint)puVar19) != 0)) {
    puVar17 = (uint *)FUN_0c14b6ec();
    if (puVar17 <= puVar21) goto LAB_0c8923f8;
LAB_0c8926f8:
    puVar22 = puVar17;
    if (puVar19 <= puVar17) goto LAB_0c89230e;
  }
  else if (puVar17 < (uint *)0x2) {
    if (puVar21 < puVar17) {
      puVar22 = (uint *)0x1;
      goto LAB_0c892706;
    }
LAB_0c8923f8:
    if (puVar21 == (uint *)0x0) {
      uVar24 = *unaff_r11;
      *unaff_r11 = 0;
      if (uVar24 == 0) {
        unaff_r11[1] = 0;
        uVar24 = 0;
      }
      else {
        FUN_0c688864(uVar24,unaff_r11[1] << 2);
        uVar24 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      puVar19 = (uint *)0x0;
      puVar21 = (uint *)0xffffffff;
      puVar6 = (uint *)puVar23[1];
LAB_0c89242c:
      puVar6 = (uint *)((uint)puVar6 & (uint)puVar21);
      puVar14 = *(undefined4 **)(uVar24 + (int)puVar6 * 4);
      puStack_104 = (uint *)0x0;
      if (puVar14 == (undefined4 *)0x0) goto LAB_0c89243a;
LAB_0c89233c:
      puStack_104 = (uint *)*puVar14;
      *puVar23 = (uint)puStack_104;
      *puVar14 = puVar23;
      goto LAB_0c892346;
    }
  }
  else {
    puVar6 = (uint *)(0x20 - LZCOUNT((int)puVar17 + -1));
    puVar17 = (uint *)(1 << ((uint)puVar6 & 0xff));
    if (puVar21 < puVar17) goto LAB_0c8926f8;
  }
  cVar26 = puVar22 == (uint *)0x40000000;
  if ((uint *)0x3fffffff < puVar22) goto LAB_0c892dec;
LAB_0c892706:
  puVar14 = (undefined4 *)FUN_0c689664((int)puVar22 * 4);
  uVar24 = *unaff_r11;
  *unaff_r11 = (uint)puVar14;
  if (uVar24 == 0) {
    unaff_r11[1] = (uint)puVar22;
  }
  else {
    FUN_0c688864(uVar24,unaff_r11[1] << 2);
    puVar14 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (uint)puVar22;
  }
  puVar10 = (uint *)0x0;
  *puVar14 = 0;
  if (puVar22 == (uint *)0x1) {
    puVar14 = (undefined4 *)unaff_r11[2];
    if (puVar14 == (undefined4 *)0x0) goto LAB_0c89230e;
    puVar19 = (uint *)puVar14[1];
    goto LAB_0c892d6c;
  }
  iVar16 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar16) = 0;
    iVar16 = iVar16 + 4;
  } while ((int)puVar22 * 4 != iVar16);
  puVar14 = (undefined4 *)unaff_r11[2];
  if (puVar14 == (undefined4 *)0x0) goto LAB_0c89230e;
  puVar10 = (uint *)((int)puVar22 + -1);
  puVar19 = (uint *)puVar14[1];
  if (((uint)puVar10 & (uint)puVar22) == 0) goto LAB_0c892d6c;
  if (puVar22 <= puVar19) {
    puVar19 = (uint *)((int)puVar19 - (int)puVar22 * ((uint)puVar19 / (uint)puVar22));
  }
  *(undefined4 *)(*unaff_r11 + (int)puVar19 * 4) = 0x2013d1dc;
LAB_0c892774:
  puVar8 = puVar14;
  puVar10 = puVar19;
  puVar14 = (undefined4 *)*puVar8;
  if (puVar14 != (undefined4 *)0x0) {
    while( true ) {
      puVar19 = (uint *)puVar14[1];
      if (puVar22 <= puVar19) {
        puVar19 = (uint *)((int)puVar19 - (int)puVar22 * ((uint)puVar19 / (uint)puVar22));
      }
      if (puVar19 == puVar10) goto LAB_0c892774;
      if (*(int *)(*unaff_r11 + (int)puVar19 * 4) == 0) break;
      *puVar8 = *puVar14;
      *puVar14 = **(undefined4 **)(*unaff_r11 + (int)puVar19 * 4);
      **(undefined4 **)(*unaff_r11 + (int)puVar19 * 4) = puVar14;
      puVar14 = (undefined4 *)*puVar8;
      if (puVar14 == (undefined4 *)0x0) goto LAB_0c89230e;
    }
    *(undefined4 **)(*unaff_r11 + (int)puVar19 * 4) = puVar8;
    goto LAB_0c892774;
  }
  goto LAB_0c89230e;
LAB_0c89224c:
  cVar26 = puVar21 == (uint *)0x40000000;
  if ((uint *)0x3fffffff < puVar21) goto LAB_0c892dec;
  puVar14 = (undefined4 *)FUN_0c689664((int)puVar21 << 2);
  uVar24 = *unaff_r11;
  *unaff_r11 = (uint)puVar14;
  if (uVar24 != 0) {
LAB_0c892266:
    FUN_0c688864(uVar24,unaff_r11[1] << 2);
    puVar14 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (uint)puVar21;
  *puVar14 = 0;
  if (puVar21 == (uint *)0x1) {
    piVar12 = (int *)unaff_r11[2];
    if (piVar12 == (int *)0x0) goto LAB_0c89230e;
    uVar24 = 0;
    puVar10 = (uint *)piVar12[1];
    goto LAB_0c8928aa;
  }
LAB_0c892282:
  iVar16 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar16) = 0;
    iVar16 = iVar16 + 4;
  } while (iVar16 != (int)puVar21 * 4);
  piVar12 = (int *)unaff_r11[2];
  if (piVar12 == (int *)0x0) goto LAB_0c89230e;
  uVar24 = (int)puVar21 - 1;
  puVar10 = (uint *)piVar12[1];
  if ((uVar24 & (uint)puVar21) == 0) goto LAB_0c8928aa;
  if (puVar21 <= puVar10) {
    puVar10 = (uint *)((int)puVar10 - (int)puVar21 * ((uint)puVar10 / (uint)puVar21));
  }
  *(undefined4 *)(*unaff_r11 + (int)puVar10 * 4) = 0x2013d1dc;
  piVar3 = (int *)*piVar12;
joined_r0x0c8922c0:
  do {
    in_r12 = puVar4;
    if (piVar3 == (int *)0x0) goto LAB_0c89230e;
    puVar19 = (uint *)piVar3[1];
    if (puVar21 <= puVar19) {
      puVar19 = (uint *)((int)puVar19 - (int)puVar21 * ((uint)puVar19 / (uint)puVar21));
    }
    if (puVar19 != puVar10) {
      if (*(int *)(*unaff_r11 + (int)puVar19 * 4) != 0) {
        *piVar12 = *piVar3;
        *piVar3 = **(undefined4 **)(*unaff_r11 + (int)puVar19 * 4);
        **(int **)(*unaff_r11 + (int)puVar19 * 4) = (int)piVar3;
        piVar3 = (int *)*piVar12;
        goto joined_r0x0c8922c0;
      }
      *(int **)(*unaff_r11 + (int)puVar19 * 4) = piVar12;
    }
    piVar12 = piVar3;
    piVar3 = (int *)*piVar3;
    puVar10 = puVar19;
  } while( true );
LAB_0c8928aa:
  *(undefined4 *)(*unaff_r11 + ((uint)puVar10 & uVar24) * 4) = 0x2013d1dc;
  uVar7 = (uint)puVar10 & uVar24;
  piVar3 = (int *)*piVar12;
  while (piVar9 = piVar3, in_r12 = puVar4, piVar9 != (int *)0x0) {
    uVar18 = piVar9[1] & uVar24;
    if (uVar18 != uVar7) {
      if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar18 * 4) = piVar12;
      }
      else {
        *piVar12 = *piVar9;
        *piVar9 = **(int **)(*unaff_r11 + uVar18 * 4);
        **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar9;
        uVar18 = uVar7;
        piVar9 = piVar12;
      }
    }
    uVar7 = uVar18;
    piVar12 = piVar9;
    piVar3 = (int *)*piVar9;
  }
  goto LAB_0c89230e;
LAB_0c892d6c:
  uVar30 = CONCAT44(puVar14,(uint)puVar19 & (uint)puVar10);
  *(undefined4 *)(*unaff_r11 + ((uint)puVar19 & (uint)puVar10) * 4) = 0x2013d1dc;
  puVar21 = (uint *)*puVar14;
  goto joined_r0x0c892daa;
}


