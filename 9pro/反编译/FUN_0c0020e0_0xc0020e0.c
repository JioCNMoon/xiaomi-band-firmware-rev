// FUN_0c0020e0 @ 0xc0020e0  (thumb)

void FUN_0c0020e0(uint param_1)

{
  func_0x0c0021d0();
  uRam40080038 = uRam40080038 & ~param_1 & 0xfffffff0;
  (*(code *)0x27f367)();
  return;
}


