/* CAPTURE_EVENT_STOP @ 0xc2ef6de */

undefined1 CAPTURE_EVENT_STOP(undefined4 param_1)

{
  char cVar1;
  int unaff_r7;
  
  cVar1 = func_0x0c2ec4d0(param_1,unaff_r7 + 4,0x26);
  if (cVar1 == '\0') {
    return *(undefined1 *)(unaff_r7 + 0x10);
  }
  return 0;
}

