// car_ctrl_remove_page_scroll_cb_2 @ 0xc3c73b0  (thumb)

void car_ctrl_remove_page_scroll_cb_2(int param_1)

{
  if ((code *)**(undefined4 **)(param_1 + 0xc) == (code *)&UNK_0c3c742d) {
    *(undefined4 *)(param_1 + 0xc) = 0x2cda5b1c;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c3c73d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_1 + 0xc))(param_1 + 0xc);
  return;
}


