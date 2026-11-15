/* notify_set_user_data @ 0xc950768 */

void notify_set_user_data(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x2c0) = unaff_r5;
  *(undefined1 *)(unaff_r4 + 0x2c4) = 1;
  return;
}

