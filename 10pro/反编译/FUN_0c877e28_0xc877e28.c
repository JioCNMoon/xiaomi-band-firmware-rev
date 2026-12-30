// FUN_0c877e28 @ 0xc877e28  (thumb)

int * FUN_0c877e28(void)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  uint in_r3;
  int *piVar13;
  int *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  uint unaff_r11;
  int *in_r12;
  int *piVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int unaff_s16;
  undefined8 uVar23;
  
  do {
    if (in_r12 != (int *)0x0) {
      uVar16 = in_r3 - 1;
      uVar19 = in_r12[1];
      if ((uVar16 & in_r3) == 0) goto LAB_0c878064;
      if (in_r3 <= uVar19) {
        uVar19 = uVar19 - in_r3 * (uVar19 / in_r3);
      }
      *(int *)(*(int *)(unaff_r5 + 0xe4) + uVar19 * 4) = unaff_r5 + 0xec;
      piVar3 = (int *)*in_r12;
joined_r0x0c877e5e:
      if (piVar3 != (int *)0x0) {
        do {
          piVar11 = piVar3;
          uVar16 = piVar11[1];
          if (in_r3 <= uVar16) {
            uVar16 = uVar16 - in_r3 * (uVar16 / in_r3);
          }
          if (uVar16 != uVar19) {
            if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar16 * 4) != 0) goto code_r0x0c877e76;
            *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar16 * 4) = in_r12;
          }
          piVar3 = (int *)*piVar11;
          in_r12 = piVar11;
          uVar19 = uVar16;
          if ((int *)*piVar11 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c877d1e:
    uVar19 = *(uint *)(unaff_r5 + 0xe8);
LAB_0c877d22:
    piVar3 = *(int **)(unaff_r5 + 0xe4);
    if ((uVar19 - 1 & uVar19) == 0) {
      uVar16 = unaff_r6 & uVar19 - 1;
      goto LAB_0c877ece;
    }
    if (uVar19 <= unaff_r6) {
      iVar15 = (unaff_r6 - uVar19 * (unaff_r6 / uVar19)) * 4;
      goto LAB_0c877b36;
    }
    iVar15 = 4 << (unaff_r11 & 0xff);
    piVar11 = *(int **)((int)piVar3 + iVar15);
    if (piVar11 != (int *)0x0) goto LAB_0c877b40;
LAB_0c877d4a:
    iVar12 = *(int *)(unaff_r5 + 0xec);
    *(undefined4 *)(unaff_r5 + 0xec) = unaff_r4;
    *unaff_r4 = iVar12;
    *(undefined4 **)((int)piVar3 + iVar15) = (undefined4 *)(unaff_r5 + 0xec);
    if (*unaff_r4 != 0) {
      uVar16 = *(uint *)(*unaff_r4 + 4);
      if ((uVar19 & uVar19 - 1) == 0) {
        uVar16 = uVar16 & uVar19 - 1;
      }
      else if (uVar19 <= uVar16) {
        uVar16 = uVar16 - uVar19 * (uVar16 / uVar19);
      }
      *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar16 * 4) = unaff_r4;
    }
LAB_0c877b46:
    *(int *)(unaff_r5 + 0xf0) = *(int *)(unaff_r5 + 0xf0) + 1;
LAB_0c8779c4:
    unaff_r4 = unaff_r4 + 3;
    unaff_r8[1] = unaff_r7[1];
    piVar11 = *(int **)(unaff_r5 + 0xfc);
    piVar18 = *(int **)(unaff_r5 + 0x100);
    if (piVar11 < piVar18) {
      if (piVar11 != (int *)0x0) {
        *piVar11 = (int)unaff_r4;
      }
      *(int **)(unaff_r5 + 0xfc) = piVar11 + 1;
    }
    else {
      piVar3 = *(int **)(unaff_r5 + 0xf8);
      iVar15 = (int)piVar11 - (int)piVar3;
      uVar16 = iVar15 >> 2;
      if (0x3fffffff < uVar16 + 1) goto LAB_0c8780d2;
      uVar19 = (int)piVar18 - (int)piVar3 >> 2;
      if ((uint)((int)piVar18 - (int)piVar3) < 0x7ffffff9) {
        if (uVar19 * 2 < uVar16 + 1) {
          iVar12 = iVar15 + 4;
          goto LAB_0c877b92;
        }
        if ((uVar19 & 0x7fffffff) != 0) {
          iVar12 = uVar19 << 3;
          goto LAB_0c877b92;
        }
        iVar12 = 0;
        iVar8 = 0;
      }
      else {
        iVar12 = -4;
LAB_0c877b92:
        iVar8 = FUN_0c689664(iVar12);
        piVar3 = *(int **)(unaff_r5 + 0xf8);
        piVar11 = *(int **)(unaff_r5 + 0xfc);
        piVar18 = *(int **)(unaff_r5 + 0x100);
        iVar12 = iVar8 + iVar12;
      }
      piVar14 = (int *)(iVar8 + iVar15);
      if (piVar14 != (int *)0x0) {
        *(int **)(iVar8 + iVar15) = unaff_r4;
      }
      piVar17 = piVar14 + 1;
      if (piVar11 != piVar3) {
        *unaff_r7 = unaff_r6;
        piVar2 = piVar11;
        piVar13 = piVar14;
        do {
          piVar10 = piVar2;
          piVar2 = piVar10 + -1;
          piVar13 = piVar13 + -1;
          *piVar13 = *piVar2;
        } while (piVar3 != piVar2);
        unaff_r6 = *unaff_r7;
        piVar14 = (int *)((int)piVar14 + ~((int)piVar11 - (int)piVar10 & 0xfffffffcU ^ 3));
      }
      *(int **)(unaff_r5 + 0xf8) = piVar14;
      *(int **)(unaff_r5 + 0xfc) = piVar17;
      *(int *)(unaff_r5 + 0x100) = iVar12;
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)FUN_0c688864(piVar3,(int)piVar18 - (int)piVar3);
      }
    }
    iVar15 = *(int *)(unaff_r5 + 0x108);
    if (iVar15 != *(int *)(unaff_r5 + 0x104)) {
      piVar3 = unaff_r8 + 4;
      iVar12 = *(int *)(unaff_r5 + 0x104);
      do {
        iVar8 = iVar12 + 0x2c;
        if ((unaff_r6 & *(uint *)(iVar12 + 0x28)) != 0) {
          *(int **)(iVar12 + 0xc) = piVar3;
        }
        iVar12 = iVar8;
      } while (iVar15 != iVar8);
    }
    do {
      unaff_r11 = unaff_r11 + 1;
      if (unaff_r11 == 0x19) {
        iVar15 = *(int *)(unaff_r5 + 0xf8);
        if (*(int *)(unaff_r5 + 0xfc) != iVar15) {
          iVar12 = 0;
          uVar19 = 0;
          do {
            puVar4 = *(undefined4 **)(unaff_r5 + 0x110);
            if (*(undefined4 **)(unaff_r5 + 0x114) != puVar4) {
              if (uVar19 < (uint)((int)*(undefined4 **)(unaff_r5 + 0x114) - (int)puVar4 >> 2)) {
                puVar4 = (undefined4 *)((int)puVar4 + iVar12);
              }
              *(undefined4 *)(*(int *)(iVar15 + iVar12) + 8) = *puVar4;
              iVar15 = *(int *)(unaff_r5 + 0xf8);
            }
            puVar4 = *(undefined4 **)(unaff_r5 + 0x11c);
            if (*(undefined4 **)(unaff_r5 + 0x120) != puVar4) {
              iVar15 = *(int *)(iVar15 + iVar12);
              if (uVar19 < (uint)((int)*(undefined4 **)(unaff_r5 + 0x120) - (int)puVar4 >> 5)) {
                puVar4 = puVar4 + uVar19 * 8;
              }
              uVar5 = puVar4[1];
              uVar6 = puVar4[2];
              uVar9 = puVar4[3];
              *(undefined4 *)(iVar15 + 0xc) = *puVar4;
              *(undefined4 *)(iVar15 + 0x10) = uVar5;
              *(undefined4 *)(iVar15 + 0x14) = uVar6;
              *(undefined4 *)(iVar15 + 0x18) = uVar9;
              piVar3 = (int *)puVar4[4];
              uVar5 = puVar4[5];
              uVar6 = puVar4[6];
              uVar9 = puVar4[7];
              *(int **)(iVar15 + 0x1c) = piVar3;
              *(undefined4 *)(iVar15 + 0x20) = uVar5;
              *(undefined4 *)(iVar15 + 0x24) = uVar6;
              *(undefined4 *)(iVar15 + 0x28) = uVar9;
              iVar15 = *(int *)(unaff_r5 + 0xf8);
            }
            puVar4 = *(undefined4 **)(unaff_r5 + 0x128);
            if (*(undefined4 **)(unaff_r5 + 300) != puVar4) {
              if (uVar19 < (uint)((int)*(undefined4 **)(unaff_r5 + 300) - (int)puVar4 >> 2)) {
                puVar4 = (undefined4 *)((int)puVar4 + iVar12);
              }
              *(undefined4 *)(*(int *)(iVar15 + iVar12) + 4) = *puVar4;
              iVar15 = *(int *)(unaff_r5 + 0xf8);
            }
            uVar19 = uVar19 + 1;
            iVar12 = iVar12 + 4;
          } while (uVar19 < (uint)(*(int *)(unaff_r5 + 0xfc) - iVar15 >> 2));
        }
        return piVar3;
      }
      unaff_r6 = 1 << (unaff_r11 & 0xff);
    } while ((unaff_r6 & unaff_r7[1]) == 0);
    uVar19 = *(uint *)(unaff_r5 + 0xe8);
    if (uVar19 == 0) {
      iVar15 = 0;
    }
    else {
      piVar3 = (int *)(uVar19 - 1);
      if ((uVar19 & (uint)piVar3) == 0) {
        uVar16 = unaff_r6 & (uint)piVar3;
      }
      else {
        uVar16 = unaff_r6;
        if (uVar19 <= unaff_r6) {
          uVar16 = unaff_r6 - uVar19 * (unaff_r6 / uVar19);
        }
      }
      iVar15 = uVar16 << 2;
      puVar4 = *(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar16 * 4);
      if ((puVar4 != (undefined4 *)0x0) && (unaff_r4 = (int *)*puVar4, unaff_r4 != (int *)0x0)) {
        if ((uVar19 & (uint)piVar3) != 0) {
          do {
            uVar7 = unaff_r4[1];
            if (unaff_r6 == uVar7) {
              unaff_r8 = unaff_r4 + 2;
              if (unaff_r6 == unaff_r4[2]) goto LAB_0c8779c4;
            }
            else {
              if (uVar19 <= uVar7) {
                piVar3 = (int *)(uVar7 / uVar19);
                uVar7 = uVar7 - uVar19 * (int)piVar3;
              }
              if (uVar16 != uVar7) goto LAB_0c877aba;
            }
            unaff_r4 = (int *)*unaff_r4;
            if (unaff_r4 == (int *)0x0) goto LAB_0c877aba;
          } while( true );
        }
        do {
          if (unaff_r6 == unaff_r4[1]) {
            unaff_r8 = unaff_r4 + 2;
            if (unaff_r6 == unaff_r4[2]) goto LAB_0c8779c4;
            unaff_r4 = (int *)*unaff_r4;
          }
          else {
            if (uVar16 != (unaff_r4[1] & (uint)piVar3)) break;
            unaff_r4 = (int *)*unaff_r4;
          }
          if (unaff_r4 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c877aba:
    *unaff_r7 = uVar19;
    unaff_r4 = (int *)FUN_0c689664(0x38);
    unaff_r8 = unaff_r4 + 2;
    uVar19 = *unaff_r7;
    if (unaff_r8 != (int *)0x0) {
      unaff_r4[2] = unaff_r6;
      *(undefined1 *)(unaff_r4 + 6) = 1;
      unaff_r4[7] = unaff_s16;
      unaff_r4[8] = unaff_s16;
      unaff_r4[9] = unaff_s16;
      unaff_r4[10] = unaff_s16;
      unaff_r4[3] = 0;
      unaff_r4[4] = 0;
      unaff_r4[0xc] = 1;
      unaff_r4[5] = 0;
      *(undefined2 *)(unaff_r4 + 0xb) = 0;
      *(undefined1 *)(unaff_r4 + 0xd) = 0;
    }
    fVar20 = *(float *)(unaff_r5 + 0xf4);
    fVar22 = (float)(*(int *)(unaff_r5 + 0xf0) + 1);
    fVar21 = (float)uVar19 * fVar20;
    unaff_r4[1] = unaff_r6;
    *unaff_r4 = 0;
    if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
      if (uVar19 == 0) {
        uVar16 = 1;
        goto LAB_0c877c0e;
      }
      piVar3 = *(int **)(unaff_r5 + 0xe4);
LAB_0c877b36:
      piVar11 = *(int **)((int)piVar3 + iVar15);
      if (piVar11 == (int *)0x0) goto LAB_0c877d4a;
LAB_0c877b40:
      *unaff_r4 = *piVar11;
      *piVar11 = (int)unaff_r4;
      goto LAB_0c877b46;
    }
    uVar16 = uVar19 * 2;
    if (uVar19 < 3) {
      uVar16 = uVar16 + 1;
    }
    else if ((uVar19 - 1 & uVar19) != 0) {
      uVar16 = uVar16 + 1;
    }
LAB_0c877c0e:
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    uVar7 = (uint)(0.0 < fVar20) * (int)fVar20;
    if (uVar7 < uVar16) {
      uVar7 = uVar16;
    }
    if (uVar7 == 1) {
      uVar19 = *(uint *)(unaff_r5 + 0xe8);
      if (1 < uVar19) {
        uVar7 = 2;
        goto LAB_0c877d86;
      }
      puVar4 = (undefined4 *)FUN_0c689664(8);
      iVar15 = *(int *)(unaff_r5 + 0xe4);
      *(undefined4 **)(unaff_r5 + 0xe4) = puVar4;
      if (iVar15 != 0) {
        uVar7 = 2;
LAB_0c877c5c:
        FUN_0c688864(iVar15,*(int *)(unaff_r5 + 0xe8) << 2);
        puVar4 = *(undefined4 **)(unaff_r5 + 0xe4);
        goto LAB_0c877c6a;
      }
      *puVar4 = 0;
      uVar7 = 2;
      *(undefined4 *)(unaff_r5 + 0xe8) = 2;
LAB_0c877c7e:
      iVar15 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar4 + iVar15) = 0;
        iVar15 = iVar15 + 4;
        if (uVar7 * 4 == iVar15) break;
        puVar4 = *(undefined4 **)(unaff_r5 + 0xe4);
      }
      piVar3 = *(int **)(unaff_r5 + 0xec);
      if (piVar3 != (int *)0x0) {
        uVar19 = uVar7 - 1;
        uVar16 = piVar3[1];
        if ((uVar19 & uVar7) == 0) goto LAB_0c877f3a;
        if (uVar7 <= uVar16) {
          uVar16 = uVar16 - uVar7 * (uVar16 / uVar7);
        }
        *(int *)(*(int *)(unaff_r5 + 0xe4) + uVar16 * 4) = unaff_r5 + 0xec;
        piVar11 = (int *)*piVar3;
        while (piVar11 != (int *)0x0) {
          uVar19 = piVar11[1];
          if (uVar7 <= uVar19) {
            uVar19 = uVar19 - uVar7 * (uVar19 / uVar7);
          }
          if (uVar19 == uVar16) {
LAB_0c877d16:
            piVar3 = piVar11;
            piVar11 = (int *)*piVar11;
            uVar16 = uVar19;
          }
          else {
            if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar19 * 4) == 0) {
              *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar19 * 4) = piVar3;
              goto LAB_0c877d16;
            }
            *piVar3 = *piVar11;
            *piVar11 = **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar19 * 4);
            **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar19 * 4) = (int)piVar11;
            piVar11 = (int *)*piVar3;
          }
        }
      }
      goto LAB_0c877d1e;
    }
    uVar16 = uVar7 - 1;
    if ((uVar16 & uVar7) != 0) {
      uVar7 = FUN_0c14b6ec(uVar7);
    }
    uVar19 = *(uint *)(unaff_r5 + 0xe8);
    if (uVar19 < uVar7) {
      if (0x3fffffff < uVar7) goto LAB_0c8780d2;
      puVar4 = (undefined4 *)FUN_0c689664(uVar7 << 2);
      iVar15 = *(int *)(unaff_r5 + 0xe4);
      *(undefined4 **)(unaff_r5 + 0xe4) = puVar4;
      if (iVar15 != 0) goto LAB_0c877c5c;
LAB_0c877c6a:
      uVar19 = 0;
      *(uint *)(unaff_r5 + 0xe8) = uVar7;
      *puVar4 = 0;
      if (uVar7 != 1) {
        puVar4 = *(undefined4 **)(unaff_r5 + 0xe4);
        goto LAB_0c877c7e;
      }
      piVar3 = *(int **)(unaff_r5 + 0xec);
      if (piVar3 != (int *)0x0) {
        uVar16 = piVar3[1];
LAB_0c877f3a:
        *(int *)(*(int *)(unaff_r5 + 0xe4) + (uVar19 & uVar16) * 4) = unaff_r5 + 0xec;
        uVar16 = uVar19 & uVar16;
        piVar11 = (int *)*piVar3;
        while (piVar18 = piVar11, piVar18 != (int *)0x0) {
          uVar7 = piVar18[1] & uVar19;
          if (uVar7 != uVar16) {
            if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4) == 0) {
              *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4) = piVar3;
            }
            else {
              *piVar3 = *piVar18;
              *piVar18 = **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4);
              **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4) = piVar18;
              piVar18 = piVar3;
              uVar7 = uVar16;
            }
          }
          uVar16 = uVar7;
          piVar3 = piVar18;
          piVar11 = (int *)*piVar18;
        }
      }
      goto LAB_0c877d1e;
    }
