/* AlexaResultType_ALEXA_ERROR_PLAY_NOT_SUPPORT @ 0xc63381c */

undefined4 AlexaResultType_ALEXA_ERROR_PLAY_NOT_SUPPORT(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r8;
  bool in_ZR;
  bool in_CY;
  
  if (((!in_CY || in_ZR) &&
      (iVar1 = func_0x0c12bd2c(*(undefined4 *)(unaff_r4 + 8)), iVar1 - 0x12U < 0xfef)) &&
     (iVar1 = func_0x0c12bd2c(*(undefined4 *)(unaff_r4 + 0xc)), iVar1 - 0x11U < 0xff0)) {
    if (unaff_r8 == 0) {
      func_0x0c2ef7b0();
    }
    else {
      func_0x0c2ef7e4();
    }
    return 0;
  }
  return 0xffffffff;
}

