// hidd_device_state_changed_callback @ 0xc051ad4  (thumb)

void hidd_device_state_changed_callback(void)

{
  int iVar1;
  
  iVar1 = iRam200b41a8;
  if (iRam200b41a8 == 0) {
    func_0x0c064b8a(0x2c5dc1a1,0x5a9);
  }
  (**(code **)(*(int *)(iVar1 + 0x24) + 8))(*(undefined1 *)(*(int *)(iVar1 + 0x24) + 1),0);
  return;
}


