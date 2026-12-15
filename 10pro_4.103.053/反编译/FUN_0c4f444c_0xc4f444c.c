// FUN_0c4f444c @ 0xc4f444c  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0c4f444c(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  undefined4 extraout_r1_19;
  undefined4 extraout_r1_20;
  undefined4 uVar7;
  undefined4 extraout_r1_21;
  undefined4 extraout_r1_22;
  undefined4 extraout_r1_23;
  undefined4 extraout_r1_24;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 in_cr2;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_7c;
  int iStack_74;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint auStack_30 [4];
  
  if (in_stack_00000000 != 3) {
    return 0x300000000;
  }
  piVar1 = (int *)FUN_0c4f0eec();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(4,0,0x2cc206f8,0x2cc250e8);
    return 0x300000000;
  }
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x34))();
  if (puVar2 != (undefined4 *)0x0) {
    auStack_30[0] = 0;
    iVar3 = FUN_0c4c1938(param_1,auStack_30,*in_stack_00000004,in_stack_00000004[1]);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc25058,0x2cc250e8);
      return 0x300000000;
    }
    uVar13 = FUN_0c4ca2a8(puVar2,auStack_30[0]);
    if ((int)uVar13 != 0) {
      uVar4 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar13 >> 0x20),in_stack_00000004[2],
                           in_stack_00000004[3]);
      uVar11 = in_stack_00000004[4];
      uVar12 = in_stack_00000004[5];
      uVar5 = FUN_0c4ef9ac(uVar4,0);
      FUN_0c4c19e0(param_1,uVar4);
      auStack_30[1] = 1;
      iVar3 = FUN_0c4ffe38(param_1,auStack_30 + 1,uVar11,uVar12);
      if (iVar3 != 0) {
        FUN_0c4d58ac((int)uVar13,uVar5 & 0xfff | (auStack_30[1] & 0xf) << 0xc,auStack_30[2],
                     auStack_30[3]);
        return 0x300000000;
      }
      FUN_0ca4ef40(3,0,0x2cc251b8,0x2cc250e8);
      return 0x300000000;
    }
    FUN_0ca4ef40(3,0,0x2cc25190,0x2cc250e8);
    return 0x300000000;
  }
  puVar9 = (undefined4 *)0x2cc250e8;
  FUN_0ca4ef40(3,0,0x2cc1ec64);
  puVar8 = puVar2;
  uVar13 = FUN_0ca3dfe4(0x2cc24f70,0x133);
  *puVar9 = (int)uVar13;
  *(int *)((int)puVar9 + (int)((ulonglong)uVar13 >> 0x20)) = (int)uVar13;
  puVar8[0xb30943e] = 0x80000000;
  *(undefined1 *)(puVar8 + -0x2f03600) = 0;
  *puVar8 = 0x80000000;
  *(undefined4 *)((int)auStack_30 + (int)puVar9) = 0x80000000;
  coprocessor_storelong(0xc,in_cr2,0x133);
  uStack_60 = 0xd14b2800;
  uStack_64 = 0xf43f2800;
  uStack_6c = 0xfffffe2f;
  puStack_68 = puVar2;
  piVar1 = (int *)FUN_0c4f0eec();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(4,0,0x2cc206f8,0x2cc251ec,0x1e6);
    return 0x300000000;
  }
  iVar3 = (**(code **)(*piVar1 + 0x34))();
  if (iVar3 == 0) {
    puVar9 = (undefined4 *)0x1e6;
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc251ec,0x1e6,0x2cc25258,0x2cc25200,0x2cd054b0,0x2cc24eb8);
    FUN_0ca3dfe4(0x2cc24f70,0x1e6,0);
    iVar3 = FUN_0c4c1014(0x80000000,extraout_r1_10,uRam2cc25160,uRam2cc25164);
    uVar4 = 0;
    if (iVar3 == 0) goto LAB_0c4f461a;
    uStack_a0 = uRam2cc25160;
    uStack_9c = uRam2cc25164;
  }
  else {
    uStack_94 = 0;
    iVar6 = FUN_0c4c1938(0x80000000,&uStack_94,uRam2cc25150,uRam2cc25154);
    if (iVar6 == 0) {
      FUN_0ca4ef40(3,0,0x2cc25058,0x2cc251ec,0x1e9);
      return 0x300000000;
    }
    iVar6 = FUN_0c4ca2a8(iVar3,uStack_94);
    if (iVar6 == 0) {
      FUN_0ca4ef40(3,0,0x2cc25298,0x2cc251ec,0x1ef,uStack_94);
      return 0x300000000;
    }
    FUN_0c4ca4b0(&uStack_7c,iVar3,iVar6);
    uVar4 = FUN_0c4c1968(0x80000000,extraout_r1,uRam2cc25158,uRam2cc2515c);
LAB_0c4f461a:
    uStack_a0 = 0;
    uStack_9c = 3;
  }
  uVar13 = FUN_0c4c1718(0x80000000);
  uVar12 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar11 = (undefined4)uVar13;
  iVar3 = func_0x0c597140(uVar4,0x2cc1d584);
  if (iVar3 == 0) {
    uVar14 = FUN_0c4c0ef4(uStack_a0,uStack_9c);
    if ((int)uVar14 == 0) {
      iVar3 = FUN_0c4c225c(0x80000000,(int)((ulonglong)uVar14 >> 0x20),uStack_a0,uStack_9c);
      if (iVar3 != 1) goto LAB_0c4f46f4;
      FUN_0c4c22f4(0x80000000,0,uStack_a0,uStack_9c,0);
      uVar7 = extraout_r1_00;
    }
    else {
      FUN_0c4c17a8(0x80000000,0);
      uVar7 = extraout_r1_08;
    }
    uVar10 = 0x2cbf7584;
    goto LAB_0c4f46e8;
  }
  iVar3 = func_0x0c597140(uVar4,0x2cc1cdd0);
  if (iVar3 == 0) {
    uVar14 = FUN_0c4c0ef4(uStack_a0,uStack_9c);
    if ((int)uVar14 == 0) {
      iVar3 = FUN_0c4c225c(0x80000000,(int)((ulonglong)uVar14 >> 0x20),uStack_a0,uStack_9c);
      if (iVar3 != 1) goto LAB_0c4f46f4;
      FUN_0c4c22f4(0x80000000,0,uStack_a0,uStack_9c,0);
      uVar7 = extraout_r1_11;
    }
    else {
      FUN_0c4c1798(0x80000000,1);
      uVar7 = extraout_r1_07;
    }
    FUN_0c4c16b4(0x80000000,uVar7,uVar11,uVar12,0x2cc1cdd0);
    goto LAB_0c4f46f4;
  }
  iVar3 = func_0x0c597140(uVar4,0x2cc1d068);
  if (iVar3 == 0) {
    uVar14 = FUN_0c4c0ef4(uStack_a0,uStack_9c);
    if ((int)uVar14 == 0) {
      iVar3 = FUN_0c4c225c(0x80000000,(int)((ulonglong)uVar14 >> 0x20),uStack_a0,uStack_9c);
      if (iVar3 != 1) {
        if (iVar3 == 2) {
          FUN_0c4c22f4(0x80000000,0,uStack_a0,uStack_9c,0);
          FUN_0c4c22f4(0x80000000,extraout_r1_20,uStack_a0,uStack_9c,1);
          FUN_0c4c16b4(0x80000000,7,uVar11,uVar12,0x2cbf7584);
          uVar7 = 7;
          uVar10 = 0x2cc20b88;
        }
        else {
          if (iVar3 != 3) goto LAB_0c4f46f4;
          uVar7 = 0;
LAB_0c4f497e:
          FUN_0c4c22f4(0x80000000,uVar7,uStack_a0,uStack_9c,0);
          FUN_0c4c22f4(0x80000000,extraout_r1_14,uStack_a0,uStack_9c,1);
          FUN_0c4c22f4(0x80000000,extraout_r1_15,uStack_a0,uStack_9c,2);
          FUN_0c4c16b4(0x80000000,extraout_r1_16,uVar11,uVar12,0x2cc1bd54);
          FUN_0c4c16b4(0x80000000,extraout_r1_17,uVar11,uVar12,0x2cc1bd64);
          uVar10 = 0x2cc20b88;
          uVar7 = extraout_r1_16;
        }
        goto LAB_0c4f46e8;
      }
      FUN_0c4c22f4(0x80000000,0,uStack_a0,uStack_9c,0);
      uVar7 = extraout_r1_18;
    }
    else {
      FUN_0c4c17a8(0x80000000,0);
      uVar7 = extraout_r1_01;
    }
    uVar10 = 0x2cbf7584;
LAB_0c4f46d2:
    FUN_0c4c16b4(0x80000000,uVar7,uVar11,uVar12,uVar10);
    FUN_0c4c1778(0x80000000,0x2cbc3d68);
    uVar10 = 0x2cc20b88;
    uVar7 = extraout_r1_02;
  }
  else {
    iVar3 = func_0x0c597140(uVar4,0x2cc1d074);
    if (iVar3 == 0) {
      uVar14 = FUN_0c4c0ef4(uStack_a0,uStack_9c);
      if ((int)uVar14 == 0) {
        uVar14 = FUN_0c4c225c(0x80000000,(int)((ulonglong)uVar14 >> 0x20),uStack_a0,uStack_9c);
        uVar7 = (undefined4)((ulonglong)uVar14 >> 0x20);
        iVar3 = (int)uVar14;
        if (iVar3 == 1) {
          FUN_0c4c22f4(0x80000000,0,uStack_a0,uStack_9c,0);
          FUN_0c4c16b4(0x80000000,extraout_r1_21,uVar11,uVar12,0x2cc1bd54);
          FUN_0c4c17a8(0x80000000,0);
          uVar7 = extraout_r1_22;
        }
        else {
          if (iVar3 != 2) {
            if (iVar3 != 3) goto LAB_0c4f46f4;
            goto LAB_0c4f497e;
          }
          FUN_0c4c22f4(0x80000000,uVar7,uStack_a0,uStack_9c,0);
          FUN_0c4c22f4(0x80000000,extraout_r1_23,uStack_a0,uStack_9c,1);
          FUN_0c4c16b4(0x80000000,extraout_r1_24,uVar11,uVar12,0x2cc1bd54);
          uVar7 = extraout_r1_24;
        }
        uVar10 = 0x2cc1bd64;
        goto LAB_0c4f46d2;
      }
      FUN_0c4c17a8(0x80000000,0);
      FUN_0c4c16b4(0x80000000,7,uVar11,uVar12,0x2cc1bd54);
      FUN_0c4c17a8(0x80000000,0);
      FUN_0c4c16b4(0x80000000,extraout_r1_12,uVar11,uVar12,0x2cc1bd64);
      FUN_0c4c1778(0x80000000,0x2cbc3d68);
      uVar10 = 0x2cc20b88;
      uVar7 = extraout_r1_13;
    }
    else {
      uVar14 = func_0x0c597140(uVar4,0x2cbf0a94);
      if ((int)uVar14 != 0) {
        uVar14 = func_0x0c597140(uVar4,0x2cc1cde8);
        if ((int)uVar14 == 0) {
          uVar14 = FUN_0c4c225c(0x80000000,(int)((ulonglong)uVar14 >> 0x20),uStack_a0,uStack_9c);
          if ((int)uVar14 == 1) {
            uVar13 = FUN_0c4c22f4(0x80000000,(int)((ulonglong)uVar14 >> 0x20),uStack_a0,uStack_9c,0)
            ;
            FUN_0c4c1044(0x80000000,(int)((ulonglong)uVar13 >> 0x20),uVar11,uVar12);
          }
          else {
            FUN_0ca4ef40(3,0,0x2cc25318,0x2cc252cc,0x1d7,uVar4);
          }
        }
        goto LAB_0c4f46f4;
      }
      uVar14 = FUN_0c4c225c(0x80000000,(int)((ulonglong)uVar14 >> 0x20),uStack_a0,uStack_9c);
      if ((int)uVar14 != 2) {
        FUN_0ca4ef40(3,0,0x2cc252e4,0x2cc252cc,0x1ce,uVar4);
        goto LAB_0c4f46f4;
      }
      FUN_0c4c22f4(0x80000000,(int)((ulonglong)uVar14 >> 0x20),uStack_a0,uStack_9c,0);
      FUN_0c4c22f4(0x80000000,extraout_r1_19,uStack_a0,uStack_9c,1);
      FUN_0c4c16b4(0x80000000,7,uVar11,uVar12,0x2cc18a50);
      uVar7 = 7;
      uVar10 = 0x2cbef4a4;
    }
  }
