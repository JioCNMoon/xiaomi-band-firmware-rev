// FUN_0c7c92c8 @ 0xc7c92c8  (FUN_0c3a2658)

void FUN_0c7c92c8(undefined4 param_1)

{
  int iVar1;
  int in_stack_00000000;
  
  func_0x0c7c8df0(1,0x2cc931ec,0x2cc931d0,0x91,0x2cc92edc,in_stack_00000000);
  if (in_stack_00000000 != 0) {
    func_0x0c7c8df0(1,0x2cc9320c,0x2cc931d0,0x93,0x2cc92edc,*(undefined4 *)(in_stack_00000000 + 8),
                    *(undefined4 *)(in_stack_00000000 + 0xc));
    if (*(int *)(in_stack_00000000 + 8) == 0) {
      iVar1 = *(int *)(in_stack_00000000 + 0xc);
    }
    else {
      iVar1 = func_0x0c7a20a0(param_1,*(int *)(in_stack_00000000 + 8),0x2cc9323c,200);
      if (iVar1 == 0) {
        get_watchface_resource(3,0x2cc9324c,0x2cc931d0,0x96);
        return;
      }
      get_weather_data_by_wcn(param_1,*(undefined4 *)(in_stack_00000000 + 8));
      iVar1 = *(int *)(in_stack_00000000 + 0xc);
    }
    if (iVar1 != 0) {
      iVar1 = func_0x0c7a20a0(param_1);
      if (iVar1 != 0) {
        get_weather_data_by_wcn(param_1,*(undefined4 *)(in_stack_00000000 + 0xc));
        return;
      }
      get_watchface_resource(3,0x2cc93274,0x2cc931d0,0x9d);
    }
  }
  return;
}


