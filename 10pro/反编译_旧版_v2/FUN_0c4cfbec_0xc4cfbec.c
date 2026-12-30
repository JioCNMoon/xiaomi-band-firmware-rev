// FUN_0c4cfbec @ 0xc4cfbec  (FUN_0c3a2658)

void FUN_0c4cfbec(int param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  
  func_0x0c130d20(6,0x2cbb6ffc,0x2cb7aa24,0x2cd28ec8,param_4);
  if (param_2 != 0) {
    puVar1 = (undefined1 *)func_0x0c13903c(0x10);
    if (puVar1 != (undefined1 *)0x0) {
      puVar1[1] = param_3;
      *(undefined1 **)(param_1 + 0x3c) = puVar1;
      *(undefined4 *)(puVar1 + 4) = 0;
      *puVar1 = 2;
      *(undefined4 *)(puVar1 + 0xc) = 0;
      func_0x0c4d152c(param_2,puVar1,1);
    }
    return;
  }
  func_0x0c130d20(3,0x2cbb6e04,0x2cb7aa24,0x2cd28ec8,param_4);
  return;
}


