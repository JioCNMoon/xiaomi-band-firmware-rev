// enter_bind_tip @ 0xc0f00c8  (thumb)

void enter_bind_tip(undefined4 param_1,int param_2)

{
  int unaff_r5;
  uint in_stack_000002d8;
  
  *(char *)(unaff_r5 + 0xd) = (char)unaff_r5;
  change_code_click_qrcode(0xb,param_2 << 4,in_stack_000002d8 >> 0xe);
  return;
}


