// FUN_0c10e6d8 @ 0xc10e6d8  (thumb)

int FUN_0c10e6d8(void)

{
  int *unaff_r4;
  int iVar1;
  
  if ((short)unaff_r4[2] == 0) {
    app_flashlight_show_warning();
    iVar1 = 0;
  }
  else {
    iVar1 = *unaff_r4;
    if (*(int *)(iVar1 + -8) == 0) {
      *unaff_r4 = 0;
      unaff_r4[1] = 0;
    }
    else {
      *unaff_r4 = *(int *)(iVar1 + -8) + 8;
    }
    *(short *)(unaff_r4 + 2) = (short)unaff_r4[2] + -1;
    *(undefined4 *)(iVar1 + -8) = 0;
    *(undefined1 *)(iVar1 + -3) = 1;
    app_flashlight_show_warning();
  }
  return iVar1;
}


