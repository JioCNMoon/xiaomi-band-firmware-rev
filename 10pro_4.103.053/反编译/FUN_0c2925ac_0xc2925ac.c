// FUN_0c2925ac @ 0xc2925ac  (thumb)

void FUN_0c2925ac(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)param_1[2];
    puVar2 = (undefined4 *)*param_1;
    do {
      *param_1 = *puVar2;
      *puVar2 = puVar1;
      param_1[2] = puVar2;
      puVar1 = puVar2;
      puVar2 = (undefined4 *)*param_1;
    } while ((undefined4 *)*param_1 != (undefined4 *)0x0);
  }
  param_1[1] = 0;
  return;
}


