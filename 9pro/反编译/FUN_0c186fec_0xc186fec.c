// FUN_0c186fec @ 0xc186fec  (thumb)

undefined4 FUN_0c186fec(undefined4 param_1,int param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    if (param_2 == 0x29) {
      return param_3[2];
    }
    if ((param_2 == 0x2a) || (param_2 == 0x2b)) {
      return *param_3;
    }
  }
  return 0;
}


