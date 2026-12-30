// FUN_0c658a18 @ 0xc658a18  (thumb)

undefined4 FUN_0c658a18(short *param_1,undefined4 param_2,uint param_3,undefined1 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  char *unaff_r6;
  undefined4 *unaff_r8;
  undefined2 *unaff_r9;
  uint uVar12;
  
  uRam201272ac = param_4;
  if (*unaff_r6 != '!') {
    if (param_3 == 0x81) {
      if ((unaff_r6[4] == '\x01') && (unaff_r6[5] == '\x03')) {
        *param_1 = 7;
        unaff_r6[2] = '\x04';
        unaff_r6[6] = -0x40;
        goto LAB_0c658588;
      }
      param_3 = 0x81;
    }
    if (*unaff_r6 != '\"') {
      if ((*unaff_r6 == ' ') && (unaff_r6[1] == '\x02')) {
        cVar1 = unaff_r6[2];
        if (cVar1 == '\t') {
          if (param_3 != 4) goto LAB_0c6585c4;
          *param_1 = *param_1 + 1;
          unaff_r6[9] = '\x01';
          unaff_r6[10] = '@';
          unaff_r6[0xb] = 'P';
          unaff_r6[0xc] = '\0';
          unaff_r6[2] = unaff_r6[2] + '\x01';
        }
        else {
          if (cVar1 == '\a') {
            if (param_3 == 3) {
LAB_0c65864a:
              FUN_0c65ac50(0x2cc178cc);
              *unaff_r9 = 5;
              *unaff_r8 = 0x20240;
              *(undefined1 *)(unaff_r8 + 1) = 0;
              FUN_0c65ac50(0x2cc178d4);
              goto LAB_0c658614;
            }
LAB_0c6585c4:
            if (param_3 == 0) goto LAB_0c658588;
          }
          else if (cVar1 == '\x03') {
            if (param_3 != 1) goto LAB_0c6585c4;
            if (unaff_r6[4] == '2') goto LAB_0c65864a;
          }
          else {
            if ((cVar1 != '\x04') || (param_3 != 1)) goto LAB_0c6585c4;
            if ((unaff_r6[4] == '2') && (unaff_r6[5] == '\0')) {
              FUN_0c65ac50(0x2cc178cc);
              unaff_r6[6] = '`';
              FUN_0c65ac50(0x2cc178d4);
              goto LAB_0c658588;
            }
          }
          uVar10 = 4;
          do {
            if (unaff_r6[uVar10] == -0x60) {
              if (unaff_r6[uVar10 + 1] == '\x14') {
                iVar3 = FUN_0c65a47c();
                iVar5 = uVar10 + 3;
                pbVar7 = (byte *)(unaff_r6 + iVar5);
                if (iVar3 == 1) {
                  uVar11 = (uint)(byte)unaff_r6[iVar5];
                  uVar8 = 0;
                  goto LAB_0c6588b4;
                }
                uVar11 = (uint)(byte)unaff_r6[iVar5];
                if (uVar11 == 0) goto LAB_0c65886e;
                uVar8 = 0;
                goto LAB_0c658744;
              }
              uVar10 = uVar10 + 1 & 0xff;
            }
            uVar10 = uVar10 + 1 & 0xff;
            param_3 = param_3 - 1 & 0xff;
            uVar10 = (byte)unaff_r6[uVar10] + uVar10 & 0xff;
          } while (param_3 != 0);
        }
      }
      goto LAB_0c658588;
    }
    if (((unaff_r6[1] != '\0') || (unaff_r6[2] != '\x01')) || (param_3 != 0)) goto LAB_0c658588;
    *unaff_r9 = 5;
    *unaff_r8 = 0x20042;
    *(undefined1 *)(unaff_r8 + 1) = 0;
    goto LAB_0c658614;
  }
  goto LAB_0c658588;
LAB_0c6588b4:
  do {
    pbVar7 = pbVar7 + 1;
    uVar4 = *pbVar7 ^ uVar8;
    if (*pbVar7 == uVar8) {
      uVar8 = 0;
    }
    else {
      uVar6 = uVar4 >> 1;
      if ((int)(uVar4 << 0x1f) < 0) {
        uVar6 = uVar6 ^ 0xa1;
        if ((int)(uVar6 << 0x1f) < 0) {
LAB_0c658914:
          uVar9 = uVar6 >> 1 ^ 0xa1;
          uVar8 = uVar9;
          if (-1 < (int)((uVar6 >> 1) << 0x1f)) goto LAB_0c65894e;
          uVar8 = (uVar9 << 0x17) >> 0x18;
          if ((int)(uVar9 << 0x1e) < 0) goto LAB_0c65897a;
          uVar8 = (uVar9 << 0x16) >> 0x18;
          if ((int)(uVar9 << 0x1d) < 0) goto LAB_0c65899e;
          uVar12 = (uVar9 << 0x15) >> 0x18;
          if ((int)(uVar9 << 0x1c) < 0) goto LAB_0c6588f2;
          uVar4 = (uVar9 << 0x14) >> 0x18;
          if ((int)(uVar9 << 0x1b) < 0) goto LAB_0c658944;
          uVar8 = (uVar9 << 0x13) >> 0x18;
        }
        else {
          uVar8 = (uVar6 << 0x17) >> 0x18;
          if ((int)(uVar6 << 0x1e) < 0) {
LAB_0c65894e:
            uVar4 = (uVar8 << 0x17) >> 0x18;
            uVar6 = uVar4 ^ 0xa1;
            uVar8 = uVar6;
            if (-1 < (int)(uVar4 << 0x1f)) goto LAB_0c65897a;
            uVar8 = uVar6 >> 1;
            if ((int)(uVar6 << 0x1e) < 0) goto LAB_0c65899e;
            uVar12 = (uVar6 << 0x16) >> 0x18;
            if ((int)(uVar6 << 0x1d) < 0) goto LAB_0c6588f2;
            uVar4 = (uVar6 << 0x15) >> 0x18;
            uVar8 = (uVar6 << 0x14) >> 0x18;
            if ((int)(uVar6 << 0x1c) < 0) goto LAB_0c658944;
          }
          else {
            uVar8 = uVar6 >> 2;
            if ((int)(uVar6 << 0x1d) < 0) {
LAB_0c65897a:
              uVar4 = (uVar8 << 0x17) >> 0x18;
              uVar8 = uVar4 ^ 0xa1;
              if (-1 < (int)(uVar4 << 0x1f)) goto LAB_0c65899e;
              uVar12 = uVar8 >> 1;
              if ((int)(uVar8 << 0x1e) < 0) goto LAB_0c6588f2;
              uVar4 = (uVar8 << 0x16) >> 0x18;
              if ((int)(uVar8 << 0x1d) < 0) goto LAB_0c658944;
              uVar8 = (uVar8 << 0x15) >> 0x18;
            }
            else {
              uVar8 = uVar6 >> 3;
              if ((int)(uVar6 << 0x1c) < 0) {
LAB_0c65899e:
                uVar8 = (uVar8 << 0x17) >> 0x18;
                uVar12 = uVar8 ^ 0xa1;
                if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c6588f2;
                uVar4 = uVar12 >> 1;
                if ((uVar12 & 2) != 0) goto LAB_0c658944;
                uVar8 = (uVar12 << 0x16) >> 0x18;
              }
              else {
                uVar12 = uVar6 >> 4;
                if ((int)(uVar6 << 0x1b) < 0) {
LAB_0c6588f2:
                  uVar8 = (uVar12 << 0x17) >> 0x18;
                  uVar4 = uVar8 ^ 0xa1;
                  if ((uVar8 & 1) != 0) {
                    uVar8 = uVar4 >> 1;
                    goto LAB_0c658904;
                  }
                }
                else {
                  uVar4 = uVar6 >> 5;
                  uVar8 = uVar6 >> 6;
                  if (-1 < (int)(uVar6 << 0x1a)) goto LAB_0c658904;
                }
LAB_0c658944:
                uVar8 = (uVar4 << 0x17) >> 0x18 ^ 0xa1;
              }
            }
          }
        }
LAB_0c658904:
        uVar8 = ((int)(uVar8 << 0x1f) >> 0x1f & 0xffffffa1U ^ uVar8 >> 1) & 0xff;
      }
      else if (uVar6 == 0) {
        uVar8 = 0;
      }
      else {
        if ((int)(uVar6 << 0x1f) < 0) goto LAB_0c658914;
        uVar8 = uVar4 >> 2;
        if (uVar8 != 0) {
          if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c65894e;
          uVar8 = uVar4 >> 3;
          if (uVar8 != 0) {
            if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c65897a;
            uVar8 = uVar4 >> 4;
            if (uVar8 != 0) {
              if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c65899e;
              uVar8 = uVar4 >> 5;
              if (uVar8 != 0) {
                uVar12 = uVar8;
                if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c6588f2;
                uVar8 = uVar4 >> 6;
                if (uVar8 != 0) {
                  uVar4 = uVar8;
                  if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c658944;
                  uVar8 = 1;
                  goto LAB_0c658904;
                }
              }
            }
          }
        }
      }
    }
  } while (pbVar7 != (byte *)(unaff_r6 + uVar10 + 0x11));
  goto LAB_0c658868;
LAB_0c658744:
  do {
    pbVar7 = pbVar7 + 1;
    uVar4 = uVar8 ^ *pbVar7;
    if (uVar8 == *pbVar7) {
      uVar8 = 0;
    }
    else {
      uVar6 = uVar4 >> 1;
      if ((int)(uVar4 << 0x1f) < 0) {
        uVar6 = uVar6 ^ 0xa1;
        if ((int)(uVar6 << 0x1f) < 0) {
LAB_0c6587a6:
          uVar9 = uVar6 >> 1 ^ 0xa1;
          uVar8 = uVar9;
          if (-1 < (int)((uVar6 >> 1) << 0x1f)) goto LAB_0c6587fc;
          uVar8 = (uVar9 << 0x17) >> 0x18;
          if ((int)(uVar9 << 0x1e) < 0) goto LAB_0c658828;
          uVar8 = (uVar9 << 0x16) >> 0x18;
          if ((int)(uVar9 << 0x1d) < 0) goto LAB_0c65884c;
          uVar12 = (uVar9 << 0x15) >> 0x18;
          if ((int)(uVar9 << 0x1c) < 0) goto LAB_0c658784;
          uVar4 = (uVar9 << 0x14) >> 0x18;
          if ((int)(uVar9 << 0x1b) < 0) goto LAB_0c6587d6;
          uVar8 = (uVar9 << 0x13) >> 0x18;
        }
        else {
          uVar8 = (uVar6 << 0x17) >> 0x18;
          if ((int)(uVar6 << 0x1e) < 0) {
LAB_0c6587fc:
            uVar4 = (uVar8 << 0x17) >> 0x18;
            uVar6 = uVar4 ^ 0xa1;
            uVar8 = uVar6;
            if (-1 < (int)(uVar4 << 0x1f)) goto LAB_0c658828;
            uVar8 = uVar6 >> 1;
            if ((int)(uVar6 << 0x1e) < 0) goto LAB_0c65884c;
            uVar12 = (uVar6 << 0x16) >> 0x18;
            if ((int)(uVar6 << 0x1d) < 0) goto LAB_0c658784;
            uVar4 = (uVar6 << 0x15) >> 0x18;
            uVar8 = (uVar6 << 0x14) >> 0x18;
            if ((int)(uVar6 << 0x1c) < 0) goto LAB_0c6587d6;
          }
          else {
            uVar8 = uVar6 >> 2;
            if ((int)(uVar6 << 0x1d) < 0) {
LAB_0c658828:
              uVar4 = (uVar8 << 0x17) >> 0x18;
              uVar8 = uVar4 ^ 0xa1;
              if (-1 < (int)(uVar4 << 0x1f)) goto LAB_0c65884c;
              uVar12 = uVar8 >> 1;
              if ((int)(uVar8 << 0x1e) < 0) goto LAB_0c658784;
              uVar4 = (uVar8 << 0x16) >> 0x18;
              if ((int)(uVar8 << 0x1d) < 0) goto LAB_0c6587d6;
              uVar8 = (uVar8 << 0x15) >> 0x18;
            }
            else {
              uVar8 = uVar6 >> 3;
              if ((int)(uVar6 << 0x1c) < 0) {
LAB_0c65884c:
                uVar8 = (uVar8 << 0x17) >> 0x18;
                uVar12 = uVar8 ^ 0xa1;
                if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c658784;
                uVar4 = uVar12 >> 1;
                if ((uVar12 & 2) != 0) goto LAB_0c6587d6;
                uVar8 = (uVar12 << 0x16) >> 0x18;
              }
              else {
                uVar12 = uVar6 >> 4;
                if ((int)(uVar6 << 0x1b) < 0) {
LAB_0c658784:
                  uVar8 = (uVar12 << 0x17) >> 0x18;
                  uVar4 = uVar8 ^ 0xa1;
                  if ((uVar8 & 1) != 0) {
                    uVar8 = uVar4 >> 1;
                    goto LAB_0c658796;
                  }
                }
                else {
                  uVar4 = uVar6 >> 5;
                  uVar8 = uVar6 >> 6;
                  if (-1 < (int)(uVar6 << 0x1a)) goto LAB_0c658796;
                }
LAB_0c6587d6:
                uVar8 = (uVar4 << 0x17) >> 0x18 ^ 0xa1;
              }
            }
          }
        }
LAB_0c658796:
        uVar8 = ((int)(uVar8 << 0x1f) >> 0x1f & 0xffffffa1U ^ uVar8 >> 1) & 0xff;
      }
      else if (uVar6 == 0) {
        uVar8 = 0;
      }
      else {
        if ((int)(uVar6 << 0x1f) < 0) goto LAB_0c6587a6;
        uVar8 = uVar4 >> 2;
        if (uVar8 != 0) {
          if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c6587fc;
          uVar8 = uVar4 >> 3;
          if (uVar8 != 0) {
            if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c658828;
            uVar8 = uVar4 >> 4;
            if (uVar8 != 0) {
              if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c65884c;
              uVar8 = uVar4 >> 5;
              if (uVar8 != 0) {
                uVar12 = uVar8;
                if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c658784;
                uVar8 = uVar4 >> 6;
                if (uVar8 != 0) {
                  uVar4 = uVar8;
                  if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c6587d6;
                  uVar8 = 1;
                  goto LAB_0c658796;
                }
              }
            }
          }
        }
      }
    }
  } while ((byte *)(unaff_r6 + uVar10 + 0x11) != pbVar7);
LAB_0c658868:
  if (uVar11 == uVar8) {
LAB_0c658588:
    uVar2 = 0;
  }
  else {
LAB_0c65886e:
    *unaff_r8 = 0x1010240;
    *unaff_r9 = 4;
    FUN_0c65ac50(0x2cc178d4);
LAB_0c658614:
    uVar2 = 0xff;
  }
  return uVar2;
}


