// FUN_0c002030 @ 0xc002030  (thumb)

void FUN_0c002030(uint param_1)

{
  func_0x0c002230();
  uRam40080038 = uRam40080038 & ~param_1 & 0xfffffff0;
  (*(code *)0x29cf13)();
  return;
}


