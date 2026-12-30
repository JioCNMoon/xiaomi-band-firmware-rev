// FUN_0c1bb34e @ 0xc1bb34e  (thumb)

void FUN_0c1bb34e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [12];
  
  send_search_devices_cmd();
  iVar1 = FUN_0c1b9dfc();
  if (iVar1 != 0) {
    uVar2 = FUN_0c1ba580(auStack_18,param_2);
    iVar1 = FUN_0c1bb278(param_1,uVar2);
    if (iVar1 != 0) {
      uVar2 = send_search_devices_cmd(param_1);
      FUN_0c1c4a64(uVar2,auStack_18);
    }
  }
  return;
}


