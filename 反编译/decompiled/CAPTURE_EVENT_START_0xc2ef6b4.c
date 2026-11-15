/* CAPTURE_EVENT_START @ 0xc2ef6b4 */

char CAPTURE_EVENT_START(undefined4 *param_1,undefined4 param_2,undefined4 param_3,
                        undefined1 param_4)

{
  char cVar1;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *param_1 = unaff_r6;
  *(undefined1 *)(unaff_r7 + 0x41) = param_4;
  cVar1 = func_0x0c2ec4d0(param_1 + 1);
  if (cVar1 == '\0') {
    cVar1 = *(char *)(unaff_r7 + 0x10);
  }
  return cVar1;
}

