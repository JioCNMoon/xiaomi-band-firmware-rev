// FUN_0c6af5e8 @ 0xc6af5e8  (thumb)

bool FUN_0c6af5e8(int param_1)

{
  if (param_1 != 0) {
    FUN_0c694f10(*(undefined4 *)(param_1 + 0x244));
    *(undefined4 *)(param_1 + 0x244) = 0;
    FUN_0c694f10(*(undefined4 *)(param_1 + 0x248));
    *(undefined4 *)(param_1 + 0x248) = 0;
    FUN_0c694f10(*(undefined4 *)(param_1 + 0x24c));
    *(undefined4 *)(param_1 + 0x24c) = 0;
    bthci_send(param_1 + 0xa0,0,0x54);
    *(undefined4 *)(param_1 + 0x250) = 0;
    bthci_register(param_1);
  }
  return param_1 == 0;
}


