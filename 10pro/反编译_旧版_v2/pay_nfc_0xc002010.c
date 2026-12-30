// pay_nfc @ 0xc002010  (FUN_0c3a2658)

void pay_nfc(uint param_1)

{
  func_0x0c002230();
  uRam40080038 = (uRam40080038 | param_1) & 0xfffffff0;
  (*(code *)0x29cf13)();
  return;
}


