// FUN_0c341894 @ 0xc341894  (thumb)

undefined4 FUN_0c341894(int param_1,uint param_2)

{
  if (param_2 < 6) {
    if (param_2 == 4) {
      if ((*(byte *)(param_1 + 300) & 3) == 2) {
LAB_0c3418cc:
        return *(undefined4 *)(param_1 + 0x114);
      }
      goto LAB_0c3418b2;
    }
    if (param_2 == 5) {
      if ((*(byte *)(param_1 + 300) & 3) != 2) goto LAB_0c3418cc;
      goto LAB_0c3418b2;
    }
  }
  else {
    FUN_0c3478e4(param_1,5,0,0x2cbd9670,0x2cbf984c);
    FUN_0c33bd04(0x2cbf984c);
  }
  param_1 = param_1 + param_2 * 4;
LAB_0c3418b2:
  return *(undefined4 *)(param_1 + 0x10c);
}


