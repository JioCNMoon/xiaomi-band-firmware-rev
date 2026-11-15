// arm_usagefault @ 0xc01bc38  (thumb)

uint arm_usagefault(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = 0x1f - LZCOUNT(param_1) >> 1;
  uVar1 = 1 << (uVar2 & 0xff);
  uVar3 = uVar1 << (uVar2 & 0xff);
  if (param_1 < uVar3) {
    uVar3 = 0;
  }
  else {
    param_1 = param_1 - uVar3;
    uVar3 = uVar1;
  }
  if (-1 < (int)(uVar2 - 1)) {
    uVar4 = (uVar1 >> 1) + uVar3 * 2 << (uVar2 - 1 & 0xff);
    if (uVar4 <= param_1) {
      uVar3 = uVar3 + (uVar1 >> 1);
      param_1 = param_1 - uVar4;
    }
    if (uVar2 != 1) {
      uVar4 = (uVar1 >> 2) + uVar3 * 2 << (uVar2 - 2 & 0xff);
      if (uVar4 <= param_1) {
        uVar3 = uVar3 + (uVar1 >> 2);
        param_1 = param_1 - uVar4;
      }
      if (uVar2 != 2) {
        uVar4 = (uVar1 >> 3) + uVar3 * 2 << (uVar2 - 3 & 0xff);
        if (uVar4 <= param_1) {
          uVar3 = uVar3 + (uVar1 >> 3);
          param_1 = param_1 - uVar4;
        }
        if (uVar2 != 3) {
          uVar4 = (uVar1 >> 4) + uVar3 * 2 << (uVar2 - 4 & 0xff);
          if (uVar4 <= param_1) {
            uVar3 = uVar3 + (uVar1 >> 4);
            param_1 = param_1 - uVar4;
          }
          if (uVar2 != 4) {
            uVar4 = (uVar1 >> 5) + uVar3 * 2 << (uVar2 - 5 & 0xff);
            if (uVar4 <= param_1) {
              uVar3 = uVar3 + (uVar1 >> 5);
              param_1 = param_1 - uVar4;
            }
            if (uVar2 != 5) {
              uVar4 = (uVar1 >> 6) + uVar3 * 2 << (uVar2 - 6 & 0xff);
              if (uVar4 <= param_1) {
                uVar3 = uVar3 + (uVar1 >> 6);
                param_1 = param_1 - uVar4;
              }
              if (uVar2 != 6) {
                uVar4 = (uVar1 >> 7) + uVar3 * 2 << (uVar2 - 7 & 0xff);
                if (uVar4 <= param_1) {
                  param_1 = param_1 - uVar4;
                  uVar3 = uVar3 + (uVar1 >> 7);
                }
                if (uVar2 != 7) {
                  uVar4 = (uVar1 >> 8) + uVar3 * 2 << (uVar2 - 8 & 0xff);
                  if (uVar4 <= param_1) {
                    uVar3 = uVar3 + (uVar1 >> 8);
                    param_1 = param_1 - uVar4;
                  }
                  if (uVar2 != 8) {
                    uVar4 = (uVar1 >> 9) + uVar3 * 2 << (uVar2 - 9 & 0xff);
                    if (uVar4 <= param_1) {
                      uVar3 = uVar3 + (uVar1 >> 9);
                      param_1 = param_1 - uVar4;
                    }
                    if (uVar2 != 9) {
                      uVar4 = (uVar1 >> 10) + uVar3 * 2 << (uVar2 - 10 & 0xff);
                      if (uVar4 <= param_1) {
                        uVar3 = uVar3 + (uVar1 >> 10);
                        param_1 = param_1 - uVar4;
                      }
                      if (uVar2 != 10) {
                        uVar4 = (uVar1 >> 0xb) + uVar3 * 2 << (uVar2 - 0xb & 0xff);
                        if (uVar4 <= param_1) {
                          uVar3 = uVar3 + (uVar1 >> 0xb);
                          param_1 = param_1 - uVar4;
                        }
                        if (uVar2 != 0xb) {
                          uVar4 = (uVar1 >> 0xc) + uVar3 * 2 << (uVar2 - 0xc & 0xff);
                          if (uVar4 <= param_1) {
                            uVar3 = uVar3 + (uVar1 >> 0xc);
                            param_1 = param_1 - uVar4;
                          }
                          if (uVar2 != 0xc) {
                            uVar4 = (uVar1 >> 0xd) + uVar3 * 2 << (uVar2 - 0xd & 0xff);
                            if (uVar4 <= param_1) {
                              uVar3 = uVar3 + (uVar1 >> 0xd);
                              param_1 = param_1 - uVar4;
                            }
                            if (uVar2 != 0xd) {
                              uVar4 = (uVar1 >> 0xe) + uVar3 * 2 << (uVar2 - 0xe & 0xff);
                              if (uVar4 <= param_1) {
                                uVar3 = uVar3 + (uVar1 >> 0xe);
                                param_1 = param_1 - uVar4;
                              }
                              if ((uVar2 - 0xe != 0) && ((uVar1 >> 0xf) + uVar3 * 2 <= param_1)) {
                                uVar3 = uVar3 + (uVar1 >> 0xf);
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
  return uVar3;
}


