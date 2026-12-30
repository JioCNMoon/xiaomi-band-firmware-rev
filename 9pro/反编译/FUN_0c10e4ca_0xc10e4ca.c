// FUN_0c10e4ca @ 0xc10e4ca  (thumb)

int FUN_0c10e4ca(uint param_1,undefined4 param_2,int param_3)

{
  do {
    if (*(byte *)(param_3 * 8 + 0x2c64e464) == param_1) {
      return param_3 * 8 + 0x2c64e464;
    }
    param_3 = param_3 + 1;
  } while (param_3 != 0x39);
  return 0;
}


