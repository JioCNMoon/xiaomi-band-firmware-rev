// FUN_0ca9e554 @ 0xca9e554  (thumb)

undefined4 FUN_0ca9e554(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 *param_5)

{
  switch(param_2) {
  case 0:
    if ((param_4 == 0) && (param_3 < 0x10)) {
      *param_5 = *(undefined4 *)(param_1 + param_3 * 4 + 4);
      return 0;
    }
    break;
  case 1:
  case 3:
  case 4:
    return 1;
  case 5:
    *param_5 = *(undefined4 *)(param_1 + 0x44);
    return 0;
  }
  return 2;
}


