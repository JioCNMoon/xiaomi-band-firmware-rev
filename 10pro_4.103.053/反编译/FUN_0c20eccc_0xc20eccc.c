// FUN_0c20eccc @ 0xc20eccc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4
FUN_0c20eccc(byte *param_1,uint param_2,uint param_3,uint param_4,uint param_5,char param_6,
            undefined4 param_7,byte *param_8)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  byte bVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  int iVar14;
  uint in_r12;
  undefined4 in_cr2;
  uint uStack_3c;
  int iStack_34;
  int iStack_2c;
  
  if (param_1 == (byte *)0x0) {
    uVar7 = 0xd4;
    uVar10 = 0x2cbdfc3c;
  }
  else if ((((int)param_3 < 1) || ((int)param_4 < (int)param_3)) || (0x28 < (int)param_4)) {
    uVar7 = 0xd5;
    uVar10 = 0x2cbdfe00;
  }
  else {
    if ((param_2 < 4) && (param_5 + 1 < 9)) {
      if (0x27 < param_3 - 1) {
        uVar7 = 0x15b;
        uVar10 = 0x2cbdfb90;
        iVar9 = 0x2cd86234;
        goto LAB_0c20edf8;
      }
      iVar9 = param_2 * 0x29 + param_3;
      pcVar13 = (char *)(iVar9 + 0x2cd863bf);
      pcVar11 = (char *)(iVar9 + 0x2cd8631b);
      if (param_3 != 1) {
        iVar9 = param_3 * (param_3 + 8);
        goto LAB_0c20ed7a;
      }
      iStack_2c = 0xd0;
      iStack_34 = 0x1a;
      while( true ) {
        pcVar13 = pcVar13 + 1;
        cVar1 = *pcVar13;
        pcVar11 = pcVar11 + 1;
        cVar2 = *pcVar11;
        uVar4 = FUN_0c20bb8c(param_1,param_3);
        if ((uVar4 != 0xffffffff) &&
           (iStack_34 = iStack_34 - (int)cVar1 * (int)cVar2, uVar6 = iStack_34 * 8,
           uVar4 == uVar6 || (int)(uVar4 + iStack_34 * -8) < 0 != SBORROW4(uVar4,uVar6))) break;
        if (param_4 == param_3) {
          *param_8 = 0;
          return 0;
        }
        iVar9 = param_3 * (param_3 + 9) + param_3 + 9;
        param_3 = param_3 + 1;
LAB_0c20ed7a:
        iStack_2c = (iVar9 + 4) * 0x10;
        iVar9 = param_3 / 7 + 2;
        iStack_34 = iStack_2c - (iVar9 * (iVar9 * 0x19 + -10) + -0x37);
        if ((int)param_3 < 7) {
          if (iStack_34 < 0) {
            iStack_34 = iStack_34 + 7;
          }
          iStack_34 = iStack_34 >> 3;
        }
        else {
          iVar9 = iStack_34 + -0x24;
          if (iVar9 < 0) {
            iVar9 = iStack_34 + -0x1d;
          }
          iStack_34 = iVar9 >> 3;
        }
      }
      uStack_3c = param_2;
      if (param_6 != '\0') {
        if (param_3 == 1) {
          if ((int)uVar4 < 0x81) {
            if ((int)uVar4 < 0x69) {
              if ((int)uVar4 < 0x49) {
                uStack_3c = 3;
              }
              else {
                uStack_3c = 2;
              }
            }
            else {
              uStack_3c = 1;
            }
          }
        }
        else {
          if ((int)param_3 < 7) {
            iVar5 = (int)(short)*(char *)(param_3 + 0x2cd86345) *
                    (int)(short)*(char *)(param_3 + 0x2cd863e9);
            iVar9 = iStack_2c + -0x19;
          }
          else {
            iVar9 = param_3 / 7 + 2;
            iVar5 = iStack_2c - (iVar9 * (iVar9 * 0x19 + -10) + -0x37);
            iVar9 = iVar5 + -0x24;
            if (iVar9 < 0) {
              iVar9 = iVar5 + -0x1d;
            }
            iVar5 = (int)(short)*(char *)(param_3 + 0x2cd863e9) *
                    (int)(short)*(char *)(param_3 + 0x2cd86345);
          }
          iVar9 = iVar9 >> 3;
          uVar6 = (iVar9 - iVar5) * 8;
          if (uVar4 == uVar6 || (int)(uVar4 + (iVar9 - iVar5) * -8) < 0 != SBORROW4(uVar4,uVar6)) {
            param_2 = 1;
          }
          in_r12 = (uint)*(char *)(param_3 + 0x2cd8643b);
          iVar5 = iVar9 - (int)(short)*(char *)(param_3 + 0x2cd86412) *
                          (int)(short)*(char *)(param_3 + 0x2cd8636e);
          uVar6 = iVar5 * 8;
          iVar9 = iVar9 - (int)(short)*(char *)(param_3 + 0x2cd86397) *
                          (int)(short)*(char *)(param_3 + 0x2cd8643b);
          if (uVar4 == uVar6 || (int)(uVar4 + iVar5 * -8) < 0 != SBORROW4(uVar4,uVar6)) {
            param_2 = 2;
          }
          uVar6 = iVar9 * 8;
          uStack_3c = param_2;
          if (uVar4 == uVar6 || (int)(uVar4 + iVar9 * -8) < 0 != SBORROW4(uVar4,uVar6)) {
            uStack_3c = 3;
          }
        }
      }
      iVar9 = param_3 * 4 + 0x11;
      func_0x0c596e18(param_8,0,(iVar9 * iVar9 + 7 >> 3) + 1);
      bVar8 = *param_1;
      uVar6 = (uint)bVar8;
      if (bVar8 >> 4 == 0) {
        *param_8 = (byte)((uVar6 & 1) << 4) | *param_8 | (bVar8 >> 3) << 7 |
                   (byte)((uVar6 & 4) << 4) | (byte)((uVar6 & 2) << 4);
        uVar12 = *(uint *)(param_1 + 4);
        uVar6 = FUN_0c20b9c4(*param_1,param_3);
        if ((uVar6 < 0x11) && (uVar12 >> (uVar6 & 0xff) == 0)) {
          if (uVar6 == 0) {
            uVar6 = 4;
          }
          else {
            bVar8 = (byte)((uVar12 >> (uVar6 - 1 & 0xff) & 1) << 3) | *param_8;
            if (uVar6 == 1) {
LAB_0c20f200:
              *param_8 = bVar8;
            }
            else {
              bVar8 = (byte)((uVar12 >> (uVar6 - 2 & 0xff) & 1) << 2) | bVar8;
              if (uVar6 == 2) {
                *param_8 = bVar8;
              }
              else {
                bVar8 = (byte)((uVar12 >> (uVar6 - 3 & 0xff) & 1) << 1) | bVar8;
                if (uVar6 == 3) goto LAB_0c20f200;
                *param_8 = bVar8 | (byte)(uVar12 >> (uVar6 - 4 & 0xff)) & 1;
                if (uVar6 != 4) {
                  bVar8 = param_8[1] | (byte)((uVar12 >> (uVar6 - 5 & 0xff) & 1) << 7);
                  if (uVar6 == 5) {
LAB_0c20f20a:
                    param_8[1] = bVar8;
                  }
                  else {
                    bVar8 = (byte)((uVar12 >> (uVar6 - 6 & 0xff) & 1) << 6) | bVar8;
                    if (uVar6 != 6) {
                      bVar8 = bVar8 | (byte)((uVar12 >> (uVar6 - 7 & 0xff) & 1) << 5);
                      if (uVar6 != 7) {
                        bVar8 = (byte)((uVar12 >> (uVar6 - 8 & 0xff) & 1) << 4) | bVar8;
                        if (uVar6 == 8) goto LAB_0c20f20a;
                        bVar8 = (byte)((uVar12 >> (uVar6 - 9 & 0xff) & 1) << 3) | bVar8;
                        if (uVar6 != 9) {
                          bVar8 = bVar8 | (byte)((uVar12 >> (uVar6 - 10 & 0xff) & 1) << 2);
                          if (uVar6 != 10) {
                            bVar8 = bVar8 | (byte)((uVar12 >> (uVar6 - 0xb & 0xff) & 1) << 1);
                            if (uVar6 != 0xb) {
                              param_8[1] = bVar8 | (byte)(uVar12 >> (uVar6 - 0xc & 0xff)) & 1;
                              if (uVar6 == 0xc) goto LAB_0c20eff6;
                              bVar8 = param_8[2] | (byte)((uVar12 >> (uVar6 - 0xd & 0xff) & 1) << 7)
                              ;
                              if (uVar6 == 0xd) {
LAB_0c20f2aa:
                                param_8[2] = bVar8;
                              }
                              else {
                                bVar8 = (byte)((uVar12 >> (uVar6 - 0xe & 0xff) & 1) << 6) | bVar8;
                                if (uVar6 != 0xe) {
                                  bVar8 = (byte)((uVar12 >> (uVar6 - 0xf & 0xff) & 1) << 5) | bVar8;
                                  if (uVar6 == 0xf) goto LAB_0c20f2aa;
                                  bVar8 = (byte)((uVar12 & 1) << 4) | bVar8;
                                }
                                param_8[2] = bVar8;
                              }
                              goto LAB_0c20eff6;
                            }
                          }
                        }
                      }
                    }
                    param_8[1] = bVar8;
                  }
                }
              }
            }
LAB_0c20eff6:
            uVar6 = uVar6 + 4;
          }
          if (0 < *(int *)(param_1 + 0xc)) {
            uVar12 = 0;
            do {
              in_r12 = (uint)param_8[(int)uVar6 >> 3];
              param_8[(int)uVar6 >> 3] =
                   (byte)(((int)(uint)*(byte *)(*(int *)(param_1 + 8) + ((int)uVar12 >> 3)) >>
                           (~uVar12 & 7) & 1U) << (~uVar6 & 7)) | param_8[(int)uVar6 >> 3];
              uVar12 = uVar12 + 1;
              uVar6 = uVar6 + 1;
            } while ((int)uVar12 < *(int *)(param_1 + 0xc));
          }
          if (uVar4 == uVar6) {
            iVar9 = FUN_0c20bac8(param_3,uStack_3c);
            uVar12 = iVar9 * 8;
            if (uVar4 == iVar9 * 8 || (int)(uVar4 + iVar9 * -8) < 0 != SBORROW4(uVar4,iVar9 * 8)) {
              iVar9 = uVar12 - uVar6;
              if (3 < iVar9) {
                iVar9 = 4;
              }
              if (uVar12 != uVar6) {
                uVar6 = uVar6 + iVar9;
              }
              if (((-uVar6 & 7) == 0) || (uVar6 = uVar6 + (-uVar6 & 7), (uVar6 & 7) == 0)) {
                if ((int)uVar6 < (int)uVar12) {
                  uVar4 = 0xec;
                  do {
                    param_8[(int)uVar6 >> 3] =
                         (byte)((uVar4 >> 7) << (~uVar6 & 7)) | param_8[(int)uVar6 >> 3];
                    in_r12 = (int)(uVar6 + 1) >> 3;
                    param_8[in_r12] =
                         param_8[in_r12] | (byte)(((uVar4 << 0x19) >> 0x1f) << (-uVar6 - 2 & 7));
                    iVar9 = (int)(uVar6 + 2) >> 3;
                    param_8[iVar9] =
                         (byte)(((uVar4 << 0x1a) >> 0x1f) << (-uVar6 - 3 & 7)) | param_8[iVar9];
                    iVar9 = (int)(uVar6 + 3) >> 3;
                    param_8[iVar9] =
                         (byte)(((uVar4 << 0x1b) >> 0x1f) << (-uVar6 - 4 & 7)) | param_8[iVar9];
                    iVar9 = (int)(uVar6 + 4) >> 3;
                    param_8[iVar9] =
                         (byte)(((uVar4 << 0x1c) >> 0x1f) << (-uVar6 - 5 & 7)) | param_8[iVar9];
                    iVar9 = (int)(uVar6 + 5) >> 3;
                    param_8[iVar9] =
                         (byte)(((uVar4 << 0x1d) >> 0x1f) << (-uVar6 - 6 & 7)) | param_8[iVar9];
                    iVar9 = (int)(uVar6 + 7) >> 3;
                    uVar3 = -uVar6;
                    uVar6 = uVar6 + 8;
                    param_8[iVar9] = (byte)((uVar4 & 1) << (uVar3 & 7)) | param_8[iVar9];
                    uVar4 = uVar4 ^ 0xfd;
                  } while ((int)uVar6 < (int)uVar12);
                }
                FUN_0c20bca8(param_8,param_3,uStack_3c,param_7);
                FUN_0c20cdf4(param_3,param_8);
                if (param_3 == 1) {
                  iVar9 = 0x1a;
                }
                else {
                  iVar9 = param_3 / 7 + 2;
                  iStack_2c = iStack_2c - (iVar9 * (iVar9 * 0x19 + -10) + -0x37);
                  if ((int)param_3 < 7) {
                    iVar9 = iStack_2c;
                    if (iStack_2c < 0) {
                      iVar9 = iStack_2c + 7;
                    }
                  }
                  else {
                    iVar9 = iStack_2c + -0x24;
                    if (iStack_2c + -0x24 < 0) {
                      iVar9 = iStack_2c + -0x1d;
                    }
                  }
                  iVar9 = iVar9 >> 3;
                }
                FUN_0c20c76c(param_7,iVar9,param_8);
                FUN_0c20dc7c(param_8,param_3);
                FUN_0c20cdf4(param_3,param_7);
                if (param_5 != 0xffffffff) {
LAB_0c20f1da:
                  FUN_0c20c100(param_7,param_8,(int)(char)param_5);
                  FUN_0c20e548(uStack_3c,(int)(char)param_5,param_8);
                  return 1;
                }
                iVar9 = 0x7fffffff;
                uVar4 = 0;
                do {
                  iVar14 = (int)(char)uVar4;
                  FUN_0c20c100(param_7,param_8,iVar14);
                  FUN_0c20e548(uStack_3c,iVar14,param_8);
                  iVar5 = FUN_0c20c9f8(param_8);
                  if (iVar5 < iVar9) {
                    param_5 = uVar4;
                  }
                  uVar4 = uVar4 + 1;
                  if (iVar5 < iVar9) {
                    iVar9 = iVar5;
                  }
                  FUN_0c20c100(param_7,param_8,iVar14);
                } while (uVar4 != 8);
                if (param_5 < 8) goto LAB_0c20f1da;
                uVar7 = 0x11c;
                uVar10 = 0x2cbdfef0;
              }
              else {
                uVar7 = 0x100;
                uVar10 = 0x2cbdfee0;
              }
            }
            else {
              uVar7 = 0xfa;
              uVar10 = 0x2cbdfec4;
            }
          }
          else {
            uVar7 = 0xf6;
            uVar10 = 0x2cbdfeac;
          }
          goto LAB_0c20edf4;
        }
      }
      uVar7 = 0xbe;
      uVar10 = 0x2cbdfb4c;
      iVar9 = 0x2cd8627c;
      goto LAB_0c20edf8;
    }
    uVar7 = 0xd6;
    uVar10 = 0x2cbdfe68;
  }
LAB_0c20edf4:
  iVar9 = 0x2cd862f8;
LAB_0c20edf8:
  func_0x0c596c78(3,0x2cbdfac8,uVar7,iVar9,0x2cbda4e4,uVar10);
  iVar5 = func_0x0c595d28();
  *(int *)(iVar5 + 0x3c) = iVar5;
  *(undefined4 *)(iVar9 + 0x30) = 0x2cbda4e4;
  coprocessor_load(0xc,in_cr2,in_r12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


