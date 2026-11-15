/* load_data_slot_from_file @ 0xc007294 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void load_data_slot_from_file(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = *(char *)(_DAT_0c0072d8 + 4);
  func_0x0c029398(param_3,param_2,uRam0c0072d0,uRam0c0072d4);
  func_0x0c029618(4,_DAT_0c0072e0,uRam0c0072e4,(int)cVar1);
  return;
}

