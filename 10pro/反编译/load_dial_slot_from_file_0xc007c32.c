// load_dial_slot_from_file @ 0xc007c32  (FUN_0c3a2658)

int load_dial_slot_from_file(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c007714(param_2);
  *(undefined4 *)(iVar1 + 0x30) = param_1;
  load_data_slot_from_file();
  return iVar1;
}


