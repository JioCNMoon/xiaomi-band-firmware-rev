// hid_device_process_msg @ 0xc29f128  (thumb)

undefined4
hid_device_process_msg(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*pcRam200d3008)(1,0xc,param_3,pcRam200d3008,param_4);
  *(int *)(param_1 + 0x11c) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x1b;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


