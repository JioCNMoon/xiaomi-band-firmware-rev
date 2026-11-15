// pay_code @ 0xc002030  (FUN_0c3a2658)

void pay_code(uint param_1)

{
  func_0x0c002230();
  uRam40080038 = uRam40080038 & ~param_1 & 0xfffffff0;
  (*(code *)0x29cf13)();
  return;
}


