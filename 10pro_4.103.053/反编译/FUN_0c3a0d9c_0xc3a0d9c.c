// FUN_0c3a0d9c @ 0xc3a0d9c  (thumb)

undefined4 FUN_0c3a0d9c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    FUN_0c3a0318(3,0x2cc0aedc,0x2cc0b064,0x346,param_4);
  }
  else if (*(char *)(param_1 + 0x13) < '\0') {
    FUN_0c3a0318(3,0x2cc0afc0,0x2cc0b064,0x346,param_4);
  }
  else {
    if (param_2 != 0) {
      FUN_0c3a2814(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc),param_1,param_2,param_3);
      return 1;
    }
    FUN_0c3a0318(3,0x2cc0b070,0x2cc0b064,0x347,param_4);
  }
  return 0;
}


