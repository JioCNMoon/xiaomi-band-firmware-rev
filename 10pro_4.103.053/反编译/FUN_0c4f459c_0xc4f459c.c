// FUN_0c4f459c @ 0xc4f459c  (thumb)

undefined8
FUN_0c4f459c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar6;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  uint extraout_r1_10;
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
  undefined4 uVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_34;
  int iStack_2c;
  
  if (param_5 < 2) {
    return 0x300000000;
  }
  piVar1 = (int *)FUN_0c4f0eec();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(4,0,0x2cc206f8,0x2cc251ec,0x1e6);
    return 0x300000000;
  }
  iVar2 = (**(code **)(*piVar1 + 0x34))();
  if (iVar2 == 0) {
    param_4 = 0x1e6;
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc251ec,0x1e6,0x2cc25258,0x2cc25200,0x2cd054b0,0x2cc24eb8);
    FUN_0ca3dfe4(0x2cc24f70,0x1e6,0);
    lVar9 = (ulonglong)extraout_r1_10 << 0x20;
LAB_0c4f485c:
    uVar6 = (undefined4)lVar9;
    iVar2 = FUN_0c4c1014(param_1,(int)((ulonglong)lVar9 >> 0x20),param_6[4],param_6[5]);
    if (iVar2 == 0) goto LAB_0c4f461a;
    uStack_58 = param_6[4];
    uStack_54 = param_6[5];
  }
  else {
    uStack_4c = 0;
    iVar3 = FUN_0c4c1938(param_1,&uStack_4c,*param_6,param_6[1]);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc25058,0x2cc251ec,0x1e9);
      return 0x300000000;
    }
    iVar3 = FUN_0c4ca2a8(iVar2,uStack_4c);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc25298,0x2cc251ec,0x1ef,uStack_4c);
      return 0x300000000;
    }
    FUN_0c4ca4b0(&uStack_34,iVar2,iVar3);
    lVar9 = FUN_0c4c1968(param_1,extraout_r1,param_6[2],param_6[3]);
    uVar6 = (undefined4)lVar9;
    if (param_5 == 3) goto LAB_0c4f485c;
