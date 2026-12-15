// FUN_0c48f106 @ 0xc48f106  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c48f106(int *param_1,uint param_2,int *param_3)

{
  byte bVar1;
  undefined3 uVar2;
  int iVar3;
  int iVar4;
  uint *extraout_r1;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  uint unaff_r4;
  int *piVar16;
  int *unaff_r5;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  undefined4 uVar17;
  int iVar18;
  int *unaff_r11;
  uint uVar19;
  int *piVar20;
  int *in_lr;
  char in_ZR;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  uint uStack_f4;
  uint uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  char acStack_d8 [8];
  undefined4 uStack_d0;
  uint uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int aiStack_b0 [19];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  
  while (in_ZR == '\0') {
FUN_0c48f10a:
    uVar13 = param_1[1] & param_2;
    piVar15 = param_1;
    if (unaff_r4 != uVar13) {
      if (*(int *)(*unaff_r5 + uVar13 * 4) == 0) {
        *(int **)(*unaff_r5 + uVar13 * 4) = param_3;
      }
      else {
        *param_3 = *param_1;
        *param_1 = **(int **)(*unaff_r5 + uVar13 * 4);
        **(undefined4 **)(*unaff_r5 + uVar13 * 4) = param_1;
        piVar15 = param_3;
        uVar13 = unaff_r4;
      }
    }
    param_1 = (int *)*piVar15;
    param_3 = piVar15;
    unaff_r4 = uVar13;
    in_ZR = param_1 == (int *)0x0;
  }
LAB_0c48e154:
  piVar15 = (int *)unaff_r5[1];
LAB_0c48e156:
  iVar3 = *unaff_r5;
  if (((int)piVar15 - 1U & (uint)piVar15) == 0) {
    in_lr = (int *)((uint)in_lr & (int)piVar15 - 1U);
LAB_0c48e1a8:
    iVar18 = (int)in_lr << 2;
    goto LAB_0c48dce6;
  }
  if (in_lr < piVar15) goto LAB_0c48e1a8;
  iVar18 = ((int)in_lr - (int)piVar15 * ((uint)in_lr / (uint)piVar15)) * 4;
  piVar11 = *(int **)(iVar3 + iVar18);
joined_r0x0c48e174:
  if (piVar11 == (int *)0x0) {
    iVar12 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r9;
    *unaff_r9 = iVar12;
    *(undefined4 *)(iVar3 + iVar18) = 0x20103d10;
    if (*unaff_r9 != 0) {
      piVar11 = *(int **)(*unaff_r9 + 4);
      if (((uint)piVar15 & (int)piVar15 - 1U) == 0) {
        piVar11 = (int *)((uint)piVar11 & (int)piVar15 - 1U);
      }
      else if (piVar15 <= piVar11) {
        piVar11 = (int *)((int)piVar11 - (int)piVar15 * ((uint)piVar11 / (uint)piVar15));
      }
      *(int **)(*unaff_r5 + (int)piVar11 * 4) = unaff_r9;
    }
  }
  else {
    *unaff_r9 = *piVar11;
    *piVar11 = (int)unaff_r9;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  piVar11 = unaff_r8;
  if (unaff_r11 != unaff_r7 + 0x3b) {
LAB_0c48d8fa:
    unaff_r8 = piVar11 + 7;
    piVar15 = (int *)unaff_r5[1];
    in_lr = (int *)*piVar11;
    if (piVar15 == (int *)0x0) {
      iVar18 = 0;
    }
    else {
      uVar13 = (int)piVar15 - 1;
      if (((uint)piVar15 & uVar13) == 0) {
        piVar9 = (int *)((uint)in_lr & uVar13);
      }
      else {
        piVar9 = in_lr;
        if (piVar15 <= in_lr) {
          piVar9 = (int *)((int)in_lr - (int)piVar15 * ((uint)in_lr / (uint)piVar15));
        }
      }
      iVar18 = (int)piVar9 << 2;
      puVar8 = *(undefined4 **)(*unaff_r5 + (int)piVar9 * 4);
      if ((puVar8 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar8, piVar7 != (int *)0x0)) {
        if (((uint)piVar15 & uVar13) != 0) {
          do {
            piVar16 = (int *)piVar7[1];
            if (in_lr == piVar16) {
              if (in_lr == (int *)piVar7[2]) goto LAB_0c48d998;
            }
            else {
              if (piVar15 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar15 * ((uint)piVar16 / (uint)piVar15));
              }
              if (piVar9 != piVar16) goto LAB_0c48dc6e;
            }
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) goto LAB_0c48dc6e;
          } while( true );
        }
        do {
          if (in_lr == (int *)piVar7[1]) {
            if (in_lr == (int *)piVar7[2]) goto LAB_0c48d998;
            piVar7 = (int *)*piVar7;
          }
          else {
            if (piVar9 != (int *)((uint)piVar7[1] & uVar13)) break;
            piVar7 = (int *)*piVar7;
          }
          if (piVar7 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c48dc6e:
    unaff_r9 = (int *)FUN_0c9c1e5c(0x24);
    piVar9 = unaff_r9 + 2;
    if (piVar9 != (int *)0x0) {
      unaff_r9[2] = *piVar11;
      unaff_r9[4] = piVar11[2];
      unaff_r9[3] = piVar11[1];
      if (-1 < (int)((uint)*(byte *)(piVar11 + 3) << 0x1f)) {
        iVar3 = piVar11[4];
        iVar12 = piVar11[5];
        unaff_r9[5] = piVar11[3];
        unaff_r9[6] = iVar3;
        unaff_r9[7] = iVar12;
LAB_0c48dca6:
        *(char *)(piVar9 + 6) = (char)piVar11[6];
        goto LAB_0c48dcac;
      }
      uVar13 = piVar11[4];
      unaff_r7[5] = piVar11[5];
      if (uVar13 < 0xb) {
        *(char *)(unaff_r9 + 5) = (char)(uVar13 << 1);
        iVar3 = (int)unaff_r9 + 0x15;
LAB_0c48e4b2:
        unaff_r7[4] = piVar9;
        func_0x0c595c58(iVar3,unaff_r7[5],uVar13 + 1);
        piVar9 = (int *)unaff_r7[4];
        goto LAB_0c48dca6;
      }
      *unaff_r7 = piVar9;
      if (uVar13 < 0xfffffff0) {
        uVar19 = uVar13 + 0x10 & 0xfffffff0;
        unaff_r7[1] = uVar13;
        unaff_r7[4] = uVar19;
        iVar3 = FUN_0c9c1e5c(uVar19);
        uVar19 = unaff_r7[4];
        piVar9 = (int *)*unaff_r7;
        uVar13 = unaff_r7[1];
        piVar9[4] = uVar13;
        piVar9[5] = iVar3;
        piVar9[3] = uVar19 | 1;
        goto LAB_0c48e4b2;
      }
      goto LAB_0c48f28c;
    }
LAB_0c48dcac:
    fVar24 = (float)unaff_r5[4];
    fVar23 = (float)(unaff_r5[3] + 1);
    fVar22 = (float)piVar15 * fVar24;
    unaff_r9[1] = (int)in_lr;
    *unaff_r9 = 0;
    unaff_r11 = unaff_r8;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      if (piVar15 == (int *)0x0) {
        piVar11 = (int *)0x1;
        goto LAB_0c48e072;
      }
      iVar3 = *unaff_r5;
LAB_0c48dce6:
      piVar11 = *(int **)(iVar3 + iVar18);
      goto joined_r0x0c48e174;
    }
    piVar11 = (int *)((int)piVar15 * 2);
    if (piVar15 < (int *)0x3) {
      piVar11 = (int *)((int)piVar11 + 1);
    }
    else if (((int)piVar15 - 1U & (uint)piVar15) != 0) {
      piVar11 = (int *)((int)piVar11 + 1);
    }
LAB_0c48e072:
    fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
    piVar9 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
    if (piVar9 < piVar11) {
      piVar9 = piVar11;
    }
    if (piVar9 == (int *)0x1) {
      piVar15 = (int *)unaff_r5[1];
      if ((int *)0x1 < piVar15) {
        piVar9 = (int *)0x2;
        goto LAB_0c48e2ee;
      }
      puVar8 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar3 = *unaff_r5;
      *unaff_r5 = (int)puVar8;
      if (iVar3 != 0) {
        piVar9 = (int *)0x2;
LAB_0c48e0ba:
        FUN_0c9c1eac(iVar3,unaff_r5[1] << 2);
        puVar8 = (undefined4 *)*unaff_r5;
LAB_0c48e0c4:
        unaff_r5[1] = (int)piVar9;
        *puVar8 = 0;
        if (piVar9 != (int *)0x1) goto LAB_0c48e0d4;
        piVar15 = (int *)unaff_r5[2];
        if (piVar15 == (int *)0x0) goto LAB_0c48e154;
        uVar13 = 0;
        piVar11 = (int *)piVar15[1];
        goto LAB_0c48e4e2;
      }
      *puVar8 = 0;
      piVar9 = (int *)0x2;
      unaff_r5[1] = 2;
LAB_0c48e0d4:
      iVar3 = 4;
      do {
        *(undefined4 *)(*unaff_r5 + iVar3) = 0;
        iVar3 = iVar3 + 4;
      } while ((int)piVar9 * 4 != iVar3);
      piVar15 = (int *)unaff_r5[2];
      if (piVar15 != (int *)0x0) {
        uVar13 = (int)piVar9 - 1;
        piVar11 = (int *)piVar15[1];
        if ((uVar13 & (uint)piVar9) != 0) {
          if (piVar9 <= piVar11) {
            piVar11 = (int *)((int)piVar11 - (int)piVar9 * ((uint)piVar11 / (uint)piVar9));
          }
          *(undefined4 *)(*unaff_r5 + (int)piVar11 * 4) = 0x20103d10;
          piVar7 = (int *)*piVar15;
joined_r0x0c48e10c:
          if (piVar7 != (int *)0x0) {
            do {
              piVar16 = piVar7;
              piVar20 = (int *)piVar16[1];
              if (piVar9 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)piVar9 * ((uint)piVar20 / (uint)piVar9));
              }
              if (piVar20 != piVar11) {
                if (*(int *)(*unaff_r5 + (int)piVar20 * 4) != 0) goto code_r0x0c48e11c;
                *(int **)(*unaff_r5 + (int)piVar20 * 4) = piVar15;
              }
              piVar7 = (int *)*piVar16;
              piVar15 = piVar16;
              piVar11 = piVar20;
              if ((int *)*piVar16 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c48e154;
        }
LAB_0c48e4e2:
        *(undefined4 *)(*unaff_r5 + ((uint)piVar11 & uVar13) * 4) = 0x20103d10;
        uVar19 = (uint)piVar11 & uVar13;
        piVar11 = (int *)*piVar15;
        while (piVar9 = piVar11, piVar9 != (int *)0x0) {
          uVar5 = piVar9[1] & uVar13;
          if (uVar5 != uVar19) {
            if (*(int *)(*unaff_r5 + uVar5 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar5 * 4) = piVar15;
            }
            else {
              *piVar15 = *piVar9;
              *piVar9 = **(int **)(*unaff_r5 + uVar5 * 4);
              **(undefined4 **)(*unaff_r5 + uVar5 * 4) = piVar9;
              piVar9 = piVar15;
              uVar5 = uVar19;
            }
          }
          uVar19 = uVar5;
          piVar15 = piVar9;
          piVar11 = (int *)*piVar9;
        }
      }
    }
    else {
      if (((int)piVar9 - 1U & (uint)piVar9) != 0) {
        piVar9 = (int *)FUN_0c9b1a94(piVar9);
      }
      piVar15 = (int *)unaff_r5[1];
      if (piVar15 < piVar9) {
        if (piVar9 < (int *)0x40000000) {
          puVar8 = (undefined4 *)FUN_0c9c1e5c((int)piVar9 << 2);
          iVar3 = *unaff_r5;
          *unaff_r5 = (int)puVar8;
          if (iVar3 != 0) goto LAB_0c48e0ba;
          goto LAB_0c48e0c4;
        }
        goto LAB_0c48f28c;
      }
LAB_0c48e2ee:
      if (piVar15 <= piVar9) goto LAB_0c48e156;
      fVar24 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      piVar11 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if ((piVar15 < (int *)0x3) || (((int)piVar15 - 1U & (uint)piVar15) != 0)) {
        piVar11 = (int *)FUN_0c9b1a94();
        if (piVar9 < piVar11) {
LAB_0c48e412:
          piVar9 = piVar11;
          if (piVar15 <= piVar11) goto LAB_0c48e154;
        }
        else {
LAB_0c48e652:
          if (piVar9 == (int *)0x0) {
            iVar3 = *unaff_r5;
            *unaff_r5 = 0;
            if (iVar3 == 0) {
              unaff_r5[1] = 0;
              iVar3 = 0;
            }
            else {
              FUN_0c9c1eac(iVar3,unaff_r5[1] << 2);
              iVar3 = *unaff_r5;
              unaff_r5[1] = 0;
            }
            piVar15 = (int *)0x0;
            iVar18 = (int)in_lr << 2;
            goto LAB_0c48dce6;
          }
        }
LAB_0c48e334:
        if ((int *)0x3fffffff < piVar9) goto LAB_0c48f28c;
      }
      else {
        if ((int *)0x1 < piVar11) {
          piVar11 = (int *)(1 << (0x20U - LZCOUNT((int)piVar11 + -1) & 0xff));
          if (piVar9 < piVar11) goto LAB_0c48e412;
          goto LAB_0c48e334;
        }
        if (piVar11 <= piVar9) goto LAB_0c48e652;
        piVar9 = (int *)0x1;
      }
      unaff_r7[5] = piVar9;
      puVar8 = (undefined4 *)FUN_0c9c1e5c((int)piVar9 * 4);
      iVar3 = *unaff_r5;
      uVar13 = unaff_r7[5];
      *unaff_r5 = (int)puVar8;
      if (iVar3 == 0) {
        unaff_r5[1] = uVar13;
      }
      else {
        iVar18 = unaff_r5[1];
        unaff_r7[5] = uVar13;
        FUN_0c9c1eac(iVar3,iVar18 << 2);
        uVar13 = unaff_r7[5];
        puVar8 = (undefined4 *)*unaff_r5;
        unaff_r5[1] = uVar13;
      }
      param_2 = 0;
      *puVar8 = 0;
      if (uVar13 == 1) {
        param_3 = (int *)unaff_r5[2];
        if (param_3 == (int *)0x0) goto LAB_0c48e154;
        uVar19 = param_3[1];
        goto LAB_0c48f0c4;
      }
      iVar3 = 4;
      do {
        *(undefined4 *)(*unaff_r5 + iVar3) = 0;
        iVar3 = iVar3 + 4;
      } while ((int)piVar9 * 4 - iVar3 != 0);
      param_3 = (int *)unaff_r5[2];
      if (param_3 == (int *)0x0) goto LAB_0c48e154;
      param_2 = uVar13 - 1;
      uVar19 = param_3[1];
      if ((param_2 & uVar13) != 0) {
        if (uVar13 <= uVar19) {
          uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
        }
        *(undefined4 *)(*unaff_r5 + uVar19 * 4) = 0x20103d10;
        piVar15 = (int *)*param_3;
joined_r0x0c48e3a8:
        if (piVar15 != (int *)0x0) {
          do {
            piVar11 = piVar15;
            uVar5 = piVar11[1];
            if (uVar13 <= uVar5) {
              uVar5 = uVar5 - uVar13 * (uVar5 / uVar13);
            }
            if (uVar5 != uVar19) {
              if (*(int *)(*unaff_r5 + uVar5 * 4) != 0) goto code_r0x0c48e3ca;
              *(int **)(*unaff_r5 + uVar5 * 4) = param_3;
            }
            piVar15 = (int *)*piVar11;
            param_3 = piVar11;
            uVar19 = uVar5;
            if ((int *)*piVar11 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c48e154;
      }
LAB_0c48f0c4:
      unaff_r4 = uVar19 & param_2;
      *(undefined4 *)(*unaff_r5 + unaff_r4 * 4) = 0x20103d10;
      param_1 = (int *)*param_3;
      if (param_1 != (int *)0x0) goto FUN_0c48f10a;
    }
    goto LAB_0c48e154;
  }
LAB_0c48d9a4:
  in_lr = unaff_r7 + 0x3b;
  uVar17 = unaff_r7[2];
  if ((int)((uint)*(byte *)(unaff_r7 + 0x37) << 0x1f) < 0) {
    FUN_0c9c1eac(unaff_r7[0x39],unaff_r7[0x37] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f)) goto LAB_0c48d9bc;
LAB_0c48d890:
    FUN_0c9c1eac(unaff_r7[0x32],unaff_r7[0x30] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f)) goto LAB_0c48d9c6;
LAB_0c48d8aa:
    FUN_0c9c1eac(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x22) << 0x1f)) goto LAB_0c48d9d0;
LAB_0c48d8c4:
    FUN_0c9c1eac(unaff_r7[0x24],unaff_r7[0x22] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x1b);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) goto LAB_0c48d890;
LAB_0c48d9bc:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) goto LAB_0c48d8aa;
LAB_0c48d9c6:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x22) << 0x1f) < 0) goto LAB_0c48d8c4;
LAB_0c48d9d0:
    bVar1 = *(byte *)(unaff_r7 + 0x1b);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(unaff_r7[0x1d],unaff_r7[0x1b] & 0xfffffffe);
  }
  FUN_0c9c1eac(unaff_r7[3],0x10);
  FUN_0c9c1eac(uVar17,0x10);
  piVar9 = (int *)0x0;
  unaff_r7[0x3b] = 0xec;
  unaff_r7[0x3c] = 0xc48b749;
  *(undefined1 *)(unaff_r7 + 0x41) = 2;
  *(undefined1 *)(unaff_r7 + 0x48) = 2;
  *(undefined1 *)(unaff_r7 + 0x4f) = 2;
  unaff_r7[0x42] = 0xe8;
  unaff_r7[0x51] = 0xc48c495;
  unaff_r7[0x52] = 0xc48b84d;
  unaff_r7[0x53] = 0;
  unaff_r7[0x43] = 0xc48b75d;
  unaff_r7[0x58] = 0xc48b819;
  unaff_r7[0x59] = 0xc48b7d9;
  unaff_r7[0x5a] = 0;
  unaff_r7[0x49] = 0x117;
  piVar15 = (int *)0x20103cf4;
  unaff_r7[0x44] = 0xc48bfc1;
  unaff_r7[0x45] = 0;
  unaff_r7[0x57] = 0xcc;
  unaff_r7[0x3d] = 0xc48bac9;
  piVar11 = piRam20103cf8;
  unaff_r7[0x4a] = 0xc48b7e9;
  unaff_r7[0x4b] = 0xc48bd45;
  unaff_r7[0x3e] = 0;
  unaff_r7[0x4c] = 0;
  *(undefined1 *)(unaff_r7 + 0x56) = 0;
  *(undefined1 *)(unaff_r7 + 0x5d) = 0;
  unaff_r7[0x50] = 0x123;
  if (piVar11 == (int *)0x0) goto LAB_0c48dd40;
  do {
    piRam20103cf4[(int)piVar9] = 0;
    piVar7 = piRam20103cfc;
    piVar9 = (int *)((int)piVar9 + 1);
  } while (piVar11 != piVar9);
  piRam20103cfc = (int *)0x0;
  uRam20103d00 = 0;
  if (piVar7 == (int *)0x0) goto LAB_0c48dd40;
  puVar8 = unaff_r7 + 0x42;
  unaff_r7[3] = in_lr;
  while( true ) {
    piVar16 = piVar7 + 2;
    piVar7[2] = puVar8[-7];
    piVar7[3] = puVar8[-6];
    piVar7[4] = puVar8[-5];
    unaff_r7[5] = puVar8;
    FUN_0c9c2ef4(piVar7 + 5,puVar8 + -4);
    piVar9 = (int *)*piVar16;
    *(undefined1 *)(piVar7 + 8) = *(undefined1 *)(puVar8 + -1);
    unaff_r5 = (int *)*piVar7;
    piVar7[1] = (int)piVar9;
    piVar11 = piRam20103cf8;
    if (piRam20103cf8 == (int *)0x0) break;
    uVar19 = (int)piRam20103cf8 - 1;
    uVar13 = (uint)piRam20103cf8 & uVar19;
    if (uVar13 == 0) {
      piVar20 = (int *)((uint)piVar9 & uVar19);
      piVar10 = (int *)piRam20103cf4[(int)piVar20];
      if (piVar10 == (int *)0x0) goto LAB_0c48ebcc;
LAB_0c48daf4:
      piVar10 = (int *)*piVar10;
      if (piVar10 == (int *)0x0) goto LAB_0c48ebcc;
      if (uVar13 == 0) {
        do {
          while (piVar9 != (int *)piVar10[1]) {
            if ((piVar20 != (int *)(uVar19 & (uint)piVar10[1])) ||
               (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c48e946;
          }
          if (piVar10[2] == *piVar16) goto joined_r0x0c48e928;
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
LAB_0c48e946:
        fVar22 = (float)(uRam20103d00 + 1);
        fVar24 = (float)piVar11 * fRam20103d04;
        if (fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24))) goto LAB_0c48e96e;
        uVar13 = (uint)piVar11 & uVar19;
        goto LAB_0c48e8fa;
      }
      unaff_r7[4] = uVar13;
      do {
        piVar6 = (int *)piVar10[1];
        if (piVar9 != piVar6) {
          if (piVar11 <= piVar6) {
            piVar6 = (int *)((int)piVar6 - (int)piVar11 * ((uint)piVar6 / (uint)piVar11));
          }
          if (piVar20 == piVar6) goto LAB_0c48db1a;
LAB_0c48e944:
          uVar13 = unaff_r7[4];
          goto LAB_0c48e946;
        }
        if (*piVar16 == piVar10[2]) goto joined_r0x0c48e928;
LAB_0c48db1a:
        piVar10 = (int *)*piVar10;
        if (piVar10 == (int *)0x0) goto LAB_0c48e944;
      } while( true );
    }
    piVar20 = piVar9;
    if (piRam20103cf8 <= piVar9) {
      piVar20 = (int *)((int)piVar9 - (int)piRam20103cf8 * ((uint)piVar9 / (uint)piRam20103cf8));
    }
    piVar10 = (int *)piRam20103cf4[(int)piVar20];
    if (piVar10 != (int *)0x0) goto LAB_0c48daf4;
LAB_0c48ebcc:
    fVar22 = (float)(uRam20103d00 + 1);
    fVar24 = (float)piRam20103cf8 * fRam20103d04;
    if (fVar22 == fVar24 || fVar22 < fVar24 != (NAN(fVar22) || NAN(fVar24))) goto LAB_0c48e8fa;
LAB_0c48e96e:
    piVar9 = (int *)((int)piVar11 * 2);
    if (piVar11 < (int *)0x3) {
      fVar24 = (float)FPRoundInt(fVar22 / fRam20103d04,0x20,1,0);
      in_lr = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (in_lr < (int *)((int)piVar9 + 1)) {
        in_lr = (int *)((int)piVar9 + 1);
      }
      if (((int)in_lr - 1U & (uint)in_lr) == 0) goto LAB_0c48e82e;
LAB_0c48ec5a:
      in_lr = (int *)FUN_0c9b1a94(in_lr);
      piVar11 = piRam20103cf8;
LAB_0c48e9a4:
      if (piVar11 < in_lr) goto LAB_0c48e82e;
      if (in_lr < piVar11) goto LAB_0c48e9ac;
      goto LAB_0c48e8ea;
    }
    fVar24 = (float)FPRoundInt(fVar22 / fRam20103d04,0x20,1,0);
    piVar16 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
    if (uVar13 != 0) {
      piVar9 = (int *)((int)piVar9 + 1);
    }
    in_lr = piVar9;
    if (piVar9 < piVar16) {
      in_lr = piVar16;
    }
    if (in_lr != (int *)0x1) {
      if (((int)in_lr - 1U & (uint)in_lr) != 0) goto LAB_0c48ec5a;
      goto LAB_0c48e9a4;
    }
    in_lr = (int *)0x2;
LAB_0c48e9ac:
    fVar24 = (float)FPRoundInt((float)uRam20103d00 / fRam20103d04,0x20,1,0);
    piVar16 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
    piVar9 = in_lr;
    if (((int *)0x2 < piVar11) && (((int)piVar11 - 1U & (uint)piVar11) == 0)) {
      if ((int *)0x1 < piVar16) {
        piVar16 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
        if (in_lr < piVar16) goto LAB_0c48ecc8;
        goto LAB_0c48ecce;
      }
      if (piVar16 <= in_lr) goto LAB_0c48e9e8;
      piVar9 = (int *)0x1;
LAB_0c48ecd6:
      piVar16 = (int *)FUN_0c9c1e5c((int)piVar9 * 4);
      piVar11 = piRam20103cf4;
      bVar21 = piRam20103cf4 != (int *)0x0;
      piRam20103cf4 = piVar16;
      if (bVar21) {
        FUN_0c9c1eac(piVar11,(int)piRam20103cf8 << 2);
      }
      uVar13 = 0;
      piRam20103cf8 = piVar9;
      *piRam20103cf4 = 0;
      if (piVar9 == (int *)0x1) {
        piVar11 = piRam20103cf8;
        if (piRam20103cfc != (int *)0x0) {
          piVar16 = (int *)piRam20103cfc[1];
LAB_0c48f1aa:
          piVar9 = piRam20103cfc;
          piRam20103cf4[(uint)piVar16 & uVar13] = 0x20103cfc;
          uVar19 = (uint)piVar16 & uVar13;
          piVar11 = (int *)*piVar9;
          while (piVar16 = piVar11, piVar11 = piRam20103cf8, piVar16 != (int *)0x0) {
            uVar5 = piVar16[1] & uVar13;
            if (uVar5 != uVar19) {
              if (piRam20103cf4[uVar5] == 0) {
                piRam20103cf4[uVar5] = (int)piVar9;
              }
              else {
                *piVar9 = *piVar16;
                *piVar16 = *(int *)piRam20103cf4[uVar5];
                *(int **)piRam20103cf4[uVar5] = piVar16;
                piVar16 = piVar9;
                uVar5 = uVar19;
              }
            }
            uVar19 = uVar5;
            piVar9 = piVar16;
            piVar11 = (int *)*piVar16;
          }
        }
      }
      else {
        iVar3 = 4;
        do {
          *(undefined4 *)((int)piRam20103cf4 + iVar3) = 0;
          piVar20 = piRam20103cfc;
          iVar3 = iVar3 + 4;
        } while ((int)piVar9 * 4 != iVar3);
        piVar11 = piRam20103cf8;
        if (piRam20103cfc != (int *)0x0) {
          uVar13 = (int)piVar9 - 1;
          piVar16 = (int *)piRam20103cfc[1];
          if ((uVar13 & (uint)piVar9) == 0) goto LAB_0c48f1aa;
          if (piVar9 <= piVar16) {
            piVar16 = (int *)((int)piVar16 - (int)piVar9 * ((uint)piVar16 / (uint)piVar9));
          }
          piRam20103cf4[(int)piVar16] = 0x20103cfc;
          piVar10 = (int *)*piVar20;
          piVar11 = piRam20103cf8;
          while (piVar6 = piVar10, piRam20103cf8 = piVar11, piVar6 != (int *)0x0) {
            piVar11 = (int *)piVar6[1];
            if (piVar9 <= piVar11) {
              piVar11 = (int *)((int)piVar11 - (int)piVar9 * ((uint)piVar11 / (uint)piVar9));
            }
            if (piVar11 != piVar16) {
              if (piRam20103cf4[(int)piVar11] == 0) {
                piRam20103cf4[(int)piVar11] = (int)piVar20;
              }
              else {
                *piVar20 = *piVar6;
                *piVar6 = *(int *)piRam20103cf4[(int)piVar11];
                *(int **)piRam20103cf4[(int)piVar11] = piVar6;
                piVar6 = piVar20;
                piVar11 = piVar16;
              }
            }
            piVar16 = piVar11;
            piVar11 = piRam20103cf8;
            piVar20 = piVar6;
            piVar10 = (int *)*piVar6;
          }
        }
      }
      goto LAB_0c48e8ea;
    }
    piVar16 = (int *)FUN_0c9b1a94();
    if (in_lr < piVar16) {
LAB_0c48ecc8:
      bVar21 = piVar11 <= piVar16;
      piVar11 = piRam20103cf8;
      piVar9 = piVar16;
      if (bVar21) goto LAB_0c48e8ea;
LAB_0c48ecce:
      if ((int *)0x3fffffff < piVar9) goto LAB_0c48f28c;
      goto LAB_0c48ecd6;
    }
LAB_0c48e9e8:
    piVar11 = piRam20103cf4;
    if (in_lr != (int *)0x0) goto LAB_0c48ecce;
    if (piRam20103cf4 == (int *)0x0) {
      piVar16 = (int *)0x0;
      piRam20103cf4 = in_lr;
    }
    else {
      piRam20103cf4 = in_lr;
      FUN_0c9c1eac(piVar11,(int)piRam20103cf8 << 2);
      piVar16 = piRam20103cf4;
    }
    piVar11 = (int *)0x0;
    uVar19 = 0xffffffff;
    piVar9 = (int *)piVar7[1];
    piRam20103cf8 = in_lr;
LAB_0c48ea18:
    piVar9 = (int *)((uint)piVar9 & uVar19);
    piVar16 = (int *)piVar16[(int)piVar9];
    uVar13 = 0;
    if (piVar16 == (int *)0x0) goto LAB_0c48ea26;
LAB_0c48e916:
    *piVar7 = *piVar16;
    *piVar16 = (int)piVar7;
LAB_0c48e920:
    uRam20103d00 = uRam20103d00 + 1;
joined_r0x0c48e928:
    if (unaff_r5 == (int *)0x0) {
      in_lr = (int *)unaff_r7[3];
      if ((undefined4 *)unaff_r7[5] == unaff_r7 + 0x5e) goto LAB_0c48db8e;
      goto LAB_0c48dd42;
    }
    puVar8 = puVar8 + 7;
    piVar7 = unaff_r5;
    if (unaff_r7 + 0x65 == puVar8) {
      in_lr = (int *)unaff_r7[3];
      bVar1 = *(byte *)(unaff_r5 + 5);
      piVar11 = (int *)*unaff_r5;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c9c1eac(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
          FUN_0c9c1eac(unaff_r5,0x24);
        }
        else {
          FUN_0c9c1eac(unaff_r5,0x24);
        }
        if (piVar11 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar11 + 5);
        unaff_r5 = piVar11;
        piVar11 = (int *)*piVar11;
      }
      if ((undefined4 *)unaff_r7[5] != unaff_r7 + 0x5e) goto LAB_0c48dd42;
LAB_0c48db8e:
      bVar1 = *(byte *)(unaff_r7 + 0x5a);
      goto joined_r0x0c48db94;
    }
  }
  fVar24 = (float)FPRoundInt((float)(uRam20103d00 + 1) / fRam20103d04,0x20,1,0);
  in_lr = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
  if ((int *)0x1 < in_lr) {
    if (in_lr == (int *)0x0) {
      in_lr = (int *)0x1;
    }
    if (((int)in_lr - 1U & (uint)in_lr) != 0) goto LAB_0c48ec5a;
LAB_0c48e82e:
    if (in_lr < (int *)0x40000000) {
      piVar11 = (int *)FUN_0c9c1e5c((int)in_lr << 2);
      bVar21 = piRam20103cf4 != (int *)0x0;
      piVar9 = piRam20103cf4;
      piRam20103cf4 = piVar11;
      if (bVar21) goto LAB_0c48e844;
LAB_0c48e84e:
      piRam20103cf8 = in_lr;
      *piRam20103cf4 = 0;
      if (in_lr != (int *)0x1) goto LAB_0c48e85a;
      piVar11 = piRam20103cf8;
      if (piRam20103cfc == (int *)0x0) goto LAB_0c48e8ea;
      uVar13 = 0;
      piVar16 = (int *)piRam20103cfc[1];
LAB_0c48ee4c:
      piVar9 = piRam20103cfc;
      piRam20103cf4[(uint)piVar16 & uVar13] = 0x20103cfc;
      uVar19 = (uint)piVar16 & uVar13;
      piVar11 = (int *)*piVar9;
      while (piVar16 = piVar11, piVar11 = piRam20103cf8, piVar16 != (int *)0x0) {
        uVar5 = piVar16[1] & uVar13;
        if (uVar5 != uVar19) {
          if (piRam20103cf4[uVar5] == 0) {
            piRam20103cf4[uVar5] = (int)piVar9;
          }
          else {
            *piVar9 = *piVar16;
            *piVar16 = *(int *)piRam20103cf4[uVar5];
            *(int **)piRam20103cf4[uVar5] = piVar16;
            piVar16 = piVar9;
            uVar5 = uVar19;
          }
        }
        uVar19 = uVar5;
        piVar9 = piVar16;
        piVar11 = (int *)*piVar16;
      }
      goto LAB_0c48e8ea;
    }
    goto LAB_0c48f28c;
  }
  piVar11 = (int *)FUN_0c9c1e5c(8);
  if (piRam20103cf4 != (int *)0x0) {
    in_lr = (int *)0x2;
    piVar9 = piRam20103cf4;
    piRam20103cf4 = piVar11;
LAB_0c48e844:
    FUN_0c9c1eac(piVar9,(int)piRam20103cf8 << 2);
    goto LAB_0c48e84e;
  }
  in_lr = (int *)0x2;
  piRam20103cf4 = piVar11;
  *piVar11 = 0;
  piRam20103cf8 = (int *)0x2;
