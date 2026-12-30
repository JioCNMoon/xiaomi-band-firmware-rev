// FUN_0c1215e4 @ 0xc1215e4  (thumb)

void FUN_0c1215e4(int param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  
  uVar1 = trans_device_info_frame();
  *(undefined8 *)(param_1 + 0x60) = uVar1;
  if (param_2 != 0) {
    *(undefined8 *)(param_1 + 0x58) = uVar1;
  }
  if (param_3 != 0) {
    *(undefined8 *)(param_1 + 0x68) = uVar1;
  }
  return;
}


