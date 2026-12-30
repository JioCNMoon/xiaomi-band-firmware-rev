// FUN_0c1b0a70 @ 0xc1b0a70  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c1b0a70(int param_1,int param_2,int param_3,byte *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 unaff_r4;
  int iVar5;
  uint uVar6;
  int *unaff_r7;
  uint uVar7;
  uint unaff_r9;
  int iVar8;
  int unaff_r10;
  byte *unaff_r11;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  *(undefined1 *)(param_1 + param_2) = unaff_r4;
  uVar2 = (uint)*(ushort *)(param_3 + 0x28);
  *(undefined1 *)(unaff_r7 + 8) = 6;
  if (unaff_r7[5] == 1) {
    uVar3 = 0;
    uVar2 = 1;
    unaff_r7[4] = (int)(unaff_r7 + 8);
    *unaff_r7 = unaff_r10;
    goto LAB_0c1b089e;
  }
  do {
    if (unaff_r7[2] < 7) {
      return uVar2;
    }
    uVar2 = unaff_r10 + 6;
    if ((*param_4 - 0x15 < 0x9d) && ((int)uVar2 < (int)(uint)*param_4)) {
      iVar5 = ((int)uVar2 >> 3) + 1;
      param_4[iVar5] = (byte)(1 << (uVar2 & 7)) | param_4[iVar5];
      uVar3 = unaff_r10 + 7;
      if ((*param_4 - 0x15 < 0x9d) && ((int)uVar3 < (int)(uint)*param_4)) {
        iVar5 = ((int)uVar3 >> 3) + 1;
        param_4[iVar5] = (byte)(1 << (uVar3 & 7)) | param_4[iVar5];
        uVar4 = unaff_r10 + 8;
        if ((*param_4 - 0x15 < 0x9d) && ((int)uVar4 < (int)(uint)*param_4)) {
          iVar5 = ((int)uVar4 >> 3) + 1;
          param_4[iVar5] = (byte)(1 << (uVar4 & 7)) | param_4[iVar5];
          uVar6 = (uint)*param_4;
          if ((uVar6 - 0x15 < 0x9d) && ((int)uVar2 < (int)uVar6)) {
            iVar5 = ((int)(uVar6 + uVar2) >> 3) + 1;
            param_4[iVar5] = (byte)(1 << (uVar6 + uVar2 & 7)) | param_4[iVar5];
            uVar6 = (uint)*param_4;
            if ((uVar6 - 0x15 < 0x9d) && ((int)uVar3 < (int)uVar6)) {
              iVar5 = ((int)(uVar6 + uVar3) >> 3) + 1;
              param_4[iVar5] = (byte)(1 << (uVar6 + uVar3 & 7)) | param_4[iVar5];
              uVar6 = (uint)*param_4;
              if ((uVar6 - 0x15 < 0x9d) && ((int)uVar4 < (int)uVar6)) {
                iVar5 = ((int)(uVar6 + uVar4) >> 3) + 1;
                param_4[iVar5] = (byte)(1 << (uVar6 + uVar4 & 7)) | param_4[iVar5];
                bVar1 = *param_4;
                if ((bVar1 - 0x15 < 0x9d) && ((int)uVar2 < (int)(uint)bVar1)) {
                  uVar6 = (short)(ushort)bVar1 * 2 + uVar2;
                  iVar5 = ((int)uVar6 >> 3) + 1;
                  param_4[iVar5] = (byte)(1 << (uVar6 & 7)) | param_4[iVar5];
                  bVar1 = *param_4;
                  if ((bVar1 - 0x15 < 0x9d) && ((int)uVar3 < (int)(uint)bVar1)) {
                    uVar6 = (short)(ushort)bVar1 * 2 + uVar3;
                    iVar5 = ((int)uVar6 >> 3) + 1;
                    param_4[iVar5] = (byte)(1 << (uVar6 & 7)) | param_4[iVar5];
                    bVar1 = *param_4;
                    if ((bVar1 - 0x15 < 0x9d) && ((int)uVar4 < (int)(uint)bVar1)) {
                      uVar6 = (short)(ushort)bVar1 * 2 + uVar4;
                      iVar5 = ((int)uVar6 >> 3) + 1;
                      param_4[iVar5] = (byte)(1 << (uVar6 & 7)) | param_4[iVar5];
                      bVar1 = *param_4;
                      if ((bVar1 - 0x15 < 0x9d) && ((int)uVar2 < (int)(uint)bVar1)) {
                        uVar6 = (short)(ushort)bVar1 * 3 + uVar2;
                        iVar5 = ((int)uVar6 >> 3) + 1;
                        param_4[iVar5] = (byte)(1 << (uVar6 & 7)) | param_4[iVar5];
                        bVar1 = *param_4;
                        if ((bVar1 - 0x15 < 0x9d) && ((int)uVar3 < (int)(uint)bVar1)) {
                          uVar6 = (short)(ushort)bVar1 * 3 + uVar3;
                          iVar5 = ((int)uVar6 >> 3) + 1;
                          param_4[iVar5] = (byte)(1 << (uVar6 & 7)) | param_4[iVar5];
                          bVar1 = *param_4;
                          if ((bVar1 - 0x15 < 0x9d) && ((int)uVar4 < (int)(uint)bVar1)) {
                            uVar6 = (short)(ushort)bVar1 * 3 + uVar4;
                            iVar5 = ((int)uVar6 >> 3) + 1;
                            param_4[iVar5] = (byte)(1 << (uVar6 & 7)) | param_4[iVar5];
                            bVar1 = *param_4;
                            if ((bVar1 - 0x15 < 0x9d) && ((int)uVar2 < (int)(uint)bVar1)) {
                              uVar6 = (short)(ushort)bVar1 * 4 + uVar2;
                              iVar5 = ((int)uVar6 >> 3) + 1;
                              param_4[iVar5] = (byte)(1 << (uVar6 & 7)) | param_4[iVar5];
                              bVar1 = *param_4;
                              if ((bVar1 - 0x15 < 0x9d) && ((int)uVar3 < (int)(uint)bVar1)) {
                                uVar6 = (short)(ushort)bVar1 * 4 + uVar3;
                                iVar5 = ((int)uVar6 >> 3) + 1;
                                param_4[iVar5] = (byte)(1 << (uVar6 & 7)) | param_4[iVar5];
                                uVar6 = (uint)*param_4;
                                if ((uVar6 - 0x15 < 0x9d) && ((int)uVar4 < (int)uVar6)) {
                                  uVar6 = uVar4 + uVar6 * 4;
                                  iVar5 = ((int)uVar6 >> 3) + 1;
                                  param_4[iVar5] = (byte)(1 << (uVar6 & 7)) | param_4[iVar5];
                                  bVar1 = *param_4;
                                  if ((bVar1 - 0x15 < 0x9d) && ((int)uVar2 < (int)(uint)bVar1)) {
                                    uVar6 = (short)(ushort)bVar1 * 5 + uVar2;
                                    iVar5 = ((int)uVar6 >> 3) + 1;
                                    param_4[iVar5] = (byte)(1 << (uVar6 & 7)) | param_4[iVar5];
                                    bVar1 = *param_4;
                                    if ((bVar1 - 0x15 < 0x9d) && ((int)uVar3 < (int)(uint)bVar1)) {
                                      uVar6 = (short)(ushort)bVar1 * 5 + uVar3;
                                      iVar5 = ((int)uVar6 >> 3) + 1;
                                      param_4[iVar5] = (byte)(1 << (uVar6 & 7)) | param_4[iVar5];
                                      bVar1 = *param_4;
                                      if ((bVar1 - 0x15 < 0x9d) && ((int)uVar4 < (int)(uint)bVar1))
                                      {
                                        uVar6 = (short)(ushort)bVar1 * 5 + uVar4;
                                        iVar5 = ((int)uVar6 >> 3) + 1;
                                        param_4[iVar5] = (byte)(1 << (uVar6 & 7)) | param_4[iVar5];
                                        uVar6 = (uint)*param_4;
                                        if ((uVar6 - 0x15 < 0x9d) && ((int)uVar2 < (int)uVar6)) {
                                          iVar5 = ((int)(uVar2 * uVar6) >> 3) + 1;
                                          param_4[iVar5] =
                                               (byte)(1 << (uVar2 * uVar6 & 7)) | param_4[iVar5];
                                          uVar6 = (uint)*param_4;
                                          if ((uVar6 - 0x15 < 0x9d) && ((int)uVar2 < (int)uVar6)) {
                                            iVar5 = ((int)(uVar2 * uVar6) >> 3) + 1;
                                            param_4[iVar5] =
                                                 (byte)(1 << (uVar2 * uVar6 + 1 & 7)) |
                                                 param_4[iVar5];
                                            uVar6 = (uint)*param_4;
                                            if ((uVar6 - 0x15 < 0x9d) && ((int)uVar2 < (int)uVar6))
                                            {
                                              uVar6 = uVar2 * uVar6 + 2;
                                              iVar5 = ((int)uVar6 >> 3) + 1;
                                              param_4[iVar5] =
                                                   (byte)(1 << (uVar6 & 7)) | param_4[iVar5];
                                              uVar6 = (uint)*param_4;
                                              if ((uVar6 - 0x15 < 0x9d) && ((int)uVar2 < (int)uVar6)
                                                 ) {
                                                uVar6 = uVar2 * uVar6 + 3;
                                                iVar5 = ((int)uVar6 >> 3) + 1;
                                                param_4[iVar5] =
                                                     (byte)(1 << (uVar6 & 7)) | param_4[iVar5];
                                                uVar6 = (uint)*param_4;
                                                if ((uVar6 - 0x15 < 0x9d) &&
                                                   ((int)uVar2 < (int)uVar6)) {
                                                  uVar6 = uVar2 * uVar6 + 4;
                                                  iVar5 = ((int)uVar6 >> 3) + 1;
                                                  param_4[iVar5] =
                                                       (byte)(1 << (uVar6 & 7)) | param_4[iVar5];
                                                  uVar6 = (uint)*param_4;
                                                  if ((uVar6 - 0x15 < 0x9d) &&
                                                     ((int)uVar2 < (int)uVar6)) {
                                                    uVar2 = uVar6 * uVar2 + 5;
                                                    iVar5 = ((int)uVar2 >> 3) + 1;
                                                    param_4[iVar5] =
                                                         (byte)(1 << (uVar2 & 7)) | param_4[iVar5];
                                                    uVar2 = (uint)*param_4;
                                                    if ((uVar2 - 0x15 < 0x9d) &&
                                                       ((int)uVar3 < (int)uVar2)) {
                                                      iVar5 = ((int)(uVar3 * uVar2) >> 3) + 1;
                                                      param_4[iVar5] =
                                                           (byte)(1 << (uVar3 * uVar2 & 7)) |
                                                           param_4[iVar5];
                                                      uVar2 = (uint)*param_4;
                                                      if ((uVar2 - 0x15 < 0x9d) &&
                                                         ((int)uVar3 < (int)uVar2)) {
                                                        uVar2 = uVar3 * uVar2 + 1;
                                                        iVar5 = ((int)uVar2 >> 3) + 1;
                                                        param_4[iVar5] =
                                                             (byte)(1 << (uVar2 & 7)) |
                                                             param_4[iVar5];
                                                        uVar2 = (uint)*param_4;
                                                        if ((uVar2 - 0x15 < 0x9d) &&
                                                           ((int)uVar3 < (int)uVar2)) {
                                                          uVar2 = uVar3 * uVar2 + 2;
                                                          iVar5 = ((int)uVar2 >> 3) + 1;
                                                          param_4[iVar5] =
                                                               (byte)(1 << (uVar2 & 7)) |
                                                               param_4[iVar5];
                                                          uVar2 = (uint)*param_4;
                                                          if ((uVar2 - 0x15 < 0x9d) &&
                                                             ((int)uVar3 < (int)uVar2)) {
                                                            uVar2 = uVar3 * uVar2 + 3;
                                                            iVar5 = ((int)uVar2 >> 3) + 1;
                                                            param_4[iVar5] =
                                                                 (byte)(1 << (uVar2 & 7)) |
                                                                 param_4[iVar5];
                                                            uVar2 = (uint)*param_4;
                                                            if ((uVar2 - 0x15 < 0x9d) &&
                                                               ((int)uVar3 < (int)uVar2)) {
                                                              uVar2 = uVar3 * uVar2 + 4;
                                                              iVar5 = ((int)uVar2 >> 3) + 1;
                                                              param_4[iVar5] =
                                                                   (byte)(1 << (uVar2 & 7)) |
                                                                   param_4[iVar5];
                                                              uVar2 = (uint)*param_4;
                                                              if ((uVar2 - 0x15 < 0x9d) &&
                                                                 ((int)uVar3 < (int)uVar2)) {
                                                                uVar2 = uVar3 * uVar2 + 5;
                                                                iVar5 = ((int)uVar2 >> 3) + 1;
                                                                param_4[iVar5] =
                                                                     (byte)(1 << (uVar2 & 7)) |
                                                                     param_4[iVar5];
                                                                uVar2 = (uint)*param_4;
                                                                if ((uVar2 - 0x15 < 0x9d) &&
                                                                   ((int)uVar4 < (int)uVar2)) {
                                                                  iVar5 = ((int)(uVar4 * uVar2) >> 3
                                                                          ) + 1;
                                                                  param_4[iVar5] =
                                                                       (byte)(1 << (uVar4 * uVar2 &
                                                                                   7)) |
                                                                       param_4[iVar5];
                                                                  uVar2 = (uint)*param_4;
                                                                  if ((uVar2 - 0x15 < 0x9d) &&
                                                                     ((int)uVar4 < (int)uVar2)) {
                                                                    iVar5 = ((int)(uVar4 * uVar2) >>
                                                                            3) + 1;
                                                                    param_4[iVar5] =
                                                                         (byte)(1 << (uVar4 * uVar2
                                                                                      + 1 & 7)) |
                                                                         param_4[iVar5];
                                                                    uVar2 = (uint)*param_4;
                                                                    if ((uVar2 - 0x15 < 0x9d) &&
                                                                       ((int)uVar4 < (int)uVar2)) {
                                                                      iVar5 = ((int)(uVar4 * uVar2)
                                                                              >> 3) + 1;
                                                                      param_4[iVar5] =
                                                                           (byte)(1 << (uVar4 * 
                                                  uVar2 + 2 & 7)) | param_4[iVar5];
                                                  uVar2 = (uint)*param_4;
                                                  if ((uVar2 - 0x15 < 0x9d) &&
                                                     ((int)uVar4 < (int)uVar2)) {
                                                    iVar5 = ((int)(uVar4 * uVar2) >> 3) + 1;
                                                    param_4[iVar5] =
                                                         (byte)(1 << (uVar4 * uVar2 + 3 & 7)) |
                                                         param_4[iVar5];
                                                    uVar2 = (uint)*param_4;
                                                    if ((uVar2 - 0x15 < 0x9d) &&
                                                       ((int)uVar4 < (int)uVar2)) {
                                                      uVar2 = uVar4 * uVar2 + 4;
                                                      iVar5 = ((int)uVar2 >> 3) + 1;
                                                      param_4[iVar5] =
                                                           (byte)(1 << (uVar2 & 7)) | param_4[iVar5]
                                                      ;
                                                      uVar2 = (uint)*param_4;
                                                      if ((uVar2 - 0x15 < 0x9d) &&
                                                         ((int)uVar4 < (int)uVar2)) {
                                                        uVar2 = uVar4 * uVar2 + 5;
                                                        iVar5 = ((int)uVar2 >> 3) + 1;
                                                        param_4[iVar5] =
                                                             (byte)(1 << (uVar2 & 7)) |
                                                             param_4[iVar5];
                                                        return 1;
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
    uVar3 = 0x32f;
    uStack00000000 = 0x2cb348d4;
    uStack00000004 = 0x2cb38fc4;
    param_4 = _FUN_0c1b0a70;
    func_0x0c4c88b8(3,uRam0c1b0a74);
    uVar2 = func_0x0c4c8438();
LAB_0c1b0a4c:
    do {
      if (unaff_r7[3] != unaff_r9) goto LAB_0c1b08b4;
      unaff_r9 = unaff_r7[3] + 1;
      uVar6 = unaff_r7[5];
      unaff_r11 = unaff_r11 + 1;
      uVar4 = uVar3;
    } while (uVar6 != unaff_r9);
    while( true ) {
      unaff_r7[4] = unaff_r7[4] + 1;
      uVar3 = uVar4 + 1;
      if (uVar3 == uVar6) break;
      unaff_r9 = 0;
      unaff_r11 = (byte *)(unaff_r7 + 8);
      if (unaff_r7[1] == uVar4) {
LAB_0c1b089e:
        uVar6 = unaff_r7[5];
        unaff_r9 = 1;
        unaff_r11 = (byte *)((int)unaff_r7 + 0x21);
        uVar4 = uVar3;
        if (uVar6 != 1) goto LAB_0c1b08ae;
      }
      else {
LAB_0c1b08b4:
        while( true ) {
          bVar1 = *unaff_r11;
          uVar6 = (uint)*(byte *)unaff_r7[4];
          uVar4 = bVar1 - 2;
          iVar5 = uVar6 - 2;
          if (iVar5 < 0) goto LAB_0c1b0a32;
          unaff_r7[6] = (int)unaff_r11;
          unaff_r7[7] = unaff_r9;
          do {
            unaff_r9 = (uint)*param_4;
            if (((0x9c < unaff_r9 - 0x15) || ((int)unaff_r9 <= iVar5)) || (unaff_r9 <= uVar4))
            goto LAB_0c1b0a32;
            uVar7 = unaff_r9 * uVar4 + iVar5;
            iVar8 = ((int)uVar7 >> 3) + 1;
            unaff_r11 = (byte *)(uint)param_4[iVar8];
            param_4[iVar8] = (byte)(uVar2 << (uVar7 & 7)) | param_4[iVar8];
            unaff_r9 = (uint)*param_4;
            if (((0x9c < unaff_r9 - 0x15) || ((int)unaff_r9 <= (int)(uVar6 - 1))) ||
               ((int)unaff_r9 <= (int)uVar4)) goto LAB_0c1b0a32;
            uVar7 = unaff_r9 * uVar4 + (uVar6 - 1);
            iVar8 = ((int)uVar7 >> 3) + 1;
            unaff_r11 = (byte *)(uint)param_4[iVar8];
            param_4[iVar8] = (byte)(uVar2 << (uVar7 & 7)) | param_4[iVar8];
            unaff_r9 = (uint)*param_4;
            if (((0x9c < unaff_r9 - 0x15) || (unaff_r9 <= uVar6)) || ((int)unaff_r9 <= (int)uVar4))
            goto LAB_0c1b0a32;
            uVar7 = unaff_r9 * uVar4 + uVar6;
            iVar8 = ((int)uVar7 >> 3) + 1;
            unaff_r11 = (byte *)(uint)param_4[iVar8];
            param_4[iVar8] = (byte)(uVar2 << (uVar7 & 7)) | param_4[iVar8];
            unaff_r9 = (uint)*param_4;
            if (((0x9c < unaff_r9 - 0x15) || (unaff_r9 <= uVar6 + 1)) ||
               ((int)unaff_r9 <= (int)uVar4)) goto LAB_0c1b0a32;
            uVar7 = unaff_r9 * uVar4 + uVar6 + 1;
            iVar8 = ((int)uVar7 >> 3) + 1;
            unaff_r11 = (byte *)(uint)param_4[iVar8];
            param_4[iVar8] = (byte)(uVar2 << (uVar7 & 7)) | param_4[iVar8];
            unaff_r9 = (uint)*param_4;
            if (((0x9c < unaff_r9 - 0x15) || (unaff_r9 <= uVar6 + 2)) ||
               ((int)unaff_r9 <= (int)uVar4)) goto LAB_0c1b0a32;
            uVar7 = unaff_r9 * uVar4 + uVar6 + 2;
            iVar8 = ((int)uVar7 >> 3) + 1;
            unaff_r11 = (byte *)(uint)param_4[iVar8];
            uVar4 = uVar4 + 1;
            param_4[iVar8] = (byte)(uVar2 << (uVar7 & 7)) | param_4[iVar8];
          } while (bVar1 + 3 != uVar4);
          uVar6 = unaff_r7[5];
          unaff_r9 = unaff_r7[7] + 1;
          unaff_r11 = (byte *)(unaff_r7[6] + 1);
          uVar4 = uVar3;
          if (unaff_r9 == uVar6) break;
LAB_0c1b08ae:
          if (uVar3 == 0) goto LAB_0c1b0a4c;
        }
      }
    }
    unaff_r10 = *unaff_r7;
  } while( true );
}


