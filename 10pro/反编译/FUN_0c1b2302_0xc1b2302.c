// FUN_0c1b2302 @ 0xc1b2302  (thumb)

undefined4 FUN_0c1b2302(uint param_1,undefined4 param_2,byte param_3,int param_4)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte bVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  byte *unaff_r4;
  uint unaff_r5;
  byte *unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  uint unaff_r10;
  int iVar11;
  
code_r0x0c1b2302:
  param_3 = (byte)param_4 & 8 | param_3;
  if (param_1 != 1) {
    param_3 = (byte)((unaff_r10 >> (param_1 - 2 & 0xff) & 1) << 2) | param_3;
    if (param_1 == 2) {
      *unaff_r4 = param_3;
      goto LAB_0c1b2462;
    }
    param_3 = (byte)((unaff_r10 >> (param_1 - 3 & 0xff) & 1) << 1) | param_3;
    if (param_1 != 3) {
      *unaff_r4 = param_3 | (byte)(unaff_r10 >> (param_1 - 4 & 0xff)) & 1;
      if (param_1 == 4) goto LAB_0c1b2462;
      bVar7 = unaff_r4[1] | (byte)((unaff_r10 >> (param_1 - 5 & 0xff) & 1) << 7);
      if (param_1 == 5) {
LAB_0c1b2676:
        unaff_r4[1] = bVar7;
        goto LAB_0c1b2462;
      }
      bVar7 = (byte)((unaff_r10 >> (param_1 - 6 & 0xff) & 1) << 6) | bVar7;
      if (param_1 != 6) {
        bVar7 = bVar7 | (byte)((unaff_r10 >> (param_1 - 7 & 0xff) & 1) << 5);
        if (param_1 != 7) {
          bVar7 = (byte)((unaff_r10 >> (param_1 - 8 & 0xff) & 1) << 4) | bVar7;
          if (param_1 == 8) goto LAB_0c1b2676;
          bVar7 = (byte)((unaff_r10 >> (param_1 - 9 & 0xff) & 1) << 3) | bVar7;
          if (param_1 != 9) {
            bVar7 = bVar7 | (byte)((unaff_r10 >> (param_1 - 10 & 0xff) & 1) << 2);
            if (param_1 != 10) {
              bVar7 = bVar7 | (byte)((unaff_r10 >> (param_1 - 0xb & 0xff) & 1) << 1);
              if (param_1 != 0xb) {
                unaff_r4[1] = bVar7 | (byte)(unaff_r10 >> (param_1 - 0xc & 0xff)) & 1;
                if (param_1 == 0xc) goto LAB_0c1b2462;
                bVar7 = unaff_r4[2] | (byte)((unaff_r10 >> (param_1 - 0xd & 0xff) & 1) << 7);
                if (param_1 == 0xd) {
LAB_0c1b2716:
                  unaff_r4[2] = bVar7;
                }
                else {
                  bVar7 = (byte)((unaff_r10 >> (param_1 - 0xe & 0xff) & 1) << 6) | bVar7;
                  if (param_1 != 0xe) {
                    bVar7 = (byte)((unaff_r10 >> (param_1 - 0xf & 0xff) & 1) << 5) | bVar7;
                    if (param_1 == 0xf) goto LAB_0c1b2716;
                    bVar7 = (byte)((unaff_r10 & 1) << 4) | bVar7;
                  }
                  unaff_r4[2] = bVar7;
                }
                goto LAB_0c1b2462;
              }
            }
          }
        }
      }
      unaff_r4[1] = bVar7;
      goto LAB_0c1b2462;
    }
  }
  *unaff_r4 = param_3;
LAB_0c1b2462:
  param_1 = param_1 + 4;
