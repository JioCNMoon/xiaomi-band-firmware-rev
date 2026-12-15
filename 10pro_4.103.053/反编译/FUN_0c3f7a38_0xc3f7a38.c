// FUN_0c3f7a38 @ 0xc3f7a38  (thumb)

undefined4 FUN_0c3f7a38(void)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  uint uVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b4;
  uint uStack_b0;
  int iStack_ac;
  uint uStack_a8;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined4 uStack_28;
  
  iVar5 = iRam2010357c;
  if (iRam2010357c != 0) {
    iVar8 = 0;
    do {
      *(undefined4 *)(iRam20103578 + iVar8 * 4) = 0;
      piVar11 = piRam20103580;
      iVar8 = iVar8 + 1;
    } while (iVar5 != iVar8);
    piRam20103580 = (int *)0x0;
    uRam20103584 = 0;
    if (piVar11 != (int *)0x0) {
      bVar1 = *(byte *)(piVar11 + 5);
      piVar15 = (int *)*piVar11;
      while( true ) {
        piVar13 = piVar15;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c9c1eac(piVar11[7],piVar11[5] & 0xfffffffe);
          FUN_0c9c1eac(piVar11,0x24);
        }
        else {
          FUN_0c9c1eac(piVar11,0x24);
        }
        if (piVar13 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar13 + 5);
        piVar15 = (int *)*piVar13;
        piVar11 = piVar13;
      }
    }
  }
  puVar2 = puRam20103568;
  uStack_98 = 0xbb;
  puVar9 = (undefined4 *)0x0;
  uStack_94 = 0xc3f6731;
  uStack_b4 = 0xba;
  uStack_60 = 0xbd;
  uStack_90 = 0xc3f66b1;
  uStack_5c = 0xc3f6751;
  uStack_58 = 0xc3f66e1;
  uStack_9c = 2;
  uStack_80 = 2;
  uStack_64 = 2;
  uStack_48 = 2;
  uStack_2c = 2;
  uStack_40 = 0xc3f6761;
  uStack_3c = 0xc3f66f9;
  uStack_44 = 0xbe;
  iStack_ac = 0xc3f6699;
  uStack_78 = 0xc3f6741;
  uStack_74 = 0xc3f66c9;
  uStack_b0 = 0xc3f6721;
  uStack_a8 = 0;
  uStack_7c = 0xbc;
  uStack_8c = 0;
  uStack_70 = 0;
  uStack_54 = 0;
  uStack_38 = 0;
  if (puRam20103568 != (undefined4 *)0x0) {
    do {
      puRam20103564[(int)puVar9] = 0;
      piVar11 = piRam2010356c;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    } while (puVar2 != puVar9);
    piRam2010356c = (int *)0x0;
    uRam20103570 = 0;
    if (piVar11 != (int *)0x0) {
      puVar2 = &uStack_98;
      do {
        puStack_bc = puVar2;
        piVar13 = piVar11 + 2;
        piVar11[2] = puStack_bc[-7];
        piVar11[3] = puStack_bc[-6];
        piVar11[4] = puStack_bc[-5];
        FUN_0c9c2ef4(piVar11 + 5,puStack_bc + -4);
        puVar2 = (undefined4 *)*piVar13;
        *(undefined1 *)(piVar11 + 8) = *(undefined1 *)(puStack_bc + -1);
        piVar15 = (int *)*piVar11;
        piVar11[1] = (int)puVar2;
        if (puRam20103568 == (undefined4 *)0x0) {
          fVar21 = (float)FPRoundInt((float)(uRam20103570 + 1) / fRam20103574,0x20,1,0);
          puVar9 = (undefined4 *)((uint)(0.0 < fVar21) * (int)fVar21);
          if (puVar9 < (undefined4 *)0x2) {
            puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
            if (puRam20103564 != (undefined4 *)0x0) {
              puVar9 = (undefined4 *)0x2;
              puVar16 = puRam20103564;
              puRam20103564 = puVar2;
              goto LAB_0c3f8288;
            }
            puVar9 = (undefined4 *)0x2;
            puRam20103564 = puVar2;
            *puVar2 = 0;
            puRam20103568 = (undefined4 *)0x2;
LAB_0c3f82a4:
            iVar5 = 4;
            do {
              *(undefined4 *)((int)puRam20103564 + iVar5) = 0;
              piVar13 = piRam2010356c;
              iVar5 = iVar5 + 4;
            } while (iVar5 != (int)puVar9 * 4);
            if (piRam2010356c != (int *)0x0) {
              uVar6 = (int)puVar9 - 1;
              puVar2 = (undefined4 *)piRam2010356c[1];
              if ((uVar6 & (uint)puVar9) != 0) {
                if (puVar9 <= puVar2) {
                  puVar2 = (undefined4 *)((int)puVar2 - (int)puVar9 * ((uint)puVar2 / (uint)puVar9))
                  ;
                }
                puRam20103564[(int)puVar2] = 0x2010356c;
                piVar10 = (int *)*piVar13;
joined_r0x0c3f82e2:
                if (piVar10 != (int *)0x0) {
                  do {
                    puVar16 = (undefined4 *)piVar10[1];
                    if (puVar9 <= puVar16) {
                      puVar16 = (undefined4 *)
                                ((int)puVar16 - (int)puVar9 * ((uint)puVar16 / (uint)puVar9));
                    }
                    if (puVar16 != puVar2) {
                      if (puRam20103564[(int)puVar16] != 0) goto code_r0x0c3f82f4;
                      puRam20103564[(int)puVar16] = piVar13;
                    }
                    piVar14 = (int *)*piVar10;
                    puVar2 = puVar16;
                    piVar13 = piVar10;
                    piVar10 = piVar14;
                    if (piVar14 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c3f8334;
              }
              goto LAB_0c3f8626;
            }
          }
          else {
            if (puVar9 == (undefined4 *)0x0) {
              puVar9 = (undefined4 *)0x1;
            }
            if (((int)puVar9 - 1U & (uint)puVar9) != 0) goto LAB_0c3f8506;
LAB_0c3f826e:
            if ((undefined4 *)0x3fffffff < puVar9) goto LAB_0c3f892c;
            puVar2 = (undefined4 *)FUN_0c9c1e5c((int)puVar9 << 2);
            bVar18 = puRam20103564 != (undefined4 *)0x0;
            puVar16 = puRam20103564;
            puRam20103564 = puVar2;
            if (bVar18) {
LAB_0c3f8288:
              FUN_0c9c1eac(puVar16,(int)puRam20103568 << 2);
            }
            puRam20103568 = puVar9;
            *puRam20103564 = 0;
            if (puVar9 != (undefined4 *)0x1) goto LAB_0c3f82a4;
            if (piRam2010356c == (int *)0x0) goto LAB_0c3f8334;
            uVar6 = 0;
            puVar2 = (undefined4 *)piRam2010356c[1];
LAB_0c3f8626:
            piVar13 = piRam2010356c;
            puRam20103564[(uint)puVar2 & uVar6] = 0x2010356c;
            uVar17 = (uint)puVar2 & uVar6;
            piVar10 = (int *)*piVar13;
            while (piVar14 = piVar10, piVar14 != (int *)0x0) {
              uVar12 = piVar14[1] & uVar6;
              if (uVar12 != uVar17) {
                if (puRam20103564[uVar12] == 0) {
                  puRam20103564[uVar12] = piVar13;
                }
                else {
                  *piVar13 = *piVar14;
                  *piVar14 = *(int *)puRam20103564[uVar12];
                  *(int **)puRam20103564[uVar12] = piVar14;
                  uVar12 = uVar17;
                  piVar14 = piVar13;
                }
              }
              uVar17 = uVar12;
              piVar13 = piVar14;
              piVar10 = (int *)*piVar14;
            }
          }
LAB_0c3f8334:
          uVar17 = (int)puRam20103568 - 1;
          puVar2 = (undefined4 *)piVar11[1];
          uVar6 = (uint)puRam20103568 & uVar17;
LAB_0c3f8344:
          puVar4 = puRam20103568;
          puVar16 = puRam20103564;
          if (uVar6 == 0) goto LAB_0c3f844c;
          if (puRam20103568 <= puVar2) {
            puVar2 = (undefined4 *)
                     ((int)puVar2 - (int)puRam20103568 * ((uint)puVar2 / (uint)puRam20103568));
          }
          piVar13 = (int *)puRam20103564[(int)puVar2];
          if (piVar13 == (int *)0x0) goto LAB_0c3f845a;
LAB_0c3f835e:
          *piVar11 = *piVar13;
          *piVar13 = (int)piVar11;
        }
        else {
          uVar17 = (int)puRam20103568 - 1;
          uVar6 = (uint)puRam20103568 & uVar17;
          if (uVar6 == 0) {
            puStack_c0 = (undefined4 *)((uint)puVar2 & uVar17);
LAB_0c3f7b84:
            piVar10 = (int *)puRam20103564[(int)puStack_c0];
            if (piVar10 == (int *)0x0) goto LAB_0c3f84ae;
LAB_0c3f7b92:
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) goto LAB_0c3f84ae;
            if (uVar6 == 0) {
              do {
                while (puVar2 != (undefined4 *)piVar10[1]) {
                  if ((puStack_c0 != (undefined4 *)(uVar17 & (uint)piVar10[1])) ||
                     (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c3f837c;
                }
                if (piVar10[2] == *piVar13) goto LAB_0c3f7bd2;
                piVar10 = (int *)*piVar10;
              } while (piVar10 != (int *)0x0);
            }
            else {
              do {
                puVar9 = (undefined4 *)piVar10[1];
                if (puVar2 == puVar9) {
                  if (*piVar13 == piVar10[2]) goto LAB_0c3f7bd2;
                }
                else {
                  if (puRam20103568 <= puVar9) {
                    puVar9 = (undefined4 *)
                             ((int)puVar9 -
                             (int)puRam20103568 * ((uint)puVar9 / (uint)puRam20103568));
                  }
                  if (puStack_c0 != puVar9) break;
                }
                piVar10 = (int *)*piVar10;
              } while (piVar10 != (int *)0x0);
            }
LAB_0c3f837c:
            fVar19 = (float)(uRam20103570 + 1);
            fVar21 = (float)puRam20103568 * fRam20103574;
            if (fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21)))
            goto LAB_0c3f83a6;
            uVar6 = (uint)puRam20103568 & uVar17;
            goto LAB_0c3f8344;
          }
          puStack_c0 = puVar2;
          if (puVar2 < puRam20103568) goto LAB_0c3f7b84;
          puStack_c0 = (undefined4 *)
                       ((int)puVar2 - (int)puRam20103568 * ((uint)puVar2 / (uint)puRam20103568));
          piVar10 = (int *)puRam20103564[(int)puStack_c0];
          if (piVar10 != (int *)0x0) goto LAB_0c3f7b92;
LAB_0c3f84ae:
          fVar19 = (float)(uRam20103570 + 1);
          if (-1 < (int)((uint)((float)puRam20103568 * fRam20103574 < fVar19) << 0x1f))
          goto LAB_0c3f8344;
LAB_0c3f83a6:
          puVar2 = (undefined4 *)((int)puRam20103568 * 2);
          if (puRam20103568 < (undefined4 *)0x3) {
            fVar21 = (float)FPRoundInt(fVar19 / fRam20103574,0x20,1,0);
            puVar9 = (undefined4 *)((uint)(0.0 < fVar21) * (int)fVar21);
            if (puVar9 < (undefined4 *)((int)puVar2 + 1)) {
              puVar9 = (undefined4 *)((int)puVar2 + 1);
            }
            if (((int)puVar9 - 1U & (uint)puVar9) == 0) goto LAB_0c3f826e;
LAB_0c3f8506:
            puVar9 = (undefined4 *)FUN_0c9b1a94(puVar9);
LAB_0c3f83da:
            if (puRam20103568 < puVar9) goto LAB_0c3f826e;
            if (puVar9 < puRam20103568) goto LAB_0c3f83e2;
            goto LAB_0c3f8334;
          }
          fVar21 = (float)FPRoundInt(fVar19 / fRam20103574,0x20,1,0);
          puVar16 = (undefined4 *)((uint)(0.0 < fVar21) * (int)fVar21);
          if (uVar6 != 0) {
            puVar2 = (undefined4 *)((int)puVar2 + 1);
          }
          puVar9 = puVar2;
          if (puVar2 < puVar16) {
            puVar9 = puVar16;
          }
          if (puVar9 != (undefined4 *)0x1) {
            if (((int)puVar9 - 1U & (uint)puVar9) != 0) goto LAB_0c3f8506;
            goto LAB_0c3f83da;
          }
          puVar9 = (undefined4 *)0x2;
LAB_0c3f83e2:
          puVar2 = puRam20103568;
          fVar21 = (float)FPRoundInt((float)uRam20103570 / fRam20103574,0x20,1,0);
          puVar16 = (undefined4 *)((uint)(0.0 < fVar21) * (int)fVar21);
          if (((undefined4 *)0x2 < puRam20103568) &&
             (((int)puRam20103568 - 1U & (uint)puRam20103568) == 0)) {
            if ((undefined4 *)0x1 < puVar16) {
              puVar16 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar16 + -1) & 0xff));
              if (puVar9 < puVar16) goto LAB_0c3f8550;
              goto LAB_0c3f8556;
            }
            if (puVar16 <= puVar9) goto LAB_0c3f8418;
            puVar9 = (undefined4 *)0x1;
LAB_0c3f855e:
            puVar16 = (undefined4 *)FUN_0c9c1e5c((int)puVar9 * 4);
            puVar2 = puRam20103564;
            bVar18 = puRam20103564 != (undefined4 *)0x0;
            puRam20103564 = puVar16;
            if (bVar18) {
              FUN_0c9c1eac(puVar2,(int)puRam20103568 << 2);
            }
            uVar6 = 0;
            puRam20103568 = puVar9;
            *puRam20103564 = 0;
            if (puVar9 == (undefined4 *)0x1) {
              if (piRam2010356c != (int *)0x0) {
                puVar2 = (undefined4 *)piRam2010356c[1];
LAB_0c3f88ba:
                piVar13 = piRam2010356c;
                puRam20103564[(uint)puVar2 & uVar6] = 0x2010356c;
                uVar17 = (uint)puVar2 & uVar6;
                piVar10 = (int *)*piVar13;
                while (piVar14 = piVar10, piVar14 != (int *)0x0) {
                  uVar12 = piVar14[1] & uVar6;
                  if (uVar12 != uVar17) {
                    if (puRam20103564[uVar12] == 0) {
                      puRam20103564[uVar12] = piVar13;
                    }
                    else {
                      *piVar13 = *piVar14;
                      *piVar14 = *(int *)puRam20103564[uVar12];
                      *(int **)puRam20103564[uVar12] = piVar14;
                      uVar12 = uVar17;
                      piVar14 = piVar13;
                    }
                  }
                  uVar17 = uVar12;
                  piVar13 = piVar14;
                  piVar10 = (int *)*piVar14;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)((int)puRam20103564 + iVar5) = 0;
                piVar13 = piRam2010356c;
                iVar5 = iVar5 + 4;
              } while ((int)puVar9 * 4 != iVar5);
              if (piRam2010356c != (int *)0x0) {
                uVar6 = (int)puVar9 - 1;
                puVar2 = (undefined4 *)piRam2010356c[1];
                if ((uVar6 & (uint)puVar9) == 0) goto LAB_0c3f88ba;
                if (puVar9 <= puVar2) {
                  puVar2 = (undefined4 *)((int)puVar2 - (int)puVar9 * ((uint)puVar2 / (uint)puVar9))
                  ;
                }
                puRam20103564[(int)puVar2] = 0x2010356c;
LAB_0c3f85cc:
                piVar10 = piVar13;
                puVar16 = puVar2;
                piVar13 = (int *)*piVar10;
                if (piVar13 != (int *)0x0) {
                  while( true ) {
                    puVar2 = (undefined4 *)piVar13[1];
                    if (puVar9 <= puVar2) {
                      puVar2 = (undefined4 *)
                               ((int)puVar2 - (int)puVar9 * ((uint)puVar2 / (uint)puVar9));
                    }
                    if (puVar2 == puVar16) goto LAB_0c3f85cc;
                    if (puRam20103564[(int)puVar2] == 0) break;
                    *piVar10 = *piVar13;
                    *piVar13 = *(int *)puRam20103564[(int)puVar2];
                    *(int **)puRam20103564[(int)puVar2] = piVar13;
                    piVar13 = (int *)*piVar10;
                    if (piVar13 == (int *)0x0) goto LAB_0c3f8334;
                  }
                  puRam20103564[(int)puVar2] = piVar10;
                  goto LAB_0c3f85cc;
                }
              }
            }
            goto LAB_0c3f8334;
          }
          puVar16 = (undefined4 *)FUN_0c9b1a94();
          if (puVar9 < puVar16) {
LAB_0c3f8550:
            puVar9 = puVar16;
            if (puVar2 <= puVar16) goto LAB_0c3f8334;
LAB_0c3f8556:
            if (puVar9 < (undefined4 *)0x40000000) goto LAB_0c3f855e;
            goto LAB_0c3f892c;
          }
LAB_0c3f8418:
          puVar2 = puRam20103564;
          if (puVar9 != (undefined4 *)0x0) goto LAB_0c3f8556;
          if (puRam20103564 == (undefined4 *)0x0) {
            puVar16 = (undefined4 *)0x0;
            puRam20103564 = puVar9;
          }
          else {
            puRam20103564 = puVar9;
            FUN_0c9c1eac(puVar2,(int)puRam20103568 << 2);
            puVar16 = puRam20103564;
          }
          uVar17 = 0xffffffff;
          puVar2 = (undefined4 *)piVar11[1];
          puVar4 = (undefined4 *)0x0;
          puRam20103568 = puVar9;
LAB_0c3f844c:
          puVar2 = (undefined4 *)((uint)puVar2 & uVar17);
          piVar13 = (int *)puVar16[(int)puVar2];
          uVar6 = 0;
          if (piVar13 != (int *)0x0) goto LAB_0c3f835e;
LAB_0c3f845a:
          *piVar11 = (int)piRam2010356c;
          piRam2010356c = piVar11;
          puRam20103564[(int)puVar2] = 0x2010356c;
          if (*piVar11 != 0) {
            puVar2 = *(undefined4 **)(*piVar11 + 4);
            if (uVar6 == 0) {
              puVar2 = (undefined4 *)((uint)puVar2 & uVar17);
            }
            else if (puVar4 <= puVar2) {
              puVar2 = (undefined4 *)((int)puVar2 - (int)puVar4 * ((uint)puVar2 / (uint)puVar4));
            }
            puRam20103564[(int)puVar2] = piVar11;
          }
        }
        uRam20103570 = uRam20103570 + 1;
LAB_0c3f7bd2:
        if (piVar15 == (int *)0x0) goto LAB_0c3f7c1e;
        piVar11 = piVar15;
        puVar2 = puStack_bc + 7;
      } while (puStack_bc + 7 != (undefined4 *)&stack0xfffffff4);
      bVar1 = *(byte *)(piVar15 + 5);
      piVar11 = (int *)*piVar15;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c9c1eac(piVar15[7],piVar15[5] & 0xfffffffe);
          FUN_0c9c1eac(piVar15,0x24);
        }
        else {
          FUN_0c9c1eac(piVar15,0x24);
        }
        if (piVar11 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar11 + 5);
        piVar15 = piVar11;
        piVar11 = (int *)*piVar11;
      }
