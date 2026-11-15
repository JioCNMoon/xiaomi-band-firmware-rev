// alipay_main @ 0xc3330b8  (FUN_0c3a2658)

uint alipay_main(void)

{
  int iVar1;
  ushort auStack_c [2];
  
  iVar1 = func_0x0c324620(auStack_c,2);
  if (iVar1 == 2) {
    return (auStack_c[0] & 0xff) << 8 | (uint)(auStack_c[0] >> 8);
  }
  return 0xffff;
}