LAB_0c1b2466:
  if (0 < *(int *)(unaff_r6 + 0xc)) {
    uVar6 = 0;
    do {
      unaff_r4[(int)param_1 >> 3] =
           (byte)(((int)(uint)*(byte *)(*(int *)(unaff_r6 + 8) + ((int)uVar6 >> 3)) >> (~uVar6 & 7)
                  & 1U) << (~param_1 & 7)) | unaff_r4[(int)param_1 >> 3];
      uVar6 = uVar6 + 1;
      param_1 = param_1 + 1;
    } while ((int)uVar6 < *(int *)(unaff_r6 + 0xc));
  }
  if (unaff_r8 == param_1) {
    iVar4 = FUN_0c1aef38(unaff_r5,unaff_r7[1]);
    uVar6 = iVar4 * 8;
    if (unaff_r8 == iVar4 * 8 || (int)(unaff_r8 + iVar4 * -8) < 0 != SBORROW4(unaff_r8,iVar4 * 8)) {
      iVar4 = uVar6 - param_1;
      if (3 < iVar4) {
        iVar4 = 4;
      }
      if (uVar6 != param_1) {
        param_1 = param_1 + iVar4;
      }
      if (((-param_1 & 7) == 0) || (param_1 = param_1 + (-param_1 & 7), (param_1 & 7) == 0)) {
        if ((int)param_1 < (int)uVar6) {
          uVar9 = 0xec;
          do {
            unaff_r4[(int)param_1 >> 3] =
                 (byte)((uVar9 >> 7) << (~param_1 & 7)) | unaff_r4[(int)param_1 >> 3];
            iVar4 = (int)(param_1 + 1) >> 3;
            unaff_r4[iVar4] =
                 unaff_r4[iVar4] | (byte)(((uVar9 << 0x19) >> 0x1f) << (-param_1 - 2 & 7));
            iVar4 = (int)(param_1 + 2) >> 3;
            unaff_r4[iVar4] =
                 (byte)(((uVar9 << 0x1a) >> 0x1f) << (-param_1 - 3 & 7)) | unaff_r4[iVar4];
            iVar4 = (int)(param_1 + 3) >> 3;
            unaff_r4[iVar4] =
                 (byte)(((uVar9 << 0x1b) >> 0x1f) << (-param_1 - 4 & 7)) | unaff_r4[iVar4];
            iVar4 = (int)(param_1 + 4) >> 3;
            unaff_r4[iVar4] =
                 (byte)(((uVar9 << 0x1c) >> 0x1f) << (-param_1 - 5 & 7)) | unaff_r4[iVar4];
            iVar4 = (int)(param_1 + 5) >> 3;
            unaff_r4[iVar4] =
                 (byte)(((uVar9 << 0x1d) >> 0x1f) << (-param_1 - 6 & 7)) | unaff_r4[iVar4];
            iVar4 = (int)(param_1 + 7) >> 3;
            uVar3 = -param_1;
            param_1 = param_1 + 8;
            unaff_r4[iVar4] = (byte)((uVar9 & 1) << (uVar3 & 7)) | unaff_r4[iVar4];
            uVar9 = uVar9 ^ 0xfd;
          } while ((int)param_1 < (int)uVar6);
        }
        FUN_0c1af118(unaff_r4,unaff_r5,unaff_r7[1],unaff_r7[0x12]);
        FUN_0c1b0260(unaff_r5,unaff_r4);
        if (unaff_r5 == 1) {
          iVar4 = 0x1a;
        }
        else {
          iVar4 = unaff_r5 / 7 + 2;
          iVar10 = unaff_r7[5] - (iVar4 * (iVar4 * 0x19 + -10) + -0x37);
          if ((int)unaff_r5 < 7) {
            iVar4 = iVar10;
            if (iVar10 < 0) {
              iVar4 = iVar10 + 7;
            }
          }
          else {
            iVar4 = iVar10 + -0x24;
            if (iVar10 + -0x24 < 0) {
              iVar4 = iVar10 + -0x1d;
            }
          }
          iVar4 = iVar4 >> 3;
        }
        FUN_0c1afbd8(unaff_r7[0x12],iVar4,unaff_r4);
        FUN_0c1b10e8(unaff_r4,unaff_r5);
        FUN_0c1b0260(unaff_r5,unaff_r7[0x12]);
        if (unaff_r7[0x10] == -1) {
          unaff_r6 = (byte *)0x7fffffff;
          uVar6 = 0;
          iVar10 = unaff_r7[1];
          iVar4 = unaff_r7[0x12];
          unaff_r8 = 0xffffffff;
          do {
            iVar11 = (int)(char)uVar6;
            FUN_0c1af56c(iVar4,unaff_r4,iVar11);
            FUN_0c1b19b4(iVar10,iVar11,unaff_r4);
            pbVar5 = (byte *)FUN_0c1afe64(unaff_r4);
            if ((int)pbVar5 < (int)unaff_r6) {
              unaff_r8 = uVar6;
            }
            uVar6 = uVar6 + 1;
            if ((int)pbVar5 < (int)unaff_r6) {
              unaff_r6 = pbVar5;
            }
            FUN_0c1af56c(iVar4,unaff_r4,iVar11);
          } while (uVar6 != 8);
          unaff_r7[0x10] = unaff_r8;
          if (7 < unaff_r8) {
            iVar4 = 0x11c;
            unaff_r5 = 0x2cb39138;
            goto LAB_0c1b2260;
          }
        }
        iVar4 = unaff_r7[0x10];
        FUN_0c1af56c(unaff_r7[0x12],unaff_r4,(int)(char)iVar4);
        FUN_0c1b19b4(unaff_r7[1],(int)(char)iVar4,unaff_r4);
        return 1;
      }
      iVar4 = 0x100;
      unaff_r5 = 0x2cb39128;
    }
    else {
      iVar4 = 0xfa;
      unaff_r5 = 0x2cb3910c;
    }
  }
  else {
    iVar4 = 0xf6;
    unaff_r5 = 0x2cb390f4;
  }
