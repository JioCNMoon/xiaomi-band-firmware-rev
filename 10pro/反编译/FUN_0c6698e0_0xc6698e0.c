// FUN_0c6698e0 @ 0xc6698e0  (thumb)

void FUN_0c6698e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x20128368;
  do {
    puVar1 = puVar1 + 1;
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)(param_1,param_2);
    }
  } while (puVar1 != (undefined4 *)0x2012837c);
  FUN_0c667764(param_1,param_2);
  return;
}