LAB_0c3f7c1e:
      if (puStack_bc != &uStack_28) goto LAB_0c3f7cba;
LAB_0c3f7c28:
      if ((int)(uStack_38 << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_30,uStack_38 & 0xfffffffe);
        if (-1 < (int)(uStack_54 << 0x1f)) goto LAB_0c3f7c3c;
LAB_0c3f86d8:
        FUN_0c9c1eac(uStack_4c,uStack_54 & 0xfffffffe);
        if (-1 < (int)(uStack_70 << 0x1f)) goto LAB_0c3f7c46;
LAB_0c3f86ee:
        FUN_0c9c1eac(uStack_68,uStack_70 & 0xfffffffe);
        if (-1 < (int)(uStack_8c << 0x1f)) goto LAB_0c3f7c50;
LAB_0c3f8704:
        FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
        if (-1 < (int)(uStack_a8 << 0x1f)) goto LAB_0c3f7c5a;
LAB_0c3f871a:
        FUN_0c9c1eac(uStack_a0,uStack_a8 & 0xfffffffe);
        if (-1 < (int)(uRam20103558 << 0x1f)) goto LAB_0c3f7c64;
LAB_0c3f8730:
        iVar5 = iRam20103560;
        uVar6 = uRam2010355c;
        if (uRam2010355c < 0xb) {
          uStack_b4 = CONCAT31(uStack_b4._1_3_,(char)(uRam2010355c << 1));
          iVar8 = (int)&uStack_b4 + 1;
        }
        else {
          if (0xffffffef < uRam2010355c) goto LAB_0c3f892c;
          uVar17 = uRam2010355c + 0x10 & 0xfffffff0;
          iVar8 = FUN_0c9c1e5c(uVar17);
          uStack_b4 = uVar17 | 1;
          uStack_b0 = uVar6;
          iStack_ac = iVar8;
        }
        func_0x0c595c58(iVar8,iVar5,uVar6 + 1);
      }
      else {
        if ((int)(uStack_54 << 0x1f) < 0) goto LAB_0c3f86d8;
LAB_0c3f7c3c:
        if ((int)(uStack_70 << 0x1f) < 0) goto LAB_0c3f86ee;
LAB_0c3f7c46:
        if ((int)(uStack_8c << 0x1f) < 0) goto LAB_0c3f8704;
LAB_0c3f7c50:
        if ((int)(uStack_a8 << 0x1f) < 0) goto LAB_0c3f871a;
LAB_0c3f7c5a:
        if ((int)(uRam20103558 << 0x1f) < 0) goto LAB_0c3f8730;
LAB_0c3f7c64:
        uStack_b4 = uRam20103558;
        uStack_b0 = uRam2010355c;
        iStack_ac = iRam20103560;
      }
      uVar3 = FUN_0c439b3c();
      FUN_0c3f6950(&uStack_b4,0x20103578,uVar3);
      if ((int)(uStack_b4 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_ac,uStack_b4 & 0xfffffffe);
      }
      iVar5 = iRam20103560;
      uVar6 = uRam2010355c;
      if ((int)(uRam20103558 << 0x1f) < 0) {
        if (uRam2010355c < 0xb) {
          uStack_b4 = CONCAT31(uStack_b4._1_3_,(char)(uRam2010355c << 1));
          iVar8 = (int)&uStack_b4 + 1;
        }
        else {
          if (0xffffffef < uRam2010355c) {
LAB_0c3f892c:
            FUN_0ca47fd4();
            iRam2010357c = 0;
            piRam20103580 = (int *)0x0;
            iRam20103578 = 0;
            uRam20103588 = 0x3f800000;
            uRam20103584 = 0;
            FUN_0ca41f00(0x20103578,0xc3f6545,0x200ee6fc);
            puRam20103564 = (undefined4 *)0x0;
            puRam20103568 = (undefined4 *)0x0;
            piRam2010356c = (int *)0x0;
            uRam20103570 = 0;
            fRam20103574 = 1.0;
            FUN_0ca41f00(0x20103564,0xc3f65a1,0x200ee6fc);
            FUN_0c9c21e8(0x20103558,0x2cc1bf0c,0x10);
            return 0;
          }
          uVar17 = uRam2010355c + 0x10 & 0xfffffff0;
          iVar8 = FUN_0c9c1e5c(uVar17);
          uStack_b4 = uVar17 | 1;
          uStack_b0 = uVar6;
          iStack_ac = iVar8;
        }
        func_0x0c595c58(iVar8,iVar5,uVar6 + 1);
      }
      else {
        uStack_b4 = uRam20103558;
        uStack_b0 = uRam2010355c;
        iStack_ac = iRam20103560;
      }
      uVar3 = FUN_0c439b3c();
      uVar3 = FUN_0c3f71c4(&uStack_b4,0x20103564,uVar3);
      if ((int)(uStack_b4 << 0x1f) < 0) {
        uVar3 = FUN_0c9c1e9c(iStack_ac,uStack_b4 & 0xfffffffe);
        return uVar3;
      }
      return uVar3;
    }
  }
  puStack_bc = &uStack_b4;
