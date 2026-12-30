// FUN_0c2f2a00 @ 0xc2f2a00  (thumb)

void FUN_0c2f2a00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_50 [4];
  undefined8 uStack_4c;
  undefined1 auStack_44 [16];
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_20 = param_4;
  piVar1 = (int *)FUN_0c21e814();
  iVar5 = *piVar1;
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = param_1;
    puVar2[3] = param_2;
    fusion_center_page_control_next(iVar5 + 0xb8);
    *puVar2 = *(undefined4 *)(iVar5 + 0xf0);
    puVar2[1] = (undefined4 *)(iVar5 + 0xf0);
    *(undefined4 **)(*(int *)(iVar5 + 0xf0) + 4) = puVar2;
    *(undefined4 **)(iVar5 + 0xf0) = puVar2;
    FUN_0c21cdc4(iVar5 + 0xb8);
    FUN_0c2215a4(iVar5 + 0x44);
    return;
  }
  uVar7 = 0xc2f2a5d;
  uStack_4c = FUN_0c124180(0x2cb53438,0x1ca,0);
  uStack_34 = 0x38;
  iStack_30 = iVar5;
  uStack_2c = param_2;
  puStack_28 = &uStack_20;
  uStack_24 = uVar7;
  FUN_0c21ce98(auStack_44,0);
  piVar1 = (int *)FUN_0c21e814();
  iVar5 = *piVar1;
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = &UNK_0c3b213d;
    puVar2[3] = &uStack_4c;
    fusion_center_page_control_next(iVar5 + 0xb8);
    *puVar2 = *(undefined4 *)(iVar5 + 0xf0);
    puVar2[1] = (undefined4 *)(iVar5 + 0xf0);
    *(undefined4 **)(*(int *)(iVar5 + 0xf0) + 4) = puVar2;
    *(undefined4 **)(iVar5 + 0xf0) = puVar2;
    FUN_0c21cdc4(iVar5 + 0xb8);
    FUN_0c2215a4(iVar5 + 0x44);
    cHdI(auStack_44);
    FUN_0c21ceb4(auStack_44);
    return;
  }
  uVar7 = FUN_0c124180(0x2cb53438,0x1ca);
  uStack_6c = 0x38;
  iStack_68 = iVar5;
  uStack_64 = param_2;
  puStack_60 = auStack_50;
  uStack_5c = param_1;
  piVar1 = (int *)FUN_0c21e814();
  iVar5 = *piVar1;
  if (puVar2 != (undefined4 *)0x0) {
    iVar6 = iVar5 + 0xb8;
    fusion_center_page_control_next(iVar6);
    iVar3 = *(int *)(iVar5 + 0x10c);
    if (iVar5 + 0x108 == iVar3) {
      FUN_0c21cdc4(iVar6);
    }
    else {
      uVar4 = 0;
      do {
        iVar3 = *(int *)(iVar3 + 4);
        uVar4 = uVar4 + 1;
      } while (iVar5 + 0x108 != iVar3);
      FUN_0c21cdc4(iVar6);
      if (0x32 < uVar4) {
        return;
      }
    }
  }
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    uVar7 = 0xc2f2bc7;
    FUN_0c124180(0x2cb53438,0x201,0);
    FUN_0c21e814(0xe9,extraout_r1,0x2d,(uint)auStack_70 >> 0x10,auStack_70,uVar7);
    return;
  }
  puVar2[2] = uVar7;
  puVar2[3] = 0x3d;
  fusion_center_page_control_next(iVar5 + 0xb8);
  *puVar2 = *(undefined4 *)(iVar5 + 0x108);
  puVar2[1] = iVar5 + 0x108;
  *(undefined4 **)(*(int *)(iVar5 + 0x108) + 4) = puVar2;
  *(undefined4 **)(iVar5 + 0x108) = puVar2;
  FUN_0c21cdc4(iVar5 + 0xb8);
  if (*(int *)(iVar5 + 0x110) != 0) {
    return;
  }
  piVar1 = (int *)FUN_0c21e814();
  iVar6 = *piVar1;
  iVar3 = report_screen_on_count_power_event(0x90);
  if (iVar3 != 0) {
    FUN_0c223994(*(undefined4 *)(iVar6 + 0x40),iVar3);
    *(int *)iVar3 = iVar3;
    *(undefined **)(iVar3 + 0x88) = &UNK_0c3b222d;
    *(int *)(iVar3 + 0x8c) = iVar5;
    FUN_0c223b84(iVar3,&UNK_0c3b20e9,100,0,0,0);
  }
  *(int *)(iVar5 + 0x110) = iVar3;
  return;
}


