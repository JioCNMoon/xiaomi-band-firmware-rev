// FUN_0c247048 @ 0xc247048  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2313b6) */
/* WARNING: Removing unreachable block (ram,0x0c231e28) */
/* WARNING: Removing unreachable block (ram,0x0c231e8c) */
/* WARNING: Removing unreachable block (ram,0x0c231bd8) */
/* WARNING: Removing unreachable block (ram,0x0c231b72) */
/* WARNING: Removing unreachable block (ram,0x0c231b80) */
/* WARNING: Removing unreachable block (ram,0x0c231b88) */
/* WARNING: Removing unreachable block (ram,0x0c231b90) */
/* WARNING: Removing unreachable block (ram,0x0c231b98) */
/* WARNING: Removing unreachable block (ram,0x0c231bbe) */
/* WARNING: Removing unreachable block (ram,0x0c231bcc) */
/* WARNING: Removing unreachable block (ram,0x0c231bda) */
/* WARNING: Removing unreachable block (ram,0x0c231ee0) */
/* WARNING: Removing unreachable block (ram,0x0c231fdc) */
/* WARNING: Removing unreachable block (ram,0x0c231f0c) */
/* WARNING: Removing unreachable block (ram,0x0c231f5a) */
/* WARNING: Removing unreachable block (ram,0x0c231f88) */
/* WARNING: Removing unreachable block (ram,0x0c231bf4) */
/* WARNING: Removing unreachable block (ram,0x0c231f90) */
/* WARNING: Removing unreachable block (ram,0x0c231f96) */
/* WARNING: Removing unreachable block (ram,0x0c231f9a) */
/* WARNING: Removing unreachable block (ram,0x0c231f9e) */
/* WARNING: Removing unreachable block (ram,0x0c2313c6) */
/* WARNING: Removing unreachable block (ram,0x0c231dc8) */
/* WARNING: Removing unreachable block (ram,0x0c231de2) */
/* WARNING: Removing unreachable block (ram,0x0c232010) */
/* WARNING: Removing unreachable block (ram,0x0c232038) */
/* WARNING: Removing unreachable block (ram,0x0c232060) */
/* WARNING: Removing unreachable block (ram,0x0c232066) */
/* WARNING: Removing unreachable block (ram,0x0c23207c) */
/* WARNING: Removing unreachable block (ram,0x0c232088) */
/* WARNING: Removing unreachable block (ram,0x0c23208c) */
/* WARNING: Removing unreachable block (ram,0x0c232090) */
/* WARNING: Removing unreachable block (ram,0x0c231df2) */
/* WARNING: Removing unreachable block (ram,0x0c231e08) */
/* WARNING: Removing unreachable block (ram,0x0c231e0e) */
/* WARNING: Type propagation algorithm not settling */

int * FUN_0c247048(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                  undefined4 *param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  char cVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  int unaff_r6;
  undefined1 *unaff_r7;
  char *pcVar15;
  uint uVar16;
  char *pcVar17;
  int *unaff_r11;
  undefined4 in_lr;
  bool bVar18;
  longlong lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  undefined4 in_stack_000001c0;
  char acStack_1a8 [224];
  undefined4 uStack_c8;
  int *piStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined4 auStack_78 [2];
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined1 *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  uint uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  
  iVar2 = param_5;
  if (param_5 == 0) {
    if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) < 0x32) {
      FUN_0ca3dfe4(0x2cbe1774,0xc81,0);
      return unaff_r11;
    }
    piVar6 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
    uVar20 = CONCAT44(0xfffffff9,piVar6);
    *piVar6 = *piVar6 + 1;
    if (param_4 == 3) {
      return piVar6;
    }