LAB_0c48e85a:
  iVar3 = 4;
  do {
    *(undefined4 *)((int)piRam20103cf4 + iVar3) = 0;
    piVar9 = piRam20103cfc;
    iVar3 = iVar3 + 4;
  } while ((int)in_lr * 4 - iVar3 != 0);
  piVar11 = piRam20103cf8;
  if (piRam20103cfc != (int *)0x0) {
    uVar13 = (int)in_lr - 1;
    piVar16 = (int *)piRam20103cfc[1];
    if ((uVar13 & (uint)in_lr) == 0) goto LAB_0c48ee4c;
    if (in_lr <= piVar16) {
      piVar16 = (int *)((int)piVar16 - (int)in_lr * ((uint)piVar16 / (uint)in_lr));
    }
    piRam20103cf4[(int)piVar16] = 0x20103cfc;
    piVar11 = (int *)*piVar9;
    while (uVar17 = piVar11, piVar11 = piRam20103cf8, (int *)uVar17 != (int *)0x0) {
      piVar20 = *(int **)(uVar17 + 4);
      if (in_lr <= piVar20) {
        piVar20 = (int *)((int)piVar20 - (int)in_lr * ((uint)piVar20 / (uint)in_lr));
      }
      if (piVar20 == piVar16) {
LAB_0c48e8de:
        piVar11 = *(int **)uVar17;
        piVar16 = piVar20;
        piVar9 = (int *)uVar17;
      }
      else {
        if (*(int *)((int)piRam20103cf4 + (int)piVar20 * 4) == 0) {
          *(int **)((int)piRam20103cf4 + (int)piVar20 * 4) = piVar9;
          goto LAB_0c48e8de;
        }
        *piVar9 = *(int *)uVar17;
        *(int *)uVar17 = *(int *)piRam20103cf4[(int)piVar20];
        *(undefined4 *)piRam20103cf4[(int)piVar20] = uVar17;
        piVar11 = (int *)*piVar9;
      }
    }
  }
