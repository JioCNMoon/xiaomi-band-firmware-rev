// fetch_scene_list @ 0xc10e6cc  (thumb)

int fetch_scene_list(int *param_1)

{
  int iVar1;
  
  on_pause();
  if ((param_1 == (int *)0x0) || ((short)param_1[2] == 0)) {
    app_flashlight_show_warning();
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1;
    if (*(int *)(iVar1 + -8) == 0) {
      *param_1 = 0;
      param_1[1] = 0;
    }
    else {
      *param_1 = *(int *)(iVar1 + -8) + 8;
    }
    *(short *)(param_1 + 2) = (short)param_1[2] + -1;
    *(undefined4 *)(iVar1 + -8) = 0;
    *(undefined1 *)(iVar1 + -3) = 1;
    app_flashlight_show_warning();
  }
  return iVar1;
}


