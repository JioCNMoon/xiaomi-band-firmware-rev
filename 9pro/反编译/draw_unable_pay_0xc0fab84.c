// draw_unable_pay @ 0xc0fab84  (thumb)

void draw_unable_pay(int param_1)

{
  int iVar1;
  
  reminder_password_close();
  iVar1 = all_list_get_len(param_1,0x24,0);
  *(int *)(*(int *)(param_1 + 0x14) + 0xc) = iVar1;
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
  return;
}


