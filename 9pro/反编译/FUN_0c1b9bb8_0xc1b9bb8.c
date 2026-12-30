// FUN_0c1b9bb8 @ 0xc1b9bb8  (thumb)

void FUN_0c1b9bb8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = send_search_devices_cmd(*param_1);
  uVar2 = show_cur_battery();
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  uVar2 = *param_1;
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  FUN_0c1c0ad4(uVar2,0x28,0);
  return;
}


