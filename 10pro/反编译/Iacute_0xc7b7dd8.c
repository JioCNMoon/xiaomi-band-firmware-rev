// Iacute @ 0xc7b7dd8  (thumb)

void Iacute(int param_1)

{
  int iVar1;
  undefined4 in_stack_00000000;
  
  iVar1 = app_weather_get_local_weather_des();
  if (iVar1 == 0) {
    FUN_0c7b6028(3,0x2cc8d930,0x2cc8e634,0x442);
    return;
  }
  if (param_1 != *(int *)(iVar1 + 0x30)) {
    FUN_0c7b6028(3,0x2cc8e678,0x2cc8e634,0x445);
    return;
  }
  charger_chg_proc_algostop(param_1,*(undefined4 *)(iVar1 + 0x34));
  *(undefined4 *)(iVar1 + 0x34) = in_stack_00000000;
  return;
}


