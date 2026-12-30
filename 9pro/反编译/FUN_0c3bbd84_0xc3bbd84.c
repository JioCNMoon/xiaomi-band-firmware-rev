// FUN_0c3bbd84 @ 0xc3bbd84  (thumb)

undefined4 FUN_0c3bbd84(short *param_1,short *param_2)

{
  if (*param_1 <= *param_2) {
    if (*param_1 != *param_2) {
      return 0xffffffff;
    }
    if (param_1[1] <= param_2[1]) {
      if (param_1[1] == param_2[1]) {
        return 0;
      }
      return 0xffffffff;
    }
  }
  return 1;
}


