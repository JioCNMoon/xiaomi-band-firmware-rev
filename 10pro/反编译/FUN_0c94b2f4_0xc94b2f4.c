// FUN_0c94b2f4 @ 0xc94b2f4  (thumb)

void FUN_0c94b2f4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *unaff_r7;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar4 = *(int *)(param_2 + 0x3c);
    iVar6 = param_2 + 0x38;
    if (iVar4 != iVar6) {
      do {
        iVar1 = *(int *)(iVar4 + 8);
        if (iVar1 != 0) {
          iVar2 = *(int *)(iVar1 + 0x3c);
          iVar3 = iVar1 + 0x38;
          if (iVar2 != iVar3) {
            unaff_r7[7] = iVar6;
            unaff_r7[8] = iVar4;
            unaff_r7[6] = param_2;
            do {
              iVar4 = *(int *)(iVar2 + 8);
              if (iVar4 != 0) {
                iVar6 = *(int *)(iVar4 + 0x3c);
                unaff_r7[9] = iVar4 + 0x38;
                if (iVar6 != iVar4 + 0x38) {
                  unaff_r7[4] = iVar3;
                  unaff_r7[5] = iVar1;
                  unaff_r7[3] = iVar4;
                  do {
                    iVar4 = *(int *)(iVar6 + 8);
                    if (iVar4 != 0) {
                      iVar1 = *(int *)(iVar4 + 0x3c);
                      iVar3 = iVar4 + 0x38;
                      if (iVar1 != iVar3) {
                        *unaff_r7 = iVar6;
                        unaff_r7[1] = iVar4;
                        unaff_r7[2] = iVar2;
                        do {
                          iVar4 = *(int *)(iVar1 + 8);
                          if (iVar4 != 0) {
                            iVar6 = *(int *)(iVar4 + 0x3c);
                            if (iVar6 != iVar4 + 0x38) {
                              unaff_r7[0xb] = iVar4;
                              unaff_r7[0xc] = iVar3;
                              unaff_r7[10] = iVar1;
                              unaff_r7[0xe] = iVar4 + 0x38;
                              do {
                                iVar4 = *(int *)(iVar6 + 8);
                                if (iVar4 != 0) {
                                  iVar1 = *(int *)(iVar4 + 0x3c);
                                  if (iVar1 != iVar4 + 0x38) {
                                    unaff_r7[0xd] = iVar4 + 0x38;
                                    unaff_r7[0x14] = iVar1;
                                    do {
                                      iVar1 = *(int *)(unaff_r7[0x14] + 8);
                                      if (iVar1 != 0) {
                                        iVar2 = *(int *)(iVar1 + 0x3c);
                                        if (iVar2 != iVar1 + 0x38) {
                                          unaff_r7[0x15] = iVar1 + 0x38;
                                          do {
                                            iVar3 = *(int *)(iVar2 + 8);
                                            if (iVar3 != 0) {
                                              iVar5 = *(int *)(iVar3 + 0x3c);
                                              if (iVar5 != iVar3 + 0x38) {
                                                unaff_r7[0xf] = iVar2;
                                                unaff_r7[0x10] = iVar3;
                                                unaff_r7[0x11] = iVar6;
                                                unaff_r7[0x12] = iVar4;
                                                do {
                                                  iVar4 = *(int *)(iVar5 + 8);
                                                  if (iVar4 != 0) {
                                                    for (iVar6 = *(int *)(iVar4 + 0x3c);
                                                        iVar6 != iVar4 + 0x38;
                                                        iVar6 = *(int *)(iVar6 + 4)) {
                                                      FUN_0c94b2e8(unaff_r7[0x13],
                                                                   *(undefined4 *)(iVar6 + 8));
                                                    }
                                                    if (*(int *)(iVar4 + 0x25c) != 0) {
                                                      if (*(int *)(iVar4 + 0x260) != 0) {
                                                        func_0x0ca01330();
                                                        *(undefined4 *)(iVar4 + 0x260) = 0;
                                                      }
                                                      *(undefined4 *)(iVar4 + 0x25c) = 0;
                                                    }
                                                  }
                                                  iVar5 = *(int *)(iVar5 + 4);
                                                } while (iVar3 + 0x38 != iVar5);
                                                iVar6 = unaff_r7[0x11];
                                                iVar4 = unaff_r7[0x12];
                                                iVar2 = unaff_r7[0xf];
                                                iVar3 = unaff_r7[0x10];
                                              }
                                              if (*(int *)(iVar3 + 0x25c) != 0) {
                                                if (*(int *)(iVar3 + 0x260) != 0) {
                                                  func_0x0ca01330();
                                                  *(undefined4 *)(iVar3 + 0x260) = 0;
                                                }
                                                *(undefined4 *)(iVar3 + 0x25c) = 0;
                                              }
                                            }
                                            iVar2 = *(int *)(iVar2 + 4);
                                          } while (unaff_r7[0x15] != iVar2);
                                        }
                                        if (*(int *)(iVar1 + 0x25c) != 0) {
                                          if (*(int *)(iVar1 + 0x260) != 0) {
                                            func_0x0ca01330();
                                            *(undefined4 *)(iVar1 + 0x260) = 0;
                                          }
                                          *(undefined4 *)(iVar1 + 0x25c) = 0;
                                        }
                                      }
                                      iVar1 = *(int *)(unaff_r7[0x14] + 4);
                                      unaff_r7[0x14] = iVar1;
                                    } while (unaff_r7[0xd] != iVar1);
                                  }
                                  if (*(int *)(iVar4 + 0x25c) != 0) {
                                    if (*(int *)(iVar4 + 0x260) != 0) {
                                      func_0x0ca01330();
                                      *(undefined4 *)(iVar4 + 0x260) = 0;
                                    }
                                    *(undefined4 *)(iVar4 + 0x25c) = 0;
                                  }
                                }
                                iVar6 = *(int *)(iVar6 + 4);
                              } while (unaff_r7[0xe] != iVar6);
                              iVar4 = unaff_r7[0xb];
                              iVar3 = unaff_r7[0xc];
                              iVar1 = unaff_r7[10];
                            }
                            if (*(int *)(iVar4 + 0x25c) != 0) {
                              if (*(int *)(iVar4 + 0x260) != 0) {
                                func_0x0ca01330();
                                *(undefined4 *)(iVar4 + 0x260) = 0;
                              }
                              *(undefined4 *)(iVar4 + 0x25c) = 0;
                            }
                          }
                          iVar1 = *(int *)(iVar1 + 4);
                        } while (iVar3 != iVar1);
                        iVar4 = unaff_r7[1];
                        iVar2 = unaff_r7[2];
                        iVar6 = *unaff_r7;
                      }
                      if (*(int *)(iVar4 + 0x25c) != 0) {
                        if (*(int *)(iVar4 + 0x260) != 0) {
                          func_0x0ca01330();
                          *(undefined4 *)(iVar4 + 0x260) = 0;
                        }
                        *(undefined4 *)(iVar4 + 0x25c) = 0;
                      }
                    }
                    iVar6 = *(int *)(iVar6 + 4);
                  } while (unaff_r7[9] != iVar6);
                  iVar3 = unaff_r7[4];
                  iVar1 = unaff_r7[5];
                  iVar4 = unaff_r7[3];
                }
                if (*(int *)(iVar4 + 0x25c) != 0) {
                  if (*(int *)(iVar4 + 0x260) != 0) {
                    func_0x0ca01330();
                    *(undefined4 *)(iVar4 + 0x260) = 0;
                  }
                  *(undefined4 *)(iVar4 + 0x25c) = 0;
                }
              }
              iVar2 = *(int *)(iVar2 + 4);
            } while (iVar3 != iVar2);
            iVar6 = unaff_r7[7];
            iVar4 = unaff_r7[8];
            param_2 = unaff_r7[6];
          }
          if (*(int *)(iVar1 + 0x25c) != 0) {
            if (*(int *)(iVar1 + 0x260) != 0) {
              func_0x0ca01330();
              *(undefined4 *)(iVar1 + 0x260) = 0;
            }
            *(undefined4 *)(iVar1 + 0x25c) = 0;
          }
        }
        iVar4 = *(int *)(iVar4 + 4);
      } while (iVar4 != iVar6);
    }
    if (*(int *)(param_2 + 0x25c) != 0) {
      if (*(int *)(param_2 + 0x260) != 0) {
        func_0x0ca01330();
        *(undefined4 *)(param_2 + 0x260) = 0;
      }
      *(undefined4 *)(param_2 + 0x25c) = 0;
    }
  }
  return;
}


