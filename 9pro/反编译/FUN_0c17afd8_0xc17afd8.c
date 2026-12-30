// FUN_0c17afd8 @ 0xc17afd8  (thumb)

undefined8
FUN_0c17afd8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 param_7)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  
  puVar1 = (uint *)FUN_0c15235c();
  if (puVar1 == (uint *)0x0) {
    return 0x600000000;
  }
  if ((char)puVar1[1] != '\0') {
    uVar11 = FUN_0c17afc4(param_1);
    return uVar11;
  }
  uVar6 = *puVar1;
  iVar7 = (int)uVar6 >> 0x1f;
  uVar11 = page_setting_ephemeris_title
                     (param_1,&uStack_40,*param_6,param_6[1],0,uVar6,iVar7,uVar6,iVar7);
  uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if ((int)uVar11 != 0) {
    return 0x600000000;
  }
  uStack_48 = uVar6;
  iStack_44 = iVar7;
  if (param_6[3] != 3) {
    uVar11 = page_setting_ephemeris_title
                       (param_1,&uStack_48,param_6[2],param_6[3],0,uVar6,iVar7,uVar6,iVar7);
    uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 != 0) {
      return 0x600000000;
    }
  }
  uVar9 = (iStack_44 - iStack_3c) - (uint)(uStack_48 < uStack_40);
  uVar6 = uStack_48 - uStack_40;
  if ((int)uVar9 < 0) {
    uVar9 = 0;
    uVar6 = uVar9;
  }
  uVar11 = sports_reminder_view_create(param_1,uVar3,param_3,param_4,0,3);
  iVar7 = (int)((ulonglong)uVar11 >> 0x20);
  if (iVar7 == 6) {
    return uVar11;
  }
  if (iVar7 == 3) {
    uVar11 = FUN_0c17aef0(param_1,3,0,3,uVar6,uVar9,param_7);
    iVar8 = (int)((ulonglong)uVar11 >> 0x20);
  }
  else {
    uStack_34 = uVar9;
    uStack_38 = uVar6;
    if (uVar9 != (int)uVar6 >> 0x1f) {
      uVar12 = FUN_0c48607c(uVar6,uVar9);
      uVar5 = (uint)((ulonglong)uVar12 >> 0x20);
      uVar10 = uVar5 & 0x7fffffff;
      if (uVar10 < 0x7ff00000 || 0x7ff00000 - uVar10 < (uint)((uint)uVar12 == 0)) {
        uStack_34 = uVar5 + 0x8007fff4;
        uStack_38 = (uint)uVar12;
      }
      else {
        uStack_34 = 0xfffffff4;
        uStack_38 = 0;
      }
    }
    uVar12 = pair_page_event_cb(param_1,uStack_34,(int)uVar11,iVar7,1,&uStack_38);
    iVar8 = (int)((ulonglong)uVar12 >> 0x20);
    FUN_0c14c0d0(param_1,iVar8,(int)uVar11,iVar7);
    FUN_0c14c0d0(param_1,extraout_r1_00,uStack_38,uStack_34);
    uVar11 = CONCAT44(extraout_r1_01,(int)uVar12);
  }
  uVar3 = (undefined4)uVar11;
  if (iVar8 == 6) {
    return CONCAT44(iVar8,uVar3);
  }
  uVar11 = FUN_0c15235c(param_1,(int)((ulonglong)uVar11 >> 0x20),uVar3,iVar8,param_7);
  uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
  puVar2 = (uint *)uVar11;
  if (puVar2 == (uint *)0x0) goto LAB_0c17b16c;
  iVar7 = FUN_0c152ce0(param_1,uVar4,uVar3,iVar8,param_3,param_4);
  if (iVar7 == 0) {
    if ((char)puVar2[1] == '\0') {
      uVar5 = *puVar2;
      iVar7 = (int)uVar5 >> 0x1f;
      if ((int)((iVar7 - uVar9) - (uint)(uVar5 < uVar6)) < 0 !=
          (SBORROW4(iVar7,uVar9) != SBORROW4(iVar7 - uVar9,(uint)(uVar5 < uVar6)))) {
        uVar4 = 0x2c665728;
        goto LAB_0c17b0d6;
      }
      if ((char)puVar1[1] == '\0') {
        func_0x0c4349f0(puVar2[2],puVar1[2] + uStack_40,uVar6);
        return CONCAT44(iVar8,uVar3);
      }
    }
    FUN_0c17afc4(param_1);
    uVar4 = extraout_r1_02;
  }
  else {
    uVar4 = 0x2c665707;
LAB_0c17b0d6:
    FUN_0c14d222(param_1,uVar4);
    uVar4 = extraout_r1;
  }
LAB_0c17b16c:
  FUN_0c14c0d0(param_1,uVar4,uVar3,iVar8);
  return 0x600000000;
}


