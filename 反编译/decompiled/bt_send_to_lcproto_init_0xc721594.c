/* bt_send_to_lcproto_init @ 0xc721594 */

undefined4 bt_send_to_lcproto_init(void)

{
  int iVar1;
  int *unaff_r4;
  short *unaff_r5;
  int unaff_r6;
  
  *unaff_r5 = *unaff_r5 + 4;
  if (*unaff_r4 == *(int *)(unaff_r6 + 4)) {
    return 3;
  }
  iVar1 = func_0x0c71475c(uRam0c7215dc);
  if (iVar1 != 0) {
    func_0x0c642824(uRam0c7215e0);
  }
  *unaff_r5 = *unaff_r5 + 1;
  return 2;
}

