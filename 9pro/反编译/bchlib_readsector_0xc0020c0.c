// bchlib_readsector @ 0xc0020c0  (thumb)

void bchlib_readsector(uint param_1)

{
  func_0x0c0021d0();
  uRam40080038 = (uRam40080038 | param_1) & 0xfffffff0;
  (*(code *)0x27f367)();
  return;
}


