/* REFR_EXT_DRAW_SIZE @ 0xc2f078e */

char REFR_EXT_DRAW_SIZE(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  char cVar1;
  undefined4 unaff_r4;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0x49) = param_4;
  *(undefined4 *)(unaff_r7 + 0x44) = unaff_r4;
  cVar1 = func_0x0c2ec4d0(param_1,unaff_r7 + 4);
  if (cVar1 == '\0') {
    cVar1 = *(char *)(unaff_r7 + 0x10);
  }
  return cVar1;
}

