// FUN_0c1b2138 @ 0xc1b2138  (thumb)

undefined4
FUN_0c1b2138(byte *param_1,uint param_2,uint param_3,uint param_4,uint param_5,byte param_6,
            undefined4 param_7,byte *param_8)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  byte *unaff_r6;
  uint unaff_r8;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  uStack_40 = (uint)param_6;
  uStack_3c = param_2;
  uStack_38 = param_4;
  if (param_1 == (byte *)0x0) {
    iVar6 = 0xd4;
    param_3 = 0x2cb38e84;
    goto LAB_0c1b2260;
  }
  if ((((int)param_3 < 1) || ((int)param_4 < (int)param_3)) || (0x28 < (int)param_4)) {
    iVar6 = 0xd5;
    param_3 = 0x2cb39048;
    goto LAB_0c1b2260;
  }
  if ((3 < param_2) || (8 < param_5 + 1)) {
    iVar6 = 0xd6;
    param_3 = 0x2cb390b0;
    goto LAB_0c1b2260;
  }
  if (0x27 < param_3 - 1) {
    iVar6 = 0x15b;
    param_3 = 0x2cb38dd8;
    uVar7 = 0x2cce546c;
    goto LAB_0c1b2264;
  }
  iVar6 = param_2 * 0x29 + param_3;
  pcVar12 = (char *)(iVar6 + 0x2cce55f7);
  pcVar10 = (char *)(iVar6 + 0x2cce5553);
  if (param_3 != 1) {
    iVar6 = param_3 * (param_3 + 8);
    goto LAB_0c1b21e6;
  }
  iStack_2c = 0xd0;
  iStack_34 = 0x1a;
  while( true ) {
    pcVar12 = pcVar12 + 1;
    iStack_30 = (int)*pcVar12;
    pcVar10 = pcVar10 + 1;
    cVar1 = *pcVar10;
    uVar3 = dfx_aes(param_1,param_3);
    if ((uVar3 != 0xffffffff) &&
       (iVar6 = iStack_34 - iStack_30 * cVar1, uVar11 = iVar6 * 8, unaff_r6 = param_1,
       unaff_r8 = uVar3, uVar3 == uVar11 || (int)(uVar3 + iVar6 * -8) < 0 != SBORROW4(uVar3,uVar11))
       ) break;
    if (uStack_38 == param_3) {
      *param_8 = 0;
      return 0;
    }
    iVar6 = param_3 * (param_3 + 9) + param_3 + 9;
    param_3 = param_3 + 1;
LAB_0c1b21e6:
    iStack_2c = (iVar6 + 4) * 0x10;
    iVar6 = param_3 / 7 + 2;
    iStack_34 = iStack_2c - (iVar6 * (iVar6 * 0x19 + -10) + -0x37);
    if ((int)param_3 < 7) {
      if (iStack_34 < 0) {
        iStack_34 = iStack_34 + 7;
      }
      iStack_34 = iStack_34 >> 3;
    }
    else {
      iVar6 = iStack_34 + -0x24;
      if (iVar6 < 0) {
        iVar6 = iStack_34 + -0x1d;
      }
      iStack_34 = iVar6 >> 3;
    }
  }
  do {
    if (uStack_40 != 0) {
      if (param_3 == 1) {
        if ((int)uVar3 < 0x81) {
          if ((int)uVar3 < 0x69) {
            if ((int)uVar3 < 0x49) {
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
          iVar9 = (int)(short)*(char *)(param_3 + 0x2cce557d) *
                  (int)(short)*(char *)(param_3 + 0x2cce5621);
          iVar6 = iStack_2c + -0x19;
        }
        else {
          iVar6 = param_3 / 7 + 2;
          iVar9 = iStack_2c - (iVar6 * (iVar6 * 0x19 + -10) + -0x37);
          iVar6 = iVar9 + -0x24;
          if (iVar6 < 0) {
            iVar6 = iVar9 + -0x1d;
          }
          iVar9 = (int)(short)*(char *)(param_3 + 0x2cce5621) *
                  (int)(short)*(char *)(param_3 + 0x2cce557d);
        }
        iVar6 = iVar6 >> 3;
        uVar3 = (iVar6 - iVar9) * 8;
        if (unaff_r8 == uVar3 ||
            (int)(unaff_r8 + (iVar6 - iVar9) * -8) < 0 != SBORROW4(unaff_r8,uVar3)) {
          uStack_3c = 1;
        }
        iVar9 = iVar6 - (int)(short)*(char *)(param_3 + 0x2cce564a) *
                        (int)(short)*(char *)(param_3 + 0x2cce55a6);
        uVar3 = iVar9 * 8;
        iVar6 = iVar6 - (int)(short)*(char *)(param_3 + 0x2cce55cf) *
                        (int)(short)*(char *)(param_3 + 0x2cce5673);
        if (unaff_r8 == uVar3 || (int)(unaff_r8 + iVar9 * -8) < 0 != SBORROW4(unaff_r8,uVar3)) {
          uStack_3c = 2;
        }
        uVar3 = iVar6 * 8;
        if (unaff_r8 == uVar3 || (int)(unaff_r8 + iVar6 * -8) < 0 != SBORROW4(unaff_r8,uVar3)) {
          uStack_3c = 3;
        }
      }
    }
    iVar6 = param_3 * 4 + 0x11;
    func_0x0c4c8980(param_8,0,(iVar6 * iVar6 + 7 >> 3) + 1);
    bVar5 = *unaff_r6;
    uVar3 = (uint)bVar5;
    if (bVar5 >> 4 == 0) {
      *param_8 = (byte)((uVar3 & 1) << 4) | *param_8 | (bVar5 >> 3) << 7 | (byte)((uVar3 & 4) << 4)
                 | (byte)((uVar3 & 2) << 4);
      uVar11 = *(uint *)(unaff_r6 + 4);
      uVar3 = FUN_0c1aee34(*unaff_r6,param_3);
      if ((0x10 < uVar3) || (uVar11 >> (uVar3 & 0xff) != 0)) goto LAB_0c1b27da;
      if (uVar3 == 0) {
        uVar3 = 4;
      }
      else {
        bVar5 = (byte)((uVar11 >> (uVar3 - 1 & 0xff) & 1) << 3) | *param_8;
        if (uVar3 == 1) {
LAB_0c1b266c:
          *param_8 = bVar5;
        }
        else {
          bVar5 = (byte)((uVar11 >> (uVar3 - 2 & 0xff) & 1) << 2) | bVar5;
          if (uVar3 == 2) {
            *param_8 = bVar5;
          }
          else {
            bVar5 = (byte)((uVar11 >> (uVar3 - 3 & 0xff) & 1) << 1) | bVar5;
            if (uVar3 == 3) goto LAB_0c1b266c;
            *param_8 = bVar5 | (byte)(uVar11 >> (uVar3 - 4 & 0xff)) & 1;
            if (uVar3 != 4) {
              bVar5 = param_8[1] | (byte)((uVar11 >> (uVar3 - 5 & 0xff) & 1) << 7);
              if (uVar3 == 5) {
LAB_0c1b2676:
                param_8[1] = bVar5;
              }
              else {
                bVar5 = (byte)((uVar11 >> (uVar3 - 6 & 0xff) & 1) << 6) | bVar5;
                if (uVar3 != 6) {
                  bVar5 = bVar5 | (byte)((uVar11 >> (uVar3 - 7 & 0xff) & 1) << 5);
                  if (uVar3 != 7) {
                    bVar5 = (byte)((uVar11 >> (uVar3 - 8 & 0xff) & 1) << 4) | bVar5;
                    if (uVar3 == 8) goto LAB_0c1b2676;
                    bVar5 = (byte)((uVar11 >> (uVar3 - 9 & 0xff) & 1) << 3) | bVar5;
                    if (uVar3 != 9) {
                      bVar5 = bVar5 | (byte)((uVar11 >> (uVar3 - 10 & 0xff) & 1) << 2);
                      if (uVar3 != 10) {
                        bVar5 = bVar5 | (byte)((uVar11 >> (uVar3 - 0xb & 0xff) & 1) << 1);
                        if (uVar3 != 0xb) {
                          param_8[1] = bVar5 | (byte)(uVar11 >> (uVar3 - 0xc & 0xff)) & 1;
                          if (uVar3 == 0xc) goto LAB_0c1b2462;
                          bVar5 = param_8[2] | (byte)((uVar11 >> (uVar3 - 0xd & 0xff) & 1) << 7);
                          if (uVar3 == 0xd) {
LAB_0c1b2716:
                            param_8[2] = bVar5;
                          }
                          else {
                            bVar5 = (byte)((uVar11 >> (uVar3 - 0xe & 0xff) & 1) << 6) | bVar5;
                            if (uVar3 != 0xe) {
                              bVar5 = (byte)((uVar11 >> (uVar3 - 0xf & 0xff) & 1) << 5) | bVar5;
                              if (uVar3 == 0xf) goto LAB_0c1b2716;
                              bVar5 = (byte)((uVar11 & 1) << 4) | bVar5;
                            }
                            param_8[2] = bVar5;
                          }
                          goto LAB_0c1b2462;
                        }
                      }
                    }
                  }
                }
                param_8[1] = bVar5;
              }
            }
          }
        }
LAB_0c1b2462:
        uVar3 = uVar3 + 4;
      }
      if (0 < *(int *)(unaff_r6 + 0xc)) {
        uVar11 = 0;
        do {
          param_8[(int)uVar3 >> 3] =
               (byte)(((int)(uint)*(byte *)(*(int *)(unaff_r6 + 8) + ((int)uVar11 >> 3)) >>
                       (~uVar11 & 7) & 1U) << (~uVar3 & 7)) | param_8[(int)uVar3 >> 3];
          uVar11 = uVar11 + 1;
          uVar3 = uVar3 + 1;
        } while ((int)uVar11 < *(int *)(unaff_r6 + 0xc));
      }
      if (unaff_r8 == uVar3) {
        iVar6 = FUN_0c1aef38(param_3,uStack_3c);
        uVar11 = iVar6 * 8;
        if (unaff_r8 == iVar6 * 8 ||
            (int)(unaff_r8 + iVar6 * -8) < 0 != SBORROW4(unaff_r8,iVar6 * 8)) {
          iVar6 = uVar11 - uVar3;
          if (3 < iVar6) {
            iVar6 = 4;
          }
          if (uVar11 != uVar3) {
            uVar3 = uVar3 + iVar6;
          }
          if (((-uVar3 & 7) == 0) || (uVar3 = uVar3 + (-uVar3 & 7), (uVar3 & 7) == 0)) {
            if ((int)uVar3 < (int)uVar11) {
              uVar8 = 0xec;
              do {
                param_8[(int)uVar3 >> 3] =
                     (byte)((uVar8 >> 7) << (~uVar3 & 7)) | param_8[(int)uVar3 >> 3];
                iVar6 = (int)(uVar3 + 1) >> 3;
                param_8[iVar6] =
                     param_8[iVar6] | (byte)(((uVar8 << 0x19) >> 0x1f) << (-uVar3 - 2 & 7));
                iVar6 = (int)(uVar3 + 2) >> 3;
                param_8[iVar6] =
                     (byte)(((uVar8 << 0x1a) >> 0x1f) << (-uVar3 - 3 & 7)) | param_8[iVar6];
                iVar6 = (int)(uVar3 + 3) >> 3;
                param_8[iVar6] =
                     (byte)(((uVar8 << 0x1b) >> 0x1f) << (-uVar3 - 4 & 7)) | param_8[iVar6];
                iVar6 = (int)(uVar3 + 4) >> 3;
                param_8[iVar6] =
                     (byte)(((uVar8 << 0x1c) >> 0x1f) << (-uVar3 - 5 & 7)) | param_8[iVar6];
                iVar6 = (int)(uVar3 + 5) >> 3;
                param_8[iVar6] =
                     (byte)(((uVar8 << 0x1d) >> 0x1f) << (-uVar3 - 6 & 7)) | param_8[iVar6];
                iVar6 = (int)(uVar3 + 7) >> 3;
                uVar2 = -uVar3;
                uVar3 = uVar3 + 8;
                param_8[iVar6] = (byte)((uVar8 & 1) << (uVar2 & 7)) | param_8[iVar6];
                uVar8 = uVar8 ^ 0xfd;
              } while ((int)uVar3 < (int)uVar11);
            }
            FUN_0c1af118(param_8,param_3,uStack_3c,param_7);
            FUN_0c1b0260(param_3,param_8);
            if (param_3 == 1) {
              iVar6 = 0x1a;
            }
            else {
              iVar6 = param_3 / 7 + 2;
              iVar9 = iStack_2c - (iVar6 * (iVar6 * 0x19 + -10) + -0x37);
              if ((int)param_3 < 7) {
                iVar6 = iVar9;
                if (iVar9 < 0) {
                  iVar6 = iVar9 + 7;
                }
              }
              else {
                iVar6 = iVar9 + -0x24;
                if (iVar9 + -0x24 < 0) {
                  iVar6 = iVar9 + -0x1d;
                }
              }
              iVar6 = iVar6 >> 3;
            }
            FUN_0c1afbd8(param_7,iVar6,param_8);
            FUN_0c1b10e8(param_8,param_3);
            FUN_0c1b0260(param_3,param_7);
            uVar3 = uStack_3c;
            if (param_5 != 0xffffffff) {
LAB_0c1b2646:
              FUN_0c1af56c(param_7,param_8,(int)(char)param_5);
              FUN_0c1b19b4(uStack_3c,(int)(char)param_5,param_8);
              return 1;
            }
            unaff_r6 = (byte *)0x7fffffff;
            uVar11 = 0;
            do {
              iVar6 = (int)(char)uVar11;
              FUN_0c1af56c(param_7,param_8,iVar6);
              FUN_0c1b19b4(uVar3,iVar6,param_8);
              pbVar4 = (byte *)FUN_0c1afe64(param_8);
              unaff_r8 = param_5;
              if ((int)pbVar4 < (int)unaff_r6) {
                unaff_r8 = uVar11;
              }
              uVar11 = uVar11 + 1;
              if ((int)pbVar4 < (int)unaff_r6) {
                unaff_r6 = pbVar4;
              }
              FUN_0c1af56c(param_7,param_8,iVar6);
              param_5 = unaff_r8;
            } while (uVar11 != 8);
            if (unaff_r8 < 8) goto LAB_0c1b2646;
            iVar6 = 0x11c;
            param_3 = 0x2cb39138;
          }
          else {
            iVar6 = 0x100;
            param_3 = 0x2cb39128;
          }
        }
        else {
          iVar6 = 0xfa;
          param_3 = 0x2cb3910c;
        }
      }
      else {
        iVar6 = 0xf6;
        param_3 = 0x2cb390f4;
      }
LAB_0c1b2260:
      uVar7 = 0x2cce5530;
    }
    else {
LAB_0c1b27da:
      iVar6 = 0xbe;
      param_3 = 0x2cb38d94;
      uVar7 = 0x2cce54b4;
    }
LAB_0c1b2264:
    func_0x0c4c88b8(3,0x2cb38d10,iVar6,uVar7,0x2cb348d4,param_3);
    iVar9 = func_0x0c4c8438();
    *(char *)((int)&uStack_40 * 2) = (char)iVar9;
    *(undefined1 *)(iVar6 + param_3) = 0xd4;
    param_8 = (byte *)(uint)*(ushort *)(iVar9 + 0x34);
    unaff_r6[(int)param_8] = 0x9f;
    uVar3 = (uint)*(ushort *)(iVar6 + 0x28);
  } while( true );
}


