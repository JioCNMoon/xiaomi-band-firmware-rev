// FUN_0c6c9bcc @ 0xc6c9bcc  (thumb)

bool FUN_0c6c9bcc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd25c4,param_2,param_4);
  if (param_1 != 0) {
    *(char *)(param_1 + 0x12) = (char)param_2;
  }
  else {
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd25d4);
  }
  return param_1 == 0;
}


