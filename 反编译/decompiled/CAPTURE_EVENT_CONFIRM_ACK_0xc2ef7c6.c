/* CAPTURE_EVENT_CONFIRM_ACK @ 0xc2ef7c6 */

char CAPTURE_EVENT_CONFIRM_ACK
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  char cVar1;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *param_1 = param_3;
  param_1[1] = unaff_r6;
  *(undefined2 *)(unaff_r7 + 0x46) = param_4;
  cVar1 = func_0x0c2ec4d0(param_1 + 2);
  if (cVar1 == '\0') {
    cVar1 = *(char *)(unaff_r7 + 0x10);
  }
  return cVar1;
}

