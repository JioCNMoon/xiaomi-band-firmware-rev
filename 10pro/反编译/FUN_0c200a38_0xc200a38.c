// FUN_0c200a38 @ 0xc200a38  (thumb)

/* WARNING: Instruction at (ram,0x0c2c1586) overlaps instruction at (ram,0x0c2c1584)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_0c200a38(uint param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
            undefined4 *param_6,int param_7)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint extraout_r1;
  uint uVar10;
  int *piVar11;
  int *extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  uint extraout_r1_04;
  uint extraout_r1_05;
  uint extraout_r1_06;
  uint extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  int *extraout_r1_10;
  int *extraout_r1_11;
  uint extraout_r1_12;
  int extraout_r1_13;
  int *extraout_r1_14;
  int *extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  int *piVar12;
  int *extraout_r1_19;
  int *extraout_r1_20;
  int *extraout_r1_21;
  int *extraout_r1_22;
  int *extraout_r1_23;
  int extraout_r1_24;
  uint extraout_r1_25;
  int extraout_r1_26;
  int extraout_r1_27;
  undefined4 extraout_r1_28;
  undefined4 extraout_r1_29;
  uint extraout_r1_30;
  undefined4 extraout_r1_31;
  undefined4 extraout_r1_32;
  undefined4 extraout_r1_33;
  undefined4 extraout_r1_34;
  uint extraout_r1_35;
  uint extraout_r1_36;
  uint extraout_r1_37;
  undefined4 extraout_r1_38;
  undefined4 extraout_r1_39;
  uint extraout_r1_40;
  uint extraout_r1_41;
  uint extraout_r1_42;
  uint extraout_r1_43;
  uint extraout_r1_44;
  uint extraout_r1_45;
  uint extraout_r1_46;
  uint extraout_r1_47;
  uint extraout_r1_48;
  undefined4 extraout_r1_49;
  undefined4 extraout_r1_50;
  undefined4 extraout_r1_51;
  undefined4 extraout_r1_52;
  uint extraout_r1_53;
  uint extraout_r1_54;
  uint *puVar13;
  byte bVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined1 *puVar18;
  uint *puVar19;
  int iVar20;
  undefined4 uVar21;
  int iVar22;
  int *piVar23;
  ushort *puVar24;
  ushort *puVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  undefined1 *puVar30;
  uint uVar31;
  int *piVar32;
  undefined1 *puVar33;
  uint uVar34;
  byte *pbVar35;
  uint *puVar36;
  int iVar37;
  int iVar38;
  uint uVar39;
  uint uVar40;
  bool bVar41;
  undefined8 uVar42;
  ulonglong uVar43;
  undefined8 uVar44;
  ulonglong uVar45;
  ulonglong uVar46;
  ulonglong uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 in_stack_ffffff08;
  undefined8 in_stack_ffffff18;
  longlong lVar50;
  uint uStack_c0;
  int iStack_bc;
  uint *puStack_b8;
  uint *puStack_b4;
  int iStack_b0;
  uint *puStack_ac;
  uint uStack_a8;
  undefined1 uStack_a4;
  undefined1 uStack_a3;
  undefined2 uStack_a2;
  undefined2 uStack_a0;
  undefined2 uStack_9e;
  undefined2 uStack_9c;
  undefined2 uStack_9a;
  undefined8 uStack_98;
  uint uStack_90;
  uint uStack_8c;
  int *piStack_88;
  int *piStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  uint uStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  uint *puStack_58;
  uint uStack_54;
  int *piStack_50;
  uint uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  uVar43 = CONCAT44(iStack_b0,puStack_b4);
  uVar28 = (uint)((ulonglong)in_stack_ffffff18 >> 0x20);
  uVar21 = (undefined4)((ulonglong)in_stack_ffffff08 >> 0x20);
  uStack_68._0_4_ = (uint *)0x0;
  uStack_68._4_4_ = 3;
  if (param_4 != -1) {
    uVar42 = ActResBP(param_1,0x2cb3bc8c);
    return uVar42;
  }
  uVar42 = FUN_0c1f4c34(param_1,&puStack_58);
  iStack_80 = (int)((ulonglong)uVar42 >> 0x20);
  uStack_7c = (undefined4)uVar42;
  if (iStack_80 == 6) {
    return uVar42;
  }
  uVar42 = CONCAT44(0xffffffff,param_3);
  lVar50 = (ulonglong)uVar28 << 0x20;
  uStack_98 = FUN_0c1c7794(param_1,iStack_80,param_3,0xffffffff,0x82);
  iVar9 = (int)((ulonglong)uStack_98 >> 0x20);
  if (iVar9 == 6) {
    uVar42 = 0x300000000;
    uVar28 = 3;
    uStack_90 = 3;
    uStack_a4 = 3;
    uStack_a3 = 0;
    uStack_a2 = 0;
    uStack_a0 = 0;
    uStack_9e = 0;
    uVar44 = 0x300000000;
    uStack_a8 = 3;
    goto LAB_0c200ad0;
  }
  if (iVar9 != -1) goto LAB_0c200aac;
  uVar28 = (uint)*(ushort *)((int)uStack_98 + 6);
  if (uVar28 != 0xd) {
    if (uVar28 == 0x29) {
      if (*(char *)(*(int *)((int)uStack_98 + 0x20) + 0x10) != '\0') goto LAB_0c200c16;
    }
    else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar28 * 0x18 + 0x10) != 0)
    goto LAB_0c200c16;
LAB_0c200aac:
    ActResBP(param_1,0x2cb3a944);
    uVar28 = 3;
    uStack_a4 = 3;
    uStack_a3 = 0;
    uStack_a2 = 0;
    uStack_a0 = 0;
    uStack_9e = 0;
    uVar42 = 0x300000000;
    uStack_a8 = 3;
    uStack_90 = 3;
    uVar44 = 0x300000000;
    goto LAB_0c200ad0;
  }
LAB_0c200c16:
  uVar42 = FUN_0c1e3838(param_1,0xffffffff,*param_6,param_6[1],0,uVar21,uVar42,lVar50);
  uStack_90 = (uint)((ulonglong)uVar42 >> 0x20);
  piStack_88 = (int *)uVar42;
  if (uStack_90 == 6) {
    uVar28 = 3;
    uStack_a0 = 0;
    uStack_9e = 0;
    uStack_a8 = 3;
    uVar44 = 0x300000000;
    uStack_a4 = 3;
    uStack_a3 = 0;
    uStack_a2 = 0;
    goto LAB_0c200ad0;
  }
  uVar44 = FUN_0c1c7794(param_1,uStack_90,piStack_88,uStack_90,0x6c,uVar21,uVar42,0);
  uVar42 = CONCAT44(uStack_90,piStack_88);
  uStack_a0 = (undefined2)uVar44;
  uStack_9e = (undefined2)((ulonglong)uVar44 >> 0x10);
  uStack_a4 = (undefined1)((ulonglong)uVar44 >> 0x20);
  uStack_a3 = (undefined1)((ulonglong)uVar44 >> 0x28);
  uStack_a2 = (undefined2)((ulonglong)uVar44 >> 0x30);
  if ((int)((ulonglong)uVar44 >> 0x20) == 6) {
    uStack_a8 = 3;
    uVar44 = 0x300000000;
    uVar28 = 6;
    goto LAB_0c200ad0;
  }
  **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
  uStack_68 = FUN_0c1f02fc(param_1);
  uVar42 = CONCAT44(uStack_90,piStack_88);
  if ((int)(uStack_68 >> 0x20) == 6) {
    uVar28 = CONCAT22(uStack_a2,CONCAT11(uStack_a3,uStack_a4));
    uStack_a8 = 3;
    uVar44 = 0x300000000;
    goto LAB_0c200ad0;
  }
  **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
  uVar44 = FUN_0c1f02fc(param_1);
  uVar42 = CONCAT44(uStack_90,piStack_88);
  uStack_a8 = (uint)((ulonglong)uVar44 >> 0x20);
  piStack_84 = (int *)uVar44;
  if (uStack_a8 == 6) {
    uVar28 = CONCAT22(uStack_a2,CONCAT11(uStack_a3,uStack_a4));
    goto LAB_0c200ad0;
  }
  iVar9 = 0;
  piVar32 = (int *)0x0;
  uVar47 = 0;
  uStack_8c = uStack_a8;
  uVar42 = FUN_0c1c9408(param_1,uStack_a8,piStack_84,uStack_a8,0,0,1,0,7);
  piVar11 = (int *)((ulonglong)uVar42 >> 0x20);
  if (-1 < (int)uVar42) {
    puStack_b8 = &uStack_74;
    uVar39 = (uint)(param_7 == 2);
    uVar28 = param_3;
    if (param_7 == 1) {
      uStack_c0 = 0;
      iStack_bc = 0;
      uVar46 = 0xffffffff;
      while( true ) {
        uVar21 = CONCAT22(uStack_a2,CONCAT11(uStack_a3,uStack_a4));
        uVar45 = FUN_0c1ccf80(param_1,piVar11,piStack_88,uStack_90,CONCAT22(uStack_9e,uStack_a0),
                              uVar21,puStack_b8);
        iVar9 = (int)(uVar45 >> 0x20);
        uStack_70 = uVar45;
        if (iVar9 == 6) break;
        if (uStack_74 != 0) goto LAB_0c2014ac;
        iVar16 = param_4;
        uVar42 = FUN_0c1bf0a8(param_1,iVar9,(int *)uStack_98,0xffffffff,param_3,0xffffffff,
                              0x300000000,1,&uStack_70,2);
        piVar11 = (int *)((ulonglong)uVar42 >> 0x20);
        puStack_ac = (uint *)uVar42;
        uStack_9c = (undefined2)((ulonglong)uVar42 >> 0x20);
        uStack_9a = (undefined2)((ulonglong)uVar42 >> 0x30);
        uVar45 = uStack_68;
        if (0xfffffff4ffffffff < uStack_70) {
          piVar11 = (int *)(*(int *)uStack_70 + -1);
          *(int *)uStack_70 = (int)piVar11;
          if ((int)piVar11 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
            piVar11 = extraout_r1_19;
            uVar45 = uStack_68;
          }
        }
        uVar28 = uStack_54;
        puVar36 = puStack_58;
        uStack_68._0_4_ = (uint *)uVar45;
        piVar32 = (int *)(uint *)uStack_68;
        if (CONCAT22(uStack_9a,uStack_9c) == 6) goto LAB_0c200f7c;
        uStack_68 = uVar45;
        uVar46 = FUN_0c1e167c(param_1,piVar11,*(undefined4 *)(param_1 + 0x30),
                              *(undefined4 *)(param_1 + 0x34),0xf);
        iVar22 = (int)(uVar46 >> 0x20);
        piVar23 = (int *)uVar46;
        iVar9 = iVar22;
        if (iVar22 == 6) goto LAB_0c201096;
        uVar42 = FUN_0c1d3ac4(param_1,0x30);
        uVar21 = (undefined4)((ulonglong)uVar42 >> 0x20);
        puVar5 = (undefined4 *)uVar42;
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c20108c;
        *puVar5 = &UNK_0c2aa341;
        puVar5[1] = 0x10501;
        puVar5[4] = uStack_c0;
        puVar5[5] = iStack_bc;
        puVar5[2] = 0;
        puVar5[3] = 1;
        if (0xfffffff4ffffffff < uVar45) {
          *piVar32 = *piVar32 + 1;
        }
        *(ulonglong *)(puVar5 + 6) = uVar45;
        if (0xfffffff4 < uVar28) {
          *puVar36 = *puVar36 + 1;
        }
        puVar5[8] = puVar36;
        puVar5[9] = uVar28;
        if (0xfffffff4 < uStack_8c) {
          *piStack_84 = *piStack_84 + 1;
        }
        puVar5[10] = piStack_84;
        puVar5[0xb] = uStack_8c;
        if (iVar22 + 1 == 0) {
          piVar23[8] = (int)puVar5;
        }
        FUN_0c1c86a8(param_1,iVar22 + 1,piVar23,iVar22,0x32,iVar16,1,0x300000000,0x300000000,0x2701)
        ;
        uVar42 = FUN_0c1d4e28(param_1,0x31,1);
        FUN_0c1c8f68(param_1,(int)((ulonglong)uVar42 >> 0x20),piVar23,iVar22,0x38,iVar16,uVar42,1);
        uVar43 = FUN_0c1e167c(param_1,extraout_r1_16,*(undefined4 *)(param_1 + 0x30),
                              *(undefined4 *)(param_1 + 0x34),0xf);
        iVar37 = (int)(uVar43 >> 0x20);
        piVar6 = (int *)uVar43;
        iVar9 = iVar37;
        if (iVar37 == 6) goto LAB_0c201096;
        uVar42 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                           (*(undefined4 **)(param_1 + 0x10) + 4,0x30);
        iVar9 = (int)((ulonglong)uVar42 >> 0x20);
        puVar5 = (undefined4 *)uVar42;
        if (puVar5 == (undefined4 *)0x0) {
          iVar16 = (int)*(char *)(*(int *)(param_1 + 0x10) + 0x88);
          uVar46 = CONCAT44(iVar16,*(int *)(param_1 + 0x10));
          if (iVar16 == 0) goto LAB_0c2016f2;
LAB_0c201620:
          if ((0xfffffff4ffffffff < uVar43) &&
             (iVar16 = *piVar6, *piVar6 = iVar16 + -1, iVar16 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar9,piVar6,iVar37);
            iVar9 = extraout_r1_24;
          }
          goto LAB_0c201096;
        }
        *puVar5 = &UNK_0c2aa341;
        puVar5[4] = uStack_c0;
        puVar5[5] = iStack_bc;
        puVar5[1] = 0x50501;
        puVar5[2] = 0;
        puVar5[3] = 1;
        if (0xfffffff4ffffffff < uVar45) {
          *piVar32 = *piVar32 + 1;
        }
        *(ulonglong *)(puVar5 + 6) = uVar45;
        if (0xfffffff4 < uVar28) {
          *puVar36 = *puVar36 + 1;
        }
        puVar5[8] = puVar36;
        puVar5[9] = uVar28;
        if (0xfffffff4 < uStack_8c) {
          *piStack_84 = *piStack_84 + 1;
        }
        puVar5[10] = piStack_84;
        puVar5[0xb] = uStack_8c;
        piVar32 = (int *)(iVar37 + 1);
        piVar11 = piVar32;
        if (piVar32 == (int *)0x0) {
          piVar11 = piVar6;
        }
        if (piVar32 == (int *)0x0) {
          piVar11[8] = (int)puVar5;
        }
        FUN_0c1c86a8(param_1,iVar9,piVar6,iVar37,0x32,iVar16,1,0,0x300000000,0x300000000,0x2701);
        if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) < 0x32) {
          FUN_0c124180(0x2cb3a3ec,0xca6,0);
LAB_0c2016f2:
          iVar16 = (int)uVar46;
          *(undefined1 *)(iVar16 + 0x88) = 1;
          FUN_0c1cfd50(param_1,0x2cb4f760);
          *(char *)(iVar16 + 0x88) = (char)(uVar46 >> 0x20);
          iVar9 = extraout_r1_26;
          if (*(code **)(iVar16 + 0xdc) != (code *)0x0) {
            (**(code **)(iVar16 + 0xdc))(param_1);
            iVar9 = extraout_r1_27;
          }
          goto LAB_0c201620;
        }
        piVar11 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
        *piVar11 = *piVar11 + 1;
        FUN_0c1c86a8(param_1,extraout_r1_17,piVar6,iVar37,0x38,iVar16,piVar11,0xfffffff9,0x300000000
                     ,0x300000000,0x2701);
        iVar9 = *piVar11;
        *piVar11 = iVar9 + -1;
        uVar21 = extraout_r1_18;
        if (iVar9 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1_18,piVar11,0xfffffff9);
          uVar21 = extraout_r1_28;
        }
        uVar42 = FUN_0c1c7bf8(param_1,uVar21,piStack_84,uStack_8c,0);
        iVar9 = (int)((ulonglong)uVar42 >> 0x20);
        if (iVar9 == 6) goto LAB_0c200f5e;
        uVar42 = FUN_0c1c5414(param_1,&uStack_60,(int)uVar42,iVar9);
        iVar9 = (int)((ulonglong)uVar42 >> 0x20);
        if ((int)uVar42 != 0) goto LAB_0c200f5e;
        uVar42 = FUN_0c1df9b0(param_1,iVar9,piStack_84,uStack_8c,0,0,(int)(int *)uStack_60 + 1,0,
                              0x4000);
        iVar9 = (int)((ulonglong)uVar42 >> 0x20);
        if ((int)uVar42 < 0) goto LAB_0c200f5e;
        uVar28 = CONCAT22(uStack_9a,uStack_9c);
        uStack_40 = uVar43;
        uStack_48 = uVar46;
        uVar47 = FUN_0c1ffe60(param_1,iVar9,puStack_ac,uVar28,0x81,2,&uStack_48);
        piVar12 = (int *)(uVar47 >> 0x20);
        piVar32 = (int *)uVar47;
        piVar11 = piVar12;
        if ((0xfffffff4 < uVar28) &&
           (uVar15 = *puStack_ac, *puStack_ac = uVar15 - 1, (int)(uVar15 - 1) < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar12,puStack_ac,
                       CONCAT22(uStack_9a,uStack_9c));
          piVar11 = extraout_r1_23;
        }
        if ((0xfffffff4ffffffff < uVar46) &&
           (iVar9 = *piVar23, *piVar23 = iVar9 + -1, iVar9 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar11,piVar23,iVar22);
          piVar11 = extraout_r1_21;
        }
        uVar45 = uStack_68;
        if ((0xfffffff4ffffffff < uVar43) && (iVar9 = *piVar6, *piVar6 = iVar9 + -1, iVar9 + -1 < 1)
           ) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar11,piVar6,iVar37);
          piVar11 = extraout_r1_22;
          uVar45 = uStack_68;
        }
        uStack_68 = uVar45;
        if (uVar47 < 0xfffffff500000000) {
          if (piVar12 == (int *)0x6) goto LAB_0c200f7c;
        }
        else {
          iVar9 = *piVar32;
          *piVar32 = iVar9 + -1;
          if (iVar9 + -1 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar11,piVar32,piVar12);
            piVar11 = extraout_r1_20;
          }
        }
        bVar41 = 0xfffffffe < uStack_c0;
        uStack_c0 = uStack_c0 + 1;
        iStack_bc = iStack_bc + (uint)bVar41;
      }
    }
    else {
      iStack_b0 = 0;
      puStack_b4 = (uint *)0x0;
      uVar46 = 0xffffffff;
      while( true ) {
        uVar43 = CONCAT44(iStack_b0,puStack_b4);
        uVar47 = CONCAT44(iVar9,piVar32);
        uVar21 = CONCAT22(uStack_a2,CONCAT11(uStack_a3,uStack_a4));
        uVar45 = FUN_0c1ccf80(param_1,piVar11,piStack_88,uStack_90,CONCAT22(uStack_9e,uStack_a0),
                              uVar21,puStack_b8);
        iVar9 = (int)(uVar45 >> 0x20);
        uStack_70 = uVar45;
        if (iVar9 == 6) break;
        if (uStack_74 != 0) goto LAB_0c2014ac;
        iVar16 = param_4;
        uVar42 = FUN_0c1bf0a8(param_1,iVar9,(int *)uStack_98,0xffffffff,param_3,0xffffffff,
                              0x300000000,1,&uStack_70,2);
        piVar11 = (int *)((ulonglong)uVar42 >> 0x20);
        puStack_ac = (uint *)uVar42;
        uStack_9c = (undefined2)((ulonglong)uVar42 >> 0x20);
        uStack_9a = (undefined2)((ulonglong)uVar42 >> 0x30);
        uVar45 = uStack_68;
        if (0xfffffff4ffffffff < uStack_70) {
          piVar11 = (int *)(*(int *)uStack_70 + -1);
          *(int *)uStack_70 = (int)piVar11;
          if ((int)piVar11 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
            piVar11 = extraout_r1_15;
            uVar45 = uStack_68;
          }
        }
        uStack_68._0_4_ = (uint *)uVar45;
        piVar32 = (int *)(uint *)uStack_68;
        if (CONCAT22(uStack_9a,uStack_9c) == 6) goto LAB_0c200f7c;
        puVar36 = (&puStack_58)[uVar39 * 2];
        uVar28 = (&uStack_54)[uVar39 * 2];
        uStack_68 = uVar45;
        uVar46 = FUN_0c1e167c(param_1,piVar11,*(undefined4 *)(param_1 + 0x30),
                              *(undefined4 *)(param_1 + 0x34),0xf);
        iVar9 = (int)(uVar46 >> 0x20);
        iVar22 = (int)uVar46;
        if (iVar9 == 6) goto LAB_0c201096;
        uVar42 = FUN_0c1d3ac4(param_1,0x30);
        uVar21 = (undefined4)((ulonglong)uVar42 >> 0x20);
        puVar5 = (undefined4 *)uVar42;
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c20108c;
        *(short *)((int)puVar5 + 6) = (short)param_7;
        puVar5[4] = puStack_b4;
        puVar5[5] = iStack_b0;
        *(undefined2 *)(puVar5 + 1) = 0x501;
        *puVar5 = &UNK_0c2aa341;
        puVar5[2] = 0;
        puVar5[3] = 1;
        if (0xfffffff4ffffffff < uVar45) {
          *piVar32 = *piVar32 + 1;
        }
        *(ulonglong *)(puVar5 + 6) = uVar45;
        if (0xfffffff4 < uVar28) {
          *puVar36 = *puVar36 + 1;
        }
        puVar5[8] = puVar36;
        puVar5[9] = uVar28;
        if (0xfffffff4 < uStack_8c) {
          *piStack_84 = *piStack_84 + 1;
        }
        puVar5[10] = piStack_84;
        puVar5[0xb] = uStack_8c;
        if (iVar9 == -1) {
          *(undefined4 **)(iVar22 + 0x20) = puVar5;
        }
        FUN_0c1c86a8(param_1,uVar21,iVar22,iVar9,0x32,iVar16,1,0,0x300000000,0x300000000,0x2701);
        uVar42 = FUN_0c1d4e28(param_1,0x31,1);
        FUN_0c1c8f68(param_1,(int)((ulonglong)uVar42 >> 0x20),iVar22,iVar9,0x38,iVar16,uVar42,1);
        if (param_7 == 2) {
          uVar42 = FUN_0c1c9408(param_1,extraout_r1_00,(uint *)uStack_68,uStack_68._4_4_,puStack_b4,
                                iStack_b0,0x300000000,7);
          piVar11 = (int *)((ulonglong)uVar42 >> 0x20);
          uVar45 = uStack_68;
          if ((int)uVar42 < 0) goto LAB_0c200f7c;
          if (0xfffffff4 < uStack_54) {
            piVar11 = (int *)(*puStack_58 + 1);
            *puStack_58 = (uint)piVar11;
          }
          uVar43 = uVar46;
          uVar46 = CONCAT44(uStack_54,puStack_58);
        }
        else {
          piVar11 = extraout_r1_00;
          uVar43 = CONCAT44(uStack_4c,piStack_50);
          if (0xfffffff4 < uStack_4c) {
            *piStack_50 = *piStack_50 + 1;
            uVar43 = CONCAT44(uStack_4c,piStack_50);
          }
        }
        uVar15 = uStack_8c;
        iStack_bc = (int)(uVar46 >> 0x20);
        piVar23 = (int *)uVar46;
        uVar28 = (uint)(uVar43 >> 0x20);
        piVar32 = (int *)uVar43;
        uVar42 = FUN_0c1c7bf8(param_1,piVar11,piStack_84,uStack_8c,0);
        iVar9 = (int)((ulonglong)uVar42 >> 0x20);
        if (iVar9 == 6) goto LAB_0c200f5e;
        uVar42 = FUN_0c1c5414(param_1,&uStack_60,(int)uVar42,iVar9);
        iVar9 = (int)((ulonglong)uVar42 >> 0x20);
        if ((int)uVar42 != 0) goto LAB_0c200f5e;
        uVar42 = FUN_0c1df9b0(param_1,iVar9,piStack_84,uVar15,0,(int)(int *)uStack_60 + 1,0,0x4000);
        iVar9 = (int)((ulonglong)uVar42 >> 0x20);
        if ((int)uVar42 < 0) goto LAB_0c200f5e;
        uStack_40 = uVar43;
        uStack_48 = uVar46;
        uVar47 = FUN_0c1ffe60(param_1,iVar9,puStack_ac,CONCAT22(uStack_9a,uStack_9c),0x81,2,
                              &uStack_48);
        iVar9 = (int)(uVar47 >> 0x20);
        piVar11 = (int *)uVar47;
        if ((0xfffffff4 < CONCAT22(uStack_9a,uStack_9c)) &&
           (uVar15 = *puStack_ac, *puStack_ac = uVar15 - 1, (int)(uVar15 - 1) < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar11,puStack_ac,
                       CONCAT22(uStack_9a,uStack_9c));
        }
        if ((0xfffffff4ffffffff < uVar46) &&
           (iVar16 = *piVar23, *piVar23 = iVar16 + -1, iVar16 + -1 < 1)) {
          uStack_9c = (undefined2)uVar47;
          uStack_9a = (undefined2)(uVar47 >> 0x10);
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar11,piVar23,iStack_bc);
          piVar11 = (int *)CONCAT22(uStack_9a,uStack_9c);
        }
        if ((0xfffffff4ffffffff < uVar43) &&
           (iVar16 = *piVar32, *piVar32 = iVar16 + -1, iVar16 + -1 < 1)) {
          uStack_9c = SUB42(piVar11,0);
          uStack_9a = (undefined2)((uint)piVar11 >> 0x10);
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar11,piVar32,uVar28);
          piVar11 = (int *)CONCAT22(uStack_9a,uStack_9c);
        }
        if (uVar47 < 0xfffffff500000000) {
          uVar45 = uStack_68;
          if (iVar9 == 6) goto LAB_0c200f7c;
        }
        else {
          iVar16 = *piVar11;
          *piVar11 = iVar16 + -1;
          if (iVar16 + -1 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar11,piVar11,iVar9);
            piVar11 = extraout_r1_11;
          }
        }
        bVar41 = 0xfffffffe < puStack_b4;
        puStack_b4 = (uint *)((int)puStack_b4 + 1);
        iStack_b0 = iStack_b0 + (uint)bVar41;
      }
    }
  }
LAB_0c20101e:
  uVar44 = CONCAT44(uStack_8c,piStack_84);
  uVar42 = CONCAT44(uStack_90,piStack_88);
  uVar28 = CONCAT22(uStack_a2,CONCAT11(uStack_a3,uStack_a4));
  goto LAB_0c200ad0;
LAB_0c200f5e:
  iStack_b0 = (int)(uVar43 >> 0x20);
  puStack_b4 = (uint *)uVar43;
  FUN_0c1b8294(param_1,iVar9,puStack_ac,CONCAT22(uStack_9a,uStack_9c));
  FUN_0c1b8294(param_1,extraout_r1_08,(int)uVar46,(int)(uVar46 >> 0x20));
  FUN_0c1b8294(param_1,extraout_r1_09,puStack_b4,iStack_b0);
  piVar11 = extraout_r1_10;
  uVar45 = uStack_68;
  goto LAB_0c200f7c;
LAB_0c2014ac:
  iStack_b0 = (int)(uVar43 >> 0x20);
  puStack_b4 = (uint *)uVar43;
  iVar9 = (int)(uVar46 >> 0x20);
  uVar10 = (uint)uVar46;
  uVar40 = (uint)(uVar47 >> 0x20);
  uVar15 = (uint)uVar47;
  uStack_70._4_4_ = (undefined4)(uVar45 >> 0x20);
  uStack_70._0_4_ = (int *)uVar45;
  uStack_70 = uVar45;
  if ((uStack_8c != 0xffffffff) || (piStack_84[10] == 0)) {
LAB_0c200fda:
    uVar43 = FUN_0c1c7794(param_1,uStack_8c,piStack_84,uStack_8c,0x80000000,uVar21,piStack_84,
                          uStack_8c,0);
    while( true ) {
      iVar9 = (int)(uVar43 >> 0x20);
      uVar28 = (uint)uVar43;
      if (iVar9 == 6) break;
                    /* WARNING: Read-only address (ram,0x0c2014f0) is written */
      uVar47 = CONCAT44(iVar9 + 0xbU,uVar28);
      if (0x11 < iVar9 + 0xbU) {
        uVar10 = iVar9 + 0x7ff8000c;
        uVar15 = uVar10 * 2 >> 0x15;
        if (uVar15 < 0x41e) {
          uVar47 = FUN_0c67e40c(uVar28,uVar10);
        }
        else {
          if (0x452 < uVar15) {
            uVar49 = FUN_0c1df9b0(param_1,0x452,piStack_84,uStack_8c,0,0,0xffffffff,0,0x4000);
            uVar44 = CONCAT44(uStack_8c,piStack_84);
            uVar42 = CONCAT44(uStack_90,piStack_88);
            uVar10 = (uint)((ulonglong)uVar49 >> 0x20);
            uVar28 = CONCAT22(uStack_a2,CONCAT11(uStack_a3,uStack_a4));
            piVar11 = piStack_50;
            uVar15 = uStack_90;
            uVar40 = uStack_4c;
            uVar48 = uStack_98;
            if (-1 < (int)uVar49) goto LAB_0c200b50;
            goto LAB_0c200ad0;
          }
          uVar28 = (uVar10 & 0xfffff | 0x100000) << (uVar15 - 0x413 & 0xff) |
                   uVar28 << (uVar15 - 0x433 & 0xff) | uVar28 >> (0x20 - (uVar15 - 0x413) & 0xff);
          uVar47 = CONCAT44(uVar10,uVar28) & 0xfffffffffffff | 0x10000000000000;
          if ((int)uVar10 < 0) {
            uVar47 = CONCAT44(uVar10,-uVar28) & 0xfffffffffffff | 0x10000000000000;
          }
        }
LAB_0c201664:
        iVar9 = (int)uVar47 + -1;
        uVar7 = 0;
        uVar48 = FUN_0c1df9b0(param_1,(int)(uVar47 >> 0x20),piStack_84,uStack_8c,0,0,iVar9,0,0x4000)
        ;
        uVar43 = uStack_68;
        uVar15 = uStack_90;
        uVar21 = uStack_68._4_4_;
        piVar32 = (int *)(uint *)uStack_68;
        uVar44 = CONCAT44(uStack_8c,piStack_84);
        uVar42 = CONCAT44(uStack_90,piStack_88);
        uVar10 = (uint)((ulonglong)uVar48 >> 0x20);
        uVar28 = CONCAT22(uStack_a2,CONCAT11(uStack_a3,uStack_a4));
        if ((int)uVar48 < 0) goto LAB_0c200ad0;
        piVar11 = piStack_50;
        uVar40 = uStack_4c;
        uVar48 = uStack_98;
        if (iVar9 != 0) goto LAB_0c200b50;
        if (param_7 == 2) {
          uVar48 = FUN_0c1e167c(param_1,uVar10,*(undefined4 *)(param_1 + 0x90),
                                *(undefined4 *)(param_1 + 0x94),3);
          uVar44 = CONCAT44(uStack_8c,piStack_84);
          uVar42 = CONCAT44(uVar15,piStack_88);
          iVar9 = (int)((ulonglong)uVar48 >> 0x20);
          uVar8 = (undefined4)uVar48;
          uStack_9c = (undefined2)((ulonglong)uVar48 >> 0x20);
          uStack_9a = (undefined2)((ulonglong)uVar48 >> 0x30);
          if (iVar9 == 6) goto LAB_0c200ad0;
          if (uVar43 < 0xfffffff500000000) {
            FUN_0c1c86a8(param_1,iVar9,uVar8,iVar9,0x36,uVar7,uVar43,0x300000000,0x300000000,0x2703)
            ;
            uVar7 = extraout_r1_31;
            uVar43 = uStack_68;
          }
          else {
            *piVar32 = *piVar32 + 1;
            FUN_0c1c86a8(param_1,0x2703,uVar8,iVar9,0x36,uVar7,uVar43,0x300000000,0x300000000,0x2703
                        );
            iVar9 = *piVar32;
            *piVar32 = iVar9 + -1;
            uVar7 = extraout_r1_29;
            uVar43 = uStack_68;
            if (iVar9 + -1 < 1) {
              FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1_29,piVar32,uVar21);
              uVar7 = extraout_r1_32;
              uVar43 = uStack_68;
            }
          }
          uStack_68._4_4_ = (undefined4)(uVar43 >> 0x20);
          uStack_68._0_4_ = (uint *)uVar43;
          FUN_0c1b8294(param_1,uVar7,(uint *)uStack_68,uStack_68._4_4_);
          uStack_68 = uVar43;
          uStack_68 = CONCAT44(CONCAT22(uStack_9a,uStack_9c),uVar8);
          uVar10 = extraout_r1_30;
        }
        uVar42 = FUN_0c1bf0a8(param_1,uVar10,(&puStack_58)[uVar39 * 2],(&uStack_54)[uVar39 * 2],
                              0x300000000,0x300000000,1,&uStack_68,2);
        iVar9 = (int)((ulonglong)uVar42 >> 0x20);
        FUN_0c1b8294(param_1,iVar9,(int)uVar42,iVar9);
        uVar44 = CONCAT44(uStack_8c,piStack_84);
        uVar42 = CONCAT44(uVar15,piStack_88);
        uVar10 = extraout_r1_25;
        piVar11 = piStack_50;
        uVar40 = uStack_4c;
        uVar48 = uStack_98;
        if (iVar9 != 6) goto LAB_0c200b50;
        goto LAB_0c200ad0;
      }
      if (uVar43 < 0x400000000) goto LAB_0c201664;
      uVar43 = FUN_0c1c4fdc(param_1);
    }
    goto LAB_0c20101e;
  }
  uVar17 = *(ushort *)((int)piStack_84 + 6) - 2;
  bVar41 = uVar17 == 0x1b;
  uVar4 = uVar45;
  switch(uVar17) {
  case 0:
  case 6:
    goto FUN_0c2c154e;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
    while( true ) {
      do {
        uStack_70._0_4_ = (int *)uVar45;
        uVar39 = param_1 + 0x33;
        FUN_0c2bfe30(iVar9,(int)(uVar45 >> 0x20),param_1,uVar17,param_1,uVar40,uVar15);
        uVar10 = uVar10 + 1;
        uVar45 = CONCAT44(uVar10,(int *)uStack_70);
        uVar17 = uVar39;
        param_1 = uVar39;
      } while (uVar39 != 0x132);
      uVar10 = uVar28 + 6;
      uVar45 = CONCAT44(uVar10,(int *)uStack_70);
      uVar40 = uVar40 + 0x33;
      if (uVar10 == 0x100) break;
      uVar17 = 0;
      param_1 = uVar17;
      uVar28 = uVar10;
    }
    return CONCAT44(extraout_r1_33,0x100);
  case 0x13:
  case 0x15:
    goto FUN_0c2c1544;
  case 0x16:
    uStack_70._0_4_ = (int *)0xb18f;
    bVar41 = (*(uint *)(iStack_b0 + 0x14) & 4) == 0;
  case 0x14:
    uVar21 = 100000;
    if (!bVar41) {
      uVar21 = (int *)uStack_70;
    }
    break;
  case 0x17:
                    /* WARNING (jumptable): Read-only address (ram,0x0c2014f0) is written */
                    /* WARNING: Read-only address (ram,0x0c2014f0) is written */
    _UNK_0c2014f0 = (undefined2)(uVar46 >> 0x20);
    goto code_r0x0c2c15ce;
  case 0x18:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x19:
    goto FUN_0c2c15d6;
  case 0x1a:
    goto code_r0x0c2c1572;
  case 0x1b:
FUN_0c2c1566:
    uStack_70._0_4_ = (int *)uVar45;
    if (uVar17 == 0) goto code_r0x0c2c156c;
    iVar16 = uVar17 * 0xb + 2;
    iVar16 = FUN_0c2bd3e8(iVar16 / 5,(int)(uVar45 >> 0x20),iVar16 * 0x66666667);
    if (iVar16 == 0) goto code_r0x0c2c156c;
code_r0x0c2c1b48:
    iVar16 = 0;
    do {
      iVar22 = iVar16 + 1;
      FUN_0c2c0ad8(uVar10,iVar16,iVar16,iVar16,iVar16);
      iVar16 = iVar22;
    } while (iVar22 != 0x100);
    if ((*(char *)(iVar9 + 0x17b) == '\x06') || (*(short *)(iVar9 + 0x174) != 0)) {
      puVar36 = puStack_ac;
      if (iStack_bc == 1) {
        puVar36 = (uint *)(uint)*(ushort *)((int)puStack_ac * 2 + 0x2ccfd934);
      }
      iVar16 = FUN_0c2bd540(puVar36,*(undefined4 *)(iVar9 + 0x2f4));
      puVar36 = (uint *)(iVar16 * 0xff + 0x807fU >> 0x10);
      FUN_0c2bfe30(uVar10,puVar36,puStack_ac,puStack_ac,puStack_ac,0,iStack_bc);
      iVar16 = 3;
      puStack_ac = puVar36;
      goto code_r0x0c2c1aee;
    }
    uVar42 = CONCAT44(extraout_r1_52,0x100);
    uVar28 = 0x100;
    goto code_r0x0c2c1190;
  default:
    goto LAB_0c200fda;
  }
  *(undefined4 *)(iVar9 + 0x2f4) = uVar21;
  *(undefined2 *)(iVar9 + 0x33e) = 0x14d5;
  switch(uVar17) {
  case 0:
    if (*(byte *)(iVar9 + 0x17c) < 9) {
      param_1 = 1 << (uint)*(byte *)(iVar9 + 0x17c);
      if (param_1 <= *(uint *)(iStack_b0 + 0x18)) {
        uVar28 = 0xff / (param_1 - 1);
        if (*(short *)(iVar9 + 0x174) == 0) {
          uVar15 = 0x100;
          uStack_c0 = 0;
        }
        else {
          uVar15 = (uint)*(ushort *)(iVar9 + 0x1e8);
          if ((uVar47 & 0x100000000) != 0) goto code_r0x0c2c1a5e;
          uStack_c0 = 0xffff;
          if (iStack_bc != 2) {
            uStack_c0 = 0xff;
          }
        }
        goto code_r0x0c2c183e;
      }
code_r0x0c2c1cea:
      uStack_70 = uVar45;
      FUN_0c2be4d4(iVar9,0x2cb4f54c);
      uVar45 = uStack_70;
    }
    else if (0xff < *(uint *)(iStack_b0 + 0x18)) {
      iVar16 = 0;
      do {
        iVar22 = iVar16 + 1;
        FUN_0c2c0ad8(uVar10,iVar16,iVar16,iVar16,iVar16);
        iVar16 = iVar22;
      } while (iVar22 != 0x100);
      if (*(short *)(iVar9 + 0x174) != 0) {
        if ((uVar47 & 0x100000000) == 0) {
          if ((puStack_b4 == puStack_ac) && (puStack_ac == puStack_b8)) goto joined_r0x0c2c180a;
          uVar21 = 0xffff;
          if (iStack_bc != 2) {
            uVar21 = 0xff;
          }
        }
        else {
          uVar21 = 0;
        }
        FUN_0c2bfe30(uVar10,0xfe,puStack_b4,puStack_ac,puStack_b8,uVar21,iStack_bc);
        uVar28 = 0xfe;
        uVar15 = 2;
        uVar42 = CONCAT44(extraout_r1_49,0x100);
        goto code_r0x0c2c18ca;
      }
code_r0x0c2c1508:
      uVar28 = 0x100;
      uVar15 = 0;
      uVar21 = 0x100;
      goto code_r0x0c2c1186;
    }
    uStack_70 = uVar45;
    FUN_0c2be4d4(iVar9,0x2cb4f570);
    uVar17 = extraout_r1_53;
    goto code_r0x0c2c1cfa;
  default:
    FUN_0c2be4d4(iVar9,0x2cb4f6e8);
    uVar45 = uStack_70;
code_r0x0c2c1a5e:
    uStack_c0 = 0;
code_r0x0c2c183e:
    iVar16 = 0;
    uVar39 = 0;
    uStack_70 = uVar45;
    do {
      while (uVar15 == uVar39) {
                    /* WARNING: Read-only address (ram,0x0c2014f0) is written */
        FUN_0c2bfe30(uVar10,uVar15,puStack_b4,puStack_ac,puStack_b8,uStack_c0,iStack_bc);
        iVar16 = iVar16 + uVar28;
        uVar17 = extraout_r1_48;
        uVar39 = uVar15 + 1;
        uVar45 = uStack_70;
        if (param_1 == uVar15 + 1) goto code_r0x0c2c127e;
      }
                    /* WARNING: Read-only address (ram,0x0c2014f0) is written */
      uVar40 = uVar39 + 1;
      FUN_0c2c0ad8(uVar10,uVar39,iVar16,iVar16,iVar16);
      iVar16 = iVar16 + uVar28;
      uVar17 = extraout_r1_47;
      uVar39 = uVar40;
      uVar45 = uStack_70;
    } while (param_1 != uVar40);
code_r0x0c2c127e:
    bVar14 = *(byte *)(iVar9 + 0x17c);
    if (bVar14 < 8) goto FUN_0c2c15d6;
    goto code_r0x0c2c1288;
  case 2:
  case 6:
    uVar15 = uVar40 & 2;
    if ((uVar47 & 0x200000000) == 0) {
      FUN_0c2c2da0(iVar9,1,0xffffffff);
      uVar4 = CONCAT44(uStack_70._4_4_,iVar9);
      uVar45 = CONCAT44(extraout_r1_38,(int *)uStack_70);
      uVar21 = extraout_r1_38;
      uVar43 = uStack_70;
      if (*(char *)(iVar9 + 0x17b) == '\x06') goto code_r0x0c2c154a;
      uVar17 = *(uint *)(iStack_b0 + 0x18);
      if (*(short *)(iVar9 + 0x174) != 0) {
FUN_0c2c154e:
        while( true ) {
          uVar4 = CONCAT44(uStack_70._4_4_,iVar9);
          uStack_70._0_4_ = (int *)uVar45;
          if ((uVar47 & 0x100000000) != 0) break;
          if (0xff < uVar17) {
            uVar17 = *(uint *)(iVar9 + 0x2f4);
            if (99999 < (int)uVar17) goto code_r0x0c2c1b48;
            goto FUN_0c2c1566;
          }
FUN_0c2c1544:
          uStack_70._4_4_ = (undefined4)(uVar4 >> 0x20);
          FUN_0c2be4d4((int)uVar4,0x2cb4f62c);
          uVar21 = extraout_r1_39;
          uVar43 = CONCAT44(uStack_70._4_4_,(int *)uStack_70);
code_r0x0c2c154a:
          uStack_70._4_4_ = (undefined4)(uVar43 >> 0x20);
          uStack_70._0_4_ = (int *)uVar43;
          uVar45 = CONCAT44(uVar21,(int *)uStack_70);
          uVar17 = *(uint *)(iStack_b0 + 0x18);
        }
        if (uVar17 < 0x100) {
          FUN_0c2be4d4(iVar9,0x2cb4f608);
          uVar45 = CONCAT44(uStack_70._4_4_,(int *)uStack_70);
code_r0x0c2c1d0a:
          uStack_70 = uVar45;
          FUN_0c2be4d4(iVar9,0x2cb4f5e4);
          uVar45 = uStack_70;
          goto code_r0x0c2c1d12;
        }
        uVar42 = FUN_0c2c0f74(uVar10);
        uVar28 = 0xe7;
        uVar15 = 1;
        goto code_r0x0c2c18ca;
      }
      if (uVar17 < 0x100) goto FUN_0c2c1544;
code_r0x0c2c156c:
      param_1 = 0;
      uVar45 = uStack_70;
code_r0x0c2c1572:
      do {
        uVar28 = param_1 + 1;
        uStack_70 = uVar45;
        FUN_0c2c0ad8(uVar10,param_1,param_1,param_1,param_1);
        param_1 = uVar28;
        uVar45 = uStack_70;
      } while (uVar28 != 0x100);
      if ((*(char *)(iVar9 + 0x17b) != '\x06') && (*(short *)(iVar9 + 0x174) == 0)) {
        uVar21 = 0x100;
        uVar28 = 0x100;
        goto code_r0x0c2c1186;
      }
      if (iStack_bc == 2) {
        uVar28 = (uint)((int)puStack_ac * 0xff) >> 0xf;
        puVar36 = (uint *)(((uint)*(ushort *)(uVar28 * 2 + 0x2ccfd534) +
                           ((uint)*(byte *)(uVar28 + 0x2ccfd334) *
                            ((uint)((int)puStack_ac * 0x1fe0000) >> 0x11) >> 0xc)) * 0x10000 >> 0x18
                          );
        FUN_0c2bfe30(uVar10,puVar36,puStack_ac,puStack_ac,puStack_ac,0,2);
        iVar16 = 1;
        puStack_ac = puVar36;
      }
      else {
        iVar16 = 1;
      }
code_r0x0c2c1aee:
      uVar28 = 0x100;
      uStack_a4 = 0;
      uStack_a2 = puStack_ac._0_2_;
      uStack_a0 = puStack_ac._0_2_;
      uStack_9e = puStack_ac._0_2_;
      uStack_9c = puStack_ac._0_2_;
      FUN_0c2c2a64(iVar9,&uStack_a4,1,0,0);
      uVar42 = CONCAT44(extraout_r1_51,0x100);
      if (*(short *)(iVar9 + 0x174) != 0) goto code_r0x0c2c18d8;
    }
    else {
      uVar39 = *(uint *)(iStack_b0 + 0x18);
      if ((uVar17 != 6) && (*(short *)(iVar9 + 0x174) == 0)) {
        if (0xd7 < uVar39) {
          iVar16 = 0;
          iVar22 = 0;
          do {
            iVar29 = 0;
            iVar37 = iVar16;
            do {
              iVar38 = 0;
              iVar27 = iVar37;
              do {
                iVar20 = iVar38 + 0x33;
                FUN_0c2c0ad8(uVar10,iVar27,iVar22,iVar29,iVar38);
                iVar27 = iVar27 + 1;
                iVar38 = iVar20;
              } while (iVar20 != 0x132);
              iVar29 = iVar29 + 0x33;
              iVar37 = iVar37 + 6;
            } while (iVar29 != 0x132);
            iVar22 = iVar22 + 0x33;
            iVar16 = iVar16 + 0x24;
          } while (iVar16 != 0xd8);
code_r0x0c2c1114:
          uVar28 = 0x100;
          uVar15 = 3;
          uVar21 = 0xd8;
          goto code_r0x0c2c1186;
        }
code_r0x0c2c1d22:
        uStack_70 = uVar45;
        FUN_0c2be4d4(iVar9,0x2cb4f6a4);
        uVar45 = uStack_70;
        goto code_r0x0c2c1d2a;
      }
      if ((uVar47 & 0x100000000) == 0) {
        iVar16 = (uVar40 & 3) + 1;
        iVar16 = -((int)(uVar40 << 0x1d) >> 0x1f) * iVar16 + iVar16;
        if (uVar39 < 0xf4) goto code_r0x0c2c1ce2;
        iVar22 = 0;
        iVar37 = 0;
        do {
          iVar38 = 0;
          iVar29 = iVar22;
          do {
            iVar27 = 0;
            iVar20 = iVar29;
            do {
              iVar26 = iVar27 + 0x33;
              FUN_0c2c0ad8(uVar10,iVar20,iVar37,iVar38,iVar27);
              iVar20 = iVar20 + 1;
              iVar27 = iVar26;
            } while (iVar26 != 0x132);
            iVar38 = iVar38 + 0x33;
            iVar29 = iVar29 + 6;
          } while (iVar38 != 0x132);
          iVar37 = iVar37 + 0x33;
          iVar22 = iVar22 + 0x24;
        } while (iVar22 != 0xd8);
        FUN_0c2bfe30(uVar10,0xd8,puStack_b4,puStack_ac,puStack_b8,0,iStack_bc);
        puVar36 = puStack_b4;
        puVar13 = puStack_ac;
        puVar19 = puStack_ac;
        if (iStack_bc == 2) {
          uVar15 = (uint)((int)puStack_b4 * 0xff) >> 0xf;
          uVar39 = (uint)((int)puStack_ac * 0xff) >> 0xf;
          uVar28 = (uint)((int)puStack_b8 * 0xff) >> 0xf;
          puVar36 = (uint *)(((uint)*(ushort *)(uVar15 * 2 + 0x2ccfd534) +
                             (((uint)((int)puStack_b4 * 0x1fe0000) >> 0x11) *
                              (uint)*(byte *)(uVar15 + 0x2ccfd334) >> 0xc)) * 0x10000 >> 0x18);
          puVar13 = (uint *)(((uint)*(ushort *)(uVar28 * 2 + 0x2ccfd534) +
                             ((uint)*(byte *)(uVar28 + 0x2ccfd334) *
                              ((uint)((int)puStack_b8 * 0x1fe0000) >> 0x11) >> 0xc)) * 0x10000 >>
                            0x18);
          puVar19 = (uint *)(((uint)*(ushort *)(uVar39 * 2 + 0x2ccfd534) +
                             ((uint)*(byte *)(uVar39 + 0x2ccfd334) *
                              ((uint)((int)puStack_ac * 0x1fe0000) >> 0x11) >> 0xc)) * 0x10000 >>
                            0x18);
        }
        iVar16 = FUN_0c130b48(iVar16 * 0xd8 + *(int *)(uVar10 + 0xc),
                              iVar16 * (((int)puVar13 * 5 + 0x82U >> 8) +
                                        (((int)puVar19 * 5 + 0x82U >> 8) +
                                        ((int)puVar36 * 5 + 0x82U >> 8) * 6) * 6 & 0xff) +
                              *(int *)(uVar10 + 0xc),iVar16);
        if (iVar16 == 0) {
          uStack_a2 = (undefined2)uVar43;
          uStack_a4 = 0;
          uStack_a0 = puStack_ac._0_2_;
          uStack_9c = puStack_ac._0_2_;
          uStack_9e = SUB42(puStack_b8,0);
          FUN_0c2c2a64(iVar9,&uStack_a4,1,0,0);
          goto code_r0x0c2c1114;
        }
        uVar28 = 0;
        iVar16 = 0xe5;
        do {
          uVar39 = 0;
          iVar22 = iVar16 + -9;
          do {
            iVar37 = iVar22;
            uVar15 = 0;
            iVar22 = iVar37 + -3;
            do {
              iVar29 = iVar22 + 1;
              uVar21 = FUN_0c2c09b4(uVar10,uVar28,1,0x80,puStack_b4,iStack_bc);
              uVar7 = FUN_0c2c09b4(uVar10,uVar39,1,0x80,puStack_ac);
              uVar8 = FUN_0c2c09b4(uVar10,uVar15,1,0x80,puStack_b8);
              FUN_0c2bfe30(uVar10,iVar22,uVar21,uVar7,uVar8,0,iStack_bc);
              uVar15 = uVar15 << 1 | 0x7f;
              iVar22 = iVar29;
            } while (iVar29 != iVar37);
            uVar39 = uVar39 << 1 | 0x7f;
            iVar22 = iVar37 + 3;
          } while (iVar16 != iVar37 + 3);
          uVar28 = uVar28 << 1 | 0x7f;
          iVar16 = iVar37 + 0xc;
        } while (iVar37 != 0xf4);
      }
      else {
        if (uVar39 < 0xf4) {
          FUN_0c2be4d4(iVar9,0x2cb4f654);
          uVar45 = uStack_70;
code_r0x0c2c1ce2:
          uStack_70 = uVar45;
          FUN_0c2be4d4(iVar9,0x2cb4f67c);
          uVar45 = uStack_70;
          goto code_r0x0c2c1cea;
        }
        iVar16 = 0;
        iVar22 = 0;
        do {
          iVar29 = 0;
          iVar37 = iVar22;
          do {
            iVar38 = 0;
            iVar27 = iVar37;
            do {
              iVar20 = iVar38 + 0x33;
              FUN_0c2c0ad8(uVar10,iVar27,iVar16,iVar29,iVar38);
              iVar27 = iVar27 + 1;
              iVar38 = iVar20;
            } while (iVar20 != 0x132);
            iVar29 = iVar29 + 0x33;
            iVar37 = iVar37 + 6;
          } while (iVar29 != 0x132);
          iVar16 = iVar16 + 0x33;
          iVar22 = iVar22 + 0x24;
        } while (iVar22 != 0xd8);
        FUN_0c2bfe30(uVar10,0xd8,0xff,0xff,0xff,0,1);
        uVar28 = 0xe5;
        uVar39 = 0;
        do {
          uVar40 = 0;
          uVar15 = uVar28 - 9;
          do {
            uVar34 = uVar15;
            uVar17 = 0;
            uVar15 = uVar34 - 3;
            do {
              uVar31 = uVar15 + 1;
              FUN_0c2bfe30(uVar10,uVar15,uVar39,uVar40,uVar17,0x80,1);
              uVar17 = uVar17 << 1 | 0x7f;
              uVar15 = uVar31;
            } while (uVar31 != uVar34);
            uVar40 = uVar40 << 1 | 0x7f;
            uVar15 = uVar34 + 3;
          } while (uVar34 + 3 != uVar28);
          uVar39 = uVar39 << 1 | 0x7f;
          uVar28 = uVar34 + 0xc;
        } while (uVar34 != 0xf4);
      }
      uVar42 = CONCAT44(uVar28,0xf4);
      uVar28 = 0xd8;
      uVar15 = 4;
code_r0x0c2c18ca:
      uVar21 = (undefined4)uVar42;
      if (*(short *)(iVar9 + 0x174) == 0) goto code_r0x0c2c1186;
      iVar16 = 1;
code_r0x0c2c18d8:
      if (-1 < (int)((uint)*(byte *)(iVar9 + 0x17b) << 0x1d)) {
        FUN_0c2c2d08(iVar9);
        uVar42 = CONCAT44(extraout_r1_50,(int)uVar42);
      }
    }
    uVar21 = (undefined4)uVar42;
    if (iVar16 == 1) goto code_r0x0c2c1186;
    break;
  case 3:
    puVar18 = *(undefined1 **)(iVar9 + 0x168);
    uVar39 = (uint)*(ushort *)(iVar9 + 0x174);
    if (uVar39 == 0) {
      iVar16 = 0;
      uVar40 = 0;
    }
    else {
      iVar16 = *(int *)(iVar9 + 0x1dc);
      if (iVar16 == 0) {
        uVar40 = 0;
        uVar39 = 0;
      }
      else {
        uVar40 = ~uVar40 & 1;
      }
    }
    uVar17 = (uint)*(ushort *)(iVar9 + 0x16c);
    param_1 = uVar17;
    if (0xff < uVar17) {
      param_1 = 0x100;
    }
    if (param_1 <= *(uint *)(iStack_b0 + 0x18)) {
      if (uVar17 != 0) {
        if (uVar40 == 0) {
          if (uVar39 != 0) {
            uVar28 = uVar39;
            if (param_1 <= uVar39) {
              uVar28 = param_1;
            }
            puVar33 = (undefined1 *)(iVar16 + -1);
            puVar30 = puVar18;
            uVar15 = 0;
            do {
              puVar1 = puVar30 + 1;
              uVar3 = *puVar30;
              puVar33 = puVar33 + 1;
              puVar2 = puVar30 + 2;
              puVar30 = puVar30 + 3;
              uVar39 = uVar15 + 1;
              FUN_0c2bfe30(uVar10,uVar15,uVar3,*puVar1,*puVar2,*puVar33,3);
              uVar15 = uVar39;
            } while (uVar39 < uVar28);
            uVar17 = extraout_r1_35;
            uVar45 = uStack_70;
            if (param_1 <= uVar39) goto code_r0x0c2c127e;
          }
          puVar18 = puVar18 + uVar39 * 3;
          do {
            uVar28 = uVar39 + 1;
            FUN_0c2bfe30(uVar10,uVar39,*puVar18,puVar18[1],puVar18[2],0xff,3);
            puVar18 = puVar18 + 3;
            uVar17 = extraout_r1_36;
            uVar39 = uVar28;
            uVar45 = uStack_70;
          } while (uVar28 < param_1);
        }
        else {
          uVar28 = uVar39;
          if (uVar39 != 0) {
            uVar28 = 0;
            if (param_1 <= uVar39) {
              uVar39 = param_1;
            }
            pbVar35 = (byte *)(iVar16 + -1);
            puVar33 = puVar18;
            do {
              pbVar35 = pbVar35 + 1;
              bVar14 = *pbVar35;
              uStack_70 = uVar45;
              if (bVar14 == 0xff) {
                FUN_0c2bfe30(uVar10,uVar28,*puVar33,puVar33[1],puVar33[2],0xff,3);
                uVar17 = extraout_r1_45;
                uVar45 = uStack_70;
              }
              else if (bVar14 == 0) {
                FUN_0c2bfe30(uVar10,uVar28,puStack_b4,puStack_ac,puStack_b8,0,iStack_bc);
                uVar17 = extraout_r1_43;
                uVar45 = uStack_70;
              }
              else {
                uVar21 = FUN_0c2c09b4(uVar10,*puVar33,3,bVar14,puStack_b4);
                uVar7 = FUN_0c2c09b4(uVar10,puVar33[1],3,*pbVar35,puStack_ac);
                uVar8 = FUN_0c2c09b4(uVar10,puVar33[2],3,*pbVar35,puStack_b8);
                uVar15 = (uint)*pbVar35;
                if (iStack_bc == 2) {
                  uVar15 = uVar15 * 0x101;
                }
                FUN_0c2bfe30(uVar10,uVar28,uVar21,uVar7,uVar8,uVar15,iStack_bc);
                uVar17 = extraout_r1_46;
                uVar45 = uStack_70;
              }
              uVar28 = uVar28 + 1;
              puVar33 = puVar33 + 3;
            } while (uVar28 < uVar39);
            if (param_1 <= uVar28) goto code_r0x0c2c127e;
          }
          puVar18 = puVar18 + uVar28 * 3;
          uStack_70 = uVar45;
          do {
            uVar39 = uVar28 + 1;
            FUN_0c2bfe30(uVar10,uVar28,*puVar18,puVar18[1],puVar18[2],0xff,3);
            puVar18 = puVar18 + 3;
            uVar17 = extraout_r1_44;
            uVar28 = uVar39;
            uVar45 = uStack_70;
          } while (uVar39 < param_1);
        }
      }
      goto code_r0x0c2c127e;
    }
code_r0x0c2c1d2a:
    uStack_70 = uVar45;
    FUN_0c2be4d4(iVar9,0x2cb4f6c4);
    FUN_0c2be4d4(iVar9,0x2cb4f50c);
    uVar17 = extraout_r1_54;
    goto code_r0x0c2c1d3a;
  case 4:
    uVar15 = uVar40 & 1;
    uVar39 = *(uint *)(iStack_b0 + 0x18);
    if ((uVar47 & 0x100000000) == 0) {
      if (((uVar47 & 0x200000000) == 0) ||
         ((puStack_b4 == puStack_ac && (puStack_b4 == puStack_b8)))) {
        if (0xff < uVar39) {
          iVar16 = 0;
          do {
            iVar22 = iVar16 + 1;
            FUN_0c2c0ad8(uVar10,iVar16,iVar16,iVar16,iVar16);
            iVar16 = iVar22;
          } while (iVar22 != 0x100);
joined_r0x0c2c180a:
          if (iStack_bc == 2) {
                    /* WARNING: Read-only address (ram,0x0c2014f0) is written */
            uVar28 = (uint)((int)puStack_ac * 0xff) >> 0xf;
            puVar36 = (uint *)(((uint)*(ushort *)(uVar28 * 2 + 0x2ccfd534) +
                               ((uint)*(byte *)(uVar28 + 0x2ccfd334) *
                                ((uint)((int)puStack_ac * 0x1fe0000) >> 0x11) >> 0xc)) * 0x10000 >>
                              0x18);
            FUN_0c2bfe30(uVar10,puVar36,puStack_ac,puStack_ac,puStack_ac,0xffff,2);
            puStack_ac = puVar36;
          }
          uStack_a4 = 0;
          uStack_a2 = puStack_ac._0_2_;
          uStack_a0 = puStack_ac._0_2_;
          uStack_9e = puStack_ac._0_2_;
          uStack_9c = puStack_ac._0_2_;
          FUN_0c2c2a64(iVar9,&uStack_a4,1,0,0);
          goto code_r0x0c2c1508;
        }
code_r0x0c2c1d12:
        uStack_70 = uVar45;
        FUN_0c2be4d4(iVar9,0x2cb4f5bc);
        uVar45 = uStack_70;
        goto code_r0x0c2c1d1a;
      }
      if (uVar39 < 0x100) goto code_r0x0c2c1d0a;
      uVar28 = 0x73;
      iVar16 = 0;
      do {
        uVar39 = uVar28 / 0xe7;
        iVar22 = iVar16 + 1;
        FUN_0c2c0ad8(uVar10,iVar16,uVar39,uVar39,uVar39,1);
        uVar28 = uVar28 + 0x100;
        iVar16 = iVar22;
      } while (iVar22 != 0xe7);
      if (iStack_bc == 2) {
        FUN_0c2bfe30(uVar10,0xe7,puStack_b4,puStack_ac,puStack_b8,0xffff,2);
      }
      else {
        FUN_0c2bfe30(uVar10,0xe7,puStack_b4,puStack_ac,puStack_b8,0xff,1);
        puStack_b4 = (uint *)(uint)*(ushort *)((int)puStack_b4 * 2 + 0x2ccfd934);
        puStack_ac = (uint *)(uint)*(ushort *)((int)puStack_ac * 2 + 0x2ccfd934);
        puStack_b8 = (uint *)(uint)*(ushort *)((int)puStack_b8 * 2 + 0x2ccfd934);
      }
      iVar16 = 1;
      iVar22 = (int)puStack_b4 * -0x33;
      iStack_bc = (int)puStack_b4 * 0xcc;
      iVar37 = (int)puStack_ac * -0x33;
      puStack_b4 = (uint *)((int)puStack_ac * 0xcc);
      puStack_ac = (uint *)((int)puStack_b8 * 0xcc);
      do {
        iVar29 = iVar16 * 6 + 0xe2;
        puVar24 = (ushort *)0x2ccfd934;
        do {
          puVar25 = puVar24 + 0x33;
          iVar38 = iVar16 * (uint)*puVar24 * 0x33;
          uVar39 = (uint)(iVar38 + (int)puStack_ac) >> 0xf;
          uVar28 = (uint)(iVar38 + (int)puStack_b4) >> 0xf;
          uVar15 = (uint)(iVar38 + iStack_bc) >> 0xf;
          FUN_0c2c0ad8(uVar10,iVar29,
                       ((uint)*(ushort *)(uVar15 * 2 + 0x2ccfd534) +
                       ((iVar38 + iStack_bc & 0x7fffU) * (uint)*(byte *)(uVar15 + 0x2ccfd334) >> 0xc
                       )) * 0x10000 >> 0x18,
                       ((uint)*(ushort *)(uVar28 * 2 + 0x2ccfd534) +
                       ((iVar38 + (int)puStack_b4 & 0x7fffU) * (uint)*(byte *)(uVar28 + 0x2ccfd334)
                       >> 0xc)) * 0x10000 >> 0x18,
                       ((uint)*(ushort *)(uVar39 * 2 + 0x2ccfd534) +
                       ((uint)*(byte *)(uVar39 + 0x2ccfd334) * (iVar38 + (int)puStack_ac & 0x7fffU)
                       >> 0xc)) * 0x10000 >> 0x18,1);
          iVar29 = iVar29 + 1;
          puVar24 = puVar25;
        } while (puVar25 != (ushort *)0x2ccfdb98);
        iStack_bc = iStack_bc + iVar22;
        iVar16 = iVar16 + 1;
        puStack_b4 = (uint *)((int)puStack_b4 + iVar37);
        puStack_ac = (uint *)((int)puStack_ac + (int)puStack_b8 * -0x33);
      } while (iVar16 != 5);
      uVar28 = 0xe7;
      uVar15 = 1;
      uVar21 = 0x100;
    }
    else {
      if (uVar39 < 0x100) {
code_r0x0c2c1d1a:
        uStack_70 = uVar45;
        FUN_0c2be4d4(iVar9,0x2cb4f594);
        uVar45 = uStack_70;
        goto code_r0x0c2c1d22;
      }
      uVar21 = FUN_0c2c0f74(uVar10);
      uVar28 = 0xe7;
    }
code_r0x0c2c1186:
    FUN_0c2c2b50(iVar9,0,220000);
    uVar42 = CONCAT44(extraout_r1_34,uVar21);
  }
