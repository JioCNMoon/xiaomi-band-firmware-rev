/* LE_Remote_Connection_Parameter_Request_Reply @ 0xc39d13c */

void LE_Remote_Connection_Parameter_Request_Reply(void)

{
  undefined2 unaff_r4;
  int unaff_r6;
  
  uRam0c39d22e = unaff_r4;
  uRam0c39d3e8 = unaff_r4;
  *(undefined2 *)(unaff_r6 + 6) = unaff_r4;
  uRam0c39d232 = unaff_r4;
  uRam00000018 = unaff_r4;
  return;
}