LAB_0c24708c:
    uStack_50._0_4_ = 5;
    uVar21 = FUN_0c23cc38(param_1,5,param_3,param_4);
    iVar2 = (int)((ulonglong)uVar21 >> 0x20);
    piVar6 = (int *)uVar21;
    if (iVar2 != 6) {
      uStack_50 = uVar20;
      FUN_0c22816c(param_1,iVar2,piVar6,iVar2);
      uStack_38 = 0;
      uStack_34 = 3;
      iStack_40 = 0;
      puStack_3c = (undefined4 *)0x3;
      uStack_30 = 0x2700;
      uStack_48 = *(uint *)((int)uVar20 + 4) & 0x7fffffff;
      uStack_44 = 0;
      uStack_50._0_4_ = 0x32;
      FUN_0c224d80(param_1,0x32,piVar6,iVar2);
    }
    return piVar6;
  }
  piVar6 = (int *)*param_6;
  uVar10 = param_6[1];
  if (param_4 != 3) {
    uStack_50._0_4_ = 0;
    uVar20 = FUN_0c21a550();
    if ((int)((ulonglong)uVar20 >> 0x20) == 6) {
      return (int *)uVar20;
    }
    goto LAB_0c24708c;
  }
  if (uVar10 == 0xfffffff8) {
    iVar4 = *(int *)(param_1 + 0x10);
    iVar3 = piVar6[3];
    if ((*(byte *)((int)piVar6 + 0xb) & 0xc0) != 0xc0) {
      uVar10 = piVar6[2] & 0x3fffffff;
      iVar3 = *(int *)(*(int *)(iVar4 + 0x34) + (*(int *)(iVar4 + 0x24) - 1U & uVar10) * 4);
      piVar11 = *(int **)(*(int *)(iVar4 + 0x38) + iVar3 * 4);
      while (piVar6 != piVar11) {
        if (iVar3 == 0) {
          piVar6 = (int *)0x0;
          uVar1 = 0xc247187;
          iVar3 = FUN_0ca3dfe4(0x2cbe1774,0xae1);
          uStack_68 = iVar2 >> 0x1d;
          iStack_60 = iVar2;
          unaff_r7 = auStack_70;
          uStack_64 = uVar10;
          puStack_5c = auStack_28;
          uStack_58 = param_3;
          uStack_54 = uVar1;
          if (piVar11 == (int *)0xfffffff8) {
LAB_0c2471f0:
            uVar22 = CONCAT44(piVar11,piVar6);
            *piVar6 = *piVar6 + 1;
          }
          else {
            if ((piVar11 == (int *)0xffffffff) && (*(short *)((int)piVar6 + 6) == 7)) {
              piVar11 = (int *)piVar6[9];
              piVar6 = (int *)piVar6[8];
              if (piVar11 == (int *)0xfffffff8) goto LAB_0c2471f0;
            }
            uVar22 = FUN_0c22687c(iVar3,0x2cbe1f0c);
            iVar2 = (int)(uVar22 >> 0x20);
            if (iVar2 == 6) {
              return (int *)uVar22;
            }
            if (iVar2 != -8) {
              auStack_78[0] = 0;
              uVar20 = FUN_0c21a550(iVar3,0,(int *)uVar22,iVar2);
              if (uVar22 < 0xfffffff500000000) {
                return (int *)uVar20;
              }
              goto LAB_0c24721e;
            }
          }
          iVar12 = (int)uVar22;
          iVar4 = *(int *)(iVar3 + 0x10);
          iVar2 = *(int *)(iVar12 + 0xc);
          if ((*(byte *)(iVar12 + 0xb) & 0xc0) == 0xc0) goto LAB_0c247204;
          iVar2 = *(int *)(*(int *)(iVar4 + 0x34) +
                          (*(int *)(iVar4 + 0x24) - 1U & *(uint *)(iVar12 + 8) & 0x3fffffff) * 4);
          iVar7 = *(int *)(*(int *)(iVar4 + 0x38) + iVar2 * 4);
          goto joined_r0x0c24725a;
        }
        iVar3 = piVar11[3];
        piVar11 = *(int **)(*(int *)(iVar4 + 0x38) + iVar3 * 4);
      }
    }
    uVar22 = FUN_0c231374(param_1,iVar3,1);
    iVar2 = (int)(uVar22 >> 0x20);
    piVar6 = (int *)uVar22;
    param_5 = 0x2cd192ec;
    uStack_44 = 0x2cbe2b70;
    if (iVar2 == -7) {
      uVar20 = CONCAT44(0xfffffff9,piVar6);
    }
    else {
      uStack_58 = 0;
      uVar20 = FUN_0c21a550();
      iVar3 = (int)((ulonglong)uVar20 >> 0x20);
      if ((0xfffffff4ffffffff < uVar22) && (iVar4 = *piVar6, *piVar6 = iVar4 + -1, iVar4 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar3,piVar6,iVar2);
      }
      if (iVar3 == 6) {
        return (int *)0x0;
      }
    }
    uVar8 = (uint)((ulonglong)uVar20 >> 0x20);
    piVar6 = (int *)uVar20;
    uStack_48 = uVar8;
    iVar2 = func_0x0c5975d8(uStack_44);
    iVar3 = func_0x0c5975d8(param_5);
    uStack_50._4_4_ = (uint)(*(byte *)((int)piVar6 + 7) >> 7);
    uVar10 = (piVar6[1] & 0x7fffffffU) + iVar2 + iVar3;
    uStack_38 = 0;
    uStack_2c = 0;
    iStack_40 = param_1;
    uStack_34 = uVar10;
    uStack_30 = uStack_50._4_4_;
    uVar20 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                       (*(undefined4 **)(param_1 + 0x10) + 4,
                        (0x11 - uStack_50._4_4_) + (uVar10 << uStack_50._4_4_));
    uVar1 = (undefined4)((ulonglong)uVar20 >> 0x20);
    puStack_3c = (undefined4 *)uVar20;
    if (puStack_3c == (undefined4 *)0x0) {
      iVar2 = *(int *)(param_1 + 0x10);
      if (*(char *)(iVar2 + 0x88) == '\0') {
        *(undefined1 *)(iVar2 + 0x88) = 1;
        FUN_0c22c384(param_1,0x2cbf6e20);
        *(undefined1 *)(iVar2 + 0x88) = 0;
        uVar1 = extraout_r1_00;
        if (*(code **)(iVar2 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar2 + 0xdc))(param_1);
          uVar1 = extraout_r1_01;
        }
      }
      puStack_3c = (undefined4 *)0x0;
      if ((0xfffffff4 < uStack_48) && (iVar2 = *piVar6, *piVar6 = iVar2 + -1, iVar2 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar1,piVar6,uVar8);
      }
      return (int *)0x0;
    }
    *puStack_3c = 1;
    uVar10 = puStack_3c[1] & 0x80000000 | uVar10 & 0x7fffffff;
    puStack_3c[1] = uVar10;
    puStack_3c[2] = 0;
    puStack_3c[3] = 0;
    *(byte *)((int)puStack_3c + 7) =
         (byte)(uVar10 >> 0x18) & 0x7f | (byte)((uStack_50._4_4_ & 1) << 7);
    FUN_0c22e870(&iStack_40,uStack_44,iVar2);
    if ((piVar6[1] & 0x7fffffffU) != 0) {
      if (*(char *)((int)piVar6 + 7) < '\0') {
        FUN_0c22e7bc(&iStack_40,piVar6,0,piVar6[1] & 0x7fffffffU);
      }
      else {
        FUN_0c22e870(&iStack_40,piVar6 + 4);
      }
    }
    FUN_0c22e870(&iStack_40,param_5,iVar3);
    if ((0xfffffff4 < uStack_48) && (iVar2 = *piVar6, *piVar6 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1,piVar6,uVar8);
    }
    piVar6 = (int *)FUN_0c212220(&iStack_40);
    return piVar6;
  }
  param_5 = 0;
  if (0x11 < uVar10 + 0xb) {
    uVar10 = uVar10 + 0x7ff8000c;
    iVar2 = FUN_0ca9d940(piVar6,uVar10 & 0x7fffffff,0xffffffff,0x7fefffff);
    if ((iVar2 != 0) ||
       (iVar2 = FUN_0ca9d92c(piVar6,uVar10 & 0x7fffffff,0xffffffff,0x7fefffff), iVar2 != 0)) {
      iVar2 = FUN_0ca9d940(piVar6,uVar10,piVar6,uVar10);
      if (iVar2 == 0) {
        iVar2 = FUN_0ca9d8f0(piVar6,uVar10,0,0);
        if (iVar2 == 0) {
          pcVar15 = acStack_1a8;
        }
        else {
          pcVar15 = acStack_1a8 + 1;
          acStack_1a8[0] = '-';
        }
        func_0x0c596378(pcVar15,0x2cbe2544);
      }
      else {
        func_0x0c596378(acStack_1a8,0x2cbe26ec);
      }
      goto LAB_0c231b58;
    }
    lVar19 = FUN_0ca9de14(piVar6,uVar10);
    iVar4 = (int)((ulonglong)lVar19 >> 0x20);
    iVar2 = (int)lVar19;
    uVar20 = FUN_0ca9d3b0();
    iVar3 = FUN_0ca9d8dc(piVar6,uVar10,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
    if ((iVar3 != 0) &&
       (uVar8 = iVar4 + (uint)(iVar2 != 0) + 0x1fffff,
       uVar8 < 0x3fffff || 0x3fffff - uVar8 < (uint)(iVar2 != 0))) {
      bVar18 = lVar19 < 0;
      if (bVar18) {
        lVar19 = CONCAT44(-iVar4 - (uint)(iVar2 != 0),-iVar2);
      }
      uStack_64._0_2_ = (ushort)(byte)uStack_64;
      iVar2 = (int)&uStack_64 + 1;
      do {
        iVar4 = iVar2;
        iVar3 = 10;
        lVar19 = FUN_0ca9dd58((int)lVar19,(int)((ulonglong)lVar19 >> 0x20),10,0);
        iVar2 = iVar3;
        if (iVar3 < 10) {
          iVar2 = iVar3 + 0x30;
        }
        cVar5 = (char)iVar2;
        if (9 < iVar3) {
          cVar5 = cVar5 + 'W';
        }
        *(char *)(iVar4 + -1) = cVar5;
        iVar2 = iVar4 + -1;
      } while (lVar19 != 0);
      if (bVar18) {
        *(undefined1 *)(iVar4 + -2) = 0x2d;
        iVar2 = iVar4 + -2;
      }
      func_0x0c596378(acStack_1a8,iVar2);
      goto LAB_0c231b58;
    }
    uVar16 = 1;
    uVar8 = 0x11;
    do {
      while( true ) {
        uVar14 = uVar8 + uVar16 >> 1;
        FUN_0ca46938(acStack_1a8,0x80,0x2cbe26f8,uVar14 - 1,piVar6,uVar10);
        uStack_a8 = CONCAT31(uStack_a8._1_3_,acStack_1a8[1]);
        if (uVar14 < 2) break;
        func_0x0c595e30((int)&uStack_a8 + 1,acStack_1a8 + 3,uVar14 - 1);
        *(undefined1 *)((int)&uStack_a8 + uVar14) = 0;
        FUN_0ca4803c(acStack_1a8 + uVar14 + 3);
        uVar20 = FUN_0ca495e4(acStack_1a8,0);
        pcVar15 = (char *)((int)&uStack_a8 + uVar14);
        iVar2 = FUN_0ca9d8dc(piVar6,uVar10,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        if (iVar2 == 0) goto LAB_0c231c44;
        do {
          pcVar15 = pcVar15 + -1;
          if (*pcVar15 != '0') break;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 1);
LAB_0c231ca4:
        uVar8 = uVar14;
        if (uVar14 <= uVar16) goto LAB_0c231ca8;
      }
      *(undefined1 *)((int)&uStack_a8 + uVar14) = 0;
      FUN_0ca4803c(acStack_1a8 + uVar14 + 2);
      uVar20 = FUN_0ca495e4(acStack_1a8,0);
      iVar2 = FUN_0ca9d8dc((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),piVar6,uVar10);
      if (iVar2 != 0) goto LAB_0c231ca4;
LAB_0c231c44:
      uVar16 = uVar14 + 1;
    } while (uVar16 < uVar8);
LAB_0c231ca8:
    iVar2 = uVar8 - 1;
    FUN_0ca46938(acStack_1a8,0x80,0x2cbe26f8,iVar2,piVar6,uVar10);
    cVar5 = acStack_1a8[0];
    pcVar15 = acStack_1a8;
    uStack_a8 = CONCAT31(uStack_a8._1_3_,acStack_1a8[1]);
    if (1 < (int)uVar8) {
      func_0x0c595e30((int)&uStack_a8 + 1,acStack_1a8 + 3,iVar2);
    }
    iVar3 = uVar8 + 2;
    if (1 < (int)uVar8) {
      iVar3 = uVar8 + 3;
    }
    *(undefined1 *)((int)&uStack_a8 + uVar8) = 0;
    uVar10 = FUN_0ca4803c(pcVar15 + iVar3);
    if (cVar5 == '-') {
      pcVar15 = acStack_1a8 + 1;
      acStack_1a8[0] = cVar5;
    }
    iVar3 = uVar10 + 1;
    if (iVar3 < 1) {
      pcVar17 = pcVar15 + 2;
      if (0xfffffff9 < uVar10) {
        pcVar15[0] = '0';
        pcVar15[1] = '.';
        if (uVar10 != 0xffffffff) {
          func_0x0c596e18(pcVar17,0x30,~uVar10);
          pcVar17 = pcVar17 + ~uVar10;
        }
        func_0x0c595e30(pcVar17,&uStack_a8,uVar8);
        pcVar17[uVar8] = '\0';
        goto LAB_0c231b58;
      }
      *pcVar15 = (char)uStack_a8;
      if ((int)uVar8 < 2) {
        pcVar15[1] = 'e';
      }
      else {
LAB_0c231e3a:
        pcVar15[1] = '.';
        iVar3 = func_0x0c595e30(pcVar15 + 2,(int)&uStack_a8 + 1,iVar2);
        pcVar9 = (char *)(iVar3 + iVar2);
        *pcVar9 = 'e';
        if (-1 < (int)uVar10) goto LAB_0c231e58;
        pcVar17 = pcVar9 + 1;
      }
    }
    else {
      if (iVar3 < 0x16) {
        if (iVar3 < (int)uVar8) {
          func_0x0c595e30(pcVar15,&uStack_a8,iVar3);
          pcVar15[iVar3] = '.';
          func_0x0c595e30(pcVar15 + uVar10 + 2,(int)&uStack_a8 + uVar10 + 1,uVar8 - iVar3);
          (pcVar15 + uVar10 + 2)[uVar8 - iVar3] = '\0';
        }
        else {
          func_0x0c595e30(pcVar15,&uStack_a8,uVar8);
          iVar3 = iVar3 - uVar8;
          pcVar15 = pcVar15 + uVar8;
          if (iVar3 != 0) {
            func_0x0c596e18(pcVar15,0x30,iVar3);
            pcVar15 = pcVar15 + iVar3;
          }
          *pcVar15 = '\0';
        }
        goto LAB_0c231b58;
      }
      *pcVar15 = (char)uStack_a8;
      if (1 < (int)uVar8) goto LAB_0c231e3a;
      pcVar9 = pcVar15 + 1;
      pcVar15[1] = 'e';
LAB_0c231e58:
      pcVar17 = pcVar9 + 2;
      pcVar9[1] = '+';
    }
    FUN_0ca468b8(pcVar17,0x2cc8e008,uVar10);
LAB_0c231b58:
    uVar1 = func_0x0c5975d8(acStack_1a8);
    piVar6 = (int *)FUN_0c2310e4(param_1,acStack_1a8,uVar1);
    return piVar6;
  }
  if (6 < uVar10) {
    if (0xfffffff7 < uVar10) {
      iVar7 = uVar10 + 8;
      switch(uVar10) {
      case 0xfffffff8:
        uVar1 = 0x2cbe1cac;
code_r0x0c22687c:
        *(int *)((int)register0x00000054 + -4) = iVar7;
        *(int **)((int)register0x00000054 + -8) = piVar6;
        *(undefined4 *)((int)register0x00000054 + -0xc) = uVar1;
        *(undefined4 *)((int)register0x00000054 + -0x10) = in_lr;
        *(undefined1 **)((int)register0x00000054 + -0x14) = unaff_r7;
        *(undefined1 **)((int)register0x00000054 + -0x1c) =
             (undefined1 *)((int)register0x00000054 + -8);
        piVar6 = (int *)FUN_0c226198(param_1,4,*(undefined4 *)((int)register0x00000054 + -0xc));
        return piVar6;
      case 0xfffffff9:
        *piVar6 = *piVar6 + 1;
        return piVar6;
      case 0xfffffffe:
        puVar13 = (undefined4 *)0x2cbe18a8;
        goto code_r0x0c21a5ba;
      case 0xffffffff:
        iVar2 = *piVar6;
        *piVar6 = iVar2 + 1;
        uStack_48 = 0;
        uVar22 = FUN_0c2215b0(param_1,iVar2 + 1,piVar6,uVar10);
        iVar2 = (int)(uVar22 >> 0x20);
        piVar6 = (int *)uVar22;
        if (iVar2 == 6) {
          return piVar6;
        }
        uStack_48 = 0;
        uVar20 = FUN_0c21a550(param_1,iVar2,piVar6,iVar2);
        puStack_3c = (undefined4 *)((ulonglong)uVar20 >> 0x20);
        piVar11 = (int *)uVar20;
        if (0xfffffff4ffffffff < uVar22) {
          iVar3 = *piVar6;
          *piVar6 = iVar3 + -1;
          if (iVar3 + -1 < 1) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),puStack_3c,piVar6,iVar2);
            return piVar11;
          }
          return piVar11;
        }
        return piVar11;
      }
    }
