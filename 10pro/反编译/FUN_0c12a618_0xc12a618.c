// FUN_0c12a618 @ 0xc12a618  (thumb)

void FUN_0c12a618(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  if ((undefined4 *)*param_1 == (undefined4 *)0x0) {
    *param_1 = param_2;
  }
  else {
    do {
      puVar1 = puVar2;
      puVar2 = (undefined4 *)*puVar1;
    } while (puVar2 != (undefined4 *)0x0);
    *puVar1 = param_2;
  }
  *param_2 = 0;
  return;
}


