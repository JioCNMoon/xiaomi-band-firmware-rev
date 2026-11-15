// subscribe_wrist_tilt_gesture @ 0xc37e604  (thumb)

void subscribe_wrist_tilt_gesture(undefined4 param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;
  
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    uVar1 = *(uint *)(param_2 + 4);
    pbVar2 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar2 = param_2 + 1;
    uVar1 = (uint)(*param_2 >> 1);
  }
  func_0x0c07b320(param_1,pbVar2,uVar1);
  return;
}


