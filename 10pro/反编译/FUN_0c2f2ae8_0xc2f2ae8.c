// FUN_0c2f2ae8 @ 0xc2f2ae8  (thumb)

void FUN_0c2f2ae8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_20 [4];
  
  piVar1 = (int *)FUN_0c21e814();
  iVar5 = *piVar1;
  if (param_3 != 0) {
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
    FUN_0c21e814(0xe9,extraout_r1,0x2d,(uint)auStack_20 >> 0x10,auStack_20,uVar7);
    return;
  }
  puVar2[2] = param_1;
  puVar2[3] = param_2;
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


