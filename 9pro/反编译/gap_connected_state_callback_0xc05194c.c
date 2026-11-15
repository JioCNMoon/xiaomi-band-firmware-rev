// gap_connected_state_callback @ 0xc05194c  (thumb)

int gap_connected_state_callback
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    param_1 = func_0x0c064b8a(0x2c5dc0ee,0xbf2,0,param_4,param_4);
  }
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x54) + 4) + 8))(param_1,0x3e);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c5dc10d,iVar1);
  }
  return iVar1;
}


