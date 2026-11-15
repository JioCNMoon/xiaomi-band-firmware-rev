// sports_alipay_screen_session_create @ 0xc0fac10  (thumb)

int sports_alipay_screen_session_create(int param_1)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r6;
  undefined4 unaff_r8;
  
  wxpay_get_device_id();
  iVar1 = confirm_btn_click_handler(*(undefined4 *)(param_1 + 0x34),*unaff_r4);
  *unaff_r4 = iVar1;
  iVar1 = unaff_r4[1] * 0x18 + iVar1;
  unaff_r4[1] = unaff_r4[1] + 1;
  *(undefined1 *)(iVar1 + 9) = 0;
  *(undefined4 *)(iVar1 + 0x10) = unaff_r8;
  return (unaff_r4[1] + -1) - *(int *)(unaff_r6 + 0x28);
}


