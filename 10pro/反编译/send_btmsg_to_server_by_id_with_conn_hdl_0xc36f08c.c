// send_btmsg_to_server_by_id_with_conn_hdl @ 0xc36f08c  (thumb)

void send_btmsg_to_server_by_id_with_conn_hdl(void)

{
  int iVar1;
  
  iVar1 = power_event_report_callback();
  if (iVar1 != 0) {
    return;
  }
  FUN_0c124180(0x2cb71944,0x40,0);
  func_0x0c4c8db0();
  return;
}


