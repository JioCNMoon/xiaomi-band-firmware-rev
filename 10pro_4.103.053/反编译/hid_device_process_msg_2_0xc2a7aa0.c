// hid_device_process_msg_2 @ 0xc2a7aa0  (thumb)

undefined4 hid_device_process_msg_2(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (*pcRam200d3008)(1,0x50);
  if (iVar1 == 0) {
    return 0x1b;
  }
  *(int *)(param_1 + 0x11c) = iVar1;
  FUN_0c2991a8(param_2,0);
  if (*(char *)(param_1 + 0xcdc) != '\x1f') {
    return 0;
  }
  return 4;
}