LAB_0c1b2260:
  uVar8 = 0x2cce5530;
  do {
    func_0x0c4c88b8(3,0x2cb38d10,iVar4,uVar8);
    iVar10 = func_0x0c4c8438();
    *(char *)((int)unaff_r7 * 2) = (char)iVar10;
    *(undefined1 *)(iVar4 + unaff_r5) = 0xd4;
    unaff_r4 = (byte *)(uint)*(ushort *)(iVar10 + 0x34);
    unaff_r6[(int)unaff_r4] = 0x9f;
    uVar1 = *(ushort *)(iVar4 + 0x28);
    if (*unaff_r7 != 0) {
      if (unaff_r5 == 1) {
        if (uVar1 < 0x81) {
          if (uVar1 < 0x69) {
            if (uVar1 < 0x49) {
              iVar4 = 3;
            }
            else {
              iVar4 = 2;
            }
            unaff_r7[1] = iVar4;
          }
          else {
            unaff_r7[1] = 1;
          }
        }
      }
      else {
        if (unaff_r5 < 7) {
          iVar10 = (int)(short)*(char *)(unaff_r5 + 0x2cce557d) *
                   (int)(short)*(char *)(unaff_r5 + 0x2cce5621);
          iVar4 = unaff_r7[5] + -0x19;
        }
        else {
          iVar4 = (unaff_r5 / 7 + (unaff_r5 - unaff_r5 / 7 >> 1) >> 2) + 2;
          iVar10 = unaff_r7[5] - (iVar4 * (iVar4 * 0x19 + -10) + -0x37);
          iVar4 = iVar10 + -0x24;
          if (iVar4 < 0) {
            iVar4 = iVar10 + -0x1d;
          }
          iVar10 = (int)(short)*(char *)(unaff_r5 + 0x2cce5621) *
                   (int)(short)*(char *)(unaff_r5 + 0x2cce557d);
        }
        iVar4 = iVar4 >> 3;
        uVar6 = (iVar4 - iVar10) * 8;
        iVar11 = unaff_r7[1];
        if (unaff_r8 == uVar6 ||
            (int)(unaff_r8 + (iVar4 - iVar10) * -8) < 0 != SBORROW4(unaff_r8,uVar6)) {
          iVar11 = 1;
        }
        cVar2 = *(char *)(unaff_r5 + 0x2cce5673);
        unaff_r7[1] = iVar11;
        iVar10 = iVar4 - (int)(short)*(char *)(unaff_r5 + 0x2cce564a) *
                         (int)(short)*(char *)(unaff_r5 + 0x2cce55a6);
        uVar6 = iVar10 * 8;
        iVar4 = iVar4 - (int)(short)*(char *)(unaff_r5 + 0x2cce55cf) * (int)(short)cVar2;
        iVar11 = unaff_r7[1];
        if (unaff_r8 == uVar6 || (int)(unaff_r8 + iVar10 * -8) < 0 != SBORROW4(unaff_r8,uVar6)) {
          iVar11 = 2;
        }
        uVar6 = iVar4 * 8;
        if (unaff_r8 == uVar6 || (int)(unaff_r8 + iVar4 * -8) < 0 != SBORROW4(unaff_r8,uVar6)) {
          iVar11 = 3;
        }
        unaff_r7[1] = iVar11;
      }
    }
    iVar4 = unaff_r5 * 4 + 0x11;
    func_0x0c4c8980(unaff_r4,0,(iVar4 * iVar4 + 7 >> 3) + 1);
    bVar7 = *unaff_r6;
    uVar6 = (uint)bVar7;
    if (bVar7 >> 4 == 0) {
      *unaff_r4 = (byte)((uVar6 & 1) << 4) | *unaff_r4 | (bVar7 >> 3) << 7 |
                  (byte)((uVar6 & 4) << 4) | (byte)((uVar6 & 2) << 4);
      unaff_r10 = *(uint *)(unaff_r6 + 4);
      param_1 = FUN_0c1aee34(*unaff_r6,unaff_r5);
      if ((param_1 < 0x11) && (unaff_r10 >> (param_1 & 0xff) == 0)) break;
    }
    iVar4 = 0xbe;
    unaff_r5 = 0x2cb38d94;
    uVar8 = 0x2cce54b4;
  } while( true );
  if (param_1 != 0) goto code_r0x0c1b22fa;
  param_1 = 4;
  goto LAB_0c1b2466;
code_r0x0c1b22fa:
  param_3 = *unaff_r4;
  param_4 = (unaff_r10 >> (param_1 - 1 & 0xff)) << 3;
  goto code_r0x0c1b2302;
}