LAB_0c21a5b8:
    puVar13 = (undefined4 *)0x2cbe1c98;
code_r0x0c21a5ba:
    uVar1 = func_0x0c5975d8(puVar13);
    piVar6 = (int *)FUN_0c2310e4(param_1,puVar13,uVar1);
    return piVar6;
  }
  switch(uVar10) {
  case 0:
    FUN_0ca46938(&uStack_38,0x20,0x2cc8e008,piVar6);
    puVar13 = &uStack_38;
    goto code_r0x0c21a5ba;
  case 1:
    if (piVar6 == (int *)0x0) {
      uVar10 = 2;
    }
    else {
      uVar10 = 3;
    }
    break;
  case 2:
    uVar10 = 1;
    break;
  case 3:
    uVar10 = 0x47;
    break;
  default:
    goto LAB_0c21a5b8;
  case 6:
    return (int *)0x0;
  }
  if (uVar10 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x38);
    piVar6 = *(int **)(iVar2 + uVar10 * 4);
    if (((*(byte *)((int)piVar6 + 0xb) & 0xc0) != 0x40) && (piVar6[1] == -0x80000000)) {
      piVar6 = *(int **)(iVar2 + 0xc4);
    }
    *piVar6 = *piVar6 + 1;
    return piVar6;
  }
  piVar6 = (int *)0x0;
  uVar1 = 0xc2313f7;
  iVar2 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
  uStack_68 = unaff_r6 >> 0x1d;
  uStack_54 = uVar1;
  if (uVar10 == 0xfffffff8) {
LAB_0c231456:
    uVar22 = CONCAT44(uVar10,piVar6);
    iVar3 = *piVar6;
    *piVar6 = iVar3 + 1;
    puStack_5c = (undefined1 *)&uStack_50;
    if (piVar6[1] == -0x80000000) {
      uVar20 = 0x300000000;
      puStack_5c = (undefined1 *)&uStack_50;
      goto LAB_0c2314ae;
    }
LAB_0c231464:
    iVar12 = (int)uVar22;
    iVar4 = *(int *)(iVar2 + 0x10);
    iVar3 = *(int *)(iVar12 + 0xc);
    if ((*(byte *)(iVar12 + 0xb) & 0xc0) != 0xc0) {
      iVar3 = *(int *)(*(int *)(iVar4 + 0x34) +
                      (*(int *)(iVar4 + 0x24) - 1U & *(uint *)(iVar12 + 8) & 0x3fffffff) * 4);
      iVar7 = *(int *)(*(int *)(iVar4 + 0x38) + iVar3 * 4);
      while (iVar7 != iVar12) {
        if (iVar3 == 0) {
          piVar6 = (int *)FUN_0ca3dfe4(0x2cbe1774,0xae1,0);
          return piVar6;
        }
        iVar3 = *(int *)(iVar7 + 0xc);
        iVar7 = *(int *)(*(int *)(iVar4 + 0x38) + iVar3 * 4);
      }
    }
    uVar20 = FUN_0c231374(iVar2,iVar3,1);
  }
  else {
    if ((uVar10 == 0xffffffff) && (*(short *)((int)piVar6 + 6) == 7)) {
      uVar10 = piVar6[9];
      piVar6 = (int *)piVar6[8];
      if (uVar10 == 0xfffffff8) goto LAB_0c231456;
    }
    puStack_5c = (undefined1 *)&uStack_50;
    uVar22 = FUN_0c22687c(iVar2,0x2cbe1f0c);
    if ((int)(uVar22 >> 0x20) == 6) {
      return (int *)uVar22;
    }
    if (((int *)uVar22)[1] != -0x80000000) goto LAB_0c231464;
    uVar20 = 0x300000000;
  }
  if (uVar22 < 0xfffffff500000000) {
    return (int *)uVar20;
  }
  iVar3 = *(int *)uVar22 + -1;
