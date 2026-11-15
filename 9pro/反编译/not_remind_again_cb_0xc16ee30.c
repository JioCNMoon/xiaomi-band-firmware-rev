// not_remind_again_cb @ 0xc16ee30  (thumb)

undefined8
not_remind_again_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *puVar3;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  int iStack_34;
  
  uVar6 = 0;
  uStack_38 = *param_6;
  iStack_34 = param_6[1];
  iStack_44 = 0;
  uStack_40 = 0;
  uStack_48 = param_1;
  if (iStack_34 == 3) {
LAB_0c16ee68:
    uVar11 = sport_record_list_data_release(param_1,param_2,param_3,param_4);
    uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar1 = (undefined4)uVar11;
    uVar12 = sport_record_notify_handler(param_1,&uStack_50,uVar1,uVar2);
    param_2 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 == 0) {
      uVar6 = 0;
      uVar8 = 0;
      iStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0;
      puVar7 = (undefined4 *)0x0;
      for (iVar9 = 0;
          (int)((iVar9 - iStack_4c) - (uint)(uVar6 < uStack_50)) < 0 !=
          (SBORROW4(iVar9,iStack_4c) != SBORROW4(iVar9 - iStack_4c,(uint)(uVar6 < uStack_50)));
          iVar9 = iVar9 + (uint)bVar10) {
        puVar5 = puVar7;
        if (uVar8 <= uStack_60) {
          uVar8 = uVar8 + 0x1f + (uVar8 >> 1) & 0xfffffff0;
          uVar12 = FUN_0c14e3dc(param_1,puVar7,uVar8 * 0x18,&uStack_54);
          param_2 = (undefined4)((ulonglong)uVar12 >> 0x20);
          puVar5 = (undefined4 *)uVar12;
          if (puVar5 == (undefined4 *)0x0) goto LAB_0c16ef3e;
          uVar8 = uVar8 + uStack_54 / 0x18;
        }
        puVar3 = puVar5 + uStack_60 * 6;
        uVar12 = heartrate_record(param_1,puVar3,uVar1,uVar2,uVar6,iVar9,puVar3);
        param_2 = (undefined4)((ulonglong)uVar12 >> 0x20);
        puVar7 = puVar5;
        if ((int)uVar12 < 0) goto LAB_0c16ef3e;
        if ((int)uVar12 != 0) {
          if (puVar3[1] == 3) {
            bVar10 = 0xfffffffe < uStack_5c;
            uStack_5c = uStack_5c + 1;
            iStack_64 = iStack_64 + (uint)bVar10;
          }
          else {
            puVar3[2] = 0;
            puVar3[4] = uVar6;
            puVar3[5] = iVar9;
            uStack_60 = uStack_60 + 1;
          }
        }
        bVar10 = 0xfffffffe < uVar6;
        uVar6 = uVar6 + 1;
      }
      func_0x0c180ee4(puVar7,uStack_60,0x18,&UNK_0c1f01c1,&uStack_48);
      param_2 = extraout_r1;
      if (iStack_44 == 0) {
        iVar9 = 0;
        puVar5 = puVar7;
        for (uVar6 = 0; uVar6 < uStack_60; uVar6 = uVar6 + 1) {
          if (puVar5[2] != 0) {
            FUN_0c14c0d0(param_1,param_2,puVar5[2],0xfffffff9);
          }
          if (puVar5[5] == iVar9 && puVar5[4] == uVar6) {
            FUN_0c14c0d0(param_1);
            param_2 = extraout_r1_01;
          }
          else {
            uVar12 = on_language_changed(param_1,puVar5[5],uVar1,uVar2,uVar6,iVar9,*puVar5);
            param_2 = (undefined4)((ulonglong)uVar12 >> 0x20);
            if ((int)uVar12 < 0) {
              uVar6 = uVar6 + 1;
              goto LAB_0c16efee;
            }
          }
          iVar9 = iVar9 + (uint)(0xfffffffe < uVar6);
          puVar5 = puVar5 + 6;
        }
        FUN_0c14ad84(param_1,puVar7);
        uVar4 = extraout_r1_00;
        while( true ) {
          bVar10 = uStack_5c == 0;
          uStack_5c = uStack_5c - 1;
          iStack_64 = iStack_64 - (uint)bVar10;
          if (iStack_64 == -1 && uStack_5c == 0xffffffff) break;
          uVar12 = on_language_changed(param_1,uVar4,uVar1,uVar2,uVar6,iVar9,0x300000000);
          uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
          if ((int)uVar12 < 0) goto LAB_0c16f064;
          bVar10 = 0xfffffffe < uVar6;
          uVar6 = uVar6 + 1;
          iVar9 = iVar9 + (uint)bVar10;
        }
        while( true ) {
          if ((int)((iVar9 - iStack_4c) - (uint)(uVar6 < uStack_50)) < 0 ==
              (SBORROW4(iVar9,iStack_4c) != SBORROW4(iVar9 - iStack_4c,(uint)(uVar6 < uStack_50))))
          {
            return uVar11;
          }
          uVar12 = func_0x0c441c2c(param_1,uVar4,uVar1,uVar2,uVar6,iVar9);
          uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
          if ((int)uVar12 < 0) break;
          bVar10 = 0xfffffffe < uVar6;
          uVar6 = uVar6 + 1;
          iVar9 = iVar9 + (uint)bVar10;
        }
        goto LAB_0c16f064;
      }
LAB_0c16ef3e:
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      puVar7 = (undefined4 *)0x0;
      uStack_60 = 0;
    }
  }
  else {
    uVar11 = on_create();
    param_2 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 == 0) {
      uStack_40 = 1;
      goto LAB_0c16ee68;
    }
    puVar7 = (undefined4 *)0x0;
    uVar11 = 0x300000000;
    uStack_60 = 0;
  }
LAB_0c16efee:
  puVar5 = puVar7 + uVar6 * 6;
  for (; uVar6 < uStack_60; uVar6 = uVar6 + 1) {
    FUN_0c14c0d0(param_1,param_2,*puVar5,puVar5[1]);
    param_2 = extraout_r1_02;
    if (puVar5[2] != 0) {
      FUN_0c14c0d0(param_1,extraout_r1_02,puVar5[2],0xfffffff9);
      param_2 = extraout_r1_03;
    }
    puVar5 = puVar5 + 6;
  }
  FUN_0c14ad84(param_1,puVar7);
  uVar4 = extraout_r1_04;
LAB_0c16f064:
  FUN_0c14c0d0(param_1,uVar4,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  return 0x600000000;
}