LAB_0c48e8ea:
  uVar19 = (int)piVar11 - 1;
  piVar9 = (int *)piVar7[1];
  uVar13 = (uint)piVar11 & uVar19;
LAB_0c48e8fa:
  piVar16 = piRam20103cf4;
  if (uVar13 == 0) goto LAB_0c48ea18;
  if (piVar11 <= piVar9) {
    piVar9 = (int *)((int)piVar9 - (int)piVar11 * ((uint)piVar9 / (uint)piVar11));
  }
  piVar16 = (int *)piRam20103cf4[(int)piVar9];
  if (piVar16 != (int *)0x0) goto LAB_0c48e916;
LAB_0c48ea26:
  *piVar7 = (int)piRam20103cfc;
  piRam20103cfc = piVar7;
  piRam20103cf4[(int)piVar9] = 0x20103cfc;
  if (*piVar7 != 0) {
    piVar9 = *(int **)(*piVar7 + 4);
    if (uVar13 == 0) {
      piVar9 = (int *)((uint)piVar9 & uVar19);
    }
    else if (piVar11 <= piVar9) {
      piVar9 = (int *)((int)piVar9 - (int)piVar11 * ((uint)piVar9 / (uint)piVar11));
    }
    piRam20103cf4[(int)piVar9] = (int)piVar7;
  }
  goto LAB_0c48e920;
