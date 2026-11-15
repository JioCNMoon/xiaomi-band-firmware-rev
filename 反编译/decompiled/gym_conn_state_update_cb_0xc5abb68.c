/* gym_conn_state_update_cb @ 0xc5abb68 */

void gym_conn_state_update_cb(void)

{
  undefined4 uVar1;
  undefined1 *unaff_r4;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 4) = 0x102;
  uVar1 = *(undefined4 *)(unaff_r7 + 4);
  *unaff_r4 = 1;
  func_0x0c5a9f9c(uVar1);
  func_0x0c5aa01c(6);
  return;
}

