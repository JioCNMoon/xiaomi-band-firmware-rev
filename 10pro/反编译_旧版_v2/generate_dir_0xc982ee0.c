// generate_dir @ 0xc982ee0  (FUN_0c3a2658)

undefined1 * generate_dir(void)

{
  undefined1 *puVar1;
  
  if (puRam2013df40 != (undefined1 *)0x0) {
    return puRam2013df40;
  }
  puVar1 = (undefined1 *)func_0x0ca00c90();
  if (puVar1 != (undefined1 *)0x0) {
    puVar1[0x2c] = 1;
    *puVar1 = 1;
    *(undefined4 *)(puVar1 + 4) = 0;
    func_0x0ca00638();
    func_0x0ca00990();
    *(undefined4 *)(puVar1 + 0x28) = 0;
  }
  puRam2013df40 = puVar1;
  return puVar1;
}


