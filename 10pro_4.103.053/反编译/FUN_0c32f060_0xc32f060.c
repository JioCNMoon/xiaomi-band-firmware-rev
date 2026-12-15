// FUN_0c32f060 @ 0xc32f060  (thumb)

void FUN_0c32f060(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  
  if ((((param_1 == param_2) || (param_3 == 0)) || (*param_2 = *param_1, param_3 == 1)) ||
     ((param_2[1] = param_1[1], param_3 == 2 || (param_2[2] = param_1[2], param_3 == 3)))) {
    return;
  }
  do {
    param_3 = param_3 + -4;
    param_2[3] = param_1[3];
    if (param_3 == 0) {
      return;
    }
    param_2[4] = param_1[4];
    if (param_3 == 1) {
      return;
    }
    param_2[5] = param_1[5];
    if (param_3 == 2) {
      return;
    }
    puVar1 = param_1 + 6;
    param_1 = param_1 + 4;
    param_2[6] = *puVar1;
    param_2 = param_2 + 4;
  } while (param_3 != 3);
  return;
}


