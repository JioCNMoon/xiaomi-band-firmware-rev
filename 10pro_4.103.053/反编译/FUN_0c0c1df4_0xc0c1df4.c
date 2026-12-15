// FUN_0c0c1df4 @ 0xc0c1df4  (thumb)

void FUN_0c0c1df4(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  if ((param_2 < param_1) && (puVar2 = param_2 + param_3, param_1 < puVar2)) {
    param_1 = param_1 + param_3;
    if (param_3 != 0) {
      puVar1 = puVar2 + -param_3;
      do {
        puVar2 = puVar2 + -1;
        param_1 = param_1 + -1;
        *param_1 = *puVar2;
      } while (puVar1 != puVar2);
    }
  }
  else if (param_3 != 0) {
    param_1 = param_1 + -1;
    puVar2 = param_2;
    do {
      puVar1 = puVar2 + 1;
      param_1 = param_1 + 1;
      *param_1 = *puVar2;
      puVar2 = puVar1;
    } while (param_2 + param_3 != puVar1);
    return;
  }
  return;
}


