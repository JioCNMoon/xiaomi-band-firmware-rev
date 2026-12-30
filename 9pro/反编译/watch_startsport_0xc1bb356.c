// watch_startsport @ 0xc1bb356  (thumb)

void watch_startsport(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  send_search_devices_cmd();
  iVar1 = FUN_0c1b9dfc();
  if (iVar1 != 0) {
    uVar2 = FUN_0c1ba580(unaff_r7 + 8,*(undefined4 *)(unaff_r7 + 4));
    iVar1 = FUN_0c1bb278(param_1,uVar2);
    if (iVar1 != 0) {
      uVar2 = send_search_devices_cmd(param_1);
      FUN_0c1c4a64(uVar2,unaff_r7 + 8);
    }
  }
  return;
}


