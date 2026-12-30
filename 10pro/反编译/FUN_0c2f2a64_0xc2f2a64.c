// FUN_0c2f2a64 @ 0xc2f2a64  (thumb)

void FUN_0c2f2a64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [16];
  
  uStack_2c = param_3;
  uStack_28 = param_4;
  FUN_0c21ce98(auStack_24,0);
  piVar1 = (int *)FUN_0c21e814();
  iVar6 = *piVar1;
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = &UNK_0c3b213d;
    puVar2[3] = &uStack_2c;
    fusion_center_page_control_next(iVar6 + 0xb8);
    *puVar2 = *(undefined4 *)(iVar6 + 0xf0);
    puVar2[1] = (undefined4 *)(iVar6 + 0xf0);
    *(undefined4 **)(*(int *)(iVar6 + 0xf0) + 4) = puVar2;
    *(undefined4 **)(iVar6 + 0xf0) = puVar2;
    FUN_0c21cdc4(iVar6 + 0xb8);
    FUN_0c2215a4(iVar6 + 0x44);
    cHdI(auStack_24);
    FUN_0c21ceb4(auStack_24);
    return;
  }
  uVar3 = FUN_0c124180(0x2cb53438,0x1ca);
  uStack_4c = 0x38;
  iStack_48 = iVar6;
  piVar1 = (int *)FUN_0c21e814();
  iVar6 = *piVar1;
  if (puVar2 != (undefined4 *)0x0) {
    iVar7 = iVar6 + 0xb8;
    fusion_center_page_control_next(iVar7);
    iVar4 = *(int *)(iVar6 + 0x10c);
    if (iVar6 + 0x108 == iVar4) {
      FUN_0c21cdc4(iVar7);
    }
    else {
      uVar5 = 0;
      do {
        iVar4 = *(int *)(iVar4 + 4);
        uVar5 = uVar5 + 1;
      } while (iVar6 + 0x108 != iVar4);
      FUN_0c21cdc4(iVar7);
      if (0x32 < uVar5) {
        return;
      }
    }
  }
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0xc2f2bc7;
    FUN_0c124180(0x2cb53438,0x201,0);
    FUN_0c21e814(0xe9,extraout_r1,0x2d,(uint)auStack_50 >> 0x10,auStack_50,uVar3);
    return;
  }
  puVar2[2] = uVar3;
  puVar2[3] = 0x3d;
  fusion_center_page_control_next(iVar6 + 0xb8);
  *puVar2 = *(undefined4 *)(iVar6 + 0x108);
  puVar2[1] = iVar6 + 0x108;
  *(undefined4 **)(*(int *)(iVar6 + 0x108) + 4) = puVar2;
  *(undefined4 **)(iVar6 + 0x108) = puVar2;
  FUN_0c21cdc4(iVar6 + 0xb8);
  if (*(int *)(iVar6 + 0x110) != 0) {
    return;
  }
  piVar1 = (int *)FUN_0c21e814();
  iVar7 = *piVar1;
  iVar4 = report_screen_on_count_power_event(0x90);
  if (iVar4 != 0) {
    FUN_0c223994(*(undefined4 *)(iVar7 + 0x40),iVar4);
    *(int *)iVar4 = iVar4;
    *(undefined **)(iVar4 + 0x88) = &UNK_0c3b222d;
    *(int *)(iVar4 + 0x8c) = iVar6;
    FUN_0c223b84(iVar4,&UNK_0c3b20e9,100,0,0,0);
  }
  *(int *)(iVar6 + 0x110) = iVar4;
  return;
}