LAB_0c48d998:
  piVar11 = unaff_r8;
  if (unaff_r8 == unaff_r7 + 0x3b) goto LAB_0c48d9a4;
  goto LAB_0c48d8fa;
LAB_0c48dd40:
  unaff_r7[5] = in_lr;
LAB_0c48dd42:
  unaff_r7[3] = in_lr;
  puVar8 = (undefined4 *)(unaff_r7[5] + 0x1c);
LAB_0c48dd4a:
  do {
    unaff_r5 = piRam20103cf8;
    in_lr = (int *)puVar8[-7];
    if (piRam20103cf8 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      uVar13 = (int)piRam20103cf8 - 1;
      if (((uint)piRam20103cf8 & uVar13) == 0) {
        piVar11 = (int *)((uint)in_lr & uVar13);
      }
      else {
        piVar11 = in_lr;
        if (piRam20103cf8 <= in_lr) {
          piVar11 = (int *)((int)in_lr - (int)piRam20103cf8 * ((uint)in_lr / (uint)piRam20103cf8));
        }
      }
      iVar3 = (int)piVar11 << 2;
      if (((undefined4 *)piRam20103cf4[(int)piVar11] != (undefined4 *)0x0) &&
         (piVar9 = *(int **)piRam20103cf4[(int)piVar11], piVar9 != (int *)0x0)) {
        if (((uint)piRam20103cf8 & uVar13) == 0) {
          do {
            if (in_lr == (int *)piVar9[1]) {
              if (in_lr == (int *)piVar9[2]) goto LAB_0c48dda4;
              piVar9 = (int *)*piVar9;
            }
            else {
              if (piVar11 != (int *)((uint)piVar9[1] & uVar13)) break;
              piVar9 = (int *)*piVar9;
            }
          } while (piVar9 != (int *)0x0);
        }
        else {
          do {
            piVar7 = (int *)piVar9[1];
            if (in_lr == piVar7) {
              if (in_lr == (int *)piVar9[2]) goto LAB_0c48dda4;
            }
            else {
              if (piRam20103cf8 <= piVar7) {
                piVar7 = (int *)((int)piVar7 -
                                (int)piRam20103cf8 * ((uint)piVar7 / (uint)piRam20103cf8));
              }
              if (piVar11 != piVar7) break;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
      }
    }
    piVar11 = (int *)FUN_0c9c1e5c(0x24);
    piVar9 = piVar11 + 2;
    if (piVar9 != (int *)0x0) {
      iVar18 = puVar8[-6];
      piVar11[2] = puVar8[-7];
      iVar12 = puVar8[-5];
      piVar11[3] = iVar18;
      piVar11[4] = iVar12;
      if ((int)((uint)*(byte *)(puVar8 + -4) << 0x1f) < 0) {
        uVar13 = puVar8[-3];
        unaff_r7[5] = puVar8[-2];
        if (uVar13 < 0xb) {
          *(char *)(piVar11 + 5) = (char)(uVar13 << 1);
          iVar18 = (int)piVar11 + 0x15;
        }
        else {
          unaff_r7[1] = piVar9;
          if (0xffffffef < uVar13) goto LAB_0c48f28c;
          uVar19 = uVar13 + 0x10 & 0xfffffff0;
          unaff_r7[2] = uVar13;
          unaff_r7[4] = uVar19;
          iVar18 = FUN_0c9c1e5c(uVar19);
          uVar19 = unaff_r7[4];
          piVar9 = (int *)unaff_r7[1];
          uVar13 = unaff_r7[2];
          piVar9[4] = uVar13;
          piVar9[5] = iVar18;
          piVar9[3] = uVar19 | 1;
        }
        unaff_r7[4] = piVar9;
        func_0x0c595c58(iVar18,unaff_r7[5],uVar13 + 1);
        piVar9 = (int *)unaff_r7[4];
      }
      else {
        iVar18 = puVar8[-3];
        iVar12 = puVar8[-2];
        piVar11[5] = puVar8[-4];
        piVar11[6] = iVar18;
        piVar11[7] = iVar12;
      }
      *(undefined1 *)(piVar9 + 6) = *(undefined1 *)(puVar8 + -1);
    }
    fVar24 = fRam20103d04;
    fVar23 = (float)(uRam20103d00 + 1);
    fVar22 = (float)unaff_r5 * fRam20103d04;
    piVar11[1] = (int)in_lr;
    *piVar11 = 0;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      piVar9 = piRam20103cf4;
      if (unaff_r5 == (int *)0x0) {
        piVar9 = (int *)0x1;
        goto LAB_0c48df1a;
      }
LAB_0c48ded2:
      piVar7 = *(int **)((int)piVar9 + iVar3);
      if (piVar7 == (int *)0x0) goto LAB_0c48e024;
LAB_0c48dedc:
      *piVar11 = *piVar7;
      *piVar7 = (int)piVar11;
    }
    else {
      piVar9 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar9 = (int *)((int)piVar9 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar9 = (int *)((int)piVar9 + 1);
      }
LAB_0c48df1a:
      fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
      piVar7 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (piVar7 < piVar9) {
        piVar7 = piVar9;
      }
      if (piVar7 == (int *)0x1) {
        if ((int *)0x1 < piRam20103cf8) {
          piVar7 = (int *)0x2;
          goto LAB_0c48e1c2;
        }
        piVar9 = (int *)FUN_0c9c1e5c(8);
        if (piRam20103cf4 != (int *)0x0) {
          piVar7 = (int *)0x2;
          piVar16 = piRam20103cf4;
          piRam20103cf4 = piVar9;
          goto LAB_0c48df62;
        }
        piRam20103cf4 = piVar9;
        *piVar9 = 0;
        piVar7 = (int *)0x2;
        piRam20103cf8 = (int *)0x2;
LAB_0c48df7c:
        iVar3 = 4;
        do {
          *(undefined4 *)((int)piRam20103cf4 + iVar3) = 0;
          piVar9 = piRam20103cfc;
          iVar3 = iVar3 + 4;
        } while ((int)piVar7 * 4 != iVar3);
        if (piRam20103cfc != (int *)0x0) {
          uVar13 = (int)piVar7 - 1;
          piVar16 = (int *)piRam20103cfc[1];
          if (((uint)piVar7 & uVar13) != 0) {
            if (piVar7 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar7 * ((uint)piVar16 / (uint)piVar7));
            }
            piRam20103cf4[(int)piVar16] = 0x20103cfc;
            piVar20 = (int *)*piVar9;
joined_r0x0c48dfb4:
            if (piVar20 != (int *)0x0) {
              do {
                piVar10 = piVar20;
                piVar6 = (int *)piVar10[1];
                if (piVar7 <= piVar6) {
                  piVar6 = (int *)((int)piVar6 - (int)piVar7 * ((uint)piVar6 / (uint)piVar7));
                }
                if (piVar6 != piVar16) {
                  if (piRam20103cf4[(int)piVar6] != 0) goto code_r0x0c48dfc4;
                  piRam20103cf4[(int)piVar6] = (int)piVar9;
                }
                piVar20 = (int *)*piVar10;
                piVar9 = piVar10;
                piVar16 = piVar6;
                if ((int *)*piVar10 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c48dffe;
          }
LAB_0c48e54c:
          piVar9 = piRam20103cfc;
          piRam20103cf4[(uint)piVar16 & uVar13] = 0x20103cfc;
          uVar19 = (uint)piVar16 & uVar13;
          piVar7 = (int *)*piVar9;
          while (piVar16 = piVar7, piVar16 != (int *)0x0) {
            uVar5 = piVar16[1] & uVar13;
            if (uVar5 != uVar19) {
              if (piRam20103cf4[uVar5] == 0) {
                piRam20103cf4[uVar5] = (int)piVar9;
              }
              else {
                *piVar9 = *piVar16;
                *piVar16 = *(int *)piRam20103cf4[uVar5];
                *(int **)piRam20103cf4[uVar5] = piVar16;
                piVar16 = piVar9;
                uVar5 = uVar19;
              }
            }
            uVar19 = uVar5;
            piVar9 = piVar16;
            piVar7 = (int *)*piVar16;
          }
        }
      }
      else {
        if (((int)piVar7 - 1U & (uint)piVar7) != 0) {
          piVar7 = (int *)FUN_0c9b1a94(piVar7);
        }
        if (piRam20103cf8 < piVar7) {
          unaff_r5 = piRam20103cf8;
          if ((int *)0x3fffffff < piVar7) goto LAB_0c48f28c;
          piVar9 = (int *)FUN_0c9c1e5c((int)piVar7 << 2);
          bVar21 = piRam20103cf4 != (int *)0x0;
          piVar16 = piRam20103cf4;
          piRam20103cf4 = piVar9;
          if (bVar21) {
LAB_0c48df62:
            FUN_0c9c1eac(piVar16,(int)piRam20103cf8 << 2);
          }
          piRam20103cf8 = piVar7;
          *piRam20103cf4 = 0;
          if (piVar7 != (int *)0x1) goto LAB_0c48df7c;
          if (piRam20103cfc != (int *)0x0) {
            uVar13 = 0;
            piVar16 = (int *)piRam20103cfc[1];
            goto LAB_0c48e54c;
          }
        }
        else {
LAB_0c48e1c2:
          unaff_r5 = piRam20103cf8;
          if (piVar7 < piRam20103cf8) {
            fVar24 = (float)FPRoundInt((float)uRam20103d00 / fRam20103d04,0x20,1,0);
            piVar9 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
            if ((piRam20103cf8 < (int *)0x3) ||
               (((int)piRam20103cf8 - 1U & (uint)piRam20103cf8) != 0)) {
              piVar9 = (int *)FUN_0c9b1a94();
              if (piVar7 < piVar9) {
LAB_0c48e2dc:
                piVar7 = piVar9;
                if (unaff_r5 <= piVar9) goto LAB_0c48dffe;
              }
              else {
LAB_0c48e67e:
                piVar9 = piRam20103cf4;
                if (piVar7 == (int *)0x0) {
                  if (piRam20103cf4 == (int *)0x0) {
                    piVar9 = (int *)0x0;
                    piRam20103cf4 = piVar7;
                  }
                  else {
                    piRam20103cf4 = piVar7;
                    FUN_0c9c1eac(piVar9,(int)piRam20103cf8 << 2);
                    piVar9 = piRam20103cf4;
                  }
                  unaff_r5 = (int *)0x0;
                  iVar3 = (int)in_lr << 2;
                  piRam20103cf8 = (int *)0x0;
                  goto LAB_0c48ded2;
                }
              }
LAB_0c48e208:
              if ((int *)0x3fffffff < piVar7) goto LAB_0c48f28c;
            }
            else {
              if ((int *)0x1 < piVar9) {
                piVar9 = (int *)(1 << (0x20U - LZCOUNT((int)piVar9 + -1) & 0xff));
                if (piVar7 < piVar9) goto LAB_0c48e2dc;
                goto LAB_0c48e208;
              }
              if (piVar9 <= piVar7) goto LAB_0c48e67e;
              piVar7 = (int *)0x1;
            }
            unaff_r7[5] = piVar7;
            piVar20 = (int *)FUN_0c9c1e5c((int)piVar7 * 4);
            piVar16 = piRam20103cf8;
            piVar9 = piRam20103cf4;
            piVar10 = (int *)unaff_r7[5];
            bVar21 = piRam20103cf4 != (int *)0x0;
            piRam20103cf4 = piVar20;
            if (bVar21) {
              unaff_r7[5] = piVar10;
              FUN_0c9c1eac(piVar9,(int)piVar16 << 2);
              piVar10 = (int *)unaff_r7[5];
            }
            uVar13 = 0;
            piRam20103cf8 = piVar10;
            *piRam20103cf4 = 0;
            if (piVar10 == (int *)0x1) {
              if (piRam20103cfc != (int *)0x0) {
                piVar9 = (int *)piRam20103cfc[1];
LAB_0c48f12c:
                piVar7 = piRam20103cfc;
                piRam20103cf4[(uint)piVar9 & uVar13] = 0x20103cfc;
                uVar19 = (uint)piVar9 & uVar13;
                piVar9 = (int *)*piVar7;
                while (piVar16 = piVar9, piVar16 != (int *)0x0) {
                  uVar5 = piVar16[1] & uVar13;
                  if (uVar5 != uVar19) {
                    if (piRam20103cf4[uVar5] == 0) {
                      piRam20103cf4[uVar5] = (int)piVar7;
                    }
                    else {
                      *piVar7 = *piVar16;
                      *piVar16 = *(int *)piRam20103cf4[uVar5];
                      *(int **)piRam20103cf4[uVar5] = piVar16;
                      piVar16 = piVar7;
                      uVar5 = uVar19;
                    }
                  }
                  uVar19 = uVar5;
                  piVar7 = piVar16;
                  piVar9 = (int *)*piVar16;
                }
              }
            }
            else {
              iVar3 = 4;
              do {
                *(undefined4 *)((int)piRam20103cf4 + iVar3) = 0;
                piVar16 = piRam20103cfc;
                iVar3 = iVar3 + 4;
              } while ((int)piVar7 * 4 - iVar3 != 0);
              if (piRam20103cfc != (int *)0x0) {
                uVar13 = (int)piVar10 - 1;
                piVar9 = (int *)piRam20103cfc[1];
                if ((uVar13 & (uint)piVar10) == 0) goto LAB_0c48f12c;
                if (piVar10 <= piVar9) {
                  piVar9 = (int *)((int)piVar9 - (int)piVar10 * ((uint)piVar9 / (uint)piVar10));
                }
                piRam20103cf4[(int)piVar9] = 0x20103cfc;
                piVar7 = (int *)*piVar16;
                while (piVar20 = piVar7, piVar20 != (int *)0x0) {
                  piVar6 = (int *)piVar20[1];
                  if (piVar10 <= piVar6) {
                    piVar6 = (int *)((int)piVar6 - (int)piVar10 * ((uint)piVar6 / (uint)piVar10));
                  }
                  if (piVar6 == piVar9) {
LAB_0c48e2c6:
                    piVar7 = (int *)*piVar20;
                    piVar9 = piVar6;
                    piVar16 = piVar20;
                  }
                  else {
                    if (piRam20103cf4[(int)piVar6] == 0) {
                      piRam20103cf4[(int)piVar6] = (int)piVar16;
                      goto LAB_0c48e2c6;
                    }
                    *piVar16 = *piVar20;
                    *piVar20 = *(int *)piRam20103cf4[(int)piVar6];
                    *(int **)piRam20103cf4[(int)piVar6] = piVar20;
                    piVar7 = (int *)*piVar16;
                  }
                }
              }
            }
          }
        }
      }
LAB_0c48dffe:
      unaff_r5 = piRam20103cf8;
      piVar9 = piRam20103cf4;
      if (((int)piRam20103cf8 - 1U & (uint)piRam20103cf8) == 0) {
        in_lr = (int *)((uint)in_lr & (int)piRam20103cf8 - 1U);
LAB_0c48e1b0:
        iVar3 = (int)in_lr << 2;
        goto LAB_0c48ded2;
      }
      if (in_lr < piRam20103cf8) goto LAB_0c48e1b0;
      iVar18 = (int)in_lr - (int)piRam20103cf8 * ((uint)in_lr / (uint)piRam20103cf8);
      iVar3 = iVar18 * 4;
      piVar7 = (int *)piRam20103cf4[iVar18];
      if (piVar7 != (int *)0x0) goto LAB_0c48dedc;
LAB_0c48e024:
      piVar7 = piVar11;
      *piVar11 = (int)piRam20103cfc;
      piRam20103cfc = piVar7;
      *(undefined4 *)((int)piVar9 + iVar3) = 0x20103cfc;
      if (*piVar11 != 0) {
        piVar9 = *(int **)(*piVar11 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar9 = (int *)((uint)piVar9 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar9) {
          piVar9 = (int *)((int)piVar9 - (int)unaff_r5 * ((uint)piVar9 / (uint)unaff_r5));
        }
        piRam20103cf4[(int)piVar9] = (int)piVar11;
      }
    }
    uRam20103d00 = uRam20103d00 + 1;
    bVar21 = puVar8 != unaff_r7 + 0x5e;
    puVar8 = puVar8 + 7;
  } while (bVar21);
  goto LAB_0c48ddb0;
LAB_0c48dda4:
  bVar21 = puVar8 == unaff_r7 + 0x5e;
  puVar8 = puVar8 + 7;
  if (bVar21) goto LAB_0c48ddb0;
  goto LAB_0c48dd4a;
code_r0x0c48dfc4:
  *piVar9 = *piVar10;
  *piVar10 = *(int *)piRam20103cf4[(int)piVar6];
  *(int **)piRam20103cf4[(int)piVar6] = piVar10;
  piVar20 = (int *)*piVar9;
  goto joined_r0x0c48dfb4;
code_r0x0c48e11c:
  *piVar15 = *piVar16;
  *piVar16 = **(int **)(*unaff_r5 + (int)piVar20 * 4);
  **(undefined4 **)(*unaff_r5 + (int)piVar20 * 4) = piVar16;
  piVar7 = (int *)*piVar15;
  goto joined_r0x0c48e10c;
code_r0x0c48e3ca:
  *param_3 = *piVar11;
  *piVar11 = **(int **)(*unaff_r5 + uVar5 * 4);
  **(undefined4 **)(*unaff_r5 + uVar5 * 4) = piVar11;
  piVar15 = (int *)*param_3;
  goto joined_r0x0c48e3a8;
LAB_0c48ddb0:
  bVar1 = *(byte *)(unaff_r7 + 0x5a);
  in_lr = (int *)unaff_r7[3];
joined_r0x0c48db94:
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x53) << 0x1f) < 0) goto LAB_0c48dbb2;
LAB_0c48ddc6:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) goto LAB_0c48dbcc;
LAB_0c48ddd0:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f) < 0) goto LAB_0c48dbe6;
LAB_0c48ddda:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f) < 0) goto LAB_0c48dc00;
LAB_0c48dde4:
    if (iRam20103ce8 << 0x1f < 0) goto LAB_0c48dc1a;
