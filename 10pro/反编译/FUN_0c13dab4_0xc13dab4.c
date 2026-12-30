// FUN_0c13dab4 @ 0xc13dab4  (thumb)

/* WARNING: Instruction at (ram,0x0c1fdb2a) overlaps instruction at (ram,0x0c1fdb28)
    */

undefined4
FUN_0c13dab4(undefined4 param_1,int param_2,undefined8 *param_3,uint param_4,int *param_5,
            int *param_6,int *param_7,uint param_8,uint param_9,undefined4 param_10,
            undefined4 param_11,undefined4 param_12,int *param_13,uint param_14,undefined4 param_15,
            uint param_16,ulonglong param_17,int param_18,undefined4 param_19)

{
  longlong lVar1;
  ulonglong uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  int iVar8;
  undefined4 extraout_r1_00;
  undefined4 uVar9;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  uint uVar10;
  uint uVar11;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  int *piVar12;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined8 *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int unaff_r6;
  undefined8 *puVar17;
  undefined4 unaff_r9;
  int iVar18;
  undefined4 unaff_r10;
  int *piVar19;
  undefined4 unaff_r11;
  undefined4 in_r12;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  int *in_stack_00000050;
  uint in_stack_00000054;
  int *in_stack_00000058;
  uint in_stack_0000005c;
  undefined8 *in_stack_00000060;
  int in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  int *in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 *in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000094;
  undefined4 in_stack_00000098;
  undefined4 in_stack_0000009c;
  undefined4 in_stack_000000a0;
  undefined4 in_stack_000000a4;
  int in_stack_000000a8;
  int in_stack_000000ac;
  int in_stack_000000b0;
  undefined8 uStack_28;
  undefined8 *puStack_20;
  int iVar26;
  undefined4 uStack_4;
  
  uVar24 = CONCAT44(unaff_r11,unaff_r10);
  puVar17 = &uStack_28;
  uVar20 = FUN_0c10ace8(param_1,(int)&uStack_28 + 4);
  puVar13 = (undefined8 *)(int *)uStack_28;
  iVar14 = (int)uVar20;
  if (iVar14 != 0) {
LAB_0c13dace:
    if (-1 < iVar14) {
      return 0;
    }
    iVar14 = -iVar14;
    goto LAB_0c13db32;
  }
  if (param_4 == 0) {
    FUN_0c0f979c(uStack_28._4_4_);
    iVar14 = 0xe;
    goto LAB_0c13db32;
  }
  if (((int *)uStack_28 == (int *)0x0) || (*(int *)((int)(int *)uStack_28 + 4) == 0)) {
    FUN_0c0f979c(uStack_28._4_4_);
    iVar14 = 9;
    goto LAB_0c13db32;
  }
  uVar20 = uVar20 & 0xffffffff00000000;
  if (*(code **)(*(int *)((int)(int *)uStack_28 + 8) + 0x44) == (code *)0x0) {
LAB_0c13db26:
    uVar5 = (undefined4)(uVar20 >> 0x20);
    uVar23 = CONCAT44(uVar5,in_r12);
    if (param_2 == 1) {
      iVar15 = *(int *)((int)puVar13 + 4);
      iVar14 = (int)uVar20;
      switch(param_3) {
      case (undefined8 *)0x0:
      case (undefined8 *)0x4:
      case (undefined8 *)0xf:
        while( true ) {
          FUN_0c1c7794(iVar14);
FUN_0c1fdbc2:
          iVar14 = FUN_0c1c5b3c(iVar15,&stack0x00000050);
          if (iVar14 < 0) break;
          uVar20 = CONCAT44(in_stack_00000054,in_stack_00000050);
          if (((param_8 == 0) ||
              (uVar20 = CONCAT44(in_stack_00000054,in_stack_00000050),
              (int)(uint)(in_stack_00000050 < (int *)(param_13[1] & 0x7fffffffU)) <=
              (int)in_stack_00000054)) ||
             (uVar20 = CONCAT44(in_stack_00000054,in_stack_00000050),
             -1 < *(char *)((int)param_13 + 7))) {
FUN_0c1fdbf4:
            lVar1 = uVar20 + 1;
            if ((int)((ulonglong)lVar1 >> 0x20) == (int)lVar1 >> 0x1f) goto code_r0x0c1fdc02;
            uVar25 = FUN_0c67de50();
            uStack_28._4_4_ = (uint)((ulonglong)uVar25 >> 0x20);
            iVar14 = (int)uVar25;
            uVar10 = uStack_28._4_4_ & 0x7fffffff;
            uVar11 = (0x7ff00000 - uVar10) - (uint)(iVar14 != 0);
            lVar1 = (ulonglong)uVar11 << 0x20;
            if (uVar10 < 0x7ff00000 || 0x7ff00000 - uVar10 < (uint)(iVar14 == 0)) {
              uStack_28._4_4_ = uStack_28._4_4_ + 0x8007fff4;
              lVar1 = CONCAT44(uVar11,iVar14);
            }
            else {
              uStack_28._4_4_ = -0xc;
            }
          }
          else {
            param_17 = CONCAT44(param_17._4_4_,in_stack_00000050);
            FUN_0c1b2f20(param_13,&param_17);
            lVar1 = CONCAT44(extraout_r1_08,(undefined8 *)param_17);
code_r0x0c1fdc02:
            uStack_28._4_4_ = 0;
          }
          uStack_28._0_4_ = (int *)lVar1;
          puStack_20 = (undefined8 *)0x4000;
          uVar25 = FUN_0c1df45c(iVar15,(int)((ulonglong)lVar1 >> 0x20),param_3,0xffffffff,0x57);
          uVar5 = (undefined4)((ulonglong)uVar25 >> 0x20);
          if ((int)uVar25 < 0) break;
          do {
            uVar10 = (uint)(uVar24 >> 0x20);
            uVar25 = FUN_0c1f21e0(iVar15,uVar5,param_3,0xffffffff,param_13,param_14);
            iVar14 = (int)((ulonglong)uVar25 >> 0x20);
            if (iVar14 == 6) goto code_r0x0c1fdc3e;
            if (iVar14 == 2) {
              if (0 < in_stack_000000a8) {
                uVar22 = 0x300000000;
                uVar20 = 0x300000000;
                iVar14 = 0;
                uStack_28._0_4_ = (int *)0x0;
                uVar23 = 0x300000000;
                uVar21 = uVar24;
                goto code_r0x0c1fd77e;
              }
              uVar23 = 0x300000000;
              uVar22 = 0x300000000;
              uVar20 = 0x300000000;
              puVar17 = (undefined8 *)0x0;
              uVar2 = uVar24;
              goto code_r0x0c1fd9be;
            }
            if (in_stack_000000b0 != 0) goto code_r0x0c1fdc3e;
            uVar23 = ZEXT48(in_stack_00000084);
            if (in_stack_000000ac <= in_stack_000000a8) {
              param_4 = in_stack_000000a8 + (in_stack_000000a8 >> 1) + 0x1fU & 0xffffffef;
              if (in_stack_00000084 == &stack0x00000088) {
                puVar6 = (undefined4 *)
                         FUN_0c1cfe78(in_stack_00000080,0,param_4 << 3,&stack0x00000050);
                uVar23 = CONCAT44(in_stack_0000009c,puVar6);
                if (puVar6 == (undefined4 *)0x0) goto code_r0x0c1fdf54;
                *puVar6 = in_stack_00000088;
                puVar6[1] = in_stack_0000008c;
                puVar6[2] = in_stack_00000090;
                puVar6[3] = in_stack_00000094;
                puVar6[4] = in_stack_00000098;
                puVar6[5] = in_stack_0000009c;
                puVar6[6] = in_stack_000000a0;
                puVar6[7] = in_stack_000000a4;
              }
              else {
                uVar23 = FUN_0c1cfe78(in_stack_00000080,in_stack_00000084,param_4 << 3,
                                      &stack0x00000050);
                if ((int)uVar23 == 0) {
code_r0x0c1fdf54:
                  FUN_0c1b834c(&stack0x00000080);
                  FUN_0c1b8294(in_stack_00000080,extraout_r1_09,(int)uVar25,iVar14);
                  in_stack_000000b0 = -1;
                  goto code_r0x0c1fdc3e;
                }
              }
code_r0x0c1fdb1e:
              in_stack_000000ac = param_4 + ((uint)in_stack_00000050 >> 3);
            }
            piVar3 = (int *)uVar24;
            in_stack_00000084 = (undefined4 *)uVar23;
            uVar5 = (undefined4)((ulonglong)uVar25 >> 0x20);
            iVar14 = in_stack_000000a8 + 1;
            *(int *)((int)in_stack_00000084 + in_stack_000000a8 * 8) = (int)uVar25;
            *(undefined4 *)((int)in_stack_00000084 + (in_stack_000000a8 * 2 + 1) * 4) = uVar5;
            in_stack_000000a8 = iVar14;
            if ((0xfffffff4ffffffff < uVar24) &&
               (iVar14 = *piVar3, *piVar3 = iVar14 + -1, iVar14 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(iVar15 + 0x10),(int)(uVar23 >> 0x20),piVar3,
                           (int)(uVar24 >> 0x20));
              uVar23 = CONCAT44(extraout_r1_06,in_stack_00000084);
            }
            in_stack_00000084 = (undefined4 *)uVar23;
            uVar20 = FUN_0c1c7bf8(iVar15,(int)(uVar23 >> 0x20),(int)uVar25,uVar5);
            uVar9 = (undefined4)(uVar20 >> 0x20);
            piVar3 = (int *)uVar20;
            uVar24 = FUN_0c1bdc28(iVar15,uVar9,piVar3,uVar9,0);
            uVar5 = (undefined4)(uVar24 >> 0x20);
            if ((0xfffffff4ffffffff < uVar20) &&
               (iVar14 = *piVar3, *piVar3 = iVar14 + -1, iVar14 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(iVar15 + 0x10),uVar5,piVar3,uVar9);
              uVar5 = extraout_r1_07;
            }
code_r0x0c1fdb8e:
            uVar10 = (uint)(uVar24 >> 0x20);
            if (uVar10 == 6) goto code_r0x0c1fdc3e;
          } while ((uVar10 != 0xfffffff9) || ((*(uint *)((int)uVar24 + 4) & 0x7fffffff) != 0));
          uStack_28._4_4_ = (uint)param_7;
          puStack_20 = (undefined8 *)0x0;
          iVar14 = iVar15;
          uStack_28._0_4_ = (int *)param_3;
        }
        param_8 = 0xfffffff9;
        uVar10 = param_8;
code_r0x0c1fdc3e:
        param_8 = uVar10;
        uVar23 = 0x300000000;
        uVar22 = 0x300000000;
        uVar20 = 0x300000000;
        iVar14 = iVar15;
code_r0x0c1fdc78:
        uVar5 = 0;
        (**(code **)(*(int *)(iVar14 + 0x10) + 4))(*(int *)(iVar14 + 0x10) + 0x10,param_10);
        uVar2 = uVar24;
code_r0x0c1fdc82:
        param_7 = (int *)uVar2;
        param_11 = (undefined4)(uVar22 >> 0x20);
        param_5 = (int *)uVar22;
        piVar19 = (int *)uVar23;
        uStack_4 = (undefined4)(uVar20 >> 0x20);
        piVar3 = (int *)uVar20;
        FUN_0c1b834c(&stack0x00000080);
        uVar9 = extraout_r1_00;
        if ((0xfffffff4 < param_9) && (iVar14 = *param_6, *param_6 = iVar14 + -1, iVar14 + -1 < 1))
        {
          FUN_0c1b81e0(*(undefined4 *)(iVar15 + 0x10),extraout_r1_00,param_6,unaff_r9);
          uVar9 = extraout_r1_04;
        }
        if ((0xfffffff4 < param_8) && (iVar14 = *param_7, *param_7 = iVar14 + -1, iVar14 + -1 < 1))
        {
          FUN_0c1b81e0(*(undefined4 *)(iVar15 + 0x10),uVar9,param_7,(int)(uVar2 >> 0x20));
          uVar9 = extraout_r1_05;
        }
        if ((0xfffffff4ffffffff < uVar20) &&
           (iVar14 = *piVar3, *piVar3 = iVar14 + -1, iVar14 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(iVar15 + 0x10),uVar9,piVar3,uStack_4);
          uVar9 = extraout_r1_02;
        }
        if ((0xfffffff4ffffffff < uVar22) &&
           (iVar14 = *param_5, *param_5 = iVar14 + -1, iVar14 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(iVar15 + 0x10),uVar9,param_5,param_11);
          uVar9 = extraout_r1_03;
        }
        if ((0xfffffff4ffffffff < uVar23) &&
           (iVar14 = *piVar19, *piVar19 = iVar14 + -1, iVar14 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(iVar15 + 0x10),uVar9,piVar19,(int)(uVar23 >> 0x20));
          uVar9 = extraout_r1_01;
        }
        if ((0xfffffff4 < param_14) &&
           (iVar14 = *param_13, *param_13 = iVar14 + -1, iVar14 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(iVar15 + 0x10),uVar9,param_13,param_14);
        }
        return uVar5;
      case (undefined8 *)0x1:
      case (undefined8 *)0x2:
      case (undefined8 *)0x3:
      case (undefined8 *)0x5:
      case (undefined8 *)0x7:
      case (undefined8 *)0xb:
        goto code_r0x0c1fdb8e;
      case (undefined8 *)0x6:
      case (undefined8 *)0x9:
      case (undefined8 *)0xd:
        *(int *)(puVar17 + 0x1827b6a) = (int)uVar20;
        uVar25 = CONCAT44(1,puVar13);
        goto code_r0x0c1fdb1e;
      case (undefined8 *)0x8:
      case (undefined8 *)0xc:
        goto FUN_0c1fdbf4;
      case (undefined8 *)0xa:
      case (undefined8 *)0xe:
        goto FUN_0c1fdbc2;
      }
    }
  }
  else {
    puVar17 = param_3;
    uVar20 = (**(code **)(*(int *)((int)(int *)uStack_28 + 8) + 0x44))
                       ((int *)uStack_28,param_2,param_3,param_4,param_5);
    iVar14 = (int)uVar20;
    if (iVar14 == -0x5c) goto LAB_0c13db26;
    if (iVar14 != -0x19) {
      FUN_0c0f979c(uStack_28._4_4_);
      goto LAB_0c13dace;
    }
  }
  FUN_0c0f979c(uStack_28._4_4_);
  iVar14 = 0x5c;
LAB_0c13db32:
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = iVar14;
  return 0xffffffff;
  while( true ) {
    FUN_0c1d22f4(&param_18,param_13,(int *)uStack_28,puStack_20);
    FUN_0c1d250c(&param_18,extraout_r1_11,param_5,iVar18);
    iVar14 = iVar14 + 1;
    puVar17 = (undefined8 *)((int)puVar17 + (piVar3[1] & 0x7fffffffU));
    uStack_28._0_4_ = (int *)puVar17;
    uVar21 = CONCAT44(uVar10,piVar3);
    if (in_stack_000000a8 <= iVar14) break;
code_r0x0c1fd77e:
    param_10 = (undefined4)uVar23;
    uVar10 = (uint)(uVar21 >> 0x20);
    param_7 = (int *)uVar21;
    uStack_4 = (undefined4)(uVar20 >> 0x20);
    uVar5 = (undefined4)(uVar22 >> 0x20);
    param_5 = (int *)uVar22;
    puVar17 = (undefined8 *)in_stack_00000084[iVar14 * 2];
    iVar18 = (in_stack_00000084 + iVar14 * 2)[1];
    uVar25 = FUN_0c1c7b34(iVar15,&param_16,puVar17,iVar18);
    if ((int)uVar25 < 0) {
code_r0x0c1fde3e:
      param_8 = (uint)(uVar21 >> 0x20);
      param_7 = (int *)uVar21;
      uVar24 = CONCAT44(uVar10,param_7);
      param_10 = param_19;
      iVar14 = param_18;
      goto code_r0x0c1fdc78;
    }
    FUN_0c1b8294(iVar15,(int)((ulonglong)uVar25 >> 0x20),param_7,uVar10);
    uVar25 = FUN_0c1c7bf8(iVar15,extraout_r1,puVar17,iVar18,0);
    uVar9 = (undefined4)((ulonglong)uVar25 >> 0x20);
    uVar21 = FUN_0c1bdd88(iVar15,uVar9,(int)uVar25,uVar9);
    param_8 = (uint)(uVar21 >> 0x20);
    piVar3 = (int *)uVar21;
    uVar10 = param_8;
    if (param_8 == 6) goto code_r0x0c1fde3e;
    puStack_20 = (undefined8 *)0x0;
    uStack_28._0_4_ = (int *)puVar17;
    uStack_28._4_4_ = iVar18;
    uVar25 = FUN_0c1c7794(iVar15,param_8,puVar17,iVar18,0x59);
    iVar4 = FUN_0c1c5b3c(iVar15,&param_17,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
    if (iVar4 != 0) goto code_r0x0c1fde3e;
    iVar4 = param_17._4_4_;
    puVar13 = (undefined8 *)(param_13[1] & 0x7fffffff);
    puStack_20 = (undefined8 *)param_17;
    if (-param_17._4_4_ < (int)(uint)(puVar13 < (undefined8 *)param_17)) {
      param_17 = (ulonglong)(uint)param_13[1] & 0xffffffff7fffffff;
      uVar24 = param_17;
      puStack_20 = puVar13;
      iVar26 = 0;
    }
    else {
      uVar24 = param_17;
      iVar26 = param_17._4_4_;
      if ((longlong)param_17 < 0) {
        puStack_20 = (undefined8 *)0x0;
        uVar24 = 0;
        iVar26 = 0;
      }
    }
    param_17 = uVar24;
    FUN_0c1b8294(iVar15,iVar4,(int)uVar20,uStack_4);
    **(int **)(iVar15 + 0x24) = **(int **)(iVar15 + 0x24) + 1;
    uVar20 = FUN_0c1f02fc(iVar15);
    iVar4 = (int)(uVar20 >> 0x20);
    uVar9 = (undefined4)uVar20;
    if (iVar4 == 6) goto code_r0x0c1fde3e;
    if (0xfffffff4ffffffff < uVar21) {
      *piVar3 = *piVar3 + 1;
    }
    puStack_20 = (undefined8 *)0x4007;
    uStack_28 = uVar21;
    uVar25 = FUN_0c1c9408(iVar15,iVar4,uVar9,iVar4,0);
    uVar11 = param_16;
    uVar24 = CONCAT44(param_8,(int *)uStack_28);
    uVar7 = (undefined4)((ulonglong)uVar25 >> 0x20);
    if ((int)uVar25 < 0) goto code_r0x0c1fde3e;
    uVar16 = 1;
    if (1 < param_16) {
      do {
        uStack_28 = uVar24;
        uVar24 = FUN_0c1c7bf8(iVar15,uVar7,puVar17,iVar18,uVar16);
        iVar8 = (int)(uVar24 >> 0x20);
        uVar10 = uStack_28._4_4_;
        if (iVar8 == 6) goto code_r0x0c1fde3e;
        if (iVar8 != 3) {
          uVar24 = FUN_0c1bdd88(iVar15,iVar8,(int)uVar24,iVar8);
          uVar10 = uStack_28._4_4_;
          if ((int)(uVar24 >> 0x20) == 6) goto code_r0x0c1fde3e;
        }
        uStack_28 = uVar24;
        uVar25 = FUN_0c1c9158(iVar15,(int)(uVar24 >> 0x20),uVar9,iVar4,uVar16);
        uVar7 = (undefined4)((ulonglong)uVar25 >> 0x20);
        uVar10 = uStack_28._4_4_;
        if ((int)uVar25 < 0) goto code_r0x0c1fde3e;
        uVar16 = uVar16 + 1;
        uVar24 = uStack_28;
      } while (uVar16 < uVar11);
    }
    uVar24 = CONCAT44(uVar10,piVar3);
    uVar2 = CONCAT44(uVar10,piVar3);
    FUN_0c1b8294(iVar15,uVar7,param_10,(int)(uVar23 >> 0x20));
    puStack_20 = (undefined8 *)0x0;
    uStack_28._0_4_ = (int *)puVar17;
    uStack_28._4_4_ = iVar18;
    uVar23 = FUN_0c1c7794(iVar15,0x89,puVar17,iVar18,0x89);
    iVar18 = (int)(uVar23 >> 0x20);
    piVar19 = (int *)uVar23;
    if (iVar18 == 6) goto code_r0x0c1fde3e;
    if (unaff_r6 != 0) {
      uStack_28._0_4_ = (int *)puStack_20;
      uStack_28._4_4_ = iVar26;
      uVar25 = FUN_0c1c9158(iVar15,iVar18,uVar9,iVar4,uVar16,(int)uVar16 >> 0x1f);
      if (-1 < (int)uVar25) {
        piVar12 = (int *)((ulonglong)uVar25 >> 0x20);
        if (0xfffffff4 < param_14) {
          *param_13 = *param_13 + 1;
          piVar12 = param_13;
        }
        uStack_28._0_4_ = param_13;
        uStack_28._4_4_ = param_14;
        uVar25 = FUN_0c1c9158(iVar15,piVar12,uVar9,iVar4,uVar16 + 1,(int)(uVar16 + 1) >> 0x1f);
        if (-1 < (int)uVar25) {
          if (iVar18 != 3) {
            piVar12 = (int *)((ulonglong)uVar25 >> 0x20);
            if (0xfffffff4ffffffff < uVar23) {
              *piVar19 = *piVar19 + 1;
              piVar12 = piVar19;
            }
            uStack_28 = uVar23;
            iVar18 = FUN_0c1c9158(iVar15,piVar12,uVar9,iVar4,uVar16 + 2,(int)(uVar16 + 2) >> 0x1f);
            if (iVar18 < 0) goto code_r0x0c1fde3e;
          }
          in_stack_00000050 = (int *)0x0;
          in_stack_00000054 = 3;
          _in_stack_00000058 = uVar20;
          FUN_0c1b8294(iVar15,iVar4,param_5,uVar5);
          uStack_28._0_4_ = (int *)0x0;
          uVar25 = FUN_0c1fd468(iVar15,extraout_r1_10,param_11,param_12,2,&stack0x00000050);
          uVar5 = (undefined4)((ulonglong)uVar25 >> 0x20);
          uVar22 = FUN_0c1bdd88(iVar15,uVar5,(int)uVar25,uVar5);
          goto code_r0x0c1fd986;
        }
      }
      goto code_r0x0c1fde3e;
    }
    if (iVar18 == 3) {
      uVar25 = 0x300000000;
    }
    else {
      uVar25 = FUN_0c1e452c(iVar15,iVar18,piVar19);
      if ((int)((ulonglong)uVar25 >> 0x20) == 6) {
        param_10 = param_19;
        iVar14 = param_18;
        goto code_r0x0c1fdc78;
      }
    }
    in_stack_00000058 = param_13;
    in_stack_0000005c = param_14;
    in_stack_00000060 = puStack_20;
    in_stack_00000078 = param_6;
    in_stack_00000050 = piVar3;
    in_stack_00000054 = uVar10;
    in_stack_00000064 = iVar26;
    in_stack_0000007c = unaff_r9;
    _in_stack_00000070 = uVar25;
    _in_stack_00000068 = uVar20;
    FUN_0c1b8294(iVar15,unaff_r9,param_5,uVar5);
    uVar22 = FUN_0c1d9718(iVar15,&stack0x00000050);
    FUN_0c1b8294(iVar15,(int)(uVar22 >> 0x20),(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
code_r0x0c1fd986:
    puVar17 = puStack_20;
    iVar18 = (int)(uVar22 >> 0x20);
    param_5 = (int *)uVar22;
    if (iVar18 == 6) goto code_r0x0c1fde3e;
    iVar4 = (int)(int *)uStack_28 >> 0x1f;
    if ((int)((iVar26 - iVar4) - (uint)(puStack_20 < (int *)uStack_28)) < 0 !=
        (SBORROW4(iVar26,iVar4) != SBORROW4(iVar26 - iVar4,(uint)(puStack_20 < (int *)uStack_28))))
    {
      iVar14 = iVar14 + 1;
      puVar17 = (undefined8 *)(int *)uStack_28;
      uVar2 = CONCAT44(uVar10,piVar3);
      uVar21 = CONCAT44(uVar10,piVar3);
      if (in_stack_000000a8 <= iVar14) break;
      goto code_r0x0c1fd77e;
    }
  }
code_r0x0c1fd9be:
  param_8 = (uint)(uVar2 >> 0x20);
  FUN_0c1d22f4(&param_18,param_13,puVar17,param_13[1] & 0x7fffffff);
  uVar5 = FUN_0c1b636c(&param_18);
  goto code_r0x0c1fdc82;
}


