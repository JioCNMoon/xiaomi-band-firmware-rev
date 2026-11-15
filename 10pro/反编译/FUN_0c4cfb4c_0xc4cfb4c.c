// FUN_0c4cfb4c @ 0xc4cfb4c  (FUN_0c3a2658)

void FUN_0c4cfb4c(int param_1,int param_2)

{
  undefined2 *puVar1;
  
  func_0x0c130d20(6,0x2cbb6f30,0x2cb7aa24,0x2cd28eb0);
  if (param_2 != 0) {
    func_0x0c4d1d78(param_2);
    func_0x0c4d1d8c(0);
    puVar1 = (undefined2 *)func_0x0c13903c(0x10);
    if (puVar1 != (undefined2 *)0x0) {
      *(undefined2 **)(param_1 + 0x3c) = puVar1;
      *(undefined4 *)(puVar1 + 2) = 0;
      *puVar1 = 0xa00;
      *(undefined4 *)(puVar1 + 6) = 0;
      func_0x0c4d152c(param_2,puVar1,1);
    }
    return;
  }
  func_0x0c130d20(3,0x2cbb6e04,0x2cb7aa24,0x2cd28eb0);
  return;
}


