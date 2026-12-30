// FUN_0c7dec2c @ 0xc7dec2c  (thumb)

undefined4 FUN_0c7dec2c(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  uint uVar8;
  undefined4 extraout_r1_00;
  undefined8 uVar9;
  undefined8 uVar10;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  uint auStack_2c [2];
  
  auStack_2c[0] = 0xffffffff;
  uVar9 = execute_scene();
  iVar2 = (int)uVar9;
  if (iVar2 == 0) {
    return 0;
  }
  if (0 < in_stack_00000000) {
    uVar9 = app_flashlight_subscribe_task
                      (param_1,(int)((ulonglong)uVar9 >> 0x20),*in_stack_00000004,
                       in_stack_00000004[1],0x2cc96c38);
    uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar3 = FUN_0c7d6290();
    if (iVar3 == 0) {
      free_watchface_resource(param_1,auStack_2c,(int)uVar9,uVar4);
      uVar10 = app_flashlight_subscribe_task
                         (param_1,extraout_r1,*in_stack_00000004,in_stack_00000004[1],0x2cb45518);
      uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar5 = (undefined4)uVar10;
      iVar3 = FUN_0c7d63b8(param_1,uVar7,uVar5,uVar7);
      if (iVar3 == 0) {
        uVar4 = FUN_0c1cfd50(param_1,0x2cc96c60);
      }
      else {
        if (1 < auStack_2c[0]) {
          uVar4 = FUN_0c1cfd50(param_1,0x2cc96c44);
          return uVar4;
        }
        iVar3 = auStack_2c[0] * 200 + iVar2;
        uVar10 = FUN_0c7d62a8(*(undefined4 *)(iVar3 + 0xb0),*(undefined4 *)(iVar3 + 0xb4));
        uVar8 = (uint)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 == 0) {
          iVar3 = auStack_2c[0] * 200 + iVar2;
          FUN_0c7d63f8(param_1,uVar8,*(undefined4 *)(iVar3 + 0xb0),*(undefined4 *)(iVar3 + 0xb4));
          iVar3 = auStack_2c[0] * 200 + iVar2;
          *(undefined4 *)(iVar3 + 0xb0) = 0;
          *(undefined4 *)(iVar3 + 0xb4) = 3;
          uVar8 = auStack_2c[0];
        }
        uVar1 = auStack_2c[0];
        uVar10 = common_settings_ecb(param_1,uVar8,uVar5,uVar7);
        *(undefined8 *)(uVar1 * 200 + iVar2 + 0xb0) = uVar10;
        iVar3 = auStack_2c[0] * 200 + iVar2;
        uVar8 = (uint)*(byte *)(iVar3 + 0xb8);
        if (uVar8 == 0) {
          *(uint *)(iVar3 + 0x9c) = auStack_2c[0];
          uVar6 = FUN_0c858040(param_1);
          uVar10 = FUN_0c2265f8(uVar6,auStack_2c[0] * 200 + iVar2 + 8,0x2ccdb8c0,&UNK_0c89edbd);
          uVar8 = (uint)((ulonglong)uVar10 >> 0x20);
          if ((int)uVar10 != 0) {
            uVar4 = FUN_0c1cfd50(param_1,0x2cc96c7c,auStack_2c[0]);
            return uVar4;
          }
          *(undefined1 *)(auStack_2c[0] * 200 + iVar2 + 0xb8) = 1;
        }
        FUN_0c7d63f8(param_1,uVar8,(int)uVar9,uVar4);
        FUN_0c7d63f8(param_1,extraout_r1_00,uVar5,uVar7);
        uVar4 = 1;
      }
    }
    else {
      FUN_0c7d63f8(param_1);
      uVar4 = FUN_0c1cfd50(param_1,0x2cc96c30);
    }
    return uVar4;
  }
  uVar4 = FUN_0c1cfd50(param_1,0x2cb62a90);
  return uVar4;
}


