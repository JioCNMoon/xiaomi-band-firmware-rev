/* append_miwear_event_to_buffer @ 0xc433718 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void append_miwear_event_to_buffer(undefined4 param_1)

{
  undefined4 in_cr4;
  undefined8 uVar1;
  undefined1 auStack_100 [256];
  
  coprocessor_load(6,in_cr4,auStack_100);
  func_0x0c142034(param_1,_DAT_0c433764);
  uVar1 = func_0x0c1316b8();
  *puRam0c433768 = uVar1;
  return;
}

