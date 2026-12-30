// FUN_0c6b3624 @ 0xc6b3624  (thumb)

bool FUN_0c6b3624(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    bthci_send(param_2,0,4,param_4,param_4);
    *param_2 = *(undefined1 *)(param_1 + 0x38);
  }
  return param_1 == 0;
}


