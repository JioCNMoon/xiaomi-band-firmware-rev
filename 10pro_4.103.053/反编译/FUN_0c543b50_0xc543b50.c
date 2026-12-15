// FUN_0c543b50 @ 0xc543b50  (thumb)

undefined4 FUN_0c543b50(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1[0x70];
  if (iVar1 < 1) {
    if (iVar1 != 0) goto LAB_0c543c48;
  }
  else {
    if (param_2 == *param_1) {
LAB_0c543c48:
      iVar1 = 0;
      goto LAB_0c543c22;
    }
    if (iVar1 != 1) {
      if (param_2 == param_1[6]) {
        iVar1 = 1;
        goto LAB_0c543c22;
      }
      if (iVar1 != 2) {
        if (param_2 == param_1[0xc]) {
          iVar1 = 2;
          goto LAB_0c543c22;
        }
        if (iVar1 != 3) {
          if (param_2 == param_1[0x12]) {
            iVar1 = 3;
            goto LAB_0c543c22;
          }
          if (iVar1 != 4) {
            if (param_2 == param_1[0x18]) {
              iVar1 = 4;
              goto LAB_0c543c22;
            }
            if (iVar1 != 5) {
              if (param_2 == param_1[0x1e]) {
                iVar1 = 5;
                goto LAB_0c543c22;
              }
              if (iVar1 != 6) {
                if (param_2 == param_1[0x24]) {
                  iVar1 = 6;
                  goto LAB_0c543c22;
                }
                if (iVar1 != 7) {
                  if (param_2 == param_1[0x2a]) {
                    iVar1 = 7;
                    goto LAB_0c543c22;
                  }
                  if (iVar1 != 8) {
                    if (param_2 == param_1[0x30]) {
                      iVar1 = 8;
                      goto LAB_0c543c22;
                    }
                    if (iVar1 != 9) {
                      if (param_2 == param_1[0x36]) {
                        iVar1 = 9;
                        goto LAB_0c543c22;
                      }
                      if (iVar1 != 10) {
                        if (param_2 == param_1[0x3c]) {
                          iVar1 = 10;
                          goto LAB_0c543c22;
                        }
                        if (iVar1 != 0xb) {
                          if (param_2 == param_1[0x42]) {
                            iVar1 = 0xb;
                            goto LAB_0c543c22;
                          }
                          if (iVar1 != 0xc) {
                            if (param_2 == param_1[0x48]) {
                              iVar1 = 0xc;
                              goto LAB_0c543c22;
                            }
                            if (iVar1 != 0xd) {
                              if (param_2 == param_1[0x4e]) {
                                iVar1 = 0xd;
                                goto LAB_0c543c22;
                              }
                              if (iVar1 != 0xe) {
                                if (param_2 == param_1[0x54]) {
                                  iVar1 = 0xe;
                                  goto LAB_0c543c22;
                                }
                                if (iVar1 != 0xf) {
                                  if (param_2 == param_1[0x5a]) {
                                    iVar1 = 0xf;
                                  }
                                  else {
                                    if (iVar1 == 0x10) {
                                      FUN_0ca4ef40(3,0,0x2cc2b3cc,0x2cdbb6fc,0xb0,0x10,param_2);
                                      return 0xfffffff4;
                                    }
                                    iVar1 = 0x10;
                                  }
                                  goto LAB_0c543c22;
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
  }
  param_1[0x70] = iVar1 + 1;
LAB_0c543c22:
  param_1[iVar1 * 6] = param_2;
  param_1[iVar1 * 6 + 1] = 1;
  param_1[iVar1 * 6 + 2] = 0;
  param_1[iVar1 + 0x60] = param_3;
  if (param_3 != 0) {
    *(undefined1 *)(param_3 + 0x10) = 1;
  }
  return 0;
}


