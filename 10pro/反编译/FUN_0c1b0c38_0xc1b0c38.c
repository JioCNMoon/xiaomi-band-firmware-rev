// FUN_0c1b0c38 @ 0xc1b0c38  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1b0c38(uint param_1,uint param_2,uint param_3,byte *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  uint uVar5;
  int *unaff_r7;
  uint uVar6;
  uint unaff_r9;
  int iVar7;
  byte *unaff_r11;
  int in_r12;
  int iVar8;
  byte in_lr;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  do {
    param_4[in_r12] = (byte)unaff_r6 | in_lr;
    bVar1 = *param_4;
    if ((bVar1 - 0x15 < 0x9d) && ((int)param_1 < (int)(uint)bVar1)) {
      uVar5 = (int)(short)unaff_r4 * (int)(short)(ushort)bVar1 + param_1;
      iVar8 = ((int)uVar5 >> (unaff_r4 & 0xff)) + unaff_r5;
      param_4[iVar8] = (byte)(unaff_r5 << (uVar5 & 7)) | param_4[iVar8];
      bVar1 = *param_4;
      if ((bVar1 - 0x15 < 0x9d) && ((int)param_2 < (int)(uint)bVar1)) {
        uVar5 = (int)(short)unaff_r4 * (int)(short)(ushort)bVar1 + param_2;
        iVar8 = ((int)uVar5 >> 3) + unaff_r5;
        param_4[iVar8] = (byte)(unaff_r5 << (uVar5 & 7)) | param_4[iVar8];
        bVar1 = *param_4;
        if ((bVar1 - 0x15 < 0x9d) && ((int)param_3 < (int)(uint)bVar1)) {
          uVar5 = (short)(ushort)bVar1 * 4 + param_3;
          iVar8 = ((int)uVar5 >> 3) + unaff_r5;
          param_4[iVar8] = (byte)(unaff_r5 << (uVar5 & 7)) | param_4[iVar8];
          bVar1 = *param_4;
          if ((bVar1 - 0x15 < 0x9d) && ((int)param_1 < (int)(uint)bVar1)) {
            uVar5 = (short)(ushort)bVar1 * 4 + param_1;
            iVar8 = ((int)uVar5 >> 3) + unaff_r5;
            param_4[iVar8] = (byte)(unaff_r5 << (uVar5 & 7)) | param_4[iVar8];
            uVar5 = (uint)*param_4;
            if ((uVar5 - 0x15 < 0x9d) && ((int)param_2 < (int)uVar5)) {
              uVar5 = param_2 + uVar5 * 4;
              iVar8 = ((int)uVar5 >> 3) + 1;
              param_4[iVar8] = (byte)(1 << (uVar5 & 7)) | param_4[iVar8];
              bVar1 = *param_4;
              if ((bVar1 - 0x15 < 0x9d) && ((int)param_3 < (int)(uint)bVar1)) {
                uVar5 = (short)(ushort)bVar1 * 5 + param_3;
                iVar8 = ((int)uVar5 >> 3) + 1;
                param_4[iVar8] = (byte)(1 << (uVar5 & 7)) | param_4[iVar8];
                bVar1 = *param_4;
                if ((bVar1 - 0x15 < 0x9d) && ((int)param_1 < (int)(uint)bVar1)) {
                  uVar5 = (short)(ushort)bVar1 * 5 + param_1;
                  iVar8 = ((int)uVar5 >> 3) + 1;
                  param_4[iVar8] = (byte)(1 << (uVar5 & 7)) | param_4[iVar8];
                  bVar1 = *param_4;
                  if ((bVar1 - 0x15 < 0x9d) && ((int)param_2 < (int)(uint)bVar1)) {
                    uVar5 = (short)(ushort)bVar1 * 5 + param_2;
                    iVar8 = ((int)uVar5 >> 3) + 1;
                    param_4[iVar8] = (byte)(1 << (uVar5 & 7)) | param_4[iVar8];
                    uVar5 = (uint)*param_4;
                    if ((uVar5 - 0x15 < 0x9d) && ((int)param_3 < (int)uVar5)) {
                      iVar8 = ((int)(param_3 * uVar5) >> 3) + 1;
                      param_4[iVar8] = (byte)(1 << (param_3 * uVar5 & 7)) | param_4[iVar8];
                      uVar5 = (uint)*param_4;
                      if ((uVar5 - 0x15 < 0x9d) && ((int)param_3 < (int)uVar5)) {
                        iVar8 = ((int)(param_3 * uVar5) >> 3) + 1;
                        param_4[iVar8] = (byte)(1 << (param_3 * uVar5 + 1 & 7)) | param_4[iVar8];
                        uVar5 = (uint)*param_4;
                        if ((uVar5 - 0x15 < 0x9d) && ((int)param_3 < (int)uVar5)) {
                          uVar5 = param_3 * uVar5 + 2;
                          iVar8 = ((int)uVar5 >> 3) + 1;
                          param_4[iVar8] = (byte)(1 << (uVar5 & 7)) | param_4[iVar8];
                          uVar5 = (uint)*param_4;
                          if ((uVar5 - 0x15 < 0x9d) && ((int)param_3 < (int)uVar5)) {
                            uVar5 = param_3 * uVar5 + 3;
                            iVar8 = ((int)uVar5 >> 3) + 1;
                            param_4[iVar8] = (byte)(1 << (uVar5 & 7)) | param_4[iVar8];
                            uVar5 = (uint)*param_4;
                            if ((uVar5 - 0x15 < 0x9d) && ((int)param_3 < (int)uVar5)) {
                              uVar5 = param_3 * uVar5 + 4;
                              iVar8 = ((int)uVar5 >> 3) + 1;
                              param_4[iVar8] = (byte)(1 << (uVar5 & 7)) | param_4[iVar8];
                              uVar5 = (uint)*param_4;
                              if ((uVar5 - 0x15 < 0x9d) && ((int)param_3 < (int)uVar5)) {
                                uVar5 = uVar5 * param_3 + 5;
                                iVar8 = ((int)uVar5 >> 3) + 1;
                                param_4[iVar8] = (byte)(1 << (uVar5 & 7)) | param_4[iVar8];
                                uVar5 = (uint)*param_4;
                                if ((uVar5 - 0x15 < 0x9d) && ((int)param_1 < (int)uVar5)) {
                                  iVar8 = ((int)(param_1 * uVar5) >> 3) + 1;
                                  param_4[iVar8] =
                                       (byte)(1 << (param_1 * uVar5 & 7)) | param_4[iVar8];
                                  uVar5 = (uint)*param_4;
                                  if ((uVar5 - 0x15 < 0x9d) && ((int)param_1 < (int)uVar5)) {
                                    uVar5 = param_1 * uVar5 + 1;
                                    iVar8 = ((int)uVar5 >> 3) + 1;
                                    param_4[iVar8] = (byte)(1 << (uVar5 & 7)) | param_4[iVar8];
                                    uVar5 = (uint)*param_4;
                                    if ((uVar5 - 0x15 < 0x9d) && ((int)param_1 < (int)uVar5)) {
                                      uVar5 = param_1 * uVar5 + 2;
                                      iVar8 = ((int)uVar5 >> 3) + 1;
                                      param_4[iVar8] = (byte)(1 << (uVar5 & 7)) | param_4[iVar8];
                                      uVar5 = (uint)*param_4;
                                      if ((uVar5 - 0x15 < 0x9d) && ((int)param_1 < (int)uVar5)) {
                                        uVar5 = param_1 * uVar5 + 3;
                                        iVar8 = ((int)uVar5 >> 3) + 1;
                                        param_4[iVar8] = (byte)(1 << (uVar5 & 7)) | param_4[iVar8];
                                        uVar5 = (uint)*param_4;
                                        if ((uVar5 - 0x15 < 0x9d) && ((int)param_1 < (int)uVar5)) {
                                          uVar5 = param_1 * uVar5 + 4;
                                          iVar8 = ((int)uVar5 >> 3) + 1;
                                          param_4[iVar8] = (byte)(1 << (uVar5 & 7)) | param_4[iVar8]
                                          ;
                                          uVar5 = (uint)*param_4;
                                          if ((uVar5 - 0x15 < 0x9d) && ((int)param_1 < (int)uVar5))
                                          {
                                            uVar5 = param_1 * uVar5 + 5;
                                            iVar8 = ((int)uVar5 >> 3) + 1;
                                            param_4[iVar8] =
                                                 (byte)(1 << (uVar5 & 7)) | param_4[iVar8];
                                            uVar5 = (uint)*param_4;
                                            if ((uVar5 - 0x15 < 0x9d) && ((int)param_2 < (int)uVar5)
                                               ) {
                                              iVar8 = ((int)(param_2 * uVar5) >> 3) + 1;
                                              param_4[iVar8] =
                                                   (byte)(1 << (param_2 * uVar5 & 7)) |
                                                   param_4[iVar8];
                                              uVar5 = (uint)*param_4;
                                              if ((uVar5 - 0x15 < 0x9d) &&
                                                 ((int)param_2 < (int)uVar5)) {
                                                iVar8 = ((int)(param_2 * uVar5) >> 3) + 1;
                                                param_4[iVar8] =
                                                     (byte)(1 << (param_2 * uVar5 + 1 & 7)) |
                                                     param_4[iVar8];
                                                uVar5 = (uint)*param_4;
                                                if ((uVar5 - 0x15 < 0x9d) &&
                                                   ((int)param_2 < (int)uVar5)) {
                                                  iVar8 = ((int)(param_2 * uVar5) >> 3) + 1;
                                                  param_4[iVar8] =
                                                       (byte)(1 << (param_2 * uVar5 + 2 & 7)) |
                                                       param_4[iVar8];
                                                  uVar5 = (uint)*param_4;
                                                  if ((uVar5 - 0x15 < 0x9d) &&
                                                     ((int)param_2 < (int)uVar5)) {
                                                    iVar8 = ((int)(param_2 * uVar5) >> 3) + 1;
                                                    param_4[iVar8] =
                                                         (byte)(1 << (param_2 * uVar5 + 3 & 7)) |
                                                         param_4[iVar8];
                                                    uVar5 = (uint)*param_4;
                                                    if ((uVar5 - 0x15 < 0x9d) &&
                                                       ((int)param_2 < (int)uVar5)) {
                                                      uVar5 = param_2 * uVar5 + 4;
                                                      iVar8 = ((int)uVar5 >> 3) + 1;
                                                      param_4[iVar8] =
                                                           (byte)(1 << (uVar5 & 7)) | param_4[iVar8]
                                                      ;
                                                      uVar5 = (uint)*param_4;
                                                      if ((uVar5 - 0x15 < 0x9d) &&
                                                         ((int)param_2 < (int)uVar5)) {
                                                        uVar5 = param_2 * uVar5 + 5;
                                                        iVar8 = ((int)uVar5 >> 3) + 1;
                                                        param_4[iVar8] =
                                                             (byte)(1 << (uVar5 & 7)) |
                                                             param_4[iVar8];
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
                        uVar5 = 0x32f;
                        uStack00000000 = 0x2cb348d4;
                        uStack00000004 = 0x2cb38fc4;
                        param_4 = _FUN_0c1b0a70;
                        func_0x0c4c88b8(3,uRam0c1b0a74);
                        iVar8 = func_0x0c4c8438();
LAB_0c1b0a4c:
                        do {
                          uVar2 = uVar5;
                          if (unaff_r7[3] != unaff_r9) goto LAB_0c1b08b4;
                          unaff_r9 = unaff_r7[3] + 1;
                          uVar3 = unaff_r7[5];
                          unaff_r11 = unaff_r11 + 1;
                        } while (uVar3 != unaff_r9);
                        while( true ) {
                          unaff_r7[4] = unaff_r7[4] + 1;
                          uVar2 = uVar5 + 1;
                          if (uVar2 == uVar3) break;
                          unaff_r9 = 0;
                          unaff_r11 = (byte *)(unaff_r7 + 8);
                          if (unaff_r7[1] == uVar5) {
                            uVar3 = unaff_r7[5];
                            unaff_r9 = 1;
                            unaff_r11 = (byte *)((int)unaff_r7 + 0x21);
                            uVar5 = uVar2;
                            if (uVar3 != 1) goto LAB_0c1b08ae;
                          }
                          else {
LAB_0c1b08b4:
                            while( true ) {
                              bVar1 = *unaff_r11;
                              uVar3 = (uint)*(byte *)unaff_r7[4];
                              uVar5 = bVar1 - 2;
                              iVar4 = uVar3 - 2;
                              if (iVar4 < 0) goto LAB_0c1b0a32;
                              unaff_r7[6] = (int)unaff_r11;
                              unaff_r7[7] = unaff_r9;
                              do {
                                unaff_r9 = (uint)*param_4;
                                if (((0x9c < unaff_r9 - 0x15) || ((int)unaff_r9 <= iVar4)) ||
                                   (unaff_r9 <= uVar5)) goto LAB_0c1b0a32;
                                uVar6 = unaff_r9 * uVar5 + iVar4;
                                iVar7 = ((int)uVar6 >> 3) + 1;
                                unaff_r11 = (byte *)(uint)param_4[iVar7];
                                param_4[iVar7] = (byte)(iVar8 << (uVar6 & 7)) | param_4[iVar7];
                                unaff_r9 = (uint)*param_4;
                                if (((0x9c < unaff_r9 - 0x15) || ((int)unaff_r9 <= (int)(uVar3 - 1))
                                    ) || ((int)unaff_r9 <= (int)uVar5)) goto LAB_0c1b0a32;
                                uVar6 = unaff_r9 * uVar5 + (uVar3 - 1);
                                iVar7 = ((int)uVar6 >> 3) + 1;
                                unaff_r11 = (byte *)(uint)param_4[iVar7];
                                param_4[iVar7] = (byte)(iVar8 << (uVar6 & 7)) | param_4[iVar7];
                                unaff_r9 = (uint)*param_4;
                                if (((0x9c < unaff_r9 - 0x15) || (unaff_r9 <= uVar3)) ||
                                   ((int)unaff_r9 <= (int)uVar5)) goto LAB_0c1b0a32;
                                uVar6 = unaff_r9 * uVar5 + uVar3;
                                iVar7 = ((int)uVar6 >> 3) + 1;
                                unaff_r11 = (byte *)(uint)param_4[iVar7];
                                param_4[iVar7] = (byte)(iVar8 << (uVar6 & 7)) | param_4[iVar7];
                                unaff_r9 = (uint)*param_4;
                                if (((0x9c < unaff_r9 - 0x15) || (unaff_r9 <= uVar3 + 1)) ||
                                   ((int)unaff_r9 <= (int)uVar5)) goto LAB_0c1b0a32;
                                uVar6 = unaff_r9 * uVar5 + uVar3 + 1;
                                iVar7 = ((int)uVar6 >> 3) + 1;
                                unaff_r11 = (byte *)(uint)param_4[iVar7];
                                param_4[iVar7] = (byte)(iVar8 << (uVar6 & 7)) | param_4[iVar7];
                                unaff_r9 = (uint)*param_4;
                                if (((0x9c < unaff_r9 - 0x15) || (unaff_r9 <= uVar3 + 2)) ||
                                   ((int)unaff_r9 <= (int)uVar5)) goto LAB_0c1b0a32;
                                uVar6 = unaff_r9 * uVar5 + uVar3 + 2;
                                iVar7 = ((int)uVar6 >> 3) + 1;
                                unaff_r11 = (byte *)(uint)param_4[iVar7];
                                uVar5 = uVar5 + 1;
                                param_4[iVar7] = (byte)(iVar8 << (uVar6 & 7)) | param_4[iVar7];
                              } while (bVar1 + 3 != uVar5);
                              uVar3 = unaff_r7[5];
                              unaff_r9 = unaff_r7[7] + 1;
                              unaff_r11 = (byte *)(unaff_r7[6] + 1);
                              uVar5 = uVar2;
                              if (unaff_r9 == uVar3) break;
LAB_0c1b08ae:
                              uVar5 = uVar2;
                              if (uVar2 == 0) goto LAB_0c1b0a4c;
                            }
                          }
                        }
                        iVar8 = *unaff_r7;
                        if (unaff_r7[2] < 7) {
                          return;
                        }
                        param_3 = iVar8 + 6;
                      } while ((0x9c < *param_4 - 0x15) || ((int)(uint)*param_4 <= (int)param_3));
                      iVar4 = ((int)param_3 >> 3) + 1;
                      param_4[iVar4] = (byte)(1 << (param_3 & 7)) | param_4[iVar4];
                      param_1 = iVar8 + 7;
                    } while ((0x9c < *param_4 - 0x15) || ((int)(uint)*param_4 <= (int)param_1));
                    iVar4 = ((int)param_1 >> 3) + 1;
                    param_4[iVar4] = (byte)(1 << (param_1 & 7)) | param_4[iVar4];
                    param_2 = iVar8 + 8;
                  } while ((0x9c < *param_4 - 0x15) || ((int)(uint)*param_4 <= (int)param_2));
                  iVar8 = ((int)param_2 >> 3) + 1;
                  param_4[iVar8] = (byte)(1 << (param_2 & 7)) | param_4[iVar8];
                  uVar5 = (uint)*param_4;
                } while ((0x9c < uVar5 - 0x15) || ((int)uVar5 <= (int)param_3));
                iVar8 = ((int)(uVar5 + param_3) >> 3) + 1;
                param_4[iVar8] = (byte)(1 << (uVar5 + param_3 & 7)) | param_4[iVar8];
                uVar5 = (uint)*param_4;
              } while ((0x9c < uVar5 - 0x15) || ((int)uVar5 <= (int)param_1));
              iVar8 = ((int)(uVar5 + param_1) >> 3) + 1;
              param_4[iVar8] = (byte)(1 << (uVar5 + param_1 & 7)) | param_4[iVar8];
              uVar5 = (uint)*param_4;
            } while ((0x9c < uVar5 - 0x15) || ((int)uVar5 <= (int)param_2));
            iVar8 = ((int)(uVar5 + param_2) >> 3) + 1;
            param_4[iVar8] = (byte)(1 << (uVar5 + param_2 & 7)) | param_4[iVar8];
            bVar1 = *param_4;
          } while ((0x9c < bVar1 - 0x15) || ((int)(uint)bVar1 <= (int)param_3));
          uVar5 = (short)(ushort)bVar1 * 2 + param_3;
          iVar8 = ((int)uVar5 >> 3) + 1;
          param_4[iVar8] = (byte)(1 << (uVar5 & 7)) | param_4[iVar8];
          bVar1 = *param_4;
        } while ((0x9c < bVar1 - 0x15) || ((int)(uint)bVar1 <= (int)param_1));
        uVar5 = (short)(ushort)bVar1 * 2 + param_1;
        iVar8 = ((int)uVar5 >> 3) + 1;
        param_4[iVar8] = (byte)(1 << (uVar5 & 7)) | param_4[iVar8];
        bVar1 = *param_4;
      } while ((0x9c < bVar1 - 0x15) || ((int)(uint)bVar1 <= (int)param_2));
      uVar5 = (short)(ushort)bVar1 * 2 + param_2;
      iVar8 = ((int)uVar5 >> 3) + 1;
      param_4[iVar8] = (byte)(1 << (uVar5 & 7)) | param_4[iVar8];
      bVar1 = *param_4;
    } while ((0x9c < bVar1 - 0x15) || ((int)(uint)bVar1 <= (int)param_3));
    unaff_r4 = 3;
    unaff_r5 = 1;
    uVar5 = (short)(ushort)bVar1 * 3 + param_3;
    in_r12 = ((int)uVar5 >> 3) + 1;
    in_lr = param_4[in_r12];
    unaff_r6 = 1 << (uVar5 & 7);
  } while( true );
}


