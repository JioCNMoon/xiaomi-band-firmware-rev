// FUN_0c94b334 @ 0xc94b334  (thumb)

void FUN_0c94b334(void)

{
  int unaff_r4;
  int iVar1;
  int unaff_r5;
  int iVar2;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r10;
  undefined4 unaff_r11;
  
  do {
    unaff_r7[9] = unaff_r5 + 0x38;
    if (unaff_r10 != unaff_r5 + 0x38) {
      unaff_r7[4] = unaff_r8;
      unaff_r7[5] = unaff_r4;
      unaff_r7[3] = unaff_r5;
      do {
        iVar1 = *(int *)(unaff_r10 + 8);
        if (iVar1 != 0) {
          iVar3 = *(int *)(iVar1 + 0x3c);
          iVar5 = iVar1 + 0x38;
          if (iVar3 != iVar5) {
            *unaff_r7 = unaff_r10;
            unaff_r7[1] = iVar1;
            unaff_r7[2] = unaff_r6;
            do {
              iVar1 = *(int *)(iVar3 + 8);
              if (iVar1 != 0) {
                iVar2 = *(int *)(iVar1 + 0x3c);
                if (iVar2 != iVar1 + 0x38) {
                  unaff_r7[0xb] = iVar1;
                  unaff_r7[0xc] = iVar5;
                  unaff_r7[10] = iVar3;
                  unaff_r7[0xe] = iVar1 + 0x38;
                  do {
                    iVar1 = *(int *)(iVar2 + 8);
                    if (iVar1 != 0) {
                      iVar3 = *(int *)(iVar1 + 0x3c);
                      if (iVar3 != iVar1 + 0x38) {
                        unaff_r7[0xd] = iVar1 + 0x38;
                        unaff_r7[0x14] = iVar3;
                        do {
                          iVar3 = *(int *)(unaff_r7[0x14] + 8);
                          if (iVar3 != 0) {
                            iVar5 = *(int *)(iVar3 + 0x3c);
                            if (iVar5 != iVar3 + 0x38) {
                              unaff_r7[0x15] = iVar3 + 0x38;
                              do {
                                iVar4 = *(int *)(iVar5 + 8);
                                if (iVar4 != 0) {
                                  iVar6 = *(int *)(iVar4 + 0x3c);
                                  if (iVar6 != iVar4 + 0x38) {
                                    unaff_r7[0xf] = iVar5;
                                    unaff_r7[0x10] = iVar4;
                                    unaff_r7[0x11] = iVar2;
                                    unaff_r7[0x12] = iVar1;
                                    do {
                                      iVar1 = *(int *)(iVar6 + 8);
                                      if (iVar1 != 0) {
                                        for (iVar5 = *(int *)(iVar1 + 0x3c); iVar5 != iVar1 + 0x38;
                                            iVar5 = *(int *)(iVar5 + 4)) {
                                          FUN_0c94b2e8(unaff_r7[0x13],*(undefined4 *)(iVar5 + 8));
                                        }
                                        if (*(int *)(iVar1 + 0x25c) != 0) {
                                          if (*(int *)(iVar1 + 0x260) != 0) {
                                            func_0x0ca01330();
                                            *(undefined4 *)(iVar1 + 0x260) = unaff_r11;
                                          }
                                          *(undefined4 *)(iVar1 + 0x25c) = unaff_r11;
                                        }
                                      }
                                      iVar6 = *(int *)(iVar6 + 4);
                                    } while (iVar4 + 0x38 != iVar6);
                                    iVar2 = unaff_r7[0x11];
                                    iVar1 = unaff_r7[0x12];
                                    iVar5 = unaff_r7[0xf];
                                    iVar4 = unaff_r7[0x10];
                                  }
                                  if (*(int *)(iVar4 + 0x25c) != 0) {
                                    if (*(int *)(iVar4 + 0x260) != 0) {
                                      func_0x0ca01330();
                                      *(undefined4 *)(iVar4 + 0x260) = unaff_r11;
                                    }
                                    *(undefined4 *)(iVar4 + 0x25c) = unaff_r11;
                                  }
                                }
                                iVar5 = *(int *)(iVar5 + 4);
                              } while (unaff_r7[0x15] != iVar5);
                            }
                            if (*(int *)(iVar3 + 0x25c) != 0) {
                              if (*(int *)(iVar3 + 0x260) != 0) {
                                func_0x0ca01330();
                                *(undefined4 *)(iVar3 + 0x260) = unaff_r11;
                              }
                              *(undefined4 *)(iVar3 + 0x25c) = unaff_r11;
                            }
                          }
                          iVar3 = *(int *)(unaff_r7[0x14] + 4);
                          unaff_r7[0x14] = iVar3;
                        } while (unaff_r7[0xd] != iVar3);
                      }
                      if (*(int *)(iVar1 + 0x25c) != 0) {
                        if (*(int *)(iVar1 + 0x260) != 0) {
                          func_0x0ca01330();
                          *(undefined4 *)(iVar1 + 0x260) = unaff_r11;
                        }
                        *(undefined4 *)(iVar1 + 0x25c) = unaff_r11;
                      }
                    }
                    iVar2 = *(int *)(iVar2 + 4);
                  } while (unaff_r7[0xe] != iVar2);
                  iVar1 = unaff_r7[0xb];
                  iVar5 = unaff_r7[0xc];
                  iVar3 = unaff_r7[10];
                }
                if (*(int *)(iVar1 + 0x25c) != 0) {
                  if (*(int *)(iVar1 + 0x260) != 0) {
                    func_0x0ca01330();
                    *(undefined4 *)(iVar1 + 0x260) = unaff_r11;
                  }
                  *(undefined4 *)(iVar1 + 0x25c) = unaff_r11;
                }
              }
              iVar3 = *(int *)(iVar3 + 4);
            } while (iVar5 != iVar3);
            iVar1 = unaff_r7[1];
            unaff_r6 = unaff_r7[2];
            unaff_r10 = *unaff_r7;
          }
          if (*(int *)(iVar1 + 0x25c) != 0) {
            if (*(int *)(iVar1 + 0x260) != 0) {
              func_0x0ca01330();
              *(undefined4 *)(iVar1 + 0x260) = unaff_r11;
            }
            *(undefined4 *)(iVar1 + 0x25c) = unaff_r11;
          }
        }
        unaff_r10 = *(int *)(unaff_r10 + 4);
      } while (unaff_r7[9] != unaff_r10);
      unaff_r8 = unaff_r7[4];
      unaff_r4 = unaff_r7[5];
      unaff_r5 = unaff_r7[3];
    }
    if (*(int *)(unaff_r5 + 0x25c) != 0) {
      if (*(int *)(unaff_r5 + 0x260) != 0) {
        func_0x0ca01330();
        *(undefined4 *)(unaff_r5 + 0x260) = unaff_r11;
      }
      *(undefined4 *)(unaff_r5 + 0x25c) = unaff_r11;
    }
    do {
      unaff_r6 = *(int *)(unaff_r6 + 4);
      if (unaff_r8 == unaff_r6) {
        iVar5 = unaff_r7[7];
        iVar3 = unaff_r7[8];
        iVar1 = unaff_r7[6];
        do {
          if (*(int *)(unaff_r4 + 0x25c) != 0) {
            if (*(int *)(unaff_r4 + 0x260) != 0) {
              func_0x0ca01330();
              *(undefined4 *)(unaff_r4 + 0x260) = unaff_r11;
            }
            *(undefined4 *)(unaff_r4 + 0x25c) = unaff_r11;
          }
          do {
            iVar3 = *(int *)(iVar3 + 4);
            if (iVar3 == iVar5) {
              if (*(int *)(iVar1 + 0x25c) != 0) {
                if (*(int *)(iVar1 + 0x260) != 0) {
                  func_0x0ca01330();
                  *(undefined4 *)(iVar1 + 0x260) = 0;
                }
                *(undefined4 *)(iVar1 + 0x25c) = 0;
              }
              return;
            }
            unaff_r4 = *(int *)(iVar3 + 8);
          } while (unaff_r4 == 0);
          unaff_r6 = *(int *)(unaff_r4 + 0x3c);
          unaff_r8 = unaff_r4 + 0x38;
        } while (unaff_r6 == unaff_r8);
        unaff_r7[7] = iVar5;
        unaff_r7[8] = iVar3;
        unaff_r7[6] = iVar1;
      }
      unaff_r5 = *(int *)(unaff_r6 + 8);
    } while (unaff_r5 == 0);
    unaff_r10 = *(int *)(unaff_r5 + 0x3c);
  } while( true );
}


