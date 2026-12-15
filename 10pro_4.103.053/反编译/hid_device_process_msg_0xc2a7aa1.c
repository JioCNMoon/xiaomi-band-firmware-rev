// hid_device_process_msg @ 0xc2a7aa1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hid_device_process_msg(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)*_LAB_0c2a7ae0)(1,0x50);
  if (iVar1 == 0) {
    return 0x1b;
  }
  *(int *)(param_1 + 0x11c) = iVar1;
  func_0x0c2991a8(param_2,0);
  if (*(char *)(param_1 + 0xcdc) == '\x1f') {
    return 4;
  }
  return 0;
}