LAB_0c2314ae:
  uStack_6c = (undefined4)((ulonglong)uVar20 >> 0x20);
  *(int *)uVar22 = iVar3;
  if (iVar3 < 1) {
    FUN_0c2149a4(*(undefined4 *)(iVar2 + 0x10),uStack_6c,(int *)uVar22,(int)(uVar22 >> 0x20));
  }
  return (int *)uVar20;
joined_r0x0c24725a:
  if (iVar12 == iVar7) {
LAB_0c247204:
    uVar20 = FUN_0c231374(iVar3,iVar2,1);
    auStack_78[0] = 0x2cd192ec;
    uVar20 = FUN_0c246808(iVar3,0x2cbe2b70,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
LAB_0c24721e:
    piVar6 = (int *)uVar22;
    uStack_6c = (undefined4)((ulonglong)uVar20 >> 0x20);
    iVar2 = *piVar6;
    *piVar6 = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(iVar3 + 0x10),uStack_6c,piVar6,(int)(uVar22 >> 0x20));
      return (int *)uVar20;
    }
    return (int *)uVar20;
  }
  if (iVar2 == 0) {
    piVar6 = (int *)0x0;
    in_lr = 0xc247283;
    param_1 = FUN_0ca3dfe4(0x2cbe1774,0xae1);
    iStack_94 = iVar3 >> 0x1d;
    if (iVar7 == -1) {
      uStack_a8 = 0;
      iStack_a4 = 0;
      iStack_a0 = 0;
      uStack_9c = 0;
      iStack_b0 = param_1;
      iStack_90 = iVar12;
      iStack_8c = iVar3;
      puStack_88 = unaff_r7;
      uStack_84 = param_3;
      puStack_ac = (undefined4 *)
                   (*(code *)**(undefined4 **)(param_1 + 0x10))
                             (*(undefined4 **)(param_1 + 0x10) + 4,0x11);
      if (puStack_ac == (undefined4 *)0x0) {
        iVar2 = *(int *)(param_1 + 0x10);
        if (*(char *)(iVar2 + 0x88) == '\0') {
          *(undefined1 *)(iVar2 + 0x88) = 1;
          FUN_0c22c384(param_1,0x2cbf6e20);
          *(undefined1 *)(iVar2 + 0x88) = 0;
          if (*(code **)(iVar2 + 0xdc) != (code *)0x0) {
            (**(code **)(iVar2 + 0xdc))(param_1);
          }
        }
        puStack_ac = (undefined4 *)0x0;
        uStack_9c = 0xffffffff;
      }
      else {
        puStack_ac[2] = 0;
        puStack_ac[3] = 0;
        *puStack_ac = 1;
        puStack_ac[1] = 0;
      }
      iVar2 = FUN_0c22e6d4(&iStack_b0,1,0x2f);
      if (iVar2 == 0) {
        if (iStack_a0 == 0) {
          *(undefined1 *)((int)puStack_ac + uStack_a8 + 0x10) = 0x2f;
          uStack_a8 = uStack_a8 + 1;
        }
        else {
          *(undefined2 *)((int)puStack_ac + (uStack_a8 + 8) * 2) = 0x2f;
          uStack_a8 = uStack_a8 + 1;
        }
      }
      uStack_b8 = 0;
      uStack_c8 = 0x6e;
      piStack_c0 = piVar6;
      iStack_bc = iVar7;
      uVar20 = FUN_0c223e3c(param_1,0x6e,piVar6,0xffffffff);
      uVar1 = (undefined4)((ulonglong)uVar20 >> 0x20);
      iVar2 = FUN_0c22e8f8(&iStack_b0,uVar1,(int)uVar20,uVar1);
      if (iVar2 == 0) {
        if ((uStack_a8 < iStack_a4) ||
           (iVar2 = FUN_0c22e6d4(&iStack_b0,uStack_a8 + 1,0x2f), iVar2 == 0)) {
          if (iStack_a0 == 0) {
            *(undefined1 *)((int)puStack_ac + uStack_a8 + 0x10) = 0x2f;
            uStack_a8 = uStack_a8 + 1;
          }
          else {
            *(undefined2 *)((int)puStack_ac + (uStack_a8 + 8) * 2) = 0x2f;
            uStack_a8 = uStack_a8 + 1;
          }
        }
        uStack_b8 = 0;
        uStack_c8 = 0x6f;
        piStack_c0 = piVar6;
        iStack_bc = iVar7;
        uVar20 = FUN_0c223e3c(param_1,0x6f,piVar6,0xffffffff);
        uVar1 = (undefined4)((ulonglong)uVar20 >> 0x20);
        iVar2 = FUN_0c22e8f8(&iStack_b0,uVar1,(int)uVar20,uVar1);
        if (iVar2 == 0) {
          piVar6 = (int *)FUN_0c212220(&iStack_b0);
          return piVar6;
        }
      }
      (**(code **)(*(int *)(iStack_b0 + 0x10) + 4))(*(int *)(iStack_b0 + 0x10) + 0x10,puStack_ac);
      return (int *)0x0;
    }
    uVar1 = 0x2cbe2f54;
    register0x00000054 = (BADSPACEBASE *)auStack_78;
    goto code_r0x0c22687c;
  }
  iVar2 = *(int *)(iVar7 + 0xc);
  iVar7 = *(int *)(*(int *)(iVar4 + 0x38) + iVar2 * 4);
  goto joined_r0x0c24725a;
}


