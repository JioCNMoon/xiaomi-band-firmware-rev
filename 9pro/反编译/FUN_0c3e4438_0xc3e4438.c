// FUN_0c3e4438 @ 0xc3e4438  (thumb)

void FUN_0c3e4438(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*param_1;
    if (puVar2 != (undefined4 *)0x0) {
      pcVar1 = (code *)puVar2[1];
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(0x2c75939c,*puVar2,pcVar1,puVar2,param_4);
      }
      FUN_0c070790(*param_1);
      *param_1 = 0;
    }
    FUN_0c070790(param_1);
  }
  return;
}


