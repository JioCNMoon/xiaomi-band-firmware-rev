// draw_reminder_view_logo @ 0xc3f4478  (thumb)

void draw_reminder_view_logo(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = iVar1;
    if (0 < iVar1) {
      iVar2 = iVar1 + -1;
    }
    if (0 < iVar1) {
      *(int *)(param_1 + 4) = iVar2;
    }
    return;
  }
  city_list_create(4,0x2c75c420,0x2c75c3fc,0x45,0x2c75c420,0x2c75c448,0x68,0x2c75c4a4);
  return;
}


