// connect_device_cb @ 0xc1c0b88  (thumb)

void connect_device_cb(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = interconnect_state_clear();
  for (iVar2 = 0; iVar2 != iVar1; iVar2 = iVar2 + 1) {
    uVar3 = *(undefined4 *)(**(int **)(param_1 + 8) + iVar2 * 4);
    FUN_0c1bb38a(uVar3);
    FUN_0c1c0ad4(uVar3,0x2c,0);
    FUN_0c1bb38a(uVar3);
    connect_device_cb(uVar3);
  }
  return;
}


