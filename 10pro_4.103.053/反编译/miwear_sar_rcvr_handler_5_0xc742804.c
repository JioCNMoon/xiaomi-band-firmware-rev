// miwear_sar_rcvr_handler_5 @ 0xc742804  (thumb)

uint miwear_sar_rcvr_handler_5(undefined4 param_1,int param_2)

{
  char cVar1;
  
  if (iRam2010ccd4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9610,0x2cc86c78,0x2cc52434);
LAB_0c742858:
    if (param_2 == 1) {
      return 5;
    }
    if (1 < param_2) {
      param_2 = param_2 + -1;
      goto LAB_0c742838;
    }
  }
  else {
    if ((-1 < *(int *)(iRam2010ccd4 + 0x14)) && (param_2 == *(int *)(iRam2010ccd4 + 0x14))) {
      return 5;
    }
    if (*(undefined4 **)(iRam2010ccd4 + 0x10) == (undefined4 *)0x0) goto LAB_0c742858;
    cVar1 = func_0x0c596428(**(undefined4 **)(iRam2010ccd4 + 0x10));
    if (param_2 == cVar1 + 1) {
      return 5;
    }
    if (cVar1 + 1 < param_2) {
      param_2 = param_2 + -1;
    }
  }
  if (param_2 == -1) {
    return 5;
  }
LAB_0c742838:
  return param_2 + 1U & 0xff;
}


