// disconnect_all_devices @ 0xc1c1904  (thumb)

void disconnect_all_devices(int param_1,int param_2)

{
  if ((*(short *)(param_2 + 4) != 0) && (2 < *(byte *)(param_2 + 10))) {
    (**(code **)(param_1 + 0x24))();
  }
  return;
}


