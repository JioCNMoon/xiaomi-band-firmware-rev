// FUN_0c6d4bdc @ 0xc6d4bdc  (thumb)

void FUN_0c6d4bdc(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x1e0) = 0;
    *(undefined1 *)(param_1 + 0x1e4) = 0;
    bthci_send(param_1,0,0x20);
    bthci_send(param_1 + 0xe0,0,0xc0);
    bthci_send(param_1 + 0x1a0,0,0x40);
    func_0x0c4c8980(param_1 + 0xa0,0,0x40);
    return;
  }
  FUN_0c36f218(4,0x2cc20128,0x2cc2010c,(int)cRam2cd5489c,0x2cc20128);
  return;
}


