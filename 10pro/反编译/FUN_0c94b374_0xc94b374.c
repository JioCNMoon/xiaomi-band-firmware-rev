// FUN_0c94b374 @ 0xc94b374  (thumb)

void FUN_0c94b374(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  int iVar2;
  int *unaff_r7;
  int unaff_r8;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r10;
  int iVar6;
  undefined4 unaff_r11;
  
  do {
    if (unaff_r5 != unaff_r6 + 0x38) {
      unaff_r7[0xb] = unaff_r6;
      unaff_r7[0xc] = unaff_r10;
      unaff_r7[10] = unaff_r8;
      unaff_r7[0xe] = unaff_r6 + 0x38;
      do {
        iVar2 = *(int *)(unaff_r5 + 8);
        if (iVar2 != 0) {
          iVar4 = *(int *)(iVar2 + 0x3c);
          if (iVar4 != iVar2 + 0x38) {
            unaff_r7[0xd] = iVar2 + 0x38;
            unaff_r7[0x14] = iVar4;
            do {
              iVar4 = *(int *)(unaff_r7[0x14] + 8);
              if (iVar4 != 0) {
                iVar1 = *(int *)(iVar4 + 0x3c);
                if (iVar1 != iVar4 + 0x38) {
                  unaff_r7[0x15] = iVar4 + 0x38;
                  do {
                    iVar3 = *(int *)(iVar1 + 8);
                    if (iVar3 != 0) {
                      iVar5 = *(int *)(iVar3 + 0x3c);
                      if (iVar5 != iVar3 + 0x38) {
                        unaff_r7[0xf] = iVar1;
                        unaff_r7[0x10] = iVar3;
                        unaff_r7[0x11] = unaff_r5;
                        unaff_r7[0x12] = iVar2;
                        do {
                          iVar2 = *(int *)(iVar5 + 8);
                          if (iVar2 != 0) {
                            for (iVar1 = *(int *)(iVar2 + 0x3c); iVar1 != iVar2 + 0x38;
                                iVar1 = *(int *)(iVar1 + 4)) {
                              FUN_0c94b2e8(unaff_r7[0x13],*(undefined4 *)(iVar1 + 8));
                            }
                            if (*(int *)(iVar2 + 0x25c) != 0) {
                              if (*(int *)(iVar2 + 0x260) != 0) {
                                func_0x0ca01330();
                                *(undefined4 *)(iVar2 + 0x260) = unaff_r11;
                              }
                              *(undefined4 *)(iVar2 + 0x25c) = unaff_r11;
                            }
                          }
                          iVar5 = *(int *)(iVar5 + 4);
                        } while (iVar3 + 0x38 != iVar5);
                        unaff_r5 = unaff_r7[0x11];
                        iVar2 = unaff_r7[0x12];
                        iVar1 = unaff_r7[0xf];
                        iVar3 = unaff_r7[0x10];
                      }
                      if (*(int *)(iVar3 + 0x25c) != 0) {
                        if (*(int *)(iVar3 + 0x260) != 0) {
                          func_0x0ca01330();
                          *(undefined4 *)(iVar3 + 0x260) = unaff_r11;
                        }
                        *(undefined4 *)(iVar3 + 0x25c) = unaff_r11;
                      }
                    }
                    iVar1 = *(int *)(iVar1 + 4);
                  } while (unaff_r7[0x15] != iVar1);
                }
                if (*(int *)(iVar4 + 0x25c) != 0) {
                  if (*(int *)(iVar4 + 0x260) != 0) {
                    func_0x0ca01330();
                    *(undefined4 *)(iVar4 + 0x260) = unaff_r11;
                  }
                  *(undefined4 *)(iVar4 + 0x25c) = unaff_r11;
                }
              }
              iVar4 = *(int *)(unaff_r7[0x14] + 4);
              unaff_r7[0x14] = iVar4;
            } while (unaff_r7[0xd] != iVar4);
          }
          if (*(int *)(iVar2 + 0x25c) != 0) {
            if (*(int *)(iVar2 + 0x260) != 0) {
              func_0x0ca01330();
              *(undefined4 *)(iVar2 + 0x260) = unaff_r11;
            }
            *(undefined4 *)(iVar2 + 0x25c) = unaff_r11;
          }
        }
        unaff_r5 = *(int *)(unaff_r5 + 4);
      } while (unaff_r7[0xe] != unaff_r5);
      unaff_r6 = unaff_r7[0xb];
      unaff_r10 = unaff_r7[0xc];
      unaff_r8 = unaff_r7[10];
    }
    if (*(int *)(unaff_r6 + 0x25c) != 0) {
      if (*(int *)(unaff_r6 + 0x260) != 0) {
        func_0x0ca01330();
        *(undefined4 *)(unaff_r6 + 0x260) = unaff_r11;
      }
      *(undefined4 *)(unaff_r6 + 0x25c) = unaff_r11;
    }
    do {
      unaff_r8 = *(int *)(unaff_r8 + 4);
      if (unaff_r10 == unaff_r8) {
        iVar2 = unaff_r7[1];
        iVar4 = unaff_r7[2];
        iVar1 = *unaff_r7;
        do {
          if (*(int *)(iVar2 + 0x25c) != 0) {
            if (*(int *)(iVar2 + 0x260) != 0) {
              func_0x0ca01330();
              *(undefined4 *)(iVar2 + 0x260) = unaff_r11;
            }
            *(undefined4 *)(iVar2 + 0x25c) = unaff_r11;
          }
          do {
            iVar1 = *(int *)(iVar1 + 4);
            if (unaff_r7[9] == iVar1) {
              iVar5 = unaff_r7[4];
              iVar2 = unaff_r7[5];
              iVar3 = unaff_r7[3];
              do {
                if (*(int *)(iVar3 + 0x25c) != 0) {
                  if (*(int *)(iVar3 + 0x260) != 0) {
                    func_0x0ca01330();
                    *(undefined4 *)(iVar3 + 0x260) = unaff_r11;
                  }
                  *(undefined4 *)(iVar3 + 0x25c) = unaff_r11;
                }
                do {
                  iVar4 = *(int *)(iVar4 + 4);
                  if (iVar5 == iVar4) {
                    iVar6 = unaff_r7[7];
                    iVar3 = unaff_r7[8];
                    iVar1 = unaff_r7[6];
                    do {
                      if (*(int *)(iVar2 + 0x25c) != 0) {
                        if (*(int *)(iVar2 + 0x260) != 0) {
                          func_0x0ca01330();
                          *(undefined4 *)(iVar2 + 0x260) = unaff_r11;
                        }
                        *(undefined4 *)(iVar2 + 0x25c) = unaff_r11;
                      }
                      do {
                        iVar3 = *(int *)(iVar3 + 4);
                        if (iVar3 == iVar6) {
                          if (*(int *)(iVar1 + 0x25c) != 0) {
                            if (*(int *)(iVar1 + 0x260) != 0) {
                              func_0x0ca01330();
                              *(undefined4 *)(iVar1 + 0x260) = 0;
                            }
                            *(undefined4 *)(iVar1 + 0x25c) = 0;
                          }
                          return;
                        }
                        iVar2 = *(int *)(iVar3 + 8);
                      } while (iVar2 == 0);
                      iVar4 = *(int *)(iVar2 + 0x3c);
                      iVar5 = iVar2 + 0x38;
                    } while (iVar4 == iVar5);
                    unaff_r7[7] = iVar6;
                    unaff_r7[8] = iVar3;
                    unaff_r7[6] = iVar1;
                  }
                  iVar3 = *(int *)(iVar4 + 8);
                } while (iVar3 == 0);
                iVar1 = *(int *)(iVar3 + 0x3c);
                unaff_r7[9] = iVar3 + 0x38;
              } while (iVar1 == iVar3 + 0x38);
              unaff_r7[4] = iVar5;
              unaff_r7[5] = iVar2;
              unaff_r7[3] = iVar3;
            }
            iVar2 = *(int *)(iVar1 + 8);
          } while (iVar2 == 0);
          unaff_r8 = *(int *)(iVar2 + 0x3c);
          unaff_r10 = iVar2 + 0x38;
        } while (unaff_r8 == unaff_r10);
        *unaff_r7 = iVar1;
        unaff_r7[1] = iVar2;
        unaff_r7[2] = iVar4;
      }
      unaff_r6 = *(int *)(unaff_r8 + 8);
    } while (unaff_r6 == 0);
    unaff_r5 = *(int *)(unaff_r6 + 0x3c);
  } while( true );
}


