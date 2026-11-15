/* media_protocol_send_songlist_response @ 0xc946130 */

void media_protocol_send_songlist_response
               (uint param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  int unaff_r7;
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)(unaff_r7 >> (param_1 & 0xff));
  *puVar1 = (char)param_4;
  puVar1[1] = (char)((uint)param_4 >> 8);
  puVar1[2] = param_2;
  func_0x0ca000f4();
  func_0x0ca00fe4(*(undefined4 *)(unaff_r4 + 0x270),puVar1[7],0x30000);
  return;
}

