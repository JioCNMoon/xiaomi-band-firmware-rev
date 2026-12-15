// FUN_0c48f10c @ 0xc48f10c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c48f10c(int *param_1,uint param_2,int *param_3,uint param_4)

{
  byte bVar1;
  undefined3 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *extraout_r1;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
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
  
  while( true ) {
    param_4 = param_4 & param_2;
    if (unaff_r4 != param_4) {
      if (*(int *)(*unaff_r5 + param_4 * 4) == 0) {
        *(int **)(*unaff_r5 + param_4 * 4) = param_3;
      }
      else {
        *param_3 = *param_1;
        *param_1 = **(int **)(*unaff_r5 + param_4 * 4);
        **(undefined4 **)(*unaff_r5 + param_4 * 4) = param_1;
        param_1 = param_3;
        param_4 = unaff_r4;
      }
    }
    unaff_r4 = param_4;
    param_3 = param_1;
    param_1 = (int *)*param_3;
    if (param_1 == (int *)0x0) break;
FUN_0c48f10a:
    param_4 = param_1[1];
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
  piVar12 = *(int **)(iVar3 + iVar18);
joined_r0x0c48e174:
  if (piVar12 == (int *)0x0) {
    iVar13 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r9;
    *unaff_r9 = iVar13;
    *(undefined4 *)(iVar3 + iVar18) = 0x20103d10;
    if (*unaff_r9 != 0) {
      piVar12 = *(int **)(*unaff_r9 + 4);
      if (((uint)piVar15 & (int)piVar15 - 1U) == 0) {
        piVar12 = (int *)((uint)piVar12 & (int)piVar15 - 1U);
      }
      else if (piVar15 <= piVar12) {
        piVar12 = (int *)((int)piVar12 - (int)piVar15 * ((uint)piVar12 / (uint)piVar15));
      }
      *(int **)(*unaff_r5 + (int)piVar12 * 4) = unaff_r9;
    }
  }
  else {
    *unaff_r9 = *piVar12;
    *piVar12 = (int)unaff_r9;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  piVar12 = unaff_r8;
  if (unaff_r11 != unaff_r7 + 0x3b) {
LAB_0c48d8fa:
    unaff_r8 = piVar12 + 7;
    piVar15 = (int *)unaff_r5[1];
    in_lr = (int *)*piVar12;
    if (piVar15 == (int *)0x0) {
      iVar18 = 0;
    }
    else {
      uVar5 = (int)piVar15 - 1;
      if (((uint)piVar15 & uVar5) == 0) {
        piVar10 = (int *)((uint)in_lr & uVar5);
      }
      else {
        piVar10 = in_lr;
        if (piVar15 <= in_lr) {
          piVar10 = (int *)((int)in_lr - (int)piVar15 * ((uint)in_lr / (uint)piVar15));
        }
      }
      iVar18 = (int)piVar10 << 2;
      puVar9 = *(undefined4 **)(*unaff_r5 + (int)piVar10 * 4);
      if ((puVar9 != (undefined4 *)0x0) && (piVar8 = (int *)*puVar9, piVar8 != (int *)0x0)) {
        if (((uint)piVar15 & uVar5) != 0) {
          do {
            piVar16 = (int *)piVar8[1];
            if (in_lr == piVar16) {
              if (in_lr == (int *)piVar8[2]) goto LAB_0c48d998;
            }
            else {
              if (piVar15 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar15 * ((uint)piVar16 / (uint)piVar15));
              }
              if (piVar10 != piVar16) goto LAB_0c48dc6e;
            }
            piVar8 = (int *)*piVar8;
            if (piVar8 == (int *)0x0) goto LAB_0c48dc6e;
          } while( true );
        }
        do {
          if (in_lr == (int *)piVar8[1]) {
            if (in_lr == (int *)piVar8[2]) goto LAB_0c48d998;
            piVar8 = (int *)*piVar8;
          }
          else {
            if (piVar10 != (int *)((uint)piVar8[1] & uVar5)) break;
            piVar8 = (int *)*piVar8;
          }
          if (piVar8 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c48dc6e:
    unaff_r9 = (int *)FUN_0c9c1e5c(0x24);
    piVar10 = unaff_r9 + 2;
    if (piVar10 != (int *)0x0) {
      unaff_r9[2] = *piVar12;
      unaff_r9[4] = piVar12[2];
      unaff_r9[3] = piVar12[1];
      if (-1 < (int)((uint)*(byte *)(piVar12 + 3) << 0x1f)) {
        iVar3 = piVar12[4];
        iVar13 = piVar12[5];
        unaff_r9[5] = piVar12[3];
        unaff_r9[6] = iVar3;
        unaff_r9[7] = iVar13;
LAB_0c48dca6:
        *(char *)(piVar10 + 6) = (char)piVar12[6];
        goto LAB_0c48dcac;
      }
      uVar5 = piVar12[4];
      unaff_r7[5] = piVar12[5];
      if (uVar5 < 0xb) {
        *(char *)(unaff_r9 + 5) = (char)(uVar5 << 1);
        iVar3 = (int)unaff_r9 + 0x15;
LAB_0c48e4b2:
        unaff_r7[4] = piVar10;
        func_0x0c595c58(iVar3,unaff_r7[5],uVar5 + 1);
        piVar10 = (int *)unaff_r7[4];
        goto LAB_0c48dca6;
      }
      *unaff_r7 = piVar10;
      if (uVar5 < 0xfffffff0) {
        uVar19 = uVar5 + 0x10 & 0xfffffff0;
        unaff_r7[1] = uVar5;
        unaff_r7[4] = uVar19;
        iVar3 = FUN_0c9c1e5c(uVar19);
        uVar19 = unaff_r7[4];
        piVar10 = (int *)*unaff_r7;
        uVar5 = unaff_r7[1];
        piVar10[4] = uVar5;
        piVar10[5] = iVar3;
        piVar10[3] = uVar19 | 1;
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
        piVar12 = (int *)0x1;
        goto LAB_0c48e072;
      }
      iVar3 = *unaff_r5;
LAB_0c48dce6:
      piVar12 = *(int **)(iVar3 + iVar18);
      goto joined_r0x0c48e174;
    }
    piVar12 = (int *)((int)piVar15 * 2);
    if (piVar15 < (int *)0x3) {
      piVar12 = (int *)((int)piVar12 + 1);
    }
    else if (((int)piVar15 - 1U & (uint)piVar15) != 0) {
      piVar12 = (int *)((int)piVar12 + 1);
    }
LAB_0c48e072:
    fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
    piVar10 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
    if (piVar10 < piVar12) {
      piVar10 = piVar12;
    }
    if (piVar10 == (int *)0x1) {
      piVar15 = (int *)unaff_r5[1];
      if ((int *)0x1 < piVar15) {
        piVar10 = (int *)0x2;
        goto LAB_0c48e2ee;
      }
      puVar9 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar3 = *unaff_r5;
      *unaff_r5 = (int)puVar9;
      if (iVar3 != 0) {
        piVar10 = (int *)0x2;
LAB_0c48e0ba:
        FUN_0c9c1eac(iVar3,unaff_r5[1] << 2);
        puVar9 = (undefined4 *)*unaff_r5;
LAB_0c48e0c4:
        unaff_r5[1] = (int)piVar10;
        *puVar9 = 0;
        if (piVar10 != (int *)0x1) goto LAB_0c48e0d4;
        piVar15 = (int *)unaff_r5[2];
        if (piVar15 == (int *)0x0) goto LAB_0c48e154;
        uVar5 = 0;
        piVar12 = (int *)piVar15[1];
        goto LAB_0c48e4e2;
      }
      *puVar9 = 0;
      piVar10 = (int *)0x2;
      unaff_r5[1] = 2;
LAB_0c48e0d4:
      iVar3 = 4;
      do {
        *(undefined4 *)(*unaff_r5 + iVar3) = 0;
        iVar3 = iVar3 + 4;
      } while ((int)piVar10 * 4 != iVar3);
      piVar15 = (int *)unaff_r5[2];
      if (piVar15 != (int *)0x0) {
        uVar5 = (int)piVar10 - 1;
        piVar12 = (int *)piVar15[1];
        if ((uVar5 & (uint)piVar10) != 0) {
          if (piVar10 <= piVar12) {
            piVar12 = (int *)((int)piVar12 - (int)piVar10 * ((uint)piVar12 / (uint)piVar10));
          }
          *(undefined4 *)(*unaff_r5 + (int)piVar12 * 4) = 0x20103d10;
          piVar8 = (int *)*piVar15;
joined_r0x0c48e10c:
          if (piVar8 != (int *)0x0) {
            do {
              piVar16 = piVar8;
              piVar20 = (int *)piVar16[1];
              if (piVar10 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)piVar10 * ((uint)piVar20 / (uint)piVar10));
              }
              if (piVar20 != piVar12) {
                if (*(int *)(*unaff_r5 + (int)piVar20 * 4) != 0) goto code_r0x0c48e11c;
                *(int **)(*unaff_r5 + (int)piVar20 * 4) = piVar15;
              }
              piVar8 = (int *)*piVar16;
              piVar15 = piVar16;
              piVar12 = piVar20;
              if ((int *)*piVar16 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c48e154;
        }
LAB_0c48e4e2:
        *(undefined4 *)(*unaff_r5 + ((uint)piVar12 & uVar5) * 4) = 0x20103d10;
        uVar19 = (uint)piVar12 & uVar5;
        piVar12 = (int *)*piVar15;
        while (piVar10 = piVar12, piVar10 != (int *)0x0) {
          uVar6 = piVar10[1] & uVar5;
          if (uVar6 != uVar19) {
            if (*(int *)(*unaff_r5 + uVar6 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar6 * 4) = piVar15;
            }
            else {
              *piVar15 = *piVar10;
              *piVar10 = **(int **)(*unaff_r5 + uVar6 * 4);
              **(undefined4 **)(*unaff_r5 + uVar6 * 4) = piVar10;
              piVar10 = piVar15;
              uVar6 = uVar19;
            }
          }
          uVar19 = uVar6;
          piVar15 = piVar10;
          piVar12 = (int *)*piVar10;
        }
      }
    }
    else {
      if (((int)piVar10 - 1U & (uint)piVar10) != 0) {
        piVar10 = (int *)FUN_0c9b1a94(piVar10);
      }
      piVar15 = (int *)unaff_r5[1];
      if (piVar15 < piVar10) {
        if (piVar10 < (int *)0x40000000) {
          puVar9 = (undefined4 *)FUN_0c9c1e5c((int)piVar10 << 2);
          iVar3 = *unaff_r5;
          *unaff_r5 = (int)puVar9;
          if (iVar3 != 0) goto LAB_0c48e0ba;
          goto LAB_0c48e0c4;
        }
        goto LAB_0c48f28c;
      }
LAB_0c48e2ee:
      if (piVar15 <= piVar10) goto LAB_0c48e156;
      fVar24 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      piVar12 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if ((piVar15 < (int *)0x3) || (((int)piVar15 - 1U & (uint)piVar15) != 0)) {
        piVar12 = (int *)FUN_0c9b1a94();
        if (piVar10 < piVar12) {
LAB_0c48e412:
          piVar10 = piVar12;
          if (piVar15 <= piVar12) goto LAB_0c48e154;
        }
        else {
LAB_0c48e652:
          if (piVar10 == (int *)0x0) {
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
        if ((int *)0x3fffffff < piVar10) goto LAB_0c48f28c;
      }
      else {
        if ((int *)0x1 < piVar12) {
          piVar12 = (int *)(1 << (0x20U - LZCOUNT((int)piVar12 + -1) & 0xff));
          if (piVar10 < piVar12) goto LAB_0c48e412;
          goto LAB_0c48e334;
        }
        if (piVar12 <= piVar10) goto LAB_0c48e652;
        piVar10 = (int *)0x1;
      }
      unaff_r7[5] = piVar10;
      puVar9 = (undefined4 *)FUN_0c9c1e5c((int)piVar10 * 4);
      iVar3 = *unaff_r5;
      uVar5 = unaff_r7[5];
      *unaff_r5 = (int)puVar9;
      if (iVar3 == 0) {
        unaff_r5[1] = uVar5;
      }
      else {
        iVar18 = unaff_r5[1];
        unaff_r7[5] = uVar5;
        FUN_0c9c1eac(iVar3,iVar18 << 2);
        uVar5 = unaff_r7[5];
        puVar9 = (undefined4 *)*unaff_r5;
        unaff_r5[1] = uVar5;
      }
      param_2 = 0;
      *puVar9 = 0;
      if (uVar5 == 1) {
        param_3 = (int *)unaff_r5[2];
        if (param_3 == (int *)0x0) goto LAB_0c48e154;
        uVar19 = param_3[1];
        goto LAB_0c48f0c4;
      }
      iVar3 = 4;
      do {
        *(undefined4 *)(*unaff_r5 + iVar3) = 0;
        iVar3 = iVar3 + 4;
      } while ((int)piVar10 * 4 - iVar3 != 0);
      param_3 = (int *)unaff_r5[2];
      if (param_3 == (int *)0x0) goto LAB_0c48e154;
      param_2 = uVar5 - 1;
      uVar19 = param_3[1];
      if ((param_2 & uVar5) != 0) {
        if (uVar5 <= uVar19) {
          uVar19 = uVar19 - uVar5 * (uVar19 / uVar5);
        }
        *(undefined4 *)(*unaff_r5 + uVar19 * 4) = 0x20103d10;
        piVar15 = (int *)*param_3;
joined_r0x0c48e3a8:
        if (piVar15 != (int *)0x0) {
          do {
            piVar12 = piVar15;
            uVar6 = piVar12[1];
            if (uVar5 <= uVar6) {
              uVar6 = uVar6 - uVar5 * (uVar6 / uVar5);
            }
            if (uVar6 != uVar19) {
              if (*(int *)(*unaff_r5 + uVar6 * 4) != 0) goto code_r0x0c48e3ca;
              *(int **)(*unaff_r5 + uVar6 * 4) = param_3;
            }
            piVar15 = (int *)*piVar12;
            param_3 = piVar12;
            uVar19 = uVar6;
            if ((int *)*piVar12 == (int *)0x0) break;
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
  piVar10 = (int *)0x0;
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
  piVar12 = piRam20103cf8;
  unaff_r7[0x4a] = 0xc48b7e9;
  unaff_r7[0x4b] = 0xc48bd45;
  unaff_r7[0x3e] = 0;
  unaff_r7[0x4c] = 0;
  *(undefined1 *)(unaff_r7 + 0x56) = 0;
  *(undefined1 *)(unaff_r7 + 0x5d) = 0;
  unaff_r7[0x50] = 0x123;
  if (piVar12 == (int *)0x0) goto LAB_0c48dd40;
  do {
    piRam20103cf4[(int)piVar10] = 0;
    piVar8 = piRam20103cfc;
    piVar10 = (int *)((int)piVar10 + 1);
  } while (piVar12 != piVar10);
  piRam20103cfc = (int *)0x0;
  uRam20103d00 = 0;
  if (piVar8 == (int *)0x0) goto LAB_0c48dd40;
  puVar9 = unaff_r7 + 0x42;
  unaff_r7[3] = in_lr;
  while( true ) {
    piVar16 = piVar8 + 2;
    piVar8[2] = puVar9[-7];
    piVar8[3] = puVar9[-6];
    piVar8[4] = puVar9[-5];
    unaff_r7[5] = puVar9;
    FUN_0c9c2ef4(piVar8 + 5,puVar9 + -4);
    piVar10 = (int *)*piVar16;
    *(undefined1 *)(piVar8 + 8) = *(undefined1 *)(puVar9 + -1);
    unaff_r5 = (int *)*piVar8;
    piVar8[1] = (int)piVar10;
    piVar12 = piRam20103cf8;
    if (piRam20103cf8 == (int *)0x0) break;
    uVar19 = (int)piRam20103cf8 - 1;
    uVar5 = (uint)piRam20103cf8 & uVar19;
    if (uVar5 == 0) {
      piVar20 = (int *)((uint)piVar10 & uVar19);
      piVar11 = (int *)piRam20103cf4[(int)piVar20];
      if (piVar11 == (int *)0x0) goto LAB_0c48ebcc;
LAB_0c48daf4:
      piVar11 = (int *)*piVar11;
      if (piVar11 == (int *)0x0) goto LAB_0c48ebcc;
      if (uVar5 == 0) {
        do {
          while (piVar10 != (int *)piVar11[1]) {
            if ((piVar20 != (int *)(uVar19 & (uint)piVar11[1])) ||
               (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c48e946;
          }
          if (piVar11[2] == *piVar16) goto joined_r0x0c48e928;
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)0x0);
LAB_0c48e946:
        fVar22 = (float)(uRam20103d00 + 1);
        fVar24 = (float)piVar12 * fRam20103d04;
        if (fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24))) goto LAB_0c48e96e;
        uVar5 = (uint)piVar12 & uVar19;
        goto LAB_0c48e8fa;
      }
      unaff_r7[4] = uVar5;
      do {
        piVar7 = (int *)piVar11[1];
        if (piVar10 != piVar7) {
          if (piVar12 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)piVar12 * ((uint)piVar7 / (uint)piVar12));
          }
          if (piVar20 == piVar7) goto LAB_0c48db1a;
LAB_0c48e944:
          uVar5 = unaff_r7[4];
          goto LAB_0c48e946;
        }
        if (*piVar16 == piVar11[2]) goto joined_r0x0c48e928;
LAB_0c48db1a:
        piVar11 = (int *)*piVar11;
        if (piVar11 == (int *)0x0) goto LAB_0c48e944;
      } while( true );
    }
    piVar20 = piVar10;
    if (piRam20103cf8 <= piVar10) {
      piVar20 = (int *)((int)piVar10 - (int)piRam20103cf8 * ((uint)piVar10 / (uint)piRam20103cf8));
    }
    piVar11 = (int *)piRam20103cf4[(int)piVar20];
    if (piVar11 != (int *)0x0) goto LAB_0c48daf4;
LAB_0c48ebcc:
    fVar22 = (float)(uRam20103d00 + 1);
    fVar24 = (float)piRam20103cf8 * fRam20103d04;
    if (fVar22 == fVar24 || fVar22 < fVar24 != (NAN(fVar22) || NAN(fVar24))) goto LAB_0c48e8fa;
LAB_0c48e96e:
    piVar10 = (int *)((int)piVar12 * 2);
    if (piVar12 < (int *)0x3) {
      fVar24 = (float)FPRoundInt(fVar22 / fRam20103d04,0x20,1,0);
      in_lr = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (in_lr < (int *)((int)piVar10 + 1)) {
        in_lr = (int *)((int)piVar10 + 1);
      }
      if (((int)in_lr - 1U & (uint)in_lr) == 0) goto LAB_0c48e82e;
LAB_0c48ec5a:
      in_lr = (int *)FUN_0c9b1a94(in_lr);
      piVar12 = piRam20103cf8;
LAB_0c48e9a4:
      if (piVar12 < in_lr) goto LAB_0c48e82e;
      if (in_lr < piVar12) goto LAB_0c48e9ac;
      goto LAB_0c48e8ea;
    }
    fVar24 = (float)FPRoundInt(fVar22 / fRam20103d04,0x20,1,0);
    piVar16 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
    if (uVar5 != 0) {
      piVar10 = (int *)((int)piVar10 + 1);
    }
    in_lr = piVar10;
    if (piVar10 < piVar16) {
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
    piVar10 = in_lr;
    if (((int *)0x2 < piVar12) && (((int)piVar12 - 1U & (uint)piVar12) == 0)) {
      if ((int *)0x1 < piVar16) {
        piVar16 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
        if (in_lr < piVar16) goto LAB_0c48ecc8;
        goto LAB_0c48ecce;
      }
      if (piVar16 <= in_lr) goto LAB_0c48e9e8;
      piVar10 = (int *)0x1;
LAB_0c48ecd6:
      piVar16 = (int *)FUN_0c9c1e5c((int)piVar10 * 4);
      piVar12 = piRam20103cf4;
      bVar21 = piRam20103cf4 != (int *)0x0;
      piRam20103cf4 = piVar16;
      if (bVar21) {
        FUN_0c9c1eac(piVar12,(int)piRam20103cf8 << 2);
      }
      uVar5 = 0;
      piRam20103cf8 = piVar10;
      *piRam20103cf4 = 0;
      if (piVar10 == (int *)0x1) {
        piVar12 = piRam20103cf8;
        if (piRam20103cfc != (int *)0x0) {
          piVar16 = (int *)piRam20103cfc[1];
LAB_0c48f1aa:
          piVar10 = piRam20103cfc;
          piRam20103cf4[(uint)piVar16 & uVar5] = 0x20103cfc;
          uVar19 = (uint)piVar16 & uVar5;
          piVar12 = (int *)*piVar10;
          while (piVar16 = piVar12, piVar12 = piRam20103cf8, piVar16 != (int *)0x0) {
            uVar6 = piVar16[1] & uVar5;
            if (uVar6 != uVar19) {
              if (piRam20103cf4[uVar6] == 0) {
                piRam20103cf4[uVar6] = (int)piVar10;
              }
              else {
                *piVar10 = *piVar16;
                *piVar16 = *(int *)piRam20103cf4[uVar6];
                *(int **)piRam20103cf4[uVar6] = piVar16;
                piVar16 = piVar10;
                uVar6 = uVar19;
              }
            }
            uVar19 = uVar6;
            piVar10 = piVar16;
            piVar12 = (int *)*piVar16;
          }
        }
      }
      else {
        iVar3 = 4;
        do {
          *(undefined4 *)((int)piRam20103cf4 + iVar3) = 0;
          piVar20 = piRam20103cfc;
          iVar3 = iVar3 + 4;
        } while ((int)piVar10 * 4 != iVar3);
        piVar12 = piRam20103cf8;
        if (piRam20103cfc != (int *)0x0) {
          uVar5 = (int)piVar10 - 1;
          piVar16 = (int *)piRam20103cfc[1];
          if ((uVar5 & (uint)piVar10) == 0) goto LAB_0c48f1aa;
          if (piVar10 <= piVar16) {
            piVar16 = (int *)((int)piVar16 - (int)piVar10 * ((uint)piVar16 / (uint)piVar10));
          }
          piRam20103cf4[(int)piVar16] = 0x20103cfc;
          piVar11 = (int *)*piVar20;
          piVar12 = piRam20103cf8;
          while (piVar7 = piVar11, piRam20103cf8 = piVar12, piVar7 != (int *)0x0) {
            piVar12 = (int *)piVar7[1];
            if (piVar10 <= piVar12) {
              piVar12 = (int *)((int)piVar12 - (int)piVar10 * ((uint)piVar12 / (uint)piVar10));
            }
            if (piVar12 != piVar16) {
              if (piRam20103cf4[(int)piVar12] == 0) {
                piRam20103cf4[(int)piVar12] = (int)piVar20;
              }
              else {
                *piVar20 = *piVar7;
                *piVar7 = *(int *)piRam20103cf4[(int)piVar12];
                *(int **)piRam20103cf4[(int)piVar12] = piVar7;
                piVar7 = piVar20;
                piVar12 = piVar16;
              }
            }
            piVar16 = piVar12;
            piVar12 = piRam20103cf8;
            piVar20 = piVar7;
            piVar11 = (int *)*piVar7;
          }
        }
      }
      goto LAB_0c48e8ea;
    }
    piVar16 = (int *)FUN_0c9b1a94();
    if (in_lr < piVar16) {
LAB_0c48ecc8:
      bVar21 = piVar12 <= piVar16;
      piVar12 = piRam20103cf8;
      piVar10 = piVar16;
      if (bVar21) goto LAB_0c48e8ea;
LAB_0c48ecce:
      if ((int *)0x3fffffff < piVar10) goto LAB_0c48f28c;
      goto LAB_0c48ecd6;
    }
LAB_0c48e9e8:
    piVar12 = piRam20103cf4;
    if (in_lr != (int *)0x0) goto LAB_0c48ecce;
    if (piRam20103cf4 == (int *)0x0) {
      piVar16 = (int *)0x0;
      piRam20103cf4 = in_lr;
    }
    else {
      piRam20103cf4 = in_lr;
      FUN_0c9c1eac(piVar12,(int)piRam20103cf8 << 2);
      piVar16 = piRam20103cf4;
    }
    piVar12 = (int *)0x0;
    uVar19 = 0xffffffff;
    piVar10 = (int *)piVar8[1];
    piRam20103cf8 = in_lr;
LAB_0c48ea18:
    piVar10 = (int *)((uint)piVar10 & uVar19);
    piVar16 = (int *)piVar16[(int)piVar10];
    uVar5 = 0;
    if (piVar16 == (int *)0x0) goto LAB_0c48ea26;
LAB_0c48e916:
    *piVar8 = *piVar16;
    *piVar16 = (int)piVar8;
LAB_0c48e920:
    uRam20103d00 = uRam20103d00 + 1;
joined_r0x0c48e928:
    if (unaff_r5 == (int *)0x0) {
      in_lr = (int *)unaff_r7[3];
      if ((undefined4 *)unaff_r7[5] == unaff_r7 + 0x5e) goto LAB_0c48db8e;
      goto LAB_0c48dd42;
    }
    puVar9 = puVar9 + 7;
    piVar8 = unaff_r5;
    if (unaff_r7 + 0x65 == puVar9) {
      in_lr = (int *)unaff_r7[3];
      bVar1 = *(byte *)(unaff_r5 + 5);
      piVar12 = (int *)*unaff_r5;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c9c1eac(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
          FUN_0c9c1eac(unaff_r5,0x24);
        }
        else {
          FUN_0c9c1eac(unaff_r5,0x24);
        }
        if (piVar12 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar12 + 5);
        unaff_r5 = piVar12;
        piVar12 = (int *)*piVar12;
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
      piVar12 = (int *)FUN_0c9c1e5c((int)in_lr << 2);
      bVar21 = piRam20103cf4 != (int *)0x0;
      piVar10 = piRam20103cf4;
      piRam20103cf4 = piVar12;
      if (bVar21) goto LAB_0c48e844;
LAB_0c48e84e:
      piRam20103cf8 = in_lr;
      *piRam20103cf4 = 0;
      if (in_lr != (int *)0x1) goto LAB_0c48e85a;
      piVar12 = piRam20103cf8;
      if (piRam20103cfc == (int *)0x0) goto LAB_0c48e8ea;
      uVar5 = 0;
      piVar16 = (int *)piRam20103cfc[1];
LAB_0c48ee4c:
      piVar10 = piRam20103cfc;
      piRam20103cf4[(uint)piVar16 & uVar5] = 0x20103cfc;
      uVar19 = (uint)piVar16 & uVar5;
      piVar12 = (int *)*piVar10;
      while (piVar16 = piVar12, piVar12 = piRam20103cf8, piVar16 != (int *)0x0) {
        uVar6 = piVar16[1] & uVar5;
        if (uVar6 != uVar19) {
          if (piRam20103cf4[uVar6] == 0) {
            piRam20103cf4[uVar6] = (int)piVar10;
          }
          else {
            *piVar10 = *piVar16;
            *piVar16 = *(int *)piRam20103cf4[uVar6];
            *(int **)piRam20103cf4[uVar6] = piVar16;
            piVar16 = piVar10;
            uVar6 = uVar19;
          }
        }
        uVar19 = uVar6;
        piVar10 = piVar16;
        piVar12 = (int *)*piVar16;
      }
      goto LAB_0c48e8ea;
    }
    goto LAB_0c48f28c;
  }
  piVar12 = (int *)FUN_0c9c1e5c(8);
  if (piRam20103cf4 != (int *)0x0) {
    in_lr = (int *)0x2;
    piVar10 = piRam20103cf4;
    piRam20103cf4 = piVar12;
LAB_0c48e844:
    FUN_0c9c1eac(piVar10,(int)piRam20103cf8 << 2);
    goto LAB_0c48e84e;
  }
  in_lr = (int *)0x2;
  piRam20103cf4 = piVar12;
  *piVar12 = 0;
  piRam20103cf8 = (int *)0x2;
LAB_0c48e85a:
  iVar3 = 4;
  do {
    *(undefined4 *)((int)piRam20103cf4 + iVar3) = 0;
    piVar10 = piRam20103cfc;
    iVar3 = iVar3 + 4;
  } while ((int)in_lr * 4 - iVar3 != 0);
  piVar12 = piRam20103cf8;
  if (piRam20103cfc != (int *)0x0) {
    uVar5 = (int)in_lr - 1;
    piVar16 = (int *)piRam20103cfc[1];
    if ((uVar5 & (uint)in_lr) == 0) goto LAB_0c48ee4c;
    if (in_lr <= piVar16) {
      piVar16 = (int *)((int)piVar16 - (int)in_lr * ((uint)piVar16 / (uint)in_lr));
    }
    piRam20103cf4[(int)piVar16] = 0x20103cfc;
    piVar12 = (int *)*piVar10;
    while (uVar17 = piVar12, piVar12 = piRam20103cf8, (int *)uVar17 != (int *)0x0) {
      piVar20 = *(int **)(uVar17 + 4);
      if (in_lr <= piVar20) {
        piVar20 = (int *)((int)piVar20 - (int)in_lr * ((uint)piVar20 / (uint)in_lr));
      }
      if (piVar20 == piVar16) {
LAB_0c48e8de:
        piVar12 = *(int **)uVar17;
        piVar16 = piVar20;
        piVar10 = (int *)uVar17;
      }
      else {
        if (*(int *)((int)piRam20103cf4 + (int)piVar20 * 4) == 0) {
          *(int **)((int)piRam20103cf4 + (int)piVar20 * 4) = piVar10;
          goto LAB_0c48e8de;
        }
        *piVar10 = *(int *)uVar17;
        *(int *)uVar17 = *(int *)piRam20103cf4[(int)piVar20];
        *(undefined4 *)piRam20103cf4[(int)piVar20] = uVar17;
        piVar12 = (int *)*piVar10;
      }
    }
  }
LAB_0c48e8ea:
  uVar19 = (int)piVar12 - 1;
  piVar10 = (int *)piVar8[1];
  uVar5 = (uint)piVar12 & uVar19;
LAB_0c48e8fa:
  piVar16 = piRam20103cf4;
  if (uVar5 == 0) goto LAB_0c48ea18;
  if (piVar12 <= piVar10) {
    piVar10 = (int *)((int)piVar10 - (int)piVar12 * ((uint)piVar10 / (uint)piVar12));
  }
  piVar16 = (int *)piRam20103cf4[(int)piVar10];
  if (piVar16 != (int *)0x0) goto LAB_0c48e916;
LAB_0c48ea26:
  *piVar8 = (int)piRam20103cfc;
  piRam20103cfc = piVar8;
  piRam20103cf4[(int)piVar10] = 0x20103cfc;
  if (*piVar8 != 0) {
    piVar10 = *(int **)(*piVar8 + 4);
    if (uVar5 == 0) {
      piVar10 = (int *)((uint)piVar10 & uVar19);
    }
    else if (piVar12 <= piVar10) {
      piVar10 = (int *)((int)piVar10 - (int)piVar12 * ((uint)piVar10 / (uint)piVar12));
    }
    piRam20103cf4[(int)piVar10] = (int)piVar8;
  }
  goto LAB_0c48e920;
LAB_0c48d998:
  piVar12 = unaff_r8;
  if (unaff_r8 == unaff_r7 + 0x3b) goto LAB_0c48d9a4;
  goto LAB_0c48d8fa;
LAB_0c48dd40:
  unaff_r7[5] = in_lr;
LAB_0c48dd42:
  unaff_r7[3] = in_lr;
  puVar9 = (undefined4 *)(unaff_r7[5] + 0x1c);
LAB_0c48dd4a:
  do {
    unaff_r5 = piRam20103cf8;
    in_lr = (int *)puVar9[-7];
    if (piRam20103cf8 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      uVar5 = (int)piRam20103cf8 - 1;
      if (((uint)piRam20103cf8 & uVar5) == 0) {
        piVar12 = (int *)((uint)in_lr & uVar5);
      }
      else {
        piVar12 = in_lr;
        if (piRam20103cf8 <= in_lr) {
          piVar12 = (int *)((int)in_lr - (int)piRam20103cf8 * ((uint)in_lr / (uint)piRam20103cf8));
        }
      }
      iVar3 = (int)piVar12 << 2;
      if (((undefined4 *)piRam20103cf4[(int)piVar12] != (undefined4 *)0x0) &&
         (piVar10 = *(int **)piRam20103cf4[(int)piVar12], piVar10 != (int *)0x0)) {
        if (((uint)piRam20103cf8 & uVar5) == 0) {
          do {
            if (in_lr == (int *)piVar10[1]) {
              if (in_lr == (int *)piVar10[2]) goto LAB_0c48dda4;
              piVar10 = (int *)*piVar10;
            }
            else {
              if (piVar12 != (int *)((uint)piVar10[1] & uVar5)) break;
              piVar10 = (int *)*piVar10;
            }
          } while (piVar10 != (int *)0x0);
        }
        else {
          do {
            piVar8 = (int *)piVar10[1];
            if (in_lr == piVar8) {
              if (in_lr == (int *)piVar10[2]) goto LAB_0c48dda4;
            }
            else {
              if (piRam20103cf8 <= piVar8) {
                piVar8 = (int *)((int)piVar8 -
                                (int)piRam20103cf8 * ((uint)piVar8 / (uint)piRam20103cf8));
              }
              if (piVar12 != piVar8) break;
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
      }
    }
    piVar12 = (int *)FUN_0c9c1e5c(0x24);
    piVar10 = piVar12 + 2;
    if (piVar10 != (int *)0x0) {
      iVar18 = puVar9[-6];
      piVar12[2] = puVar9[-7];
      iVar13 = puVar9[-5];
      piVar12[3] = iVar18;
      piVar12[4] = iVar13;
      if ((int)((uint)*(byte *)(puVar9 + -4) << 0x1f) < 0) {
        uVar5 = puVar9[-3];
        unaff_r7[5] = puVar9[-2];
        if (uVar5 < 0xb) {
          *(char *)(piVar12 + 5) = (char)(uVar5 << 1);
          iVar18 = (int)piVar12 + 0x15;
        }
        else {
          unaff_r7[1] = piVar10;
          if (0xffffffef < uVar5) goto LAB_0c48f28c;
          uVar19 = uVar5 + 0x10 & 0xfffffff0;
          unaff_r7[2] = uVar5;
          unaff_r7[4] = uVar19;
          iVar18 = FUN_0c9c1e5c(uVar19);
          uVar19 = unaff_r7[4];
          piVar10 = (int *)unaff_r7[1];
          uVar5 = unaff_r7[2];
          piVar10[4] = uVar5;
          piVar10[5] = iVar18;
          piVar10[3] = uVar19 | 1;
        }
        unaff_r7[4] = piVar10;
        func_0x0c595c58(iVar18,unaff_r7[5],uVar5 + 1);
        piVar10 = (int *)unaff_r7[4];
      }
      else {
        iVar18 = puVar9[-3];
        iVar13 = puVar9[-2];
        piVar12[5] = puVar9[-4];
        piVar12[6] = iVar18;
        piVar12[7] = iVar13;
      }
      *(undefined1 *)(piVar10 + 6) = *(undefined1 *)(puVar9 + -1);
    }
    fVar24 = fRam20103d04;
    fVar23 = (float)(uRam20103d00 + 1);
    fVar22 = (float)unaff_r5 * fRam20103d04;
    piVar12[1] = (int)in_lr;
    *piVar12 = 0;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      piVar10 = piRam20103cf4;
      if (unaff_r5 == (int *)0x0) {
        piVar10 = (int *)0x1;
        goto LAB_0c48df1a;
      }
LAB_0c48ded2:
      piVar8 = *(int **)((int)piVar10 + iVar3);
      if (piVar8 == (int *)0x0) goto LAB_0c48e024;
LAB_0c48dedc:
      *piVar12 = *piVar8;
      *piVar8 = (int)piVar12;
    }
    else {
      piVar10 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar10 = (int *)((int)piVar10 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar10 = (int *)((int)piVar10 + 1);
      }
LAB_0c48df1a:
      fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
      piVar8 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (piVar8 < piVar10) {
        piVar8 = piVar10;
      }
      if (piVar8 == (int *)0x1) {
        if ((int *)0x1 < piRam20103cf8) {
          piVar8 = (int *)0x2;
          goto LAB_0c48e1c2;
        }
        piVar10 = (int *)FUN_0c9c1e5c(8);
        if (piRam20103cf4 != (int *)0x0) {
          piVar8 = (int *)0x2;
          piVar16 = piRam20103cf4;
          piRam20103cf4 = piVar10;
          goto LAB_0c48df62;
        }
        piRam20103cf4 = piVar10;
        *piVar10 = 0;
        piVar8 = (int *)0x2;
        piRam20103cf8 = (int *)0x2;
LAB_0c48df7c:
        iVar3 = 4;
        do {
          *(undefined4 *)((int)piRam20103cf4 + iVar3) = 0;
          piVar10 = piRam20103cfc;
          iVar3 = iVar3 + 4;
        } while ((int)piVar8 * 4 != iVar3);
        if (piRam20103cfc != (int *)0x0) {
          uVar5 = (int)piVar8 - 1;
          piVar16 = (int *)piRam20103cfc[1];
          if (((uint)piVar8 & uVar5) != 0) {
            if (piVar8 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar8 * ((uint)piVar16 / (uint)piVar8));
            }
            piRam20103cf4[(int)piVar16] = 0x20103cfc;
            piVar20 = (int *)*piVar10;
joined_r0x0c48dfb4:
            if (piVar20 != (int *)0x0) {
              do {
                piVar11 = piVar20;
                piVar7 = (int *)piVar11[1];
                if (piVar8 <= piVar7) {
                  piVar7 = (int *)((int)piVar7 - (int)piVar8 * ((uint)piVar7 / (uint)piVar8));
                }
                if (piVar7 != piVar16) {
                  if (piRam20103cf4[(int)piVar7] != 0) goto code_r0x0c48dfc4;
                  piRam20103cf4[(int)piVar7] = (int)piVar10;
                }
                piVar20 = (int *)*piVar11;
                piVar10 = piVar11;
                piVar16 = piVar7;
                if ((int *)*piVar11 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c48dffe;
          }
LAB_0c48e54c:
          piVar10 = piRam20103cfc;
          piRam20103cf4[(uint)piVar16 & uVar5] = 0x20103cfc;
          uVar19 = (uint)piVar16 & uVar5;
          piVar8 = (int *)*piVar10;
          while (piVar16 = piVar8, piVar16 != (int *)0x0) {
            uVar6 = piVar16[1] & uVar5;
            if (uVar6 != uVar19) {
              if (piRam20103cf4[uVar6] == 0) {
                piRam20103cf4[uVar6] = (int)piVar10;
              }
              else {
                *piVar10 = *piVar16;
                *piVar16 = *(int *)piRam20103cf4[uVar6];
                *(int **)piRam20103cf4[uVar6] = piVar16;
                piVar16 = piVar10;
                uVar6 = uVar19;
              }
            }
            uVar19 = uVar6;
            piVar10 = piVar16;
            piVar8 = (int *)*piVar16;
          }
        }
      }
      else {
        if (((int)piVar8 - 1U & (uint)piVar8) != 0) {
          piVar8 = (int *)FUN_0c9b1a94(piVar8);
        }
        if (piRam20103cf8 < piVar8) {
          unaff_r5 = piRam20103cf8;
          if ((int *)0x3fffffff < piVar8) goto LAB_0c48f28c;
          piVar10 = (int *)FUN_0c9c1e5c((int)piVar8 << 2);
          bVar21 = piRam20103cf4 != (int *)0x0;
          piVar16 = piRam20103cf4;
          piRam20103cf4 = piVar10;
          if (bVar21) {
LAB_0c48df62:
            FUN_0c9c1eac(piVar16,(int)piRam20103cf8 << 2);
          }
          piRam20103cf8 = piVar8;
          *piRam20103cf4 = 0;
          if (piVar8 != (int *)0x1) goto LAB_0c48df7c;
          if (piRam20103cfc != (int *)0x0) {
            uVar5 = 0;
            piVar16 = (int *)piRam20103cfc[1];
            goto LAB_0c48e54c;
          }
        }
        else {
LAB_0c48e1c2:
          unaff_r5 = piRam20103cf8;
          if (piVar8 < piRam20103cf8) {
            fVar24 = (float)FPRoundInt((float)uRam20103d00 / fRam20103d04,0x20,1,0);
            piVar10 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
            if ((piRam20103cf8 < (int *)0x3) ||
               (((int)piRam20103cf8 - 1U & (uint)piRam20103cf8) != 0)) {
              piVar10 = (int *)FUN_0c9b1a94();
              if (piVar8 < piVar10) {
LAB_0c48e2dc:
                piVar8 = piVar10;
                if (unaff_r5 <= piVar10) goto LAB_0c48dffe;
              }
              else {
LAB_0c48e67e:
                piVar10 = piRam20103cf4;
                if (piVar8 == (int *)0x0) {
                  if (piRam20103cf4 == (int *)0x0) {
                    piVar10 = (int *)0x0;
                    piRam20103cf4 = piVar8;
                  }
                  else {
                    piRam20103cf4 = piVar8;
                    FUN_0c9c1eac(piVar10,(int)piRam20103cf8 << 2);
                    piVar10 = piRam20103cf4;
                  }
                  unaff_r5 = (int *)0x0;
                  iVar3 = (int)in_lr << 2;
                  piRam20103cf8 = (int *)0x0;
                  goto LAB_0c48ded2;
                }
              }
LAB_0c48e208:
              if ((int *)0x3fffffff < piVar8) goto LAB_0c48f28c;
            }
            else {
              if ((int *)0x1 < piVar10) {
                piVar10 = (int *)(1 << (0x20U - LZCOUNT((int)piVar10 + -1) & 0xff));
                if (piVar8 < piVar10) goto LAB_0c48e2dc;
                goto LAB_0c48e208;
              }
              if (piVar10 <= piVar8) goto LAB_0c48e67e;
              piVar8 = (int *)0x1;
            }
            unaff_r7[5] = piVar8;
            piVar20 = (int *)FUN_0c9c1e5c((int)piVar8 * 4);
            piVar16 = piRam20103cf8;
            piVar10 = piRam20103cf4;
            piVar11 = (int *)unaff_r7[5];
            bVar21 = piRam20103cf4 != (int *)0x0;
            piRam20103cf4 = piVar20;
            if (bVar21) {
              unaff_r7[5] = piVar11;
              FUN_0c9c1eac(piVar10,(int)piVar16 << 2);
              piVar11 = (int *)unaff_r7[5];
            }
            uVar5 = 0;
            piRam20103cf8 = piVar11;
            *piRam20103cf4 = 0;
            if (piVar11 == (int *)0x1) {
              if (piRam20103cfc != (int *)0x0) {
                piVar10 = (int *)piRam20103cfc[1];
LAB_0c48f12c:
                piVar8 = piRam20103cfc;
                piRam20103cf4[(uint)piVar10 & uVar5] = 0x20103cfc;
                uVar19 = (uint)piVar10 & uVar5;
                piVar10 = (int *)*piVar8;
                while (piVar16 = piVar10, piVar16 != (int *)0x0) {
                  uVar6 = piVar16[1] & uVar5;
                  if (uVar6 != uVar19) {
                    if (piRam20103cf4[uVar6] == 0) {
                      piRam20103cf4[uVar6] = (int)piVar8;
                    }
                    else {
                      *piVar8 = *piVar16;
                      *piVar16 = *(int *)piRam20103cf4[uVar6];
                      *(int **)piRam20103cf4[uVar6] = piVar16;
                      piVar16 = piVar8;
                      uVar6 = uVar19;
                    }
                  }
                  uVar19 = uVar6;
                  piVar8 = piVar16;
                  piVar10 = (int *)*piVar16;
                }
              }
            }
            else {
              iVar3 = 4;
              do {
                *(undefined4 *)((int)piRam20103cf4 + iVar3) = 0;
                piVar16 = piRam20103cfc;
                iVar3 = iVar3 + 4;
              } while ((int)piVar8 * 4 - iVar3 != 0);
              if (piRam20103cfc != (int *)0x0) {
                uVar5 = (int)piVar11 - 1;
                piVar10 = (int *)piRam20103cfc[1];
                if ((uVar5 & (uint)piVar11) == 0) goto LAB_0c48f12c;
                if (piVar11 <= piVar10) {
                  piVar10 = (int *)((int)piVar10 - (int)piVar11 * ((uint)piVar10 / (uint)piVar11));
                }
                piRam20103cf4[(int)piVar10] = 0x20103cfc;
                piVar8 = (int *)*piVar16;
                while (piVar20 = piVar8, piVar20 != (int *)0x0) {
                  piVar7 = (int *)piVar20[1];
                  if (piVar11 <= piVar7) {
                    piVar7 = (int *)((int)piVar7 - (int)piVar11 * ((uint)piVar7 / (uint)piVar11));
                  }
                  if (piVar7 == piVar10) {
LAB_0c48e2c6:
                    piVar8 = (int *)*piVar20;
                    piVar10 = piVar7;
                    piVar16 = piVar20;
                  }
                  else {
                    if (piRam20103cf4[(int)piVar7] == 0) {
                      piRam20103cf4[(int)piVar7] = (int)piVar16;
                      goto LAB_0c48e2c6;
                    }
                    *piVar16 = *piVar20;
                    *piVar20 = *(int *)piRam20103cf4[(int)piVar7];
                    *(int **)piRam20103cf4[(int)piVar7] = piVar20;
                    piVar8 = (int *)*piVar16;
                  }
                }
              }
            }
          }
        }
      }
LAB_0c48dffe:
      unaff_r5 = piRam20103cf8;
      piVar10 = piRam20103cf4;
      if (((int)piRam20103cf8 - 1U & (uint)piRam20103cf8) == 0) {
        in_lr = (int *)((uint)in_lr & (int)piRam20103cf8 - 1U);
LAB_0c48e1b0:
        iVar3 = (int)in_lr << 2;
        goto LAB_0c48ded2;
      }
      if (in_lr < piRam20103cf8) goto LAB_0c48e1b0;
      iVar18 = (int)in_lr - (int)piRam20103cf8 * ((uint)in_lr / (uint)piRam20103cf8);
      iVar3 = iVar18 * 4;
      piVar8 = (int *)piRam20103cf4[iVar18];
      if (piVar8 != (int *)0x0) goto LAB_0c48dedc;
LAB_0c48e024:
      piVar8 = piVar12;
      *piVar12 = (int)piRam20103cfc;
      piRam20103cfc = piVar8;
      *(undefined4 *)((int)piVar10 + iVar3) = 0x20103cfc;
      if (*piVar12 != 0) {
        piVar10 = *(int **)(*piVar12 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar10 = (int *)((uint)piVar10 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar10) {
          piVar10 = (int *)((int)piVar10 - (int)unaff_r5 * ((uint)piVar10 / (uint)unaff_r5));
        }
        piRam20103cf4[(int)piVar10] = (int)piVar12;
      }
    }
    uRam20103d00 = uRam20103d00 + 1;
    bVar21 = puVar9 != unaff_r7 + 0x5e;
    puVar9 = puVar9 + 7;
  } while (bVar21);
  goto LAB_0c48ddb0;
LAB_0c48dda4:
  bVar21 = puVar9 == unaff_r7 + 0x5e;
  puVar9 = puVar9 + 7;
  if (bVar21) goto LAB_0c48ddb0;
  goto LAB_0c48dd4a;
code_r0x0c48dfc4:
  *piVar10 = *piVar11;
  *piVar11 = *(int *)piRam20103cf4[(int)piVar7];
  *(int **)piRam20103cf4[(int)piVar7] = piVar11;
  piVar20 = (int *)*piVar10;
  goto joined_r0x0c48dfb4;
code_r0x0c48e11c:
  *piVar15 = *piVar16;
  *piVar16 = **(int **)(*unaff_r5 + (int)piVar20 * 4);
  **(undefined4 **)(*unaff_r5 + (int)piVar20 * 4) = piVar16;
  piVar8 = (int *)*piVar15;
  goto joined_r0x0c48e10c;
code_r0x0c48e3ca:
  *param_3 = *piVar12;
  *piVar12 = **(int **)(*unaff_r5 + uVar6 * 4);
  **(undefined4 **)(*unaff_r5 + uVar6 * 4) = piVar12;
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
    piVar12 = piRam20103cec;
    if (-1 < iRam20103ce8 << 0x1f) {
      *in_lr = iRam20103ce8;
      *(int **)((int)in_lr + 4) = piVar12;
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
      unaff_r7[0x3c] = piVar12;
      unaff_r7[0x3d] = iVar18;
    }
    func_0x0c595c58(iVar18,iVar3,(int)piVar12 + 1);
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
  piVar12 = piRam20103cec;
  piVar15 = (int *)0x20103ce8;
  if (piRam20103cec < (int *)0xb) {
    *(char *)(unaff_r7 + 0x3b) = (char)((int)piRam20103cec << 1);
    iVar18 = (int)unaff_r7 + 0xed;
LAB_0c48dc46:
    func_0x0c595c58(iVar18,iVar3,(int)piVar12 + 1);
    goto LAB_0c48ddf6;
  }
  unaff_r5 = piRam20103cec;
  if (piRam20103cec < (int *)0xfffffff0) {
    piVar15 = piRam20103cec + 4;
    iVar18 = FUN_0c9c1e5c((uint)piVar15 & 0xfffffff0);
    unaff_r7[0x3b] = (uint)piVar15 & 0xfffffff0 | 1;
    unaff_r7[0x3c] = piVar12;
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
    piVar12 = (int *)FUN_0c9b67e0(&uStack_c4,0x20120084);
    uStack_f4 = (**(code **)(*piVar12 + 0x1c))(piVar12,0x20);
    FUN_0c9b60ec(&uStack_c4);
    *(uint *)((int)auStack_64 + iVar18) = uStack_f4;
  }
  else {
    uStack_f4 = *(uint *)((int)auStack_64 + iVar18) & 0xff;
  }
  if (piVar15 != (int *)0x0) {
    iVar14 = *(int *)((int)aiStack_b0 + iVar18 + 0xcU);
    iVar13 = iVar3 - iStack_e4;
    if ((int)uStack_e8 < iVar14) {
      if ((iVar13 < 1) ||
         (iVar4 = (**(code **)(*piVar15 + 0x30))(piVar15,iStack_e4), iVar4 == iVar13)) {
        uVar5 = iVar14 - uStack_e8;
        if ((int)uVar5 < 0xb) {
          uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)uVar5 * '\x02');
          uVar19 = (int)&uStack_c4 + 1;
        }
        else {
          uVar6 = uVar5 + 0x10 & 0xfffffff0;
          uVar19 = FUN_0c9c1e5c(uVar6);
          uStack_c4 = uVar6 | 1;
          uStack_c0 = uVar5;
          uStack_bc = uVar19;
        }
        iVar13 = func_0x0c596e18(uVar19,uStack_f4);
        *(undefined1 *)(iVar13 + uVar5) = 0;
        uVar6 = uStack_c4 << 0x1f;
        uVar19 = uVar6;
        if ((int)uVar6 < 0) {
          uVar19 = uStack_bc;
        }
        if ((int)uVar6 >= 0) {
          uVar19 = (int)&uStack_c4 + 1;
        }
        uVar19 = (**(code **)(*piVar15 + 0x30))(piVar15,uVar19);
        if (uVar5 == uVar19) {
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
    else if ((iVar13 < 1) ||
            (iVar14 = (**(code **)(*piVar15 + 0x30))(piVar15,iStack_e4), iVar14 == iVar13)) {
LAB_0c48f4a4:
      iVar3 = (iStack_e4 + uStack_e8) - iVar3;
      if ((iVar3 < 1) || (iVar13 = (**(code **)(*piVar15 + 0x30))(), iVar3 == iVar13)) {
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


