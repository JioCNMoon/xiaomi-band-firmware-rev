// render_distance_reminder_view @ 0xc16c5d8  (thumb)

undefined4
render_distance_reminder_view
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_3c;
  uint uStack_38;
  int aiStack_34 [2];
  
  if (param_4 == -1) {
    uVar7 = sport_record_list_data_release(param_1,param_2,param_5,param_6);
    iVar2 = (int)((ulonglong)uVar7 >> 0x20);
    uVar1 = (undefined4)uVar7;
    uStack_3c = 0xffffffff;
    if (iVar2 != 6) {
      uVar7 = FUN_0c14ddac(param_1,aiStack_34,&uStack_38,uVar1,0x13);
      uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 < 0) {
        uVar7 = 0x300000000;
      }
      else {
        uVar7 = 0x300000000;
        for (uVar5 = 0; iVar6 = aiStack_34[0], uVar5 < uStack_38; uVar5 = uVar5 + 1) {
          FUN_0c14c0d0(param_1,uVar3,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
          iVar6 = iVar6 + uVar5 * 8;
          uVar7 = FUN_0c14ec14(param_1,extraout_r1_01,uVar1,iVar2,*(undefined4 *)(iVar6 + 4));
          iVar4 = (int)((ulonglong)uVar7 >> 0x20);
          if (iVar4 == 6) goto LAB_0c16c644;
          uVar8 = render_value_label(param_1,iVar4,param_3,0xffffffff,*(undefined4 *)(iVar6 + 4));
          uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
          if ((int)uVar8 < 0) goto LAB_0c16c644;
        }
        uStack_3c = 0;
      }
LAB_0c16c644:
      FUN_0c14bca0(param_1,aiStack_34[0],uStack_38);
      FUN_0c14c0d0(param_1,extraout_r1,uVar1,iVar2);
      FUN_0c14c0d0(param_1,extraout_r1_00,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    }
  }
  else {
    FUN_0c14d2cc();
    uStack_3c = 0xffffffff;
  }
  return uStack_3c;
}


