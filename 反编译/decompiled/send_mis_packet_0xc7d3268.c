/* send_mis_packet @ 0xc7d3268 */

void send_mis_packet(undefined4 param_1)

{
  int unaff_r7;
  
  **(undefined4 **)(unaff_r7 + 0x10) = param_1;
  return;
}

