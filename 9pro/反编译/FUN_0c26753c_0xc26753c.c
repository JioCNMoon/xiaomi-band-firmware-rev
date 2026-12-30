// FUN_0c26753c @ 0xc26753c  (thumb)

void FUN_0c26753c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  *unaff_r6 = param_1;
  unaff_r6[1] = param_2;
  unaff_r6[2] = param_3;
  unaff_r6[3] = param_4;
  *(undefined1 *)(unaff_r7 + 0xf8) = *(undefined1 *)(unaff_r4 + 4);
  bt_event_setupwizard_status_update(0x1c);
  return;
}


