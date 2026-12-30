// handle_devices_list_data @ 0xc16eb38  (thumb)

longlong handle_devices_list_data
                   (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6,uint param_7,int param_8,undefined4 param_9
                   ,undefined4 param_10,int param_11,undefined4 param_12,undefined4 param_13,
                   int param_14,undefined8 param_15)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int extraout_r1_02;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined1 auStack_80 [4];
  int iStack_7c;
  uint uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  uint uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  lVar15 = CONCAT44(param_10,param_9);
  uStack_78 = param_7;
  iStack_7c = param_8;
  iStack_74 = param_14;
  if (auStack_80 < *(undefined1 **)(*(int *)(param_1 + 0x18) + 0x78)) {
    FUN_0c1509d8();
LAB_0c16eba2:
    lVar15 = -1;
  }
  else {
    uVar9 = 0;
    iVar10 = 0;
    while( true ) {
      iVar8 = (int)((ulonglong)lVar15 >> 0x20);
      if ((int)((iVar10 - iStack_7c) - (uint)(uVar9 < uStack_78)) < 0 ==
          (SBORROW4(iVar10,iStack_7c) != SBORROW4(iVar10 - iStack_7c,(uint)(uVar9 < uStack_78))))
      break;
      uVar12 = heartrate_record(param_1,param_2,param_5,param_6,uVar9,iVar10,&uStack_68);
      param_2 = (undefined4)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 < 0) goto LAB_0c16eba2;
      if ((int)uVar12 != 0) {
        iVar5 = iStack_74;
        uVar12 = uStack_68;
        if (iStack_74 != 3) {
          iVar6 = iVar10;
          uVar7 = uVar9;
          uStack_60 = uStack_68;
          if (iVar10 != (int)uVar9 >> 0x1f) {
            uVar12 = func_0x0c48607c(uVar9,iVar10);
            uVar3 = (uint)((ulonglong)uVar12 >> 0x20);
            uVar7 = (uint)uVar12;
            uVar4 = uVar3 & 0x7fffffff;
            iVar5 = (0x7ff00000 - uVar4) - (uint)(uVar7 != 0);
            if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)(uVar7 == 0)) {
              iVar6 = uVar3 + 0x8007fff4;
            }
            else {
              iVar6 = -0xc;
              uVar7 = 0;
            }
          }
          uStack_50 = param_5;
          uStack_4c = param_6;
          uStack_58 = uVar7;
          iStack_54 = iVar6;
          uVar12 = sport_set_algo_stop_args(param_1,iVar5,param_13,iStack_74,param_15,3,&uStack_60);
          iVar6 = (int)((ulonglong)uVar12 >> 0x20);
          uStack_68 = uVar12;
          FUN_0c14c0d0(param_1,iVar6,(undefined4)uStack_60,uStack_60._4_4_);
          FUN_0c14c0d0(param_1,extraout_r1,uStack_58,iStack_54);
          iVar5 = extraout_r1_00;
          uVar12 = uStack_68;
          if (iVar6 == 6) goto LAB_0c16eba2;
        }
        uStack_68._4_4_ = (undefined4)((ulonglong)uVar12 >> 0x20);
        uVar2 = uStack_68._4_4_;
        uStack_68._0_4_ = (undefined4)uVar12;
        uVar1 = (undefined4)uStack_68;
        uVar14 = uVar12;
        if (param_11 < 1) {
LAB_0c16ecca:
          bVar11 = 0xfffffffe < (uint)lVar15;
          uStack_68 = uVar14;
          if ((int)((0x1fffff - iVar8) - (uint)bVar11) < 0 ==
              (SBORROW4(0x1fffff,iVar8) != SBORROW4(0x1fffff - iVar8,(uint)bVar11))) {
            uVar12 = func_0x0c441bc0(param_1,iVar5,param_3,param_4,lVar15,uVar12);
            param_2 = (undefined4)((ulonglong)uVar12 >> 0x20);
            if (-1 < (int)uVar12) {
              lVar15 = lVar15 + 1;
              goto LAB_0c16ec8e;
            }
            goto LAB_0c16eba2;
          }
          FUN_0c14d222(param_1,0x2c663595);
          iVar5 = extraout_r1_02;
        }
        else {
          uVar13 = FUN_0c152a68(param_1,iVar5,(undefined4)uStack_68,uStack_68._4_4_);
          uStack_68 = uVar14;
          iVar5 = (int)((ulonglong)uVar13 >> 0x20);
          if (-1 < (int)uVar13) {
            uVar14 = uStack_68;
            if ((int)uVar13 == 0) goto LAB_0c16ecca;
            uVar14 = sport_record_notify_handler(param_1,&uStack_70,uVar1,uVar2);
            iVar5 = (int)((ulonglong)uVar14 >> 0x20);
            if (-1 < (int)uVar14) {
              lVar15 = handle_devices_list_data
                                 (param_1,iVar5,param_3,param_4,uVar12,uStack_70,uStack_6c,lVar15,
                                  param_11 + -1);
              iVar5 = (int)((ulonglong)lVar15 >> 0x20);
              if (-1 < lVar15) {
                FUN_0c14c0d0(param_1,iVar5,uVar1,uVar2);
                param_2 = extraout_r1_01;
                goto LAB_0c16ec8e;
              }
            }
          }
        }
        FUN_0c14c0d0(param_1,iVar5,uVar1,uVar2);
        goto LAB_0c16eba2;
      }
LAB_0c16ec8e:
      bVar11 = 0xfffffffe < uVar9;
      uVar9 = uVar9 + 1;
      iVar10 = iVar10 + (uint)bVar11;
    }
  }
  return lVar15;
}


