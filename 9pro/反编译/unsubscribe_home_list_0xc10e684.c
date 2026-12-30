// unsubscribe_home_list @ 0xc10e684  (thumb)

void unsubscribe_home_list(int *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = sub_scene_list(param_2);
  if (((int)uVar1 == 0) && (*(char *)((int)((ulonglong)uVar1 >> 0x20) + -3) == '\x01')) {
    FUN_0c10e5b0();
    if (*param_1 == 0) {
      *param_1 = param_2;
    }
    else {
      *(int *)(param_1[1] + -8) = param_2 + -8;
    }
    param_1[1] = param_2;
    *(short *)(param_1 + 2) = (short)param_1[2] + 1;
    *(undefined4 *)(param_2 + -8) = 0;
    *(undefined1 *)(param_2 + -3) = 2;
    app_flashlight_show_warning();
  }
  return;
}


