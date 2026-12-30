// FUN_0c10e6cc @ 0xc10e6cc  (thumb)

int FUN_0c10e6cc(int *param_1)

{
  int iVar1;
  
  FUN_0c10e5b0();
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


