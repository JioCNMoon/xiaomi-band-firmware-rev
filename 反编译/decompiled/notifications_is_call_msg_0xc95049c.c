/* notifications_is_call_msg @ 0xc95049c */

void notifications_is_call_msg(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *in_lr;
  
  *in_lr = unaff_r5;
  uVar1 = *(undefined4 *)(unaff_r4 + 8);
  uVar2 = *(undefined4 *)(unaff_r4 + 0xc);
  in_lr[1] = *(undefined4 *)(unaff_r4 + 4);
  in_lr[2] = uVar1;
  in_lr[3] = uVar2;
  return;
}

