// FUN_0c066766 @ 0xc066766  (thumb)

undefined4 FUN_0c066766(byte *param_1,byte *param_2,byte *param_3)

{
  while( true ) {
    param_2 = param_2 + 1;
    if (*param_1 < *param_2) {
      return 0xffffffff;
    }
    if (*param_2 < *param_1) break;
    param_1 = param_1 + 1;
    if (param_1 == param_3) {
      return 0;
    }
  }
  return 1;
}


