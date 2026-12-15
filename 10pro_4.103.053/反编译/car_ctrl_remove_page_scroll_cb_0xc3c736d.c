// car_ctrl_remove_page_scroll_cb @ 0xc3c736d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void car_ctrl_remove_page_scroll_cb(int param_1)

{
  if ((code *)**(undefined4 **)(param_1 + 0xc) == _LAB_0c3c7398) {
    *(undefined4 *)(param_1 + 0xc) = _LAB_0c3c739c;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c3c7394. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_1 + 0xc))(param_1 + 0xc);
  return;
}


