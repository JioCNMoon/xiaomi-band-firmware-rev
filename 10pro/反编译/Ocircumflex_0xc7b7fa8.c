// Ocircumflex @ 0xc7b7fa8  (thumb)

void Ocircumflex(void)

{
  int iVar1;
  undefined4 in_stack_00000000;
  
  iVar1 = app_weather_get_local_weather_des();
  if (iVar1 != 0) {
    charger_chg_proc_algostop(*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x3c));
    *(undefined4 *)(iVar1 + 0x3c) = in_stack_00000000;
    if (*(int *)(iVar1 + 0x40) != 0) {
      FUN_0c7a20a0(*(undefined4 *)(iVar1 + 0x30),in_stack_00000000);
      FUN_0c7a1cc4(*(undefined4 *)(iVar1 + 0x40));
      *(undefined4 *)(iVar1 + 0x40) = 0;
    }
    return;
  }
  FUN_0c7b6028(3,0x2cc8d930,0x2cc8e810,0x48d);
  return;
}


