/* CAPTURE_EVENT_CONTROL_ACK @ 0xc2ef760 */

char CAPTURE_EVENT_CONTROL_ACK
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  char cVar1;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0x40) = param_4;
  cVar1 = func_0x0c2ec4d0(param_1,unaff_r7 + 4,0x29);
  if (cVar1 == '\0') {
    cVar1 = *(char *)(unaff_r7 + 0x10);
  }
  return cVar1;
}

