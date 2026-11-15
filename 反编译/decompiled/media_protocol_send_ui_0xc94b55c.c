/* media_protocol_send_ui @ 0xc94b55c */

void media_protocol_send_ui(void)

{
  int unaff_r4;
  int iVar1;
  int unaff_r6;
  int *unaff_r7;
  int iVar2;
  int unaff_r8;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r11;
  
  do {
    if (unaff_r8 == unaff_r6) {
      iVar6 = unaff_r7[7];
      iVar5 = unaff_r7[8];
      iVar1 = unaff_r7[6];
      do {
        if (*(int *)(unaff_r4 + 0x25c) != 0) {
          if (*(int *)(unaff_r4 + 0x260) != 0) {
            func_0x0ca01384();
            *(undefined4 *)(unaff_r4 + 0x260) = unaff_r11;
          }
          *(undefined4 *)(unaff_r4 + 0x25c) = unaff_r11;
        }
        do {
          iVar5 = *(int *)(iVar5 + 4);
          if (iVar5 == iVar6) {
            if (*(int *)(iVar1 + 0x25c) != 0) {
              if (*(int *)(iVar1 + 0x260) != 0) {
                func_0x0ca01384();
                *(undefined4 *)(iVar1 + 0x260) = 0;
              }
              *(undefined4 *)(iVar1 + 0x25c) = 0;
            }
            return;
          }
          unaff_r4 = *(int *)(iVar5 + 8);
        } while (unaff_r4 == 0);
        unaff_r6 = *(int *)(unaff_r4 + 0x3c);
        unaff_r8 = unaff_r4 + 0x38;
      } while (unaff_r6 == unaff_r8);
      unaff_r7[7] = iVar6;
      unaff_r7[8] = iVar5;
      unaff_r7[6] = iVar1;
    }
    iVar1 = *(int *)(unaff_r6 + 8);
    if (iVar1 != 0) {
      iVar5 = *(int *)(iVar1 + 0x3c);
      unaff_r7[9] = iVar1 + 0x38;
      if (iVar5 != iVar1 + 0x38) {
        unaff_r7[4] = unaff_r8;
        unaff_r7[5] = unaff_r4;
        unaff_r7[3] = iVar1;
        do {
          iVar1 = *(int *)(iVar5 + 8);
          if (iVar1 != 0) {
            iVar6 = *(int *)(iVar1 + 0x3c);
            iVar3 = iVar1 + 0x38;
            if (iVar6 != iVar3) {
              *unaff_r7 = iVar5;
              unaff_r7[1] = iVar1;
              unaff_r7[2] = unaff_r6;
              do {
                iVar1 = *(int *)(iVar6 + 8);
                if (iVar1 != 0) {
                  iVar5 = *(int *)(iVar1 + 0x3c);
                  if (iVar5 != iVar1 + 0x38) {
                    unaff_r7[0xb] = iVar1;
                    unaff_r7[0xc] = iVar3;
                    unaff_r7[10] = iVar6;
                    unaff_r7[0xe] = iVar1 + 0x38;
                    do {
                      iVar1 = *(int *)(iVar5 + 8);
                      if (iVar1 != 0) {
                        iVar6 = *(int *)(iVar1 + 0x3c);
                        if (iVar6 != iVar1 + 0x38) {
                          unaff_r7[0xd] = iVar1 + 0x38;
                          unaff_r7[0x14] = iVar6;
                          do {
                            iVar6 = *(int *)(unaff_r7[0x14] + 8);
                            if (iVar6 != 0) {
                              iVar3 = *(int *)(iVar6 + 0x3c);
                              if (iVar3 != iVar6 + 0x38) {
                                unaff_r7[0x15] = iVar6 + 0x38;
                                do {
                                  iVar2 = *(int *)(iVar3 + 8);
                                  if (iVar2 != 0) {
                                    iVar4 = *(int *)(iVar2 + 0x3c);
                                    if (iVar4 != iVar2 + 0x38) {
                                      unaff_r7[0xf] = iVar3;
                                      unaff_r7[0x10] = iVar2;
                                      unaff_r7[0x11] = iVar5;
                                      unaff_r7[0x12] = iVar1;
                                      do {
                                        iVar1 = *(int *)(iVar4 + 8);
                                        if (iVar1 != 0) {
                                          for (iVar5 = *(int *)(iVar1 + 0x3c); iVar5 != iVar1 + 0x38
                                              ; iVar5 = *(int *)(iVar5 + 4)) {
                                            func_0x0c94b33c(unaff_r7[0x13],
                                                            *(undefined4 *)(iVar5 + 8));
                                          }
                                          if (*(int *)(iVar1 + 0x25c) != 0) {
                                            if (*(int *)(iVar1 + 0x260) != 0) {
                                              func_0x0ca01384();
                                              *(undefined4 *)(iVar1 + 0x260) = unaff_r11;
                                            }
                                            *(undefined4 *)(iVar1 + 0x25c) = unaff_r11;
                                          }
                                        }
                                        iVar4 = *(int *)(iVar4 + 4);
                                      } while (iVar2 + 0x38 != iVar4);
                                      iVar5 = unaff_r7[0x11];
                                      iVar1 = unaff_r7[0x12];
                                      iVar3 = unaff_r7[0xf];
                                      iVar2 = unaff_r7[0x10];
                                    }
                                    if (*(int *)(iVar2 + 0x25c) != 0) {
                                      if (*(int *)(iVar2 + 0x260) != 0) {
                                        func_0x0ca01384();
                                        *(undefined4 *)(iVar2 + 0x260) = unaff_r11;
                                      }
                                      *(undefined4 *)(iVar2 + 0x25c) = unaff_r11;
                                    }
                                  }
                                  iVar3 = *(int *)(iVar3 + 4);
                                } while (unaff_r7[0x15] != iVar3);
                              }
                              if (*(int *)(iVar6 + 0x25c) != 0) {
                                if (*(int *)(iVar6 + 0x260) != 0) {
                                  func_0x0ca01384();
                                  *(undefined4 *)(iVar6 + 0x260) = unaff_r11;
                                }
                                *(undefined4 *)(iVar6 + 0x25c) = unaff_r11;
                              }
                            }
                            iVar6 = *(int *)(unaff_r7[0x14] + 4);
                            unaff_r7[0x14] = iVar6;
                          } while (unaff_r7[0xd] != iVar6);
                        }
                        if (*(int *)(iVar1 + 0x25c) != 0) {
                          if (*(int *)(iVar1 + 0x260) != 0) {
                            func_0x0ca01384();
                            *(undefined4 *)(iVar1 + 0x260) = unaff_r11;
                          }
                          *(undefined4 *)(iVar1 + 0x25c) = unaff_r11;
                        }
                      }
                      iVar5 = *(int *)(iVar5 + 4);
                    } while (unaff_r7[0xe] != iVar5);
                    iVar1 = unaff_r7[0xb];
                    iVar3 = unaff_r7[0xc];
                    iVar6 = unaff_r7[10];
                  }
                  if (*(int *)(iVar1 + 0x25c) != 0) {
                    if (*(int *)(iVar1 + 0x260) != 0) {
                      func_0x0ca01384();
                      *(undefined4 *)(iVar1 + 0x260) = unaff_r11;
                    }
                    *(undefined4 *)(iVar1 + 0x25c) = unaff_r11;
                  }
                }
                iVar6 = *(int *)(iVar6 + 4);
              } while (iVar3 != iVar6);
              iVar1 = unaff_r7[1];
              unaff_r6 = unaff_r7[2];
              iVar5 = *unaff_r7;
            }
            if (*(int *)(iVar1 + 0x25c) != 0) {
              if (*(int *)(iVar1 + 0x260) != 0) {
                func_0x0ca01384();
                *(undefined4 *)(iVar1 + 0x260) = unaff_r11;
              }
              *(undefined4 *)(iVar1 + 0x25c) = unaff_r11;
            }
          }
          iVar5 = *(int *)(iVar5 + 4);
        } while (unaff_r7[9] != iVar5);
        unaff_r8 = unaff_r7[4];
        unaff_r4 = unaff_r7[5];
        iVar1 = unaff_r7[3];
      }
      if (*(int *)(iVar1 + 0x25c) != 0) {
        if (*(int *)(iVar1 + 0x260) != 0) {
          func_0x0ca01384();
          *(undefined4 *)(iVar1 + 0x260) = unaff_r11;
        }
        *(undefined4 *)(iVar1 + 0x25c) = unaff_r11;
      }
    }
    unaff_r6 = *(int *)(unaff_r6 + 4);
  } while( true );
}