code_r0x0c2c1190:
  uVar17 = (uint)((ulonglong)uVar42 >> 0x20);
  param_1 = (uint)uVar42;
  if (8 < *(byte *)(iVar9 + 0x17c)) {
    FUN_0c2c2af0(iVar9);
    uVar17 = extraout_r1_40;
  }
  uVar45 = uStack_70;
  if ((param_1 < 0x101) && (param_1 <= *(uint *)(iStack_b0 + 0x18))) {
    *(uint *)(iStack_b0 + 0x18) = param_1;
    switch(uVar15) {
    case 1:
      if (uVar28 == 0xe7) goto code_r0x0c2c14aa;
      break;
    case 2:
      goto code_r0x0c2c14c6;
    case 3:
      if (uVar28 == 0x100) goto code_r0x0c2c14aa;
      break;
    case 4:
      if (uVar28 == 0xd8) goto code_r0x0c2c14aa;
      break;
    default:
code_r0x0c2c1d3a:
      if (uVar28 == 0x100) goto code_r0x0c2c129a;
    }
    do {
      FUN_0c2be4d4(iVar9,0x2cb4f728);
      uVar17 = extraout_r1_37;
code_r0x0c2c14c6:
    } while ((param_1 <= uVar28) || (uVar28 != 0xfe));
  }
  else {
code_r0x0c2c15ce:
    do {
      while( true ) {
        uStack_70 = uVar45;
        FUN_0c2be4d4(iVar9,0x2cb4f700);
        uVar45 = uStack_70;
FUN_0c2c15d6:
        uStack_70 = uVar45;
        FUN_0c2cae10(iVar9);
        bVar14 = *(byte *)(iVar9 + 0x17c);
        uVar17 = extraout_r1_42;
        uVar45 = uStack_70;
code_r0x0c2c1288:
        if (8 < bVar14) break;
        if (param_1 <= *(uint *)(iStack_b0 + 0x18)) {
          *(uint *)(iStack_b0 + 0x18) = param_1;
          goto code_r0x0c2c129a;
        }
      }
      uStack_70 = uVar45;
      FUN_0c2c2af0(iVar9);
      uVar17 = extraout_r1_41;
      uVar45 = uStack_70;
    } while (*(uint *)(iStack_b0 + 0x18) < param_1);
code_r0x0c2c1cfa:
    *(uint *)(iStack_b0 + 0x18) = param_1;
code_r0x0c2c129a:
    uVar15 = 0;
  }
