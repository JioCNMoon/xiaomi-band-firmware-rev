// FUN_0c6b54a8 @ 0xc6b54a8  (thumb)

void FUN_0c6b54a8(int param_1)

{
  if (param_1 != 0) {
    bthci_send(param_1 + 0x10,0,0x78);
    bthci_send(param_1 + 0x88,0,0x1e0);
    if (*(int *)(param_1 + 0x268) != 0) {
      FUN_0c6b40e4();
      *(undefined4 *)(param_1 + 0x268) = 0;
    }
    if (*(int *)(param_1 + 0x270) != 0) {
      FUN_0c6b4064();
      *(undefined4 *)(param_1 + 0x270) = 0;
    }
    if (*(int *)(param_1 + 0x26c) != 0) {
      bthci_register();
      *(undefined4 *)(param_1 + 0x26c) = 0;
    }
    bthci_register(param_1);
    FUN_0c12aa44(0x2010a1f4,0x100,0x2ccd1492);
    FUN_0c130d20(6,0x2cb7198c,0x2cb71984,0x2ccd12f4,0x2010a1f4);
    return;
  }
  return;
}


