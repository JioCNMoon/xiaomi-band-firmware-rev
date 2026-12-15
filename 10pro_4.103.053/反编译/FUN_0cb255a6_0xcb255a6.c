// FUN_0cb255a6 @ 0xcb255a6  (thumb)

void FUN_0cb255a6(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 != (undefined4 *)0x0) &&
     (puVar1 = (undefined4 *)*param_1, puVar1 != (undefined4 *)0x0)) {
    if ((code *)puVar1[1] != (code *)0x0) {
      (*(code *)puVar1[1])(*puVar1);
      *(undefined4 *)*param_1 = 0;
    }
    FUN_0cb29fa8(*param_1);
    *param_1 = 0;
  }
  return;
}


