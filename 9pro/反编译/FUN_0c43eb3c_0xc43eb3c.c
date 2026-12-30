// FUN_0c43eb3c @ 0xc43eb3c  (thumb)

undefined4 *
FUN_0c43eb3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)app_watchface_mass_data_handle(0x48);
  *puVar1 = param_1;
  puVar1[1] = &UNK_0c2369b1;
  puVar1[2] = 0;
  puVar1[3] = 0;
  FUN_0c46c4a0(puVar1 + 4,0x68,0,0,param_4);
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  return puVar1;
}


