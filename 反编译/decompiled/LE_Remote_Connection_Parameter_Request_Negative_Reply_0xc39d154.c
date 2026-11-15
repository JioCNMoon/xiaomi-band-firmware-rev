/* LE_Remote_Connection_Parameter_Request_Negative_Reply @ 0xc39d154 */

void LE_Remote_Connection_Parameter_Request_Negative_Reply(undefined4 param_1,int param_2)

{
  undefined2 unaff_r4;
  int unaff_r6;
  
  *(undefined2 *)(unaff_r6 + 6) = unaff_r4;
  *(undefined2 *)(param_2 + 10) = unaff_r4;
  uRam00000018 = unaff_r4;
  return;
}