LAB_0c4f461a:
    uStack_58 = 0;
    uStack_54 = 3;
  }
  uVar10 = FUN_0c4c1718(param_1);
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar4 = (undefined4)uVar10;
  iVar2 = func_0x0c597140(uVar6,0x2cc1d584);
  if (iVar2 == 0) {
    uVar11 = FUN_0c4c0ef4(uStack_58,uStack_54);
    if ((int)uVar11 == 0) {
      iVar2 = FUN_0c4c225c(param_1,(int)((ulonglong)uVar11 >> 0x20),uStack_58,uStack_54);
      if (iVar2 != 1) goto LAB_0c4f46f4;
      FUN_0c4c22f4(param_1,0,uStack_58,uStack_54,0);
      uVar7 = extraout_r1_00;
    }
    else {
      FUN_0c4c17a8(param_1,0);
      uVar7 = extraout_r1_08;
    }
    uVar8 = 0x2cbf7584;
    goto LAB_0c4f46e8;
  }
  iVar2 = func_0x0c597140(uVar6,0x2cc1cdd0);
  if (iVar2 == 0) {
    uVar11 = FUN_0c4c0ef4(uStack_58,uStack_54);
    if ((int)uVar11 == 0) {
      iVar2 = FUN_0c4c225c(param_1,(int)((ulonglong)uVar11 >> 0x20),uStack_58,uStack_54);
      if (iVar2 != 1) goto LAB_0c4f46f4;
      FUN_0c4c22f4(param_1,0,uStack_58,uStack_54,0);
      uVar7 = extraout_r1_11;
    }
    else {
      FUN_0c4c1798(param_1,1);
      uVar7 = extraout_r1_07;
    }
    FUN_0c4c16b4(param_1,uVar7,uVar4,uVar5,0x2cc1cdd0);
    goto LAB_0c4f46f4;
  }
  iVar2 = func_0x0c597140(uVar6,0x2cc1d068);
  if (iVar2 == 0) {
    uVar11 = FUN_0c4c0ef4(uStack_58,uStack_54);
    if ((int)uVar11 == 0) {
      iVar2 = FUN_0c4c225c(param_1,(int)((ulonglong)uVar11 >> 0x20),uStack_58,uStack_54);
      if (iVar2 != 1) {
        if (iVar2 == 2) {
          FUN_0c4c22f4(param_1,0,uStack_58,uStack_54,0);
          FUN_0c4c22f4(param_1,extraout_r1_20,uStack_58,uStack_54,1);
          FUN_0c4c16b4(param_1,7,uVar4,uVar5,0x2cbf7584);
          uVar7 = 7;
          uVar8 = 0x2cc20b88;
        }
        else {
          if (iVar2 != 3) goto LAB_0c4f46f4;
          uVar7 = 0;
LAB_0c4f497e:
          FUN_0c4c22f4(param_1,uVar7,uStack_58,uStack_54,0);
          FUN_0c4c22f4(param_1,extraout_r1_14,uStack_58,uStack_54,1);
          FUN_0c4c22f4(param_1,extraout_r1_15,uStack_58,uStack_54,2);
          FUN_0c4c16b4(param_1,extraout_r1_16,uVar4,uVar5,0x2cc1bd54);
          FUN_0c4c16b4(param_1,extraout_r1_17,uVar4,uVar5,0x2cc1bd64);
          uVar8 = 0x2cc20b88;
          uVar7 = extraout_r1_16;
        }
        goto LAB_0c4f46e8;
      }
      FUN_0c4c22f4(param_1,0,uStack_58,uStack_54,0);
      uVar7 = extraout_r1_18;
    }
    else {
      FUN_0c4c17a8(param_1,0);
      uVar7 = extraout_r1_01;
    }
    uVar8 = 0x2cbf7584;
LAB_0c4f46d2:
    FUN_0c4c16b4(param_1,uVar7,uVar4,uVar5,uVar8);
    FUN_0c4c1778(param_1,0x2cbc3d68);
    uVar8 = 0x2cc20b88;
    uVar7 = extraout_r1_02;
  }
  else {
    iVar2 = func_0x0c597140(uVar6,0x2cc1d074);
    if (iVar2 == 0) {
      uVar11 = FUN_0c4c0ef4(uStack_58,uStack_54);
      if ((int)uVar11 == 0) {
        uVar11 = FUN_0c4c225c(param_1,(int)((ulonglong)uVar11 >> 0x20),uStack_58,uStack_54);
        uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
        iVar2 = (int)uVar11;
        if (iVar2 == 1) {
          FUN_0c4c22f4(param_1,0,uStack_58,uStack_54,0);
          FUN_0c4c16b4(param_1,extraout_r1_21,uVar4,uVar5,0x2cc1bd54);
          FUN_0c4c17a8(param_1,0);
          uVar7 = extraout_r1_22;
        }
        else {
          if (iVar2 != 2) {
            if (iVar2 != 3) goto LAB_0c4f46f4;
            goto LAB_0c4f497e;
          }
          FUN_0c4c22f4(param_1,uVar7,uStack_58,uStack_54,0);
          FUN_0c4c22f4(param_1,extraout_r1_23,uStack_58,uStack_54,1);
          FUN_0c4c16b4(param_1,extraout_r1_24,uVar4,uVar5,0x2cc1bd54);
          uVar7 = extraout_r1_24;
        }
        uVar8 = 0x2cc1bd64;
        goto LAB_0c4f46d2;
      }
      FUN_0c4c17a8(param_1,0);
      FUN_0c4c16b4(param_1,7,uVar4,uVar5,0x2cc1bd54);
      FUN_0c4c17a8(param_1,0);
      FUN_0c4c16b4(param_1,extraout_r1_12,uVar4,uVar5,0x2cc1bd64);
      FUN_0c4c1778(param_1,0x2cbc3d68);
      uVar8 = 0x2cc20b88;
      uVar7 = extraout_r1_13;
    }
    else {
      uVar11 = func_0x0c597140(uVar6,0x2cbf0a94);
      if ((int)uVar11 != 0) {
        uVar11 = func_0x0c597140(uVar6,0x2cc1cde8);
        if ((int)uVar11 == 0) {
          uVar11 = FUN_0c4c225c(param_1,(int)((ulonglong)uVar11 >> 0x20),uStack_58,uStack_54);
          if ((int)uVar11 == 1) {
            uVar10 = FUN_0c4c22f4(param_1,(int)((ulonglong)uVar11 >> 0x20),uStack_58,uStack_54,0);
            FUN_0c4c1044(param_1,(int)((ulonglong)uVar10 >> 0x20),uVar4,uVar5);
          }
          else {
            FUN_0ca4ef40(3,0,0x2cc25318,0x2cc252cc,0x1d7,uVar6);
          }
        }
        goto LAB_0c4f46f4;
      }
      uVar11 = FUN_0c4c225c(param_1,(int)((ulonglong)uVar11 >> 0x20),uStack_58,uStack_54);
      if ((int)uVar11 != 2) {
        FUN_0ca4ef40(3,0,0x2cc252e4,0x2cc252cc,0x1ce,uVar6);
        goto LAB_0c4f46f4;
      }
      FUN_0c4c22f4(param_1,(int)((ulonglong)uVar11 >> 0x20),uStack_58,uStack_54,0);
      FUN_0c4c22f4(param_1,extraout_r1_19,uStack_58,uStack_54,1);
      FUN_0c4c16b4(param_1,7,uVar4,uVar5,0x2cc18a50);
      uVar7 = 7;
      uVar8 = 0x2cbef4a4;
    }
  }
