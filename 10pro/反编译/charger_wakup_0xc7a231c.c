// charger_wakup @ 0xc7a231c  (thumb)

undefined4 charger_wakup(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    FUN_0c7a1978(3,0x2cc885e4,0x2cc887b8,0x14b,param_4);
  }
  else {
    if (-1 < *(char *)(param_1 + 0x13)) {
      FUN_0c7a5d30(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc),param_1,param_2,param_3);
      return 1;
    }
    FUN_0c7a1978(3,0x2cc8868c,0x2cc887b8,0x14b,param_4);
  }
  return 0;
}


