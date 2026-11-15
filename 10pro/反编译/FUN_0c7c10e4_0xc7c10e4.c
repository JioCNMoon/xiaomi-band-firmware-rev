// FUN_0c7c10e4 @ 0xc7c10e4  (FUN_0c3a2658)

void FUN_0c7c10e4(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (0 < param_2) {
    puVar1 = (undefined4 *)(param_1 + -4);
    puVar2 = puVar1 + param_2;
    do {
      puVar1 = puVar1 + 1;
      func_0x0c138ff8(*puVar1);
    } while (puVar1 != puVar2);
  }
  func_0x0c138ff8(param_1);
  return;
}


