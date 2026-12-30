// FUN_0c1b0e48 @ 0xc1b0e48  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1b0e48(uint param_1,uint param_2,uint param_3,byte *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r4;
  uint uVar4;
  int unaff_r5;
  int iVar5;
  uint unaff_r6;
  int iVar6;
  int *unaff_r7;
  uint uVar7;
  uint unaff_r9;
  int iVar8;
  byte *unaff_r11;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  do {
    if ((unaff_r6 < 0x9d) && ((int)param_3 < (int)unaff_r4)) {
      uVar4 = param_3 * unaff_r4 + 3;
      iVar6 = ((int)uVar4 >> 3) + unaff_r5;
      param_4[iVar6] = (byte)(unaff_r5 << (uVar4 & 7)) | param_4[iVar6];
      uVar4 = (uint)*param_4;
      if ((uVar4 - 0x15 < 0x9d) && ((int)param_3 < (int)uVar4)) {
        uVar4 = param_3 * uVar4 + 4;
        iVar6 = ((int)uVar4 >> 3) + unaff_r5;
        param_4[iVar6] = (byte)(unaff_r5 << (uVar4 & 7)) | param_4[iVar6];
        uVar4 = (uint)*param_4;
        if ((uVar4 - 0x15 < 0x9d) && ((int)param_3 < (int)uVar4)) {
          uVar4 = uVar4 * param_3 + 5;
          iVar6 = ((int)uVar4 >> 3) + unaff_r5;
          param_4[iVar6] = (byte)(unaff_r5 << (uVar4 & 7)) | param_4[iVar6];
          uVar4 = (uint)*param_4;
          if ((uVar4 - 0x15 < 0x9d) && ((int)param_1 < (int)uVar4)) {
            iVar6 = ((int)(param_1 * uVar4) >> 3) + 1;
            param_4[iVar6] = (byte)(1 << (param_1 * uVar4 & 7)) | param_4[iVar6];
            uVar4 = (uint)*param_4;
            if ((uVar4 - 0x15 < 0x9d) && ((int)param_1 < (int)uVar4)) {
              uVar4 = param_1 * uVar4 + 1;
              iVar6 = ((int)uVar4 >> 3) + 1;
              param_4[iVar6] = (byte)(1 << (uVar4 & 7)) | param_4[iVar6];
              uVar4 = (uint)*param_4;
              if ((uVar4 - 0x15 < 0x9d) && ((int)param_1 < (int)uVar4)) {
                uVar4 = param_1 * uVar4 + 2;
                iVar6 = ((int)uVar4 >> 3) + 1;
                param_4[iVar6] = (byte)(1 << (uVar4 & 7)) | param_4[iVar6];
                uVar4 = (uint)*param_4;
                if ((uVar4 - 0x15 < 0x9d) && ((int)param_1 < (int)uVar4)) {
                  uVar4 = param_1 * uVar4 + 3;
                  iVar6 = ((int)uVar4 >> 3) + 1;
                  param_4[iVar6] = (byte)(1 << (uVar4 & 7)) | param_4[iVar6];
                  uVar4 = (uint)*param_4;
                  if ((uVar4 - 0x15 < 0x9d) && ((int)param_1 < (int)uVar4)) {
                    uVar4 = param_1 * uVar4 + 4;
                    iVar6 = ((int)uVar4 >> 3) + 1;
                    param_4[iVar6] = (byte)(1 << (uVar4 & 7)) | param_4[iVar6];
                    uVar4 = (uint)*param_4;
                    if ((uVar4 - 0x15 < 0x9d) && ((int)param_1 < (int)uVar4)) {
                      uVar4 = param_1 * uVar4 + 5;
                      iVar6 = ((int)uVar4 >> 3) + 1;
                      param_4[iVar6] = (byte)(1 << (uVar4 & 7)) | param_4[iVar6];
                      uVar4 = (uint)*param_4;
                      if ((uVar4 - 0x15 < 0x9d) && ((int)param_2 < (int)uVar4)) {
                        iVar6 = ((int)(param_2 * uVar4) >> 3) + 1;
                        param_4[iVar6] = (byte)(1 << (param_2 * uVar4 & 7)) | param_4[iVar6];
                        uVar4 = (uint)*param_4;
                        if ((uVar4 - 0x15 < 0x9d) && ((int)param_2 < (int)uVar4)) {
                          iVar6 = ((int)(param_2 * uVar4) >> 3) + 1;
                          param_4[iVar6] = (byte)(1 << (param_2 * uVar4 + 1 & 7)) | param_4[iVar6];
                          uVar4 = (uint)*param_4;
                          if ((uVar4 - 0x15 < 0x9d) && ((int)param_2 < (int)uVar4)) {
                            iVar6 = ((int)(param_2 * uVar4) >> 3) + 1;
                            param_4[iVar6] = (byte)(1 << (param_2 * uVar4 + 2 & 7)) | param_4[iVar6]
                            ;
                            uVar4 = (uint)*param_4;
                            if ((uVar4 - 0x15 < 0x9d) && ((int)param_2 < (int)uVar4)) {
                              iVar6 = ((int)(param_2 * uVar4) >> 3) + 1;
                              param_4[iVar6] =
                                   (byte)(1 << (param_2 * uVar4 + 3 & 7)) | param_4[iVar6];
                              uVar4 = (uint)*param_4;
                              if ((uVar4 - 0x15 < 0x9d) && ((int)param_2 < (int)uVar4)) {
                                uVar4 = param_2 * uVar4 + 4;
                                iVar6 = ((int)uVar4 >> 3) + 1;
                                param_4[iVar6] = (byte)(1 << (uVar4 & 7)) | param_4[iVar6];
                                uVar4 = (uint)*param_4;
                                if ((uVar4 - 0x15 < 0x9d) && ((int)param_2 < (int)uVar4)) {
                                  uVar4 = param_2 * uVar4 + 5;
                                  iVar6 = ((int)uVar4 >> 3) + 1;
                                  param_4[iVar6] = (byte)(1 << (uVar4 & 7)) | param_4[iVar6];
                                  return;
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
LAB_0c1b0a32:
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      do {
                        do {
                          do {
                            do {
                              do {
                                do {
                                  do {
                                    do {
                                      do {
                                        do {
                                          do {
                                            do {
                                              uVar4 = 0x32f;
                                              uStack00000000 = 0x2cb348d4;
                                              uStack00000004 = 0x2cb38fc4;
                                              param_4 = _FUN_0c1b0a70;
                                              func_0x0c4c88b8(3,uRam0c1b0a74);
                                              iVar6 = func_0x0c4c8438();
LAB_0c1b0a4c:
                                              do {
                                                uVar2 = uVar4;
                                                if (unaff_r7[3] != unaff_r9) goto LAB_0c1b08b4;
                                                unaff_r9 = unaff_r7[3] + 1;
                                                uVar3 = unaff_r7[5];
                                                unaff_r11 = unaff_r11 + 1;
                                              } while (uVar3 != unaff_r9);
                                              while( true ) {
                                                unaff_r7[4] = unaff_r7[4] + 1;
                                                uVar2 = uVar4 + 1;
                                                if (uVar2 == uVar3) break;
                                                unaff_r9 = 0;
                                                unaff_r11 = (byte *)(unaff_r7 + 8);
                                                if (unaff_r7[1] == uVar4) {
                                                  uVar3 = unaff_r7[5];
                                                  unaff_r9 = 1;
                                                  unaff_r11 = (byte *)((int)unaff_r7 + 0x21);
                                                  uVar4 = uVar2;
                                                  if (uVar3 != 1) goto LAB_0c1b08ae;
                                                }
                                                else {
LAB_0c1b08b4:
                                                  while( true ) {
                                                    bVar1 = *unaff_r11;
                                                    uVar3 = (uint)*(byte *)unaff_r7[4];
                                                    uVar4 = bVar1 - 2;
                                                    iVar5 = uVar3 - 2;
                                                    if (iVar5 < 0) goto LAB_0c1b0a32;
                                                    unaff_r7[6] = (int)unaff_r11;
                                                    unaff_r7[7] = unaff_r9;
                                                    do {
                                                      unaff_r9 = (uint)*param_4;
                                                      if (((0x9c < unaff_r9 - 0x15) ||
                                                          ((int)unaff_r9 <= iVar5)) ||
                                                         (unaff_r9 <= uVar4)) goto LAB_0c1b0a32;
                                                      uVar7 = unaff_r9 * uVar4 + iVar5;
                                                      iVar8 = ((int)uVar7 >> 3) + 1;
                                                      unaff_r11 = (byte *)(uint)param_4[iVar8];
                                                      param_4[iVar8] =
                                                           (byte)(iVar6 << (uVar7 & 7)) |
                                                           param_4[iVar8];
                                                      unaff_r9 = (uint)*param_4;
                                                      if (((0x9c < unaff_r9 - 0x15) ||
                                                          ((int)unaff_r9 <= (int)(uVar3 - 1))) ||
                                                         ((int)unaff_r9 <= (int)uVar4))
                                                      goto LAB_0c1b0a32;
                                                      uVar7 = unaff_r9 * uVar4 + (uVar3 - 1);
                                                      iVar8 = ((int)uVar7 >> 3) + 1;
                                                      unaff_r11 = (byte *)(uint)param_4[iVar8];
                                                      param_4[iVar8] =
                                                           (byte)(iVar6 << (uVar7 & 7)) |
                                                           param_4[iVar8];
                                                      unaff_r9 = (uint)*param_4;
                                                      if (((0x9c < unaff_r9 - 0x15) ||
                                                          (unaff_r9 <= uVar3)) ||
                                                         ((int)unaff_r9 <= (int)uVar4))
                                                      goto LAB_0c1b0a32;
                                                      uVar7 = unaff_r9 * uVar4 + uVar3;
                                                      iVar8 = ((int)uVar7 >> 3) + 1;
                                                      unaff_r11 = (byte *)(uint)param_4[iVar8];
                                                      param_4[iVar8] =
                                                           (byte)(iVar6 << (uVar7 & 7)) |
                                                           param_4[iVar8];
                                                      unaff_r9 = (uint)*param_4;
                                                      if (((0x9c < unaff_r9 - 0x15) ||
                                                          (unaff_r9 <= uVar3 + 1)) ||
                                                         ((int)unaff_r9 <= (int)uVar4))
                                                      goto LAB_0c1b0a32;
                                                      uVar7 = unaff_r9 * uVar4 + uVar3 + 1;
                                                      iVar8 = ((int)uVar7 >> 3) + 1;
                                                      unaff_r11 = (byte *)(uint)param_4[iVar8];
                                                      param_4[iVar8] =
                                                           (byte)(iVar6 << (uVar7 & 7)) |
                                                           param_4[iVar8];
                                                      unaff_r9 = (uint)*param_4;
                                                      if (((0x9c < unaff_r9 - 0x15) ||
                                                          (unaff_r9 <= uVar3 + 2)) ||
                                                         ((int)unaff_r9 <= (int)uVar4))
                                                      goto LAB_0c1b0a32;
                                                      uVar7 = unaff_r9 * uVar4 + uVar3 + 2;
                                                      iVar8 = ((int)uVar7 >> 3) + 1;
                                                      unaff_r11 = (byte *)(uint)param_4[iVar8];
                                                      uVar4 = uVar4 + 1;
                                                      param_4[iVar8] =
                                                           (byte)(iVar6 << (uVar7 & 7)) |
                                                           param_4[iVar8];
                                                    } while (bVar1 + 3 != uVar4);
                                                    uVar3 = unaff_r7[5];
                                                    unaff_r9 = unaff_r7[7] + 1;
                                                    unaff_r11 = (byte *)(unaff_r7[6] + 1);
                                                    uVar4 = uVar2;
                                                    if (unaff_r9 == uVar3) break;
LAB_0c1b08ae:
                                                    uVar4 = uVar2;
                                                    if (uVar2 == 0) goto LAB_0c1b0a4c;
                                                  }
                                                }
                                              }
                                              iVar6 = *unaff_r7;
                                              if (unaff_r7[2] < 7) {
                                                return;
                                              }
                                              param_3 = iVar6 + 6;
                                            } while ((0x9c < *param_4 - 0x15) ||
                                                    ((int)(uint)*param_4 <= (int)param_3));
                                            iVar5 = ((int)param_3 >> 3) + 1;
                                            param_4[iVar5] =
                                                 (byte)(1 << (param_3 & 7)) | param_4[iVar5];
                                            param_1 = iVar6 + 7;
                                          } while ((0x9c < *param_4 - 0x15) ||
                                                  ((int)(uint)*param_4 <= (int)param_1));
                                          iVar5 = ((int)param_1 >> 3) + 1;
                                          param_4[iVar5] =
                                               (byte)(1 << (param_1 & 7)) | param_4[iVar5];
                                          param_2 = iVar6 + 8;
                                        } while ((0x9c < *param_4 - 0x15) ||
                                                ((int)(uint)*param_4 <= (int)param_2));
                                        iVar6 = ((int)param_2 >> 3) + 1;
                                        param_4[iVar6] = (byte)(1 << (param_2 & 7)) | param_4[iVar6]
                                        ;
                                        uVar4 = (uint)*param_4;
                                      } while ((0x9c < uVar4 - 0x15) || ((int)uVar4 <= (int)param_3)
                                              );
                                      iVar6 = ((int)(uVar4 + param_3) >> 3) + 1;
                                      param_4[iVar6] =
                                           (byte)(1 << (uVar4 + param_3 & 7)) | param_4[iVar6];
                                      uVar4 = (uint)*param_4;
                                    } while ((0x9c < uVar4 - 0x15) || ((int)uVar4 <= (int)param_1));
                                    iVar6 = ((int)(uVar4 + param_1) >> 3) + 1;
                                    param_4[iVar6] =
                                         (byte)(1 << (uVar4 + param_1 & 7)) | param_4[iVar6];
                                    uVar4 = (uint)*param_4;
                                  } while ((0x9c < uVar4 - 0x15) || ((int)uVar4 <= (int)param_2));
                                  iVar6 = ((int)(uVar4 + param_2) >> 3) + 1;
                                  param_4[iVar6] =
                                       (byte)(1 << (uVar4 + param_2 & 7)) | param_4[iVar6];
                                  bVar1 = *param_4;
                                } while ((0x9c < bVar1 - 0x15) || ((int)(uint)bVar1 <= (int)param_3)
                                        );
                                uVar4 = (short)(ushort)bVar1 * 2 + param_3;
                                iVar6 = ((int)uVar4 >> 3) + 1;
                                param_4[iVar6] = (byte)(1 << (uVar4 & 7)) | param_4[iVar6];
                                bVar1 = *param_4;
                              } while ((0x9c < bVar1 - 0x15) || ((int)(uint)bVar1 <= (int)param_1));
                              uVar4 = (short)(ushort)bVar1 * 2 + param_1;
                              iVar6 = ((int)uVar4 >> 3) + 1;
                              param_4[iVar6] = (byte)(1 << (uVar4 & 7)) | param_4[iVar6];
                              bVar1 = *param_4;
                            } while ((0x9c < bVar1 - 0x15) || ((int)(uint)bVar1 <= (int)param_2));
                            uVar4 = (short)(ushort)bVar1 * 2 + param_2;
                            iVar6 = ((int)uVar4 >> 3) + 1;
                            param_4[iVar6] = (byte)(1 << (uVar4 & 7)) | param_4[iVar6];
                            bVar1 = *param_4;
                          } while ((0x9c < bVar1 - 0x15) || ((int)(uint)bVar1 <= (int)param_3));
                          uVar4 = (short)(ushort)bVar1 * 3 + param_3;
                          iVar6 = ((int)uVar4 >> 3) + 1;
                          param_4[iVar6] = (byte)(1 << (uVar4 & 7)) | param_4[iVar6];
                          bVar1 = *param_4;
                        } while ((0x9c < bVar1 - 0x15) || ((int)(uint)bVar1 <= (int)param_1));
                        uVar4 = (short)(ushort)bVar1 * 3 + param_1;
                        iVar6 = ((int)uVar4 >> 3) + 1;
                        param_4[iVar6] = (byte)(1 << (uVar4 & 7)) | param_4[iVar6];
                        bVar1 = *param_4;
                      } while ((0x9c < bVar1 - 0x15) || ((int)(uint)bVar1 <= (int)param_2));
                      uVar4 = (short)(ushort)bVar1 * 3 + param_2;
                      iVar6 = ((int)uVar4 >> 3) + 1;
                      param_4[iVar6] = (byte)(1 << (uVar4 & 7)) | param_4[iVar6];
                      bVar1 = *param_4;
                    } while ((0x9c < bVar1 - 0x15) || ((int)(uint)bVar1 <= (int)param_3));
                    uVar4 = (short)(ushort)bVar1 * 4 + param_3;
                    iVar6 = ((int)uVar4 >> 3) + 1;
                    param_4[iVar6] = (byte)(1 << (uVar4 & 7)) | param_4[iVar6];
                    bVar1 = *param_4;
                  } while ((0x9c < bVar1 - 0x15) || ((int)(uint)bVar1 <= (int)param_1));
                  uVar4 = (short)(ushort)bVar1 * 4 + param_1;
                  iVar6 = ((int)uVar4 >> 3) + 1;
                  param_4[iVar6] = (byte)(1 << (uVar4 & 7)) | param_4[iVar6];
                  uVar4 = (uint)*param_4;
                } while ((0x9c < uVar4 - 0x15) || ((int)uVar4 <= (int)param_2));
                uVar4 = param_2 + uVar4 * 4;
                iVar6 = ((int)uVar4 >> 3) + 1;
                param_4[iVar6] = (byte)(1 << (uVar4 & 7)) | param_4[iVar6];
                bVar1 = *param_4;
              } while ((0x9c < bVar1 - 0x15) || ((int)(uint)bVar1 <= (int)param_3));
              uVar4 = (short)(ushort)bVar1 * 5 + param_3;
              iVar6 = ((int)uVar4 >> 3) + 1;
              param_4[iVar6] = (byte)(1 << (uVar4 & 7)) | param_4[iVar6];
              bVar1 = *param_4;
            } while ((0x9c < bVar1 - 0x15) || ((int)(uint)bVar1 <= (int)param_1));
            uVar4 = (short)(ushort)bVar1 * 5 + param_1;
            iVar6 = ((int)uVar4 >> 3) + 1;
            param_4[iVar6] = (byte)(1 << (uVar4 & 7)) | param_4[iVar6];
            bVar1 = *param_4;
          } while ((0x9c < bVar1 - 0x15) || ((int)(uint)bVar1 <= (int)param_2));
          uVar4 = (short)(ushort)bVar1 * 5 + param_2;
          iVar6 = ((int)uVar4 >> 3) + 1;
          param_4[iVar6] = (byte)(1 << (uVar4 & 7)) | param_4[iVar6];
          uVar4 = (uint)*param_4;
        } while ((0x9c < uVar4 - 0x15) || ((int)uVar4 <= (int)param_3));
        iVar6 = ((int)(param_3 * uVar4) >> 3) + 1;
        param_4[iVar6] = (byte)(1 << (param_3 * uVar4 & 7)) | param_4[iVar6];
        uVar4 = (uint)*param_4;
      } while ((0x9c < uVar4 - 0x15) || ((int)uVar4 <= (int)param_3));
      unaff_r5 = 1;
      iVar6 = ((int)(param_3 * uVar4) >> 3) + 1;
      param_4[iVar6] = (byte)(1 << (param_3 * uVar4 + 1 & 7)) | param_4[iVar6];
      uVar4 = (uint)*param_4;
    } while ((0x9c < uVar4 - 0x15) || ((int)uVar4 <= (int)param_3));
    uVar4 = param_3 * uVar4 + 2;
    iVar6 = ((int)uVar4 >> 3) + 1;
    param_4[iVar6] = (byte)(1 << (uVar4 & 7)) | param_4[iVar6];
    unaff_r4 = (uint)*param_4;
    unaff_r6 = unaff_r4 - 0x15;
  } while( true );
}


