// quickapp_install_prepare @ 0xc13eba2  (thumb)

int quickapp_install_prepare(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  if (((((param_3 == *(byte *)(param_2 + 0x38)) &&
        (((*(byte *)(param_1 + 0x39) ^ *(byte *)(param_2 + 0x39)) & 7) == 0)) &&
       (iVar1 = FUN_0c13eb58(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_2 + 0x28)),
       iVar1 != 0)) &&
      (((iVar1 = FUN_0c13eb58(*(undefined4 *)(unaff_r4 + 0x2c),*(undefined4 *)(unaff_r5 + 0x2c)),
        iVar1 != 0 &&
        (iVar1 = FUN_0c13eb58(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r5 + 0x30)),
        iVar1 != 0)) &&
       ((iVar1 = message_btn_cb(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r5 + 8)),
        iVar1 != 0 &&
        ((iVar1 = message_btn_cb(*(undefined4 *)(unaff_r4 + 0xc),*(undefined4 *)(unaff_r5 + 0xc)),
         iVar1 != 0 &&
         (iVar1 = message_btn_cb(*(undefined4 *)(unaff_r4 + 0x10),*(undefined4 *)(unaff_r5 + 0x10)),
         iVar1 != 0)))))))) &&
     ((iVar1 = message_btn_cb(*(undefined4 *)(unaff_r4 + 0x14),*(undefined4 *)(unaff_r5 + 0x14)),
      iVar1 != 0 &&
      ((((iVar1 = screen_state_on_cb(*(undefined4 *)(unaff_r4 + 0x18),
                                     *(undefined4 *)(unaff_r5 + 0x18)), iVar1 != 0 &&
         (iVar1 = screen_state_on_cb(*(undefined4 *)(unaff_r4 + 0x1c),
                                     *(undefined4 *)(unaff_r5 + 0x1c)), iVar1 != 0)) &&
        (iVar1 = screen_state_on_cb(*(undefined4 *)(unaff_r4 + 0x34),
                                    *(undefined4 *)(unaff_r5 + 0x34)), iVar1 != 0)) &&
       (iVar1 = screen_state_on_cb(*(undefined4 *)(unaff_r4 + 0x24),*(undefined4 *)(unaff_r5 + 0x24)
                                  ), iVar1 != 0)))))) {
    iVar1 = screen_state_on_cb(*(undefined4 *)(unaff_r4 + 0x20),*(undefined4 *)(unaff_r5 + 0x20));
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


