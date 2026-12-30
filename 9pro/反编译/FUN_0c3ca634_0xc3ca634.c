// FUN_0c3ca634 @ 0xc3ca634  (thumb)

void FUN_0c3ca634(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  int unaff_r4;
  
  while ((unaff_r4 != param_2 &&
         (param_4 = *(int **)((int)param_4 + *(int *)(param_3 + 0xc) + 4), param_4 != (int *)0x0)))
  {
    param_2 = *param_4;
  }
  lcd_recover_error_pin_init();
  return;
}


