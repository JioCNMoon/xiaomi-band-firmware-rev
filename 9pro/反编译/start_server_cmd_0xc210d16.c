// start_server_cmd @ 0xc210d16  (thumb)

void start_server_cmd(void)

{
  int *unaff_r4;
  
  func_0x0c06b0e8(3);
  if ((*(int *)(*unaff_r4 + 0x24) != 0) && (cRam200b9718 == '\x01')) {
    handle_msg_received();
  }
  return;
}


