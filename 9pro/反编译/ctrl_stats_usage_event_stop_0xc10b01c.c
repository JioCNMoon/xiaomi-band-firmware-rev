// ctrl_stats_usage_event_stop @ 0xc10b01c  (thumb)

undefined4 ctrl_stats_usage_event_stop(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [12];
  
  iVar1 = FUN_0c10ae4e(param_1,auStack_24);
  uVar4 = *(uint *)(iVar1 + 0x70);
  if (*(undefined **)(iVar1 + 0x58) == (undefined *)0x0) {
    FUN_0c106ea8(param_1);
    uVar2 = 1;
  }
  else {
    if (*(undefined **)(iVar1 + 0x58) == &UNK_0c188f5d) {
      FUN_0c10889c(param_1,0xfff0b9d8,0x2c64c007);
      FUN_0c106984(param_1,iVar1,1);
      set_btn_click_handler(iVar1);
      FUN_0c0ffc58(iVar1,param_1,1);
      create_compass_view(param_1,0xfffffffe);
      FUN_0c0ffd9e(param_1,0xfffffffe);
      FUN_0c0ffd16(param_1,0xfffffffe);
    }
    else {
      update_bar_color(param_1,0x2c64c23c);
    }
    uVar3 = uVar4 & 1;
    if (uVar3 != 0) {
      auStack_20[0] = 99;
    }
    if ((int)(uVar4 << 0x1e) < 0) {
      auStack_20[uVar3] = 0x72;
      uVar3 = uVar3 + 1;
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      auStack_20[uVar3] = 0x6c;
      uVar3 = uVar3 + 1;
    }
    auStack_20[uVar3] = 0;
    update_bar_color(param_1,auStack_20);
    FUN_0c107540(param_1,extraout_r1,*(int *)(iVar1 + 0x68),*(int *)(iVar1 + 0x68) >> 0x1f);
    uVar2 = 3;
  }
  return uVar2;
}


