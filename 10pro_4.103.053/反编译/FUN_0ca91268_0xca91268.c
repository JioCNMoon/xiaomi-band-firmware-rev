// FUN_0ca91268 @ 0xca91268  (thumb)

void FUN_0ca91268(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  do {
    puVar1 = (undefined4 *)param_1[3];
    FUN_0ca57f88(*param_1);
    FUN_0ca57f88(param_1);
    param_1 = puVar1;
  } while (puVar1 != (undefined4 *)0x0);
  return;
}


