// FUN_0c6a2c72 @ 0xc6a2c72  (thumb)

void FUN_0c6a2c72(undefined2 *param_1)

{
  if (param_1 != (undefined2 *)0x0) {
    bthci_send(param_1 + 8,0,800);
    bthci_send(param_1 + 0x198,0,0x58);
    bthci_send(param_1 + 0x1c4,0,200);
    bthci_send(param_1 + 0x228,0,800);
    bthci_send(param_1 + 0x3b8,0,800);
    bthci_send(param_1 + 0x548,0,0xe0);
    *param_1 = 0x100;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 6) = 0;
  }
  return;
}


