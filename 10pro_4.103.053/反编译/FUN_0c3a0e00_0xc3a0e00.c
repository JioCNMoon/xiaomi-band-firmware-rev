// FUN_0c3a0e00 @ 0xc3a0e00  (thumb)

undefined4 FUN_0c3a0e00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    FUN_0c3a0318(3,0x2cc0aedc,0x2cc0b098,0x34f);
  }
  else {
    if (-1 < *(char *)(param_1 + 0x13)) {
      FUN_0c3a2844(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc),param_1,param_2,param_4,param_3,
                   param_4);
      return 1;
    }
    FUN_0c3a0318(3,0x2cc0afc0,0x2cc0b098,0x34f);
  }
  return 0;
}