LAB_0c48ddee:
    iVar3 = iRam20103cf0;
    piVar15 = piRam20103cec;
    *in_lr = iRam20103ce8;
    *(int **)((int)in_lr + 4) = piVar15;
    *(int *)((int)in_lr + 8) = iVar3;
LAB_0c48ddf6:
    piVar15 = (int *)0x20103ce8;
    uVar17 = FUN_0c439b3c();
    FUN_0c48c51c(in_lr,0x20103d08,uVar17);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3b) << 0x1f) < 0) {
      FUN_0c9c1eac(unaff_r7[0x3d],unaff_r7[0x3b] & 0xfffffffe);
    }
    iVar3 = iRam20103cf0;
    piVar11 = piRam20103cec;
    if (-1 < iRam20103ce8 << 0x1f) {
      *in_lr = iRam20103ce8;
      *(int **)((int)in_lr + 4) = piVar11;
      *(int *)((int)in_lr + 8) = iVar3;
      goto LAB_0c48de1e;
    }
    if (piRam20103cec < (int *)0xb) {
      *(char *)(unaff_r7 + 0x3b) = (char)((int)piRam20103cec << 1);
      iVar18 = (int)unaff_r7 + 0xed;
    }
    else {
      unaff_r5 = piRam20103cec;
      if ((int *)0xffffffef < piRam20103cec) goto LAB_0c48f28c;
      piVar15 = piRam20103cec + 4;
      iVar18 = FUN_0c9c1e5c((uint)piVar15 & 0xfffffff0);
      unaff_r7[0x3b] = (uint)piVar15 & 0xfffffff0 | 1;
      unaff_r7[0x3c] = piVar11;
      unaff_r7[0x3d] = iVar18;
    }
    func_0x0c595c58(iVar18,iVar3,(int)piVar11 + 1);
