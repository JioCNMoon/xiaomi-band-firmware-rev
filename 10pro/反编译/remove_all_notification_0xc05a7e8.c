// remove_all_notification @ 0xc05a7e8  (FUN_0c3a2658)

uint remove_all_notification(uint param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int in_r12;
  uint uVar2;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    param_1 = param_1 - in_r12;
    uVar1 = param_3;
  }
  else {
    uVar1 = 0;
  }
  if (-1 < (int)(param_4 - 1U)) {
    uVar2 = (param_3 >> 1) + uVar1 * 2 << (param_4 - 1U & 0xff);
    if (uVar2 <= param_1) {
      uVar1 = uVar1 + (param_3 >> 1);
      param_1 = param_1 - uVar2;
    }
    if (param_4 != 1) {
      uVar2 = (param_3 >> 2) + uVar1 * 2 << (param_4 - 2U & 0xff);
      if (uVar2 <= param_1) {
        uVar1 = uVar1 + (param_3 >> 2);
        param_1 = param_1 - uVar2;
      }
      if (param_4 != 2) {
        uVar2 = (param_3 >> 3) + uVar1 * 2 << (param_4 - 3U & 0xff);
        if (uVar2 <= param_1) {
          uVar1 = uVar1 + (param_3 >> 3);
          param_1 = param_1 - uVar2;
        }
        if (param_4 != 3) {
          uVar2 = (param_3 >> 4) + uVar1 * 2 << (param_4 - 4U & 0xff);
          if (uVar2 <= param_1) {
            uVar1 = uVar1 + (param_3 >> 4);
            param_1 = param_1 - uVar2;
          }
          if (param_4 != 4) {
            uVar2 = (param_3 >> 5) + uVar1 * 2 << (param_4 - 5U & 0xff);
            if (uVar2 <= param_1) {
              uVar1 = uVar1 + (param_3 >> 5);
              param_1 = param_1 - uVar2;
            }
            if (param_4 != 5) {
              uVar2 = (param_3 >> 6) + uVar1 * 2 << (param_4 - 6U & 0xff);
              if (uVar2 <= param_1) {
                uVar1 = uVar1 + (param_3 >> 6);
                param_1 = param_1 - uVar2;
              }
              if (param_4 != 6) {
                uVar2 = (param_3 >> 7) + uVar1 * 2 << (param_4 - 7U & 0xff);
                if (uVar2 <= param_1) {
                  param_1 = param_1 - uVar2;
                  uVar1 = uVar1 + (param_3 >> 7);
                }
                if (param_4 != 7) {
                  uVar2 = (param_3 >> 8) + uVar1 * 2 << (param_4 - 8U & 0xff);
                  if (uVar2 <= param_1) {
                    uVar1 = uVar1 + (param_3 >> 8);
                    param_1 = param_1 - uVar2;
                  }
                  if (param_4 != 8) {
                    uVar2 = (param_3 >> 9) + uVar1 * 2 << (param_4 - 9U & 0xff);
                    if (uVar2 <= param_1) {
                      uVar1 = uVar1 + (param_3 >> 9);
                      param_1 = param_1 - uVar2;
                    }
                    if (param_4 != 9) {
                      uVar2 = (param_3 >> 10) + uVar1 * 2 << (param_4 - 10U & 0xff);
                      if (uVar2 <= param_1) {
                        uVar1 = uVar1 + (param_3 >> 10);
                        param_1 = param_1 - uVar2;
                      }
                      if (param_4 != 10) {
                        uVar2 = (param_3 >> 0xb) + uVar1 * 2 << (param_4 - 0xbU & 0xff);
                        if (uVar2 <= param_1) {
                          uVar1 = uVar1 + (param_3 >> 0xb);
                          param_1 = param_1 - uVar2;
                        }
                        if (param_4 != 0xb) {
                          uVar2 = (param_3 >> 0xc) + uVar1 * 2 << (param_4 - 0xcU & 0xff);
                          if (uVar2 <= param_1) {
                            uVar1 = uVar1 + (param_3 >> 0xc);
                            param_1 = param_1 - uVar2;
                          }
                          if (param_4 != 0xc) {
                            uVar2 = (param_3 >> 0xd) + uVar1 * 2 << (param_4 - 0xdU & 0xff);
                            if (uVar2 <= param_1) {
                              uVar1 = uVar1 + (param_3 >> 0xd);
                              param_1 = param_1 - uVar2;
                            }
                            if (param_4 != 0xd) {
                              uVar2 = (param_3 >> 0xe) + uVar1 * 2 << (param_4 - 0xeU & 0xff);
                              if (uVar2 <= param_1) {
                                uVar1 = uVar1 + (param_3 >> 0xe);
                                param_1 = param_1 - uVar2;
                              }
                              if ((param_4 - 0xeU != 0) && ((param_3 >> 0xf) + uVar1 * 2 <= param_1)
                                 ) {
                                uVar1 = uVar1 + (param_3 >> 0xf);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar1;
}