LAB_0c4f46e8:
  FUN_0c4c16b4(param_1,uVar7,uVar4,uVar5,uVar8);
LAB_0c4f46f4:
  iVar2 = iStack_2c;
  if (-1 < (int)(uStack_34 << 0x1f)) {
    iVar2 = (int)&uStack_34 + 1;
  }
  uStack_48 = uVar10;
  uStack_40 = FUN_0c4c1778(param_1,iVar2);
  uVar11 = FUN_0c4c16a4(param_1,(int)((ulonglong)uStack_40 >> 0x20),param_3,param_4,0x2cc21074);
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar12 = FUN_0c4c19b0(param_1,uVar5,(int)uVar11,uVar5,param_3,param_4,1,&uStack_40);
  uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar10 = FUN_0c4c16a4(param_1,uVar7,(int)uVar12,uVar7,uVar6);
  uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar4 = (undefined4)uVar10;
  uVar13 = FUN_0c4c1004(param_1,uVar8,uVar4,uVar8);
  uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar10 = uStack_48;
  if ((int)uVar13 != 0) {
    uVar10 = FUN_0c4c19b0(param_1,uVar6,uVar4,uVar8,uVar12,1,&uStack_48);
    uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
    FUN_0c4c1044(param_1,uVar6,(int)uVar10,uVar6);
    uVar6 = extraout_r1_09;
    uVar10 = uStack_48;
  }
  uStack_48._4_4_ = (undefined4)((ulonglong)uVar10 >> 0x20);
  uStack_48._0_4_ = (undefined4)uVar10;
  FUN_0c4c1044(param_1,uVar6,(undefined4)uStack_48,uStack_48._4_4_);
  uStack_48 = uVar10;
  FUN_0c4c1044(param_1,extraout_r1_03,(undefined4)uStack_40,uStack_40._4_4_);
  FUN_0c4c1044(param_1,extraout_r1_04,(int)uVar11,uVar5);
  FUN_0c4c1044(param_1,extraout_r1_05,(int)uVar12,uVar7);
  FUN_0c4c1044(param_1,extraout_r1_06,uVar4,uVar8);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
  }
  return 0x300000000;
}