LAB_0c48de1e:
    uVar17 = FUN_0c439b3c();
    FUN_0c48cd90(in_lr,0x20103cf4,uVar17);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3b) << 0x1f) < 0) {
      unaff_r7[0x67] = unaff_r7[0x67];
      unaff_r7[0x66] = unaff_r7[0x62];
      FUN_0c9c1e9c(unaff_r7[0x3d],unaff_r7[0x3b] & 0xfffffffe);
      return;
    }
    return;
  }
  FUN_0c9c1eac(unaff_r7[0x5c],unaff_r7[0x5a] & 0xfffffffe);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x53) << 0x1f)) goto LAB_0c48ddc6;
LAB_0c48dbb2:
  FUN_0c9c1eac(unaff_r7[0x55],unaff_r7[0x53] & 0xfffffffe);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f)) goto LAB_0c48ddd0;
LAB_0c48dbcc:
  FUN_0c9c1eac(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f)) goto LAB_0c48ddda;
LAB_0c48dbe6:
  FUN_0c9c1eac(unaff_r7[0x47],unaff_r7[0x45] & 0xfffffffe);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f)) goto LAB_0c48dde4;
LAB_0c48dc00:
  FUN_0c9c1eac(unaff_r7[0x40],unaff_r7[0x3e] & 0xfffffffe);
  if (-1 < iRam20103ce8 << 0x1f) goto LAB_0c48ddee;
