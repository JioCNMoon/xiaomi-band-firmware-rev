// interconnect_devices_list_release @ 0xc1c0662  (thumb)

void interconnect_devices_list_release(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x24);
  if (iVar1 != 0) {
    if (*(char *)(param_2 + 0x10) == '\x01') {
      func_0x0c4744c8(iVar1);
    }
    if (*(int *)(iVar1 + 0xc) != 0) {
      func_0x0c1d8498();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      func_0x0c1d8498();
    }
    func_0x0c1d8498(iVar1);
    *(undefined4 *)(param_2 + 0x24) = 0;
  }
  return;
}


