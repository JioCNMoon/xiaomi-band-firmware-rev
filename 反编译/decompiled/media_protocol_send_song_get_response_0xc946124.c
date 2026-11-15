/* media_protocol_send_song_get_response @ 0xc946124 */

void media_protocol_send_song_get_response(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r6;
  undefined1 *unaff_r7;
  
  *(short *)(unaff_r6 + param_2) = (short)param_1;
  *(undefined4 *)(unaff_r7 + 4) = param_1;
  uVar1 = func_0x0c9718cc();
  *unaff_r7 = (char)uVar1;
  unaff_r7[1] = (char)((uint)uVar1 >> 8);
  unaff_r7[2] = (char)((uint)uVar1 >> 0x10);
  func_0x0ca000f4();
  func_0x0ca00fe4(*(undefined4 *)(unaff_r4 + 0x270),unaff_r7[7],0x30000);
  return;
}