LAB_0c48dc1a:
  iVar3 = iRam20103cf0;
  piVar11 = piRam20103cec;
  piVar15 = (int *)0x20103ce8;
  if (piRam20103cec < (int *)0xb) {
    *(char *)(unaff_r7 + 0x3b) = (char)((int)piRam20103cec << 1);
    iVar18 = (int)unaff_r7 + 0xed;
LAB_0c48dc46:
    func_0x0c595c58(iVar18,iVar3,(int)piVar11 + 1);
    goto LAB_0c48ddf6;
  }
  unaff_r5 = piRam20103cec;
  if (piRam20103cec < (int *)0xfffffff0) {
    piVar15 = piRam20103cec + 4;
    iVar18 = FUN_0c9c1e5c((uint)piVar15 & 0xfffffff0);
    unaff_r7[0x3b] = (uint)piVar15 & 0xfffffff0 | 1;
    unaff_r7[0x3c] = piVar11;
    unaff_r7[0x3d] = iVar18;
    goto LAB_0c48dc46;
  }
LAB_0c48f28c:
  FUN_0ca47fd4();
  piStack_20 = unaff_r5 + -4;
  piStack_24 = piVar15 + -0x3f;
  piStack_1c = in_lr;
  uStack_b8 = func_0x0c596100(uRam000000d0,0x20000,0x1c);
  uStack_e0 = CONCAT22(CONCAT11(uStack_e0._3_1_,(char)((uint)uStack_b8 >> 0x10)),(short)uStack_b8);
  uVar2 = FUN_0c4ad338(uStack_e0);
  uStack_b8 = func_0x0c596100(uRam000000d0,0x20000,0x1d);
  uStack_dc = CONCAT13((char)uStack_b8,uVar2);
  FUN_0c4accec(&uStack_d0,uStack_dc);
  uStack_b8 = 0x2cda9d40;
  aiStack_b0[0xe] = 0x2cda9d54;
  uStack_b4 = 0;
  FUN_0c9b2158(aiStack_b0 + 0xe,aiStack_b0 + 1);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  uStack_b8 = 0x2cda9dcc;
  aiStack_b0[0xe] = 0x2cda9df4;
  aiStack_b0[0] = 0x2cda9de0;
  FUN_0c9b2530(aiStack_b0 + 1);
  aiStack_b0[0xd] = 0x18;
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[9] = 0;
  aiStack_b0[0xc] = 0;
  aiStack_b0[1] = 0x2cda430c;
  if ((int)(uStack_d0 << 0x1f) < 0) {
    iStack_e4 = iStack_c8;
    uStack_e8 = uStack_cc;
  }
  else {
    uStack_e8 = uStack_d0 >> 1 & 0x7f;
    iStack_e4 = (int)&uStack_d0 + 1;
  }
  FUN_0c9b2588(acStack_d8,aiStack_b0);
  if (acStack_d8[0] == '\0') goto LAB_0c48f36a;
  iVar18 = *(int *)(aiStack_b0[0] + -0xc);
  iVar3 = iStack_e4 + uStack_e8;
  if ((*(uint *)((int)aiStack_b0 + iVar18 + 4U) & 0xb0) != 0x20) {
    iVar3 = iStack_e4;
  }
  piVar15 = *(int **)((int)aiStack_b0 + iVar18 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar18) == 0xffffffff) {
    FUN_0c9b212c(&uStack_c4,(int)aiStack_b0 + iVar18);
    piVar11 = (int *)FUN_0c9b67e0(&uStack_c4,0x20120084);
    uStack_f4 = (**(code **)(*piVar11 + 0x1c))(piVar11,0x20);
    FUN_0c9b60ec(&uStack_c4);
    *(uint *)((int)auStack_64 + iVar18) = uStack_f4;
  }
  else {
    uStack_f4 = *(uint *)((int)auStack_64 + iVar18) & 0xff;
  }
  if (piVar15 != (int *)0x0) {
    iVar14 = *(int *)((int)aiStack_b0 + iVar18 + 0xcU);
    iVar12 = iVar3 - iStack_e4;
    if ((int)uStack_e8 < iVar14) {
      if ((iVar12 < 1) ||
         (iVar4 = (**(code **)(*piVar15 + 0x30))(piVar15,iStack_e4), iVar4 == iVar12)) {
        uVar13 = iVar14 - uStack_e8;
        if ((int)uVar13 < 0xb) {
          uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)uVar13 * '\x02');
          uVar19 = (int)&uStack_c4 + 1;
        }
        else {
          uVar5 = uVar13 + 0x10 & 0xfffffff0;
          uVar19 = FUN_0c9c1e5c(uVar5);
          uStack_c4 = uVar5 | 1;
          uStack_c0 = uVar13;
          uStack_bc = uVar19;
        }
        iVar12 = func_0x0c596e18(uVar19,uStack_f4);
        *(undefined1 *)(iVar12 + uVar13) = 0;
        uVar5 = uStack_c4 << 0x1f;
        uVar19 = uVar5;
        if ((int)uVar5 < 0) {
          uVar19 = uStack_bc;
        }
        if ((int)uVar5 >= 0) {
          uVar19 = (int)&uStack_c4 + 1;
        }
        uVar19 = (**(code **)(*piVar15 + 0x30))(piVar15,uVar19);
        if (uVar13 == uVar19) {
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_bc,uStack_c4 & 0xfffffffe);
          }
          goto LAB_0c48f4a4;
        }
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_bc,uStack_c4 & 0xfffffffe);
        }
      }
    }
    else if ((iVar12 < 1) ||
            (iVar14 = (**(code **)(*piVar15 + 0x30))(piVar15,iStack_e4), iVar14 == iVar12)) {
LAB_0c48f4a4:
      iVar3 = (iStack_e4 + uStack_e8) - iVar3;
      if ((iVar3 < 1) || (iVar12 = (**(code **)(*piVar15 + 0x30))(), iVar3 == iVar12)) {
        *(undefined4 *)((int)aiStack_b0 + iVar18 + 0xcU) = 0;
        goto LAB_0c48f36a;
      }
    }
  }
  FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
LAB_0c48f36a:
  FUN_0c9b27e8(acStack_d8);
  FUN_0c3b0f18(&uStack_c4,aiStack_b0 + 1);
  uStack_b8 = 0x2cda9dcc;
  aiStack_b0[0xe] = 0x2cda9df4;
  aiStack_b0[0] = 0x2cda9de0;
  aiStack_b0[1] = 0x2cda430c;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c9c1eac(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  FUN_0c9b240c(aiStack_b0 + 1);
  FUN_0c9b30c8(&uStack_b8,0x2cda9d9c);
  FUN_0c9b2284(aiStack_b0 + 0xe);
  if ((int)((uint)(byte)*extraout_r1 << 0x1f) < 0) {
    FUN_0c9c1eac(extraout_r1[2],*extraout_r1 & 0xfffffffe);
  }
  *extraout_r1 = uStack_c4;
  extraout_r1[1] = uStack_c0;
  extraout_r1[2] = uStack_bc;
  if ((int)(uStack_d0 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
    return;
  }
  return;
}


