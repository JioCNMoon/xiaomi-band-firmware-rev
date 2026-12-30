// FUN_0c94b304 @ 0xc94b304  (thumb)

void FUN_0c94b304(void)

{
  int iVar1;
  int unaff_r5;
  int iVar2;
  int iVar3;
  int *unaff_r7;
  int iVar4;
  int unaff_r9;
  int iVar5;
  int unaff_r10;
  int iVar6;
  char in_ZR;
  
  if (in_ZR == '\0') {
    do {
      iVar1 = *(int *)(unaff_r9 + 8);
      if (iVar1 != 0) {
        iVar3 = *(int *)(iVar1 + 0x3c);
        iVar4 = iVar1 + 0x38;
        if (iVar3 != iVar4) {
          unaff_r7[7] = unaff_r10;
          unaff_r7[8] = unaff_r9;
          unaff_r7[6] = unaff_r5;
          do {
            iVar2 = *(int *)(iVar3 + 8);
            if (iVar2 != 0) {
              iVar6 = *(int *)(iVar2 + 0x3c);
              unaff_r7[9] = iVar2 + 0x38;
              if (iVar6 != iVar2 + 0x38) {
                unaff_r7[4] = iVar4;
                unaff_r7[5] = iVar1;
                unaff_r7[3] = iVar2;
                do {
                  iVar1 = *(int *)(iVar6 + 8);
                  if (iVar1 != 0) {
                    iVar4 = *(int *)(iVar1 + 0x3c);
                    iVar2 = iVar1 + 0x38;
                    if (iVar4 != iVar2) {
                      *unaff_r7 = iVar6;
                      unaff_r7[1] = iVar1;
                      unaff_r7[2] = iVar3;
                      do {
                        iVar1 = *(int *)(iVar4 + 8);
                        if (iVar1 != 0) {
                          iVar3 = *(int *)(iVar1 + 0x3c);
                          if (iVar3 != iVar1 + 0x38) {
                            unaff_r7[0xb] = iVar1;
                            unaff_r7[0xc] = iVar2;
                            unaff_r7[10] = iVar4;
                            unaff_r7[0xe] = iVar1 + 0x38;
                            do {
                              iVar1 = *(int *)(iVar3 + 8);
                              if (iVar1 != 0) {
                                iVar4 = *(int *)(iVar1 + 0x3c);
                                if (iVar4 != iVar1 + 0x38) {
                                  unaff_r7[0xd] = iVar1 + 0x38;
                                  unaff_r7[0x14] = iVar4;
                                  do {
                                    iVar4 = *(int *)(unaff_r7[0x14] + 8);
                                    if (iVar4 != 0) {
                                      iVar2 = *(int *)(iVar4 + 0x3c);
                                      if (iVar2 != iVar4 + 0x38) {
                                        unaff_r7[0x15] = iVar4 + 0x38;
                                        do {
                                          iVar6 = *(int *)(iVar2 + 8);
                                          if (iVar6 != 0) {
                                            iVar5 = *(int *)(iVar6 + 0x3c);
                                            if (iVar5 != iVar6 + 0x38) {
                                              unaff_r7[0xf] = iVar2;
                                              unaff_r7[0x10] = iVar6;
                                              unaff_r7[0x11] = iVar3;
                                              unaff_r7[0x12] = iVar1;
                                              do {
                                                iVar1 = *(int *)(iVar5 + 8);
                                                if (iVar1 != 0) {
                                                  for (iVar3 = *(int *)(iVar1 + 0x3c);
                                                      iVar3 != iVar1 + 0x38;
                                                      iVar3 = *(int *)(iVar3 + 4)) {
                                                    FUN_0c94b2e8(unaff_r7[0x13],
                                                                 *(undefined4 *)(iVar3 + 8));
                                                  }
                                                  if (*(int *)(iVar1 + 0x25c) != 0) {
                                                    if (*(int *)(iVar1 + 0x260) != 0) {
                                                      func_0x0ca01330();
                                                      *(undefined4 *)(iVar1 + 0x260) = 0;
                                                    }
                                                    *(undefined4 *)(iVar1 + 0x25c) = 0;
                                                  }
                                                }
                                                iVar5 = *(int *)(iVar5 + 4);
                                              } while (iVar6 + 0x38 != iVar5);
                                              iVar3 = unaff_r7[0x11];
                                              iVar1 = unaff_r7[0x12];
                                              iVar2 = unaff_r7[0xf];
                                              iVar6 = unaff_r7[0x10];
                                            }
                                            if (*(int *)(iVar6 + 0x25c) != 0) {
                                              if (*(int *)(iVar6 + 0x260) != 0) {
                                                func_0x0ca01330();
                                                *(undefined4 *)(iVar6 + 0x260) = 0;
                                              }
                                              *(undefined4 *)(iVar6 + 0x25c) = 0;
                                            }
                                          }
                                          iVar2 = *(int *)(iVar2 + 4);
                                        } while (unaff_r7[0x15] != iVar2);
                                      }
                                      if (*(int *)(iVar4 + 0x25c) != 0) {
                                        if (*(int *)(iVar4 + 0x260) != 0) {
                                          func_0x0ca01330();
                                          *(undefined4 *)(iVar4 + 0x260) = 0;
                                        }
                                        *(undefined4 *)(iVar4 + 0x25c) = 0;
                                      }
                                    }
                                    iVar4 = *(int *)(unaff_r7[0x14] + 4);
                                    unaff_r7[0x14] = iVar4;
                                  } while (unaff_r7[0xd] != iVar4);
                                }
                                if (*(int *)(iVar1 + 0x25c) != 0) {
                                  if (*(int *)(iVar1 + 0x260) != 0) {
                                    func_0x0ca01330();
                                    *(undefined4 *)(iVar1 + 0x260) = 0;
                                  }
                                  *(undefined4 *)(iVar1 + 0x25c) = 0;
                                }
                              }
                              iVar3 = *(int *)(iVar3 + 4);
                            } while (unaff_r7[0xe] != iVar3);
                            iVar1 = unaff_r7[0xb];
                            iVar2 = unaff_r7[0xc];
                            iVar4 = unaff_r7[10];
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
                      } while (iVar2 != iVar4);
                      iVar1 = unaff_r7[1];
                      iVar3 = unaff_r7[2];
                      iVar6 = *unaff_r7;
                    }
                    if (*(int *)(iVar1 + 0x25c) != 0) {
                      if (*(int *)(iVar1 + 0x260) != 0) {
                        func_0x0ca01330();
                        *(undefined4 *)(iVar1 + 0x260) = 0;
                      }
                      *(undefined4 *)(iVar1 + 0x25c) = 0;
                    }
                  }
                  iVar6 = *(int *)(iVar6 + 4);
                } while (unaff_r7[9] != iVar6);
                iVar4 = unaff_r7[4];
                iVar1 = unaff_r7[5];
                iVar2 = unaff_r7[3];
              }
              if (*(int *)(iVar2 + 0x25c) != 0) {
                if (*(int *)(iVar2 + 0x260) != 0) {
                  func_0x0ca01330();
                  *(undefined4 *)(iVar2 + 0x260) = 0;
                }
                *(undefined4 *)(iVar2 + 0x25c) = 0;
              }
            }
            iVar3 = *(int *)(iVar3 + 4);
          } while (iVar4 != iVar3);
          unaff_r10 = unaff_r7[7];
          unaff_r9 = unaff_r7[8];
          unaff_r5 = unaff_r7[6];
        }
        if (*(int *)(iVar1 + 0x25c) != 0) {
          if (*(int *)(iVar1 + 0x260) != 0) {
            func_0x0ca01330();
            *(undefined4 *)(iVar1 + 0x260) = 0;
          }
          *(undefined4 *)(iVar1 + 0x25c) = 0;
        }
      }
      unaff_r9 = *(int *)(unaff_r9 + 4);
    } while (unaff_r9 != unaff_r10);
  }
  if (*(int *)(unaff_r5 + 0x25c) != 0) {
    if (*(int *)(unaff_r5 + 0x260) != 0) {
      func_0x0ca01330();
      *(undefined4 *)(unaff_r5 + 0x260) = 0;
    }
    *(undefined4 *)(unaff_r5 + 0x25c) = 0;
  }
  return;
}


