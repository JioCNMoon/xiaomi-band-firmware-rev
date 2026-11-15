/* hIH @ 0xc164604 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hIH(undefined4 param_1,undefined4 param_2,int param_3)

{
  *_DAT_0c164610 = param_3 + 0xff;
  enableIRQinterrupts();
  return;
}