code_r0x0c2c14aa:
  *(uint *)(uVar10 + 0x28) = uVar15;
  return CONCAT44(uVar17,1);
LAB_0c20108c:
  FUN_0c1b8294(param_1,uVar21,(int)uVar46,(int)(uVar46 >> 0x20));
  iVar9 = extraout_r1_13;
LAB_0c201096:
  FUN_0c1b8294(param_1,iVar9,puStack_ac,CONCAT22(uStack_9a,uStack_9c));
  piVar11 = extraout_r1_14;
  uVar45 = uStack_68;
LAB_0c200f7c:
  uVar28 = uStack_90;
  uStack_68 = uVar45;
  FUN_0c1ca420(param_1,piVar11,piStack_88,uStack_90,1);
  uVar44 = CONCAT44(uStack_8c,piStack_84);
  uVar42 = CONCAT44(uVar28,piStack_88);
  uVar28 = CONCAT22(uStack_a2,CONCAT11(uStack_a3,uStack_a4));
LAB_0c200ad0:
  uStack_8c = (uint)((ulonglong)uVar44 >> 0x20);
  piStack_84 = (int *)uVar44;
  uVar15 = (uint)((ulonglong)uVar42 >> 0x20);
  piStack_88 = (int *)uVar42;
  iVar9 = *(int *)(param_1 + 0x10);
  uStack_60 = *(undefined8 *)(iVar9 + 0x80);
  *(undefined8 *)(iVar9 + 0x80) = 0x200000000;
  uVar43 = FUN_0c1bf0a8(param_1,iVar9,piStack_50,uStack_4c,0x300000000,0x300000000,1,&uStack_60,2);
  uVar39 = (uint)(uVar43 >> 0x20);
  piVar11 = (int *)uVar43;
  uVar10 = uVar39;
  if ((0xfffffff4 < uStack_60._4_4_) &&
     (iVar9 = *(int *)uStack_60, *(int *)uStack_60 = iVar9 + -1, iVar9 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
    uVar10 = extraout_r1_07;
  }
  if (uVar39 == 6) {
    FUN_0c1b8294(param_1,uVar10,uStack_7c,iStack_80);
    uStack_7c = 0;
    iStack_80 = 6;
    uVar10 = extraout_r1_12;
    uVar48 = uStack_98;
  }
  else {
    uVar48 = uStack_98;
    if ((0xfffffff4ffffffff < uVar43) && (iVar9 = *piVar11, *piVar11 = iVar9 + -1, iVar9 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar10,piVar11,uVar39);
      uVar10 = extraout_r1;
      uVar48 = uStack_98;
    }
  }
  uStack_98._4_4_ = (uint)((ulonglong)uVar48 >> 0x20);
  piVar11 = piStack_50;
  uVar40 = uStack_4c;
  if (0xfffffff4 < uStack_98._4_4_) {
LAB_0c200b50:
    uStack_98._4_4_ = (uint)((ulonglong)uVar48 >> 0x20);
    uStack_98._0_4_ = (int *)uVar48;
    iVar9 = *(int *)uStack_98;
    *(int *)uStack_98 = iVar9 + -1;
    if (iVar9 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar10,(int *)uStack_98,uStack_98._4_4_);
      uStack_98 = uVar48;
      uVar10 = extraout_r1_06;
      uVar48 = uStack_98;
    }
  }
  uStack_98 = uVar48;
  if ((0xfffffff4 < uStack_a8) && (iVar9 = *piStack_84, *piStack_84 = iVar9 + -1, iVar9 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar10,piStack_84,uStack_8c);
    uVar10 = extraout_r1_05;
  }
  if (0xfffffff4ffffffff < uStack_68) {
    uVar10 = *(uint *)uStack_68 - 1;
    *(uint *)uStack_68 = uVar10;
    if ((int)uVar10 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
      uVar10 = extraout_r1_04;
    }
  }
  if (0xfffffff4 < uVar28) {
    piVar32 = (int *)CONCAT22(uStack_9e,uStack_a0);
    iVar9 = *piVar32;
    *piVar32 = iVar9 + -1;
    if (iVar9 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar10,piVar32,
                   CONCAT22(uStack_a2,CONCAT11(uStack_a3,uStack_a4)));
      uVar10 = extraout_r1_03;
    }
  }
  if ((0xfffffff4 < uVar15) && (iVar9 = *piStack_88, *piStack_88 = iVar9 + -1, iVar9 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar10,piStack_88,uStack_90);
    uVar10 = extraout_r1_02;
  }
  if (0xfffffff4 < uStack_54) {
    uVar10 = *puStack_58 - 1;
    *puStack_58 = uVar10;
    if ((int)uVar10 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
      uVar10 = extraout_r1_01;
    }
  }
  uVar42 = CONCAT44(iStack_80,uStack_7c);
  if ((0xfffffff4 < uVar40) &&
     (iVar9 = *piVar11, *piVar11 = iVar9 + -1, uVar42 = CONCAT44(iStack_80,uStack_7c),
     iVar9 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar10,piVar11,uVar40);
    uVar42 = CONCAT44(iStack_80,uStack_7c);
  }
                    /* WARNING: Read-only address (ram,0x0c2014f0) is written */
  return uVar42;
}


