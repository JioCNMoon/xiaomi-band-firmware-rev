// setting_page_item_state @ 0xc1544a8  (thumb)

void setting_page_item_state(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int unaff_r4;
  
  *(int *)(unaff_r4 + -0x10) = param_4 << (param_3 & 0xff);
  *(undefined4 *)(unaff_r4 + -0xc) = 0;
  return;
}


