// FUN_0c0e7b94 @ 0xc0e7b94  (thumb)

void FUN_0c0e7b94(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  FUN_0c09986c();
  puVar1 = (undefined4 *)*param_1;
  if ((code *)puVar1[3] != (code *)0x0) {
    (*(code *)puVar1[3])(*puVar1,param_1[0xb]);
  }
  FUN_0c070790(puVar1);
  return;
}


