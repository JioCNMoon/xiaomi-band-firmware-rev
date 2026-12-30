// FUN_0c1786cc @ 0xc1786cc  (thumb)

undefined8
FUN_0c1786cc(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined8 *puVar5;
  undefined4 extraout_r1_05;
  int iVar6;
  int extraout_r1_06;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  int iVar13;
  int iVar14;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (param_4 != -1) {
    uVar7 = FUN_0c14d2cc();
    return uVar7;
  }
  uVar7 = uninstall_app_cb(param_1,&uStack_40);
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  if (iVar3 == 6) {
    return uVar7;
  }
  iVar13 = 0;
  uVar8 = FUN_0c14ec14(param_1,iVar3,param_3,0xffffffff,0x82);
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  uVar1 = (undefined4)uVar8;
  if (iVar4 != 6) {
    uVar8 = FUN_0c16aa6c(param_1,iVar4,uVar1,iVar4);
    iVar14 = (int)uVar8;
    if (iVar14 == 0) {
      uVar8 = FUN_0c152eb4(param_1,(int)((ulonglong)uVar8 >> 0x20),*param_6,param_6[1],0);
      puVar5 = (undefined8 *)((ulonglong)uVar8 >> 0x20);
      uVar2 = (undefined4)uVar8;
      if (puVar5 == (undefined8 *)0x6) {
        uVar10 = 0x300000000;
        iVar14 = iVar13;
        uVar9 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
      }
      else {
        puVar12 = puVar5;
        uVar10 = FUN_0c14ec14(param_1,puVar5,uVar2,puVar5,0x6c);
        iVar13 = (int)((ulonglong)uVar10 >> 0x20);
        uVar9 = uStack_50;
        if (iVar13 != 6) {
          do {
            uVar9 = FUN_0c441f5c(param_1,iVar13,uVar2,puVar5,uVar10,&iStack_54,puVar12,iVar14);
            uStack_50._4_4_ = (int)((ulonglong)uVar9 >> 0x20);
            if (uStack_50._4_4_ == 6) goto LAB_0c17873a;
            if (iStack_54 != 0) goto LAB_0c178786;
            puVar12 = &uStack_50;
            uVar11 = sport_set_algo_stop_args
                               (param_1,uStack_50._4_4_,uVar1,iVar4,param_3,0xffffffff,1);
            uStack_50 = uVar9;
            iVar13 = (int)((ulonglong)uVar11 >> 0x20);
            FUN_0c14c0d0(param_1,iVar13,(undefined4)uStack_50,uStack_50._4_4_);
            if (iVar13 == 6) break;
            uVar9 = finish_runcourse_default_page
                              (param_1,iVar13,(int)uVar11,iVar13,0x81,2,&uStack_40);
            iVar6 = (int)((ulonglong)uVar9 >> 0x20);
            FUN_0c14c0d0(param_1,iVar6,(int)uVar9,iVar6);
            iVar13 = extraout_r1_06;
          } while (iVar6 != 6);
          FUN_0c1530bc(param_1,iVar13,uVar2,puVar5,1);
          uVar9 = uStack_50;
        }
      }
      goto LAB_0c17873a;
    }
  }
  uVar8 = 0x300000000;
  uVar10 = 0x300000000;
  iVar14 = iVar13;
  uVar9 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
LAB_0c17873a:
  uStack_50 = uVar9;
  uStack_48 = FUN_0c4751f4(*(undefined4 *)(param_1 + 0x18));
  uVar9 = sport_set_algo_stop_args
                    (param_1,(int)((ulonglong)uStack_48 >> 0x20),uStack_38,uStack_34,0,3,1,
                     &uStack_48,iVar14);
  iVar13 = (int)((ulonglong)uVar9 >> 0x20);
  FUN_0c14c0d0(param_1,iVar13,(undefined4)uStack_48,uStack_48._4_4_);
  if (iVar13 == 6) {
    FUN_0c14c0d0(param_1,extraout_r1,(int)uVar7,iVar3);
    uVar9 = CONCAT44(extraout_r1_00,(undefined4)uStack_50);
    uVar7 = 0x600000000;
  }
  else {
    FUN_0c14c0d0(param_1,extraout_r1,(int)uVar9,iVar13);
    uVar9 = CONCAT44(extraout_r1_05,(undefined4)uStack_50);
  }
LAB_0c178786:
  uStack_5c = (undefined4)((ulonglong)uVar10 >> 0x20);
  uStack_60 = (undefined4)uVar10;
  uStack_50._0_4_ = (undefined4)uVar9;
  FUN_0c14c0d0(param_1,(int)((ulonglong)uVar9 >> 0x20),uVar1,iVar4);
  FUN_0c14c0d0(param_1,extraout_r1_01,uStack_60,uStack_5c);
  FUN_0c14c0d0(param_1,extraout_r1_02,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  FUN_0c14c0d0(param_1,extraout_r1_03,uStack_40,uStack_3c);
  FUN_0c14c0d0(param_1,extraout_r1_04,uStack_38,uStack_34);
  return uVar7;
}


