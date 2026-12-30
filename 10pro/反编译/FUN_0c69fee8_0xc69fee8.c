// FUN_0c69fee8 @ 0xc69fee8  (thumb)

void FUN_0c69fee8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    FUN_0c36f218(4,0x2ccd0d36,0x2ccd0d1c,(int)cRam2cd5489c,0x2ccd0d36);
    return;
  }
  bthci_send(*(undefined4 *)(param_1 + 0x180),0,0xc80,param_4,param_1,param_2);
  bthci_send(*(undefined4 *)(param_1 + 0x184),0,0xc80);
  bthci_send(param_1,0,0x40);
  func_0x0c4c8980(param_1 + 0x80,0,0x40);
  return;
}


