// Ntilde @ 0xc7b7f48  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Ntilde(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 in_stack_00000000;
  
  iVar1 = app_weather_get_local_weather_des();
  if (iVar1 != 0) {
    charger_chg_proc_algostop(*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x44));
    *(undefined4 *)(iVar1 + 0x44) = in_stack_00000000;
    return;
  }
  FUN_0c7b6028(3,0x2cc8d930,_FUN_0c7b7f74,0x477,in_r3);
  return;
}


