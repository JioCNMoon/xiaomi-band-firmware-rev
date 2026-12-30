// FUN_0c7b7dd8 @ 0xc7b7dd8  (FUN_0c3a2658)

void FUN_0c7b7dd8(int param_1)

{
  int iVar1;
  undefined4 in_stack_00000000;
  
  iVar1 = app_weather_get_local_weather_des();
  if (iVar1 == 0) {
    func_0x0c7b6028(3,0x2cc8d930,0x2cc8e634,0x442);
    return;
  }
  if (param_1 != *(int *)(iVar1 + 0x30)) {
    func_0x0c7b6028(3,0x2cc8e678,0x2cc8e634,0x445);
    return;
  }
  get_weather_data_by_wcn(param_1,*(undefined4 *)(iVar1 + 0x34));
  *(undefined4 *)(iVar1 + 0x34) = in_stack_00000000;
  return;
}