LAB_0c3f7cba:
  puVar2 = puStack_bc + 7;
  puStack_bc = (undefined4 *)*puStack_bc;
  puVar9 = puRam20103568;
  do {
    puVar16 = puVar9;
    puRam20103568 = puVar9;
    if (puVar9 != (undefined4 *)0x0) {
      uVar6 = (int)puVar9 - 1;
      if (((uint)puVar9 & uVar6) == 0) {
        puVar4 = (undefined4 *)((uint)puStack_bc & uVar6);
      }
      else {
        puVar4 = puStack_bc;
        if (puVar9 <= puStack_bc) {
          puVar4 = (undefined4 *)((int)puStack_bc - (int)puVar9 * ((uint)puStack_bc / (uint)puVar9))
          ;
        }
      }
      puVar16 = (undefined4 *)((int)puVar4 << 2);
      if (((int *)puRam20103564[(int)puVar4] != (int *)0x0) &&
         (piVar11 = *(int **)puRam20103564[(int)puVar4], piVar11 != (int *)0x0)) {
        if (((uint)puVar9 & uVar6) == 0) {
          do {
            if (puStack_bc == (undefined4 *)piVar11[1]) {
              if (puStack_bc == (undefined4 *)piVar11[2]) goto joined_r0x0c3f7e2e;
            }
            else if (puVar4 != (undefined4 *)((uint)piVar11[1] & uVar6)) break;
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
        else {
          do {
            puVar7 = (undefined4 *)piVar11[1];
            if (puStack_bc == puVar7) {
              if (puStack_bc == (undefined4 *)piVar11[2]) goto joined_r0x0c3f7e2e;
            }
            else {
              if (puVar9 <= puVar7) {
                puVar7 = (undefined4 *)((int)puVar7 - (int)puVar9 * ((uint)puVar7 / (uint)puVar9));
              }
              if (puVar4 != puVar7) break;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
      }
    }
    piVar11 = (int *)FUN_0c9c1e5c(0x24);
    if (piVar11 != (int *)0xfffffff8) {
      iVar8 = puVar2[-5];
      piVar11[2] = puVar2[-7];
      iVar5 = puVar2[-6];
      piVar11[4] = iVar8;
      bVar1 = *(byte *)(puVar2 + -4);
      piVar11[3] = iVar5;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        uVar6 = puVar2[-3];
        uVar3 = puVar2[-2];
        if (uVar6 < 0xb) {
          *(char *)(piVar11 + 5) = (char)(uVar6 << 1);
          iVar5 = (int)piVar11 + 0x15;
        }
        else {
          if (0xffffffef < uVar6) goto LAB_0c3f892c;
          uVar17 = uVar6 + 0x10 & 0xfffffff0;
          iVar5 = FUN_0c9c1e5c(uVar17);
          piVar11[6] = uVar6;
          piVar11[7] = iVar5;
          piVar11[5] = uVar17 | 1;
        }
        func_0x0c595c58(iVar5,uVar3,uVar6 + 1);
      }
      else {
        iVar5 = puVar2[-3];
        iVar8 = puVar2[-2];
        piVar11[5] = puVar2[-4];
        piVar11[6] = iVar5;
        piVar11[7] = iVar8;
      }
      *(undefined1 *)(piVar11 + 8) = *(undefined1 *)(puVar2 + -1);
    }
    fVar21 = fRam20103574;
    fVar20 = (float)(uRam20103570 + 1);
    fVar19 = (float)puVar9 * fRam20103574;
    piVar11[1] = (int)puStack_bc;
    *piVar11 = 0;
    if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
      puVar4 = puRam20103564;
      if (puVar9 == (undefined4 *)0x0) {
        puVar16 = (undefined4 *)0x1;
        goto LAB_0c3f7e46;
      }
LAB_0c3f7de4:
      piVar15 = *(int **)((int)puVar4 + (int)puVar16);
      if (piVar15 == (int *)0x0) goto LAB_0c3f7f66;
LAB_0c3f7dee:
      *piVar11 = *piVar15;
      *piVar15 = (int)piVar11;
    }
    else {
      puVar16 = (undefined4 *)((int)puVar9 * 2);
      if (puVar9 < (undefined4 *)0x3) {
        puVar16 = (undefined4 *)((int)puVar16 + 1);
      }
      else if (((int)puVar9 - 1U & (uint)puVar9) != 0) {
        puVar16 = (undefined4 *)((int)puVar16 + 1);
      }
LAB_0c3f7e46:
      fVar21 = (float)FPRoundInt(fVar20 / fVar21,0x20,1,0);
      puVar7 = (undefined4 *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (puVar7 < puVar16) {
        puVar7 = puVar16;
      }
      if (puVar7 == (undefined4 *)0x1) {
        if ((undefined4 *)0x1 < puRam20103568) {
          puVar7 = (undefined4 *)0x2;
          goto LAB_0c3f7faa;
        }
        puVar9 = (undefined4 *)FUN_0c9c1e5c(8);
        if (puRam20103564 != (undefined4 *)0x0) {
          puVar7 = (undefined4 *)0x2;
          puVar16 = puRam20103564;
          puRam20103564 = puVar9;
          goto LAB_0c3f7e94;
        }
        puRam20103564 = puVar9;
        *puVar9 = 0;
        puVar7 = (undefined4 *)0x2;
        puRam20103568 = (undefined4 *)0x2;
LAB_0c3f7eb2:
        iVar5 = 4;
        do {
          *(undefined4 *)((int)puRam20103564 + iVar5) = 0;
          piVar15 = piRam2010356c;
          iVar5 = iVar5 + 4;
        } while ((int)puVar7 * 4 != iVar5);
        if (piRam2010356c != (int *)0x0) {
          uVar6 = (int)puVar7 - 1;
          puVar9 = (undefined4 *)piRam2010356c[1];
          if ((uVar6 & (uint)puVar7) != 0) {
            if (puVar7 <= puVar9) {
              puVar9 = (undefined4 *)((int)puVar9 - (int)puVar7 * ((uint)puVar9 / (uint)puVar7));
            }
            puRam20103564[(int)puVar9] = 0x2010356c;
            piVar13 = (int *)*piVar15;
joined_r0x0c3f7ef0:
            if (piVar13 != (int *)0x0) {
              do {
                puVar16 = (undefined4 *)piVar13[1];
                if (puVar7 <= puVar16) {
                  puVar16 = (undefined4 *)
                            ((int)puVar16 - (int)puVar7 * ((uint)puVar16 / (uint)puVar7));
                }
                if (puVar16 != puVar9) {
                  if (puRam20103564[(int)puVar16] != 0) goto code_r0x0c3f7f02;
                  puRam20103564[(int)puVar16] = piVar15;
                }
                piVar10 = (int *)*piVar13;
                puVar9 = puVar16;
                piVar15 = piVar13;
                piVar13 = piVar10;
                if (piVar10 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c3f7f42;
          }
LAB_0c3f8140:
          piVar15 = piRam2010356c;
          puRam20103564[(uint)puVar9 & uVar6] = 0x2010356c;
          uVar17 = (uint)puVar9 & uVar6;
          piVar13 = (int *)*piVar15;
          while (piVar10 = piVar13, piVar10 != (int *)0x0) {
            uVar12 = piVar10[1] & uVar6;
            if (uVar12 != uVar17) {
              if (puRam20103564[uVar12] == 0) {
                puRam20103564[uVar12] = piVar15;
              }
              else {
                *piVar15 = *piVar10;
                *piVar10 = *(int *)puRam20103564[uVar12];
                *(int **)puRam20103564[uVar12] = piVar10;
                uVar12 = uVar17;
                piVar10 = piVar15;
              }
            }
            uVar17 = uVar12;
            piVar15 = piVar10;
            piVar13 = (int *)*piVar10;
          }
        }
      }
      else {
        if (((int)puVar7 - 1U & (uint)puVar7) != 0) {
          puVar7 = (undefined4 *)FUN_0c9b1a94(puVar7);
        }
        if (puRam20103568 < puVar7) {
          if ((undefined4 *)0x3fffffff < puVar7) goto LAB_0c3f892c;
          puVar9 = (undefined4 *)FUN_0c9c1e5c((int)puVar7 << 2);
          bVar18 = puRam20103564 != (undefined4 *)0x0;
          puVar16 = puRam20103564;
          puRam20103564 = puVar9;
          if (bVar18) {
LAB_0c3f7e94:
            FUN_0c9c1eac(puVar16,(int)puRam20103568 << 2);
          }
          puRam20103568 = puVar7;
          *puRam20103564 = 0;
          if (puVar7 != (undefined4 *)0x1) goto LAB_0c3f7eb2;
          if (piRam2010356c != (int *)0x0) {
            uVar6 = 0;
            puVar9 = (undefined4 *)piRam2010356c[1];
            goto LAB_0c3f8140;
          }
        }
        else {
LAB_0c3f7faa:
          puVar9 = puRam20103568;
          if (puVar7 < puRam20103568) {
            fVar21 = (float)FPRoundInt((float)uRam20103570 / fRam20103574,0x20,1,0);
            puVar16 = (undefined4 *)((uint)(0.0 < fVar21) * (int)fVar21);
            if ((puRam20103568 < (undefined4 *)0x3) ||
               (((int)puRam20103568 - 1U & (uint)puRam20103568) != 0)) {
              puVar16 = (undefined4 *)FUN_0c9b1a94();
              if (puVar7 < puVar16) {
LAB_0c3f80d6:
                puVar7 = puVar16;
                if (puVar9 <= puVar16) goto LAB_0c3f7f42;
              }
              else {
LAB_0c3f81fe:
                puVar9 = puRam20103564;
                if (puVar7 == (undefined4 *)0x0) {
                  if (puRam20103564 == (undefined4 *)0x0) {
                    puVar4 = (undefined4 *)0x0;
                    puRam20103564 = puVar7;
                  }
                  else {
                    puRam20103564 = puVar7;
                    FUN_0c9c1eac(puVar9,(int)puRam20103568 << 2);
                    puVar4 = puRam20103564;
                  }
                  puVar9 = (undefined4 *)0x0;
                  puVar16 = (undefined4 *)((int)puStack_bc << 2);
                  puRam20103568 = puVar7;
                  goto LAB_0c3f7de4;
                }
              }
LAB_0c3f7fee:
              if ((undefined4 *)0x3fffffff < puVar7) goto LAB_0c3f892c;
            }
            else {
              if ((undefined4 *)0x1 < puVar16) {
                puVar16 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar16 + -1) & 0xff));
                if (puVar7 < puVar16) goto LAB_0c3f80d6;
                goto LAB_0c3f7fee;
              }
              if (puVar16 <= puVar7) goto LAB_0c3f81fe;
              puVar7 = (undefined4 *)0x1;
            }
            puVar16 = (undefined4 *)FUN_0c9c1e5c((int)puVar7 * 4);
            puVar9 = puRam20103564;
            bVar18 = puRam20103564 != (undefined4 *)0x0;
            puRam20103564 = puVar16;
            if (bVar18) {
              FUN_0c9c1eac(puVar9,(int)puRam20103568 << 2);
            }
            uVar6 = 0;
            puRam20103568 = puVar7;
            *puRam20103564 = 0;
            if (puVar7 == (undefined4 *)0x1) {
              if (piRam2010356c != (int *)0x0) {
                puVar9 = (undefined4 *)piRam2010356c[1];
                goto LAB_0c3f8844;
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)((int)puRam20103564 + iVar5) = 0;
                piVar15 = piRam2010356c;
                iVar5 = iVar5 + 4;
              } while ((int)puVar7 * 4 - iVar5 != 0);
              if (piRam2010356c != (int *)0x0) {
                uVar6 = (int)puVar7 - 1;
                puVar9 = (undefined4 *)piRam2010356c[1];
                if ((uVar6 & (uint)puVar7) != 0) {
                  if (puVar7 <= puVar9) {
                    puVar9 = (undefined4 *)
                             ((int)puVar9 - (int)puVar7 * ((uint)puVar9 / (uint)puVar7));
                  }
                  puRam20103564[(int)puVar9] = 0x2010356c;
                  piVar13 = (int *)*piVar15;
joined_r0x0c3f8072:
                  if (piVar13 != (int *)0x0) {
                    do {
                      puVar16 = (undefined4 *)piVar13[1];
                      if (puVar7 <= puVar16) {
                        puVar16 = (undefined4 *)
                                  ((int)puVar16 - (int)puVar7 * ((uint)puVar16 / (uint)puVar7));
                      }
                      if (puVar16 != puVar9) {
                        if (puRam20103564[(int)puVar16] != 0) goto code_r0x0c3f808a;
                        puRam20103564[(int)puVar16] = piVar15;
                      }
                      piVar10 = (int *)*piVar13;
                      piVar15 = piVar13;
                      piVar13 = piVar10;
                      puVar9 = puVar16;
                      if (piVar10 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c3f7f42;
                }
LAB_0c3f8844:
                piVar15 = piRam2010356c;
                puRam20103564[(uint)puVar9 & uVar6] = 0x2010356c;
                uVar17 = (uint)puVar9 & uVar6;
                piVar13 = (int *)*piVar15;
                while (piVar10 = piVar13, piVar10 != (int *)0x0) {
                  uVar12 = piVar10[1] & uVar6;
                  if (uVar12 != uVar17) {
                    if (puRam20103564[uVar12] == 0) {
                      puRam20103564[uVar12] = piVar15;
                    }
                    else {
                      *piVar15 = *piVar10;
                      *piVar10 = *(int *)puRam20103564[uVar12];
                      *(int **)puRam20103564[uVar12] = piVar10;
                      piVar10 = piVar15;
                      uVar12 = uVar17;
                    }
                  }
                  uVar17 = uVar12;
                  piVar15 = piVar10;
                  piVar13 = (int *)*piVar10;
                }
              }
            }
          }
        }
      }
LAB_0c3f7f42:
      puVar4 = puRam20103564;
      puVar9 = puRam20103568;
      if (((int)puRam20103568 - 1U & (uint)puRam20103568) == 0) {
        puStack_bc = (undefined4 *)((uint)puStack_bc & (int)puRam20103568 - 1U);
LAB_0c3f7f96:
        puVar16 = (undefined4 *)((int)puStack_bc << 2);
        goto LAB_0c3f7de4;
      }
      if (puStack_bc < puRam20103568) goto LAB_0c3f7f96;
      iVar5 = (int)puStack_bc - (int)puRam20103568 * ((uint)puStack_bc / (uint)puRam20103568);
      puVar16 = (undefined4 *)(iVar5 * 4);
      piVar15 = (int *)puRam20103564[iVar5];
      if (piVar15 != (int *)0x0) goto LAB_0c3f7dee;
LAB_0c3f7f66:
      piVar15 = piVar11;
      *piVar11 = (int)piRam2010356c;
      piRam2010356c = piVar15;
      *(undefined4 *)((int)puVar4 + (int)puVar16) = 0x2010356c;
      if (*piVar11 != 0) {
        puVar16 = *(undefined4 **)(*piVar11 + 4);
        if (((uint)puVar9 & (int)puVar9 - 1U) == 0) {
          puVar16 = (undefined4 *)((uint)puVar16 & (int)puVar9 - 1U);
        }
        else if (puVar9 <= puVar16) {
          puVar16 = (undefined4 *)((int)puVar16 - (int)puVar9 * ((uint)puVar16 / (uint)puVar9));
        }
        puRam20103564[(int)puVar16] = piVar11;
      }
    }
    uRam20103570 = uRam20103570 + 1;
joined_r0x0c3f7e2e:
    if (puVar2 == &uStack_28) goto LAB_0c3f7c28;
    puVar2 = puVar2 + 7;
    puStack_bc = (undefined4 *)puVar2[-7];
    puVar9 = puRam20103568;
  } while( true );
code_r0x0c3f82f4:
  *piVar13 = *piVar10;
  *piVar10 = *(int *)puRam20103564[(int)puVar16];
  *(int **)puRam20103564[(int)puVar16] = piVar10;
  piVar10 = (int *)*piVar13;
  goto joined_r0x0c3f82e2;
code_r0x0c3f808a:
  *piVar15 = *piVar13;
  *piVar13 = *(int *)puRam20103564[(int)puVar16];
  *(int **)puRam20103564[(int)puVar16] = piVar13;
  piVar13 = (int *)*piVar15;
  goto joined_r0x0c3f8072;
code_r0x0c3f7f02:
  *piVar15 = *piVar13;
  *piVar13 = *(int *)puRam20103564[(int)puVar16];
  *(int **)puRam20103564[(int)puVar16] = piVar13;
  piVar13 = (int *)*piVar15;
  goto joined_r0x0c3f7ef0;
}