LAB_0c877d86:
    uVar16 = uVar7;
    if (uVar19 <= uVar16) goto LAB_0c877d22;
    fVar20 = (float)FPRoundInt((float)*(uint *)(unaff_r5 + 0xf0) / *(float *)(unaff_r5 + 0xf4),0x20,
                               1,0);
    uVar7 = (uint)(0.0 < fVar20) * (int)fVar20;
    if ((uVar19 < 3) || ((uVar19 - 1 & uVar19) != 0)) {
      *unaff_r7 = uVar19;
      uVar7 = FUN_0c14b6ec();
      uVar19 = *unaff_r7;
      if (uVar16 < uVar7) {
LAB_0c877f22:
        uVar16 = uVar7;
        if (uVar19 <= uVar7) goto LAB_0c877d1e;
      }
      else {
LAB_0c877fce:
        if (uVar16 == 0) {
          iVar15 = *(int *)(unaff_r5 + 0xe4);
          *(undefined4 *)(unaff_r5 + 0xe4) = 0;
          if (iVar15 == 0) {
            *(undefined4 *)(unaff_r5 + 0xe8) = 0;
            piVar3 = (int *)0x0;
          }
          else {
            FUN_0c688864(iVar15,*(int *)(unaff_r5 + 0xe8) << 2);
            piVar3 = *(int **)(unaff_r5 + 0xe4);
            *(undefined4 *)(unaff_r5 + 0xe8) = 0;
          }
          uVar19 = 0;
          uVar16 = unaff_r6;
LAB_0c877ece:
          iVar15 = uVar16 << 2;
          goto LAB_0c877b36;
        }
      }
LAB_0c877dd0:
      if (0x3fffffff < uVar16) {
LAB_0c8780d2:
        uVar23 = heapcheck();
        piVar3 = (int *)uVar23;
        piVar11 = *(int **)((int)((ulonglong)uVar23 >> 0x20) + 0xec);
        if (piVar11 != (int *)0x0) {
          uVar19 = 0;
          do {
            puVar1 = (uint *)(piVar11 + 2);
            piVar11 = (int *)*piVar11;
            uVar19 = uVar19 | *puVar1;
          } while (piVar11 != (int *)0x0);
          FUN_0c8868a0(piVar3,uVar19,*puVar1,0,uVar16,unaff_r4);
          return piVar3;
        }
        FUN_0c8868a0(piVar3,0);
        return piVar3;
      }
    }
    else {
      if (1 < uVar7) {
        uVar7 = 1 << (0x20U - LZCOUNT(uVar7 - 1) & 0xff);
        if (uVar16 < uVar7) goto LAB_0c877f22;
        goto LAB_0c877dd0;
      }
      if (uVar7 <= uVar16) goto LAB_0c877fce;
      uVar16 = 1;
    }
    *unaff_r7 = uVar16;
    puVar4 = (undefined4 *)FUN_0c689664(uVar16 * 4);
    iVar15 = *(int *)(unaff_r5 + 0xe4);
    in_r3 = *unaff_r7;
    *(undefined4 **)(unaff_r5 + 0xe4) = puVar4;
    if (iVar15 == 0) {
      *(uint *)(unaff_r5 + 0xe8) = in_r3;
    }
    else {
      iVar12 = *(int *)(unaff_r5 + 0xe8);
      *unaff_r7 = in_r3;
      FUN_0c688864(iVar15,iVar12 << 2);
      in_r3 = *unaff_r7;
      puVar4 = *(undefined4 **)(unaff_r5 + 0xe4);
      *(uint *)(unaff_r5 + 0xe8) = in_r3;
    }
    *puVar4 = 0;
    if (in_r3 == 1) {
      in_r12 = *(int **)(unaff_r5 + 0xec);
      if (in_r12 != (int *)0x0) {
        uVar19 = in_r12[1];
        uVar16 = 0;
LAB_0c878064:
        *(int *)(*(int *)(unaff_r5 + 0xe4) + (uVar19 & uVar16) * 4) = unaff_r5 + 0xec;
        uVar19 = uVar19 & uVar16;
        piVar3 = (int *)*in_r12;
        while (piVar11 = piVar3, piVar11 != (int *)0x0) {
          uVar7 = uVar16 & piVar11[1];
          if (uVar7 != uVar19) {
            if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4) == 0) {
              *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4) = in_r12;
            }
            else {
              *in_r12 = *piVar11;
              *piVar11 = **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4);
              **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4) = (int)piVar11;
              uVar7 = uVar19;
              piVar11 = in_r12;
            }
          }
          uVar19 = uVar7;
          in_r12 = piVar11;
          piVar3 = (int *)*piVar11;
        }
      }
      goto LAB_0c877d1e;
    }
    iVar15 = 4;
    do {
      *(undefined4 *)(*(int *)(unaff_r5 + 0xe4) + iVar15) = 0;
      iVar15 = iVar15 + 4;
    } while (uVar16 * 4 != iVar15);
    in_r12 = *(int **)(unaff_r5 + 0xec);
  } while( true );
code_r0x0c877e76:
  *in_r12 = *piVar11;
  *piVar11 = **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar16 * 4);
  **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar16 * 4) = piVar11;
  piVar3 = (int *)*in_r12;
  goto joined_r0x0c877e5e;
}


