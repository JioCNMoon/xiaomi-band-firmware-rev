// FUN_0cb31058 @ 0xcb31058  (thumb)

void FUN_0cb31058(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  if (param_1[0x21] != 0) {
    (*(code *)puVar1[2])(*puVar1,param_1[0x21],param_1[0x22] + 1,0);
  }
  FUN_0cb309fc(puVar1,param_1 + 0x1f);
  FUN_0cb32394(param_1 + 5);
  return;
}


