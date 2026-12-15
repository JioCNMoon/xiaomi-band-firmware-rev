// car_ctrl_remove_page_scroll_cb @ 0xc3c736c  (thumb)

void car_ctrl_remove_page_scroll_cb(int param_1)

{
  if ((code *)**(undefined4 **)(param_1 + 0xc) == (code *)&UNK_0c3c7465) {
    *(undefined4 *)(param_1 + 0xc) = 0x2cda5b30;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c3c7394. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_1 + 0xc))(param_1 + 0xc);
  return;
}