LAB_0c4f46e8:
  FUN_0c4c16b4(0x80000000,uVar7,uVar11,uVar12,uVar10);
LAB_0c4f46f4:
  iVar3 = iStack_74;
  if (-1 < (int)(uStack_7c << 0x1f)) {
    iVar3 = (int)&uStack_7c + 1;
  }
  uStack_90 = uVar13;
  uStack_88 = FUN_0c4c1778(0x80000000,iVar3);
  uVar14 = FUN_0c4c16a4(0x80000000,(int)((ulonglong)uStack_88 >> 0x20),puVar8,puVar9,0x2cc21074);
  uVar12 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = FUN_0c4c19b0(0x80000000,uVar12,(int)uVar14,uVar12,puVar8,puVar9,1,&uStack_88);
  uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar13 = FUN_0c4c16a4(0x80000000,uVar7,(int)uVar15,uVar7,uVar4);
  uVar10 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar11 = (undefined4)uVar13;
  uVar16 = FUN_0c4c1004(0x80000000,uVar10,uVar11,uVar10);
  uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar13 = uStack_90;
  if ((int)uVar16 != 0) {
    uVar13 = FUN_0c4c19b0(0x80000000,uVar4,uVar11,uVar10,uVar15,1,&uStack_90);
    uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
    FUN_0c4c1044(0x80000000,uVar4,(int)uVar13,uVar4);
    uVar4 = extraout_r1_09;
    uVar13 = uStack_90;
  }
  uStack_90._4_4_ = (undefined4)((ulonglong)uVar13 >> 0x20);
  uStack_90._0_4_ = (undefined4)uVar13;
  FUN_0c4c1044(0x80000000,uVar4,(undefined4)uStack_90,uStack_90._4_4_);
  uStack_90 = uVar13;
  FUN_0c4c1044(0x80000000,extraout_r1_03,(undefined4)uStack_88,uStack_88._4_4_);
  FUN_0c4c1044(0x80000000,extraout_r1_04,(int)uVar14,uVar12);
  FUN_0c4c1044(0x80000000,extraout_r1_05,(int)uVar15,uVar7);
  FUN_0c4c1044(0x80000000,extraout_r1_06,uVar11,uVar10);
  if ((int)(uStack_7c << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_74,uStack_7c & 0xfffffffe);
  }
  return 0x300000000;
}


