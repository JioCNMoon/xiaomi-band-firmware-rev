/* h3h @ 0xc16de7c */

/* WARNING: Removing unreachable block (ram,0x0c16de98) */

int h3h(void)

{
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr12;
  
  coprocessor_function(0xc,8,6,in_cr2,in_cr1,in_cr12);
  coprocessor_function(0xc,10,6,in_cr2,in_cr1,in_cr12);
  return (int)*(char *)(iRam0c16dea0 + 0xc);
}

