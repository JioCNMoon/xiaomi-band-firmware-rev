// FUN_0c190206 @ 0xc190206  (thumb)

void FUN_0c190206(int param_1,uint param_2,int param_3,int param_4)

{
  bool bVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  int unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  int unaff_r9;
  int in_r12;
  undefined1 in_lr;
  char in_ZR;
  
  *(undefined1 *)(in_r12 + -0x24) = in_lr;
  if (((((((in_ZR == '\0') &&
          (*(undefined1 *)(param_1 + param_4 + -0x27) = *(undefined1 *)(param_1 + unaff_r7 + 1),
          param_1 != 3)) &&
         (*(undefined1 *)(param_1 + param_4 + -0x28) = *(undefined1 *)(param_1 + unaff_r7),
         param_1 != 4)) &&
        ((*(undefined1 *)(param_1 + param_4 + -0x29) = *(undefined1 *)(param_1 + unaff_r7 + -1),
         param_1 != 5 &&
         (*(undefined1 *)(param_1 + param_4 + -0x2a) = *(undefined1 *)(param_1 + unaff_r7 + -2),
         param_1 != 6)))) &&
       ((*(undefined1 *)(param_1 + param_4 + -0x2b) = *(undefined1 *)(param_1 + unaff_r7 + -3),
        param_1 != 7 &&
        ((*(undefined1 *)(param_1 + param_4 + -0x2c) = *(undefined1 *)(param_1 + unaff_r7 + -4),
         param_1 != 8 &&
         (*(undefined1 *)(param_1 + param_4 + -0x2d) = *(undefined1 *)(param_1 + unaff_r7 + -5),
         param_1 != 9)))))) &&
      (*(undefined1 *)(param_1 + param_4 + -0x2e) = *(undefined1 *)(param_1 + unaff_r7 + -6),
      param_1 != 10)) &&
     ((*(undefined1 *)(param_1 + param_4 + -0x2f) = *(undefined1 *)(param_1 + unaff_r7 + -7),
      param_1 != 0xb &&
      (*(undefined1 *)(param_1 + param_4 + -0x30) = *(undefined1 *)(param_1 + unaff_r7 + -8),
      param_1 != 0xc)))) {
    *(undefined1 *)(param_4 + param_1 + -0x31) = *(undefined1 *)(param_1 + unaff_r7 + -9);
  }
  if (0 < param_3) {
    func_0x0c196144(unaff_r7 + 4,0x30);
    param_2 = (uint)*(byte *)(unaff_r4 + 0x94);
  }
  if (param_2 < 0x10) {
    if ((unaff_r9 == 0) || (bVar3 = *(byte *)(unaff_r7 + 4), bVar3 == 0)) goto LAB_0c190330;
LAB_0c19038a:
    pbVar2 = unaff_r8 + 1;
    *unaff_r8 = bVar3;
    if (unaff_r6 != 1) {
      if (*(byte *)(unaff_r7 + 5) == 0) {
        unaff_r6 = 1;
      }
      else {
        unaff_r8[1] = *(byte *)(unaff_r7 + 5);
        pbVar2 = unaff_r8 + 2;
        if (unaff_r6 != 2) {
          if (*(byte *)(unaff_r7 + 6) == 0) {
            unaff_r6 = 2;
          }
          else {
            unaff_r8[2] = *(byte *)(unaff_r7 + 6);
            pbVar2 = unaff_r8 + 3;
            if (unaff_r6 != 3) {
              if (*(byte *)(unaff_r7 + 7) == 0) {
                unaff_r6 = 3;
              }
              else {
                unaff_r8[3] = *(byte *)(unaff_r7 + 7);
                pbVar2 = unaff_r8 + 4;
                if (unaff_r6 != 4) {
                  if (*(byte *)(unaff_r7 + 8) == 0) {
                    unaff_r6 = 4;
                  }
                  else {
                    unaff_r8[4] = *(byte *)(unaff_r7 + 8);
                    pbVar2 = unaff_r8 + 5;
                    if (unaff_r6 != 5) {
                      if (*(byte *)(unaff_r7 + 9) == 0) {
                        unaff_r6 = 5;
                      }
                      else {
                        unaff_r8[5] = *(byte *)(unaff_r7 + 9);
                        pbVar2 = unaff_r8 + 6;
                        if (unaff_r6 != 6) {
                          if (*(byte *)(unaff_r7 + 10) == 0) {
                            unaff_r6 = 6;
                          }
                          else {
                            unaff_r8[6] = *(byte *)(unaff_r7 + 10);
                            pbVar2 = unaff_r8 + 7;
                            if (unaff_r6 != 7) {
                              if (*(byte *)(unaff_r7 + 0xb) == 0) {
                                unaff_r6 = 7;
                              }
                              else {
                                unaff_r8[7] = *(byte *)(unaff_r7 + 0xb);
                                pbVar2 = unaff_r8 + 8;
                                if (unaff_r6 != 8) {
                                  if (*(byte *)(unaff_r7 + 0xc) == 0) {
                                    unaff_r6 = 8;
                                  }
                                  else {
                                    unaff_r8[8] = *(byte *)(unaff_r7 + 0xc);
                                    pbVar2 = unaff_r8 + 9;
                                    if (unaff_r6 != 9) {
                                      if (*(byte *)(unaff_r7 + 0xd) == 0) {
                                        unaff_r6 = 9;
                                      }
                                      else {
                                        unaff_r8[9] = *(byte *)(unaff_r7 + 0xd);
                                        pbVar2 = unaff_r8 + 10;
                                        if (unaff_r6 != 10) {
                                          if (*(byte *)(unaff_r7 + 0xe) == 0) {
                                            unaff_r6 = 10;
                                          }
                                          else {
                                            unaff_r8[10] = *(byte *)(unaff_r7 + 0xe);
                                            pbVar2 = unaff_r8 + 0xb;
                                            if (unaff_r6 != 0xb) {
                                              if (*(byte *)(unaff_r7 + 0xf) == 0) {
                                                unaff_r6 = 0xb;
                                              }
                                              else {
                                                unaff_r8[0xb] = *(byte *)(unaff_r7 + 0xf);
                                                pbVar2 = unaff_r8 + 0xc;
                                                if (unaff_r6 != 0xc) {
                                                  if (*(byte *)(unaff_r7 + 0x10) == 0) {
                                                    unaff_r6 = 0xc;
                                                  }
                                                  else {
                                                    unaff_r8[0xc] = *(byte *)(unaff_r7 + 0x10);
                                                    pbVar2 = unaff_r8 + 0xd;
                                                    if (unaff_r6 != 0xd) {
                                                      if (*(byte *)(unaff_r7 + 0x11) == 0) {
                                                        unaff_r6 = 0xd;
                                                      }
                                                      else {
                                                        unaff_r8[0xd] = *(byte *)(unaff_r7 + 0x11);
                                                        unaff_r6 = 0xe;
                                                        pbVar2 = unaff_r8 + 0xe;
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
    uVar4 = unaff_r6;
    unaff_r8 = pbVar2;
    if (param_2 < 0x10) goto LAB_0c190330;
  }
  else {
    unaff_r6 = param_2 >> 4;
    uVar4 = unaff_r6;
    if (unaff_r6 != 0) {
      bVar3 = *(byte *)(unaff_r7 + 4);
      uVar4 = (uint)bVar3;
      if (bVar3 != 0) goto LAB_0c19038a;
    }
  }
  *unaff_r8 = 0x2e;
  if (((((((int)uVar4 < unaff_r9) && (bVar3 = *(byte *)(uVar4 + unaff_r7 + 4), bVar3 != 0)) &&
        (unaff_r8[1] = bVar3, (int)(uVar4 + 1) < unaff_r9)) &&
       (((bVar3 = *(byte *)(uVar4 + unaff_r7 + 5), bVar3 != 0 &&
         (unaff_r8[2] = bVar3, (int)(uVar4 + 2) < unaff_r9)) &&
        ((bVar3 = *(byte *)(uVar4 + unaff_r7 + 6), bVar3 != 0 &&
         ((unaff_r8[3] = bVar3, (int)(uVar4 + 3) < unaff_r9 &&
          (bVar3 = *(byte *)(uVar4 + unaff_r7 + 7), bVar3 != 0)))))))) &&
      ((((unaff_r8[4] = bVar3, (int)(uVar4 + 4) < unaff_r9 &&
         (((bVar3 = *(byte *)(uVar4 + unaff_r7 + 8), bVar3 != 0 &&
           (unaff_r8[5] = bVar3, (int)(uVar4 + 5) < unaff_r9)) &&
          (bVar3 = *(byte *)(uVar4 + unaff_r7 + 9), bVar3 != 0)))) &&
        (((unaff_r8[6] = bVar3, (int)(uVar4 + 6) < unaff_r9 &&
          (bVar3 = *(byte *)(uVar4 + unaff_r7 + 10), bVar3 != 0)) &&
         (((unaff_r8[7] = bVar3, (int)(uVar4 + 7) < unaff_r9 &&
           ((bVar3 = *(byte *)(uVar4 + unaff_r7 + 0xb), bVar3 != 0 &&
            (unaff_r8[8] = bVar3, (int)(uVar4 + 8) < unaff_r9)))) &&
          (bVar3 = *(byte *)(uVar4 + unaff_r7 + 0xc), bVar3 != 0)))))) &&
       ((((unaff_r8[9] = bVar3, (int)(uVar4 + 9) < unaff_r9 &&
          (bVar3 = *(byte *)(uVar4 + unaff_r7 + 0xd), bVar3 != 0)) &&
         (unaff_r8[10] = bVar3, (int)(uVar4 + 10) < unaff_r9)) &&
        ((bVar3 = *(byte *)(uVar4 + unaff_r7 + 0xe), bVar3 != 0 &&
         (unaff_r8[0xb] = bVar3, (int)(uVar4 + 0xb) < unaff_r9)))))))) &&
     ((((bVar3 = *(byte *)(uVar4 + unaff_r7 + 0xf), bVar3 != 0 &&
        ((unaff_r8[0xc] = bVar3, (int)(uVar4 + 0xc) < unaff_r9 &&
         (bVar3 = *(byte *)(uVar4 + unaff_r7 + 0x10), bVar3 != 0)))) &&
       (unaff_r8[0xd] = bVar3, (int)(uVar4 + 0xd) < unaff_r9)) &&
      (bVar3 = *(byte *)(uVar4 + unaff_r7 + 0x11), bVar3 != 0)))) {
    unaff_r8[0xe] = bVar3;
  }
LAB_0c190330:
  FUN_0c192f9c();
  uVar4 = *(uint *)(unaff_r4 + 0x90);
  if (9 < (int)uVar4) {
    do {
      bVar1 = 99 < (int)uVar4;
      uVar4 = uVar4 / 10;
    } while (bVar1);
  }
  FUN_0c19296c();
  return;
}


