// FUN_0ca4665c @ 0xca4665c  (thumb)

void FUN_0ca4665c(undefined4 *param_1,undefined4 *param_2)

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


