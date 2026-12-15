// FUN_0cb19520 @ 0xcb19520  (thumb)

int * FUN_0cb19520(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  if (*param_1 == 0) {
    param_1 = (int *)0x0;
  }
  else {
    uVar1 = param_1[1];
    if ((uint)param_1[2] < uVar1) {
      while ((uVar2 = param_1[2], uVar2 < uVar1 && (*(byte *)(*param_1 + uVar2) < 0x21))) {
        param_1[2] = uVar2 + 1;
      }
      if (uVar1 == param_1[2]) {
        param_1[2] = param_1[2] - 1;
      }
    }
  }
  return param_1;
}


