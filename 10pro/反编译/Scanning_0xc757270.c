// Scanning @ 0xc757270  (thumb)

void Scanning(void)

{
  uRam2013c300 = app_ctrl_center_reset_default_order(0);
  FUN_0c75e034();
  FUN_0c75b878();
  FUN_0c752288(2,&UNK_0c8129e5,0);
  write_ctrl_order_list_to_storage(uRam2013c300,0xdac);
  FUN_0c7520b8();
  FUN_0c72c3a8();
  FUN_0c72a0c8(0);
  FUN_0c72a0dc(0);
  FUN_0c75d124();
  return;
}


