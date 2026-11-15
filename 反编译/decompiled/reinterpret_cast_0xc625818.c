/* reinterpret_cast @ 0xc625818 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 reinterpret_cast(void)

{
  int in_r3;
  undefined4 in_cr4;
  
  coprocessor_storelong(6,in_cr4,&stack0x00000000);
  *(undefined4 *)(in_r3 + 4) = _DAT_0c625838;
  func_0x0c609ddc();
  func_0x0c609e74();
  return 2;
}

