// wrist_state_cb @ 0xc12b81a  (thumb)

undefined4 wrist_state_cb(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((*(uint *)(*(int *)(param_1 + 0x230) + 0x4c) & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(iRam200a1a08 + 0x38))(param_1,param_3);
  }
  return uVar1;
}


