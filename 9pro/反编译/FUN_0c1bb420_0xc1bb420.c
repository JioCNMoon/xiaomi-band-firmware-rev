// FUN_0c1bb420 @ 0xc1bb420  (thumb)

void FUN_0c1bb420(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = send_search_devices_cmd();
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) {
      FUN_0c1c0ad4(iVar2,0x27,0);
      if (*(int *)(iVar1 + 0x10) != 0) {
        FUN_0c1c0ad4(param_1,0x28,0,*(int *)(iVar1 + 0x10),param_4);
      }
    }
    *(int *)(iVar1 + 0x10) = param_1;
    if (param_1 != 0) {
      FUN_0c1c0ad4(param_1,0x29,0);
      if (*(int *)(iVar1 + 0x10) != 0) {
        FUN_0c1c0ad4(iVar2,0x2a,0,*(int *)(iVar1 + 0x10),param_4);
      }
    }
    FUN_0c1bb38a(param_1);
  }
  return;
}


