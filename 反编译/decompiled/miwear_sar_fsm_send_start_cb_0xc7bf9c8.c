/* miwear_sar_fsm_send_start_cb @ 0xc7bf9c8 */

void miwear_sar_fsm_send_start_cb(void)

{
  int *unaff_r5;
  
  if (unaff_r5 != (int *)0x0) {
    if (*unaff_r5 != 0) {
      func_0x0c7a2948();
    }
    if (unaff_r5[5] != 0) {
      func_0x0c13904c();
    }
    if (unaff_r5[6] != 0) {
      func_0x0c13904c();
    }
    if (unaff_r5[7] != 0) {
      func_0x0c13904c();
    }
    if (unaff_r5[8] != 0) {
      func_0x0c13904c();
    }
    if (unaff_r5[9] != 0) {
      func_0x0c13904c();
    }
    func_0x0c13904c();
  }
  return;
}

