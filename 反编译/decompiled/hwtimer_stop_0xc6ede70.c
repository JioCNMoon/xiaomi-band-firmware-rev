/* hwtimer_stop @ 0xc6ede70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hwtimer_stop(int param_1)

{
  undefined4 uStack00000000;
  
  if (param_1 != 0) {
    uStack00000000 = 0xb3;
    func_0x0c6f2df8(uRam0c6edeb8,_DAT_0c6edeb4,_DAT_0c6edeac,_DAT_0c6edeb0);
    func_0x0c6f255c(uRam0c6edebc,0x11,&stack0x0000001f,1);
  }
  return;
}

