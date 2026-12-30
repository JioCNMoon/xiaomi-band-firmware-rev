// FUN_0c658558 @ 0xc658558  (thumb)

undefined4 FUN_0c658558(short *param_1,char *param_2,undefined2 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  
  if (*param_2 != ' ') {
    if (cRam201272ac != '\x01') {
LAB_0c658572:
      cVar11 = param_2[3];
      goto LAB_0c658574;
    }
    if (*param_2 != '!') {
      cVar11 = param_2[3];
      goto LAB_0c658574;
    }
    if (param_2[1] == '\x03') {
      param_2[6] = '\x01';
      param_2[7] = '\x01';
      param_2[2] = '\x05';
      param_2[3] = '\x02';
      param_2[4] = '\0';
      param_2[5] = '\x01';
      *param_1 = 8;
      goto LAB_0c658572;
    }
    if (param_2[3] != -0x7f) goto LAB_0c658588;
LAB_0c6585a0:
    if ((param_2[4] == '\x01') && (param_2[5] == '\x03')) {
      *param_1 = 7;
      param_2[2] = '\x04';
      param_2[6] = -0x40;
      goto LAB_0c658588;
    }
    cVar11 = -0x7f;
LAB_0c658578:
    cVar6 = *param_2;
LAB_0c65857a:
    if (cVar6 != '\"') {
      if (cVar6 == ' ') goto LAB_0c658582;
      goto LAB_0c658588;
    }
    if (((param_2[1] != '\0') || (param_2[2] != '\x01')) || (cVar11 != '\0')) goto LAB_0c658588;
    *param_3 = 5;
    *param_4 = 0x20042;
    *(undefined1 *)(param_4 + 1) = 0;
    goto LAB_0c658614;
  }
  cVar11 = param_2[3];
  if (((param_2[1] != '\x02') || (param_2[2] != '\x05')) || (cVar11 != '\x01')) {
LAB_0c658574:
    if (cVar11 == -0x7f) goto LAB_0c6585a0;
    goto LAB_0c658578;
  }
  if ((param_2[4] != -0x60) || (param_2[5] != 'D')) goto LAB_0c6585c4;
  if ((param_2[6] == '\x01') && (param_2[7] == '\x01')) {
    cRam201272ac = '\x01';
    if (*param_2 != '!') goto LAB_0c658574;
    goto LAB_0c658588;
  }
  if ((param_2[6] == '\x01') && (param_2[7] == '\0')) {
    cVar6 = *param_2;
    cRam201272ac = '\0';
    goto LAB_0c65857a;
  }
LAB_0c658582:
  if (param_2[1] == '\x02') {
    cVar6 = param_2[2];
    if (cVar6 == '\t') {
      if (cVar11 != '\x04') goto LAB_0c6585c4;
      *param_1 = *param_1 + 1;
      param_2[9] = '\x01';
      param_2[10] = '@';
      param_2[0xb] = 'P';
      param_2[0xc] = '\0';
      param_2[2] = param_2[2] + '\x01';
    }
    else {
      if (cVar6 == '\a') {
        if (cVar11 == '\x03') {
          cVar6 = '\a';
LAB_0c65864a:
          FUN_0c65ac50(0x2cc178cc,param_2,*param_1,cVar6,param_4);
          *param_3 = 5;
          *param_4 = 0x20240;
          *(undefined1 *)(param_4 + 1) = 0;
          FUN_0c65ac50(0x2cc178d4,param_4);
          goto LAB_0c658614;
        }
LAB_0c6585c4:
        if (cVar11 == '\0') goto LAB_0c658588;
      }
      else if (cVar6 == '\x03') {
        if (cVar11 != '\x01') goto LAB_0c6585c4;
        cVar6 = param_2[4];
        if (cVar6 == '2') goto LAB_0c65864a;
      }
      else {
        if ((cVar6 != '\x04') || (cVar11 != '\x01')) goto LAB_0c6585c4;
        if ((param_2[4] == '2') && (param_2[5] == '\0')) {
          FUN_0c65ac50(0x2cc178cc,param_2,*param_1,0,param_4);
          param_2[6] = '`';
          FUN_0c65ac50(0x2cc178d4,param_4,5);
          goto LAB_0c658588;
        }
      }
      uVar10 = 4;
      do {
        cVar11 = cVar11 + -1;
        if (param_2[uVar10] == -0x60) {
          if (param_2[uVar10 + 1] == '\x14') {
            puVar14 = param_4;
            iVar2 = FUN_0c65a47c();
            iVar4 = uVar10 + 3;
            pbVar7 = (byte *)(param_2 + iVar4);
            if (iVar2 == 1) {
              uVar12 = (uint)(byte)param_2[iVar4];
              uVar8 = 0;
              goto LAB_0c6588b4;
            }
            uVar12 = (uint)(byte)param_2[iVar4];
            if (uVar12 == 0) goto LAB_0c65886e;
            uVar8 = 0;
            goto LAB_0c658744;
          }
          uVar10 = uVar10 + 1 & 0xff;
        }
        uVar10 = uVar10 + 1 & 0xff;
        uVar10 = (byte)param_2[uVar10] + uVar10 & 0xff;
      } while (cVar11 != '\0');
    }
  }
  goto LAB_0c658588;
LAB_0c6588b4:
  do {
    pbVar7 = pbVar7 + 1;
    uVar3 = *pbVar7 ^ uVar8;
    if (*pbVar7 == uVar8) {
      uVar8 = 0;
    }
    else {
      uVar5 = uVar3 >> 1;
      if ((int)(uVar3 << 0x1f) < 0) {
        uVar5 = uVar5 ^ 0xa1;
        if ((int)(uVar5 << 0x1f) < 0) {
LAB_0c658914:
          uVar9 = uVar5 >> 1 ^ 0xa1;
          uVar8 = uVar9;
          if (-1 < (int)((uVar5 >> 1) << 0x1f)) goto LAB_0c65894e;
          uVar8 = (uVar9 << 0x17) >> 0x18;
          if ((int)(uVar9 << 0x1e) < 0) goto LAB_0c65897a;
          uVar8 = (uVar9 << 0x16) >> 0x18;
          if ((int)(uVar9 << 0x1d) < 0) goto LAB_0c65899e;
          uVar13 = (uVar9 << 0x15) >> 0x18;
          if ((int)(uVar9 << 0x1c) < 0) goto LAB_0c6588f2;
          uVar3 = (uVar9 << 0x14) >> 0x18;
          if ((int)(uVar9 << 0x1b) < 0) goto LAB_0c658944;
          uVar8 = (uVar9 << 0x13) >> 0x18;
        }
        else {
          uVar8 = (uVar5 << 0x17) >> 0x18;
          if ((int)(uVar5 << 0x1e) < 0) {
LAB_0c65894e:
            uVar3 = (uVar8 << 0x17) >> 0x18;
            uVar5 = uVar3 ^ 0xa1;
            uVar8 = uVar5;
            if (-1 < (int)(uVar3 << 0x1f)) goto LAB_0c65897a;
            uVar8 = uVar5 >> 1;
            if ((int)(uVar5 << 0x1e) < 0) goto LAB_0c65899e;
            uVar13 = (uVar5 << 0x16) >> 0x18;
            if ((int)(uVar5 << 0x1d) < 0) goto LAB_0c6588f2;
            uVar3 = (uVar5 << 0x15) >> 0x18;
            uVar8 = (uVar5 << 0x14) >> 0x18;
            if ((int)(uVar5 << 0x1c) < 0) goto LAB_0c658944;
          }
          else {
            uVar8 = uVar5 >> 2;
            if ((int)(uVar5 << 0x1d) < 0) {
LAB_0c65897a:
              uVar3 = (uVar8 << 0x17) >> 0x18;
              uVar8 = uVar3 ^ 0xa1;
              if (-1 < (int)(uVar3 << 0x1f)) goto LAB_0c65899e;
              uVar13 = uVar8 >> 1;
              if ((int)(uVar8 << 0x1e) < 0) goto LAB_0c6588f2;
              uVar3 = (uVar8 << 0x16) >> 0x18;
              if ((int)(uVar8 << 0x1d) < 0) goto LAB_0c658944;
              uVar8 = (uVar8 << 0x15) >> 0x18;
            }
            else {
              uVar8 = uVar5 >> 3;
              if ((int)(uVar5 << 0x1c) < 0) {
LAB_0c65899e:
                uVar8 = (uVar8 << 0x17) >> 0x18;
                uVar13 = uVar8 ^ 0xa1;
                if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c6588f2;
                uVar3 = uVar13 >> 1;
                if ((uVar13 & 2) != 0) goto LAB_0c658944;
                uVar8 = (uVar13 << 0x16) >> 0x18;
              }
              else {
                uVar13 = uVar5 >> 4;
                if ((int)(uVar5 << 0x1b) < 0) {
LAB_0c6588f2:
                  uVar8 = (uVar13 << 0x17) >> 0x18;
                  uVar3 = uVar8 ^ 0xa1;
                  if ((uVar8 & 1) != 0) {
                    uVar8 = uVar3 >> 1;
                    goto LAB_0c658904;
                  }
                }
                else {
                  uVar3 = uVar5 >> 5;
                  uVar8 = uVar5 >> 6;
                  if (-1 < (int)(uVar5 << 0x1a)) goto LAB_0c658904;
                }
LAB_0c658944:
                uVar8 = (uVar3 << 0x17) >> 0x18 ^ 0xa1;
              }
            }
          }
        }
LAB_0c658904:
        uVar8 = ((int)(uVar8 << 0x1f) >> 0x1f & 0xffffffa1U ^ uVar8 >> 1) & 0xff;
      }
      else if (uVar5 == 0) {
        uVar8 = 0;
      }
      else {
        if ((int)(uVar5 << 0x1f) < 0) goto LAB_0c658914;
        uVar8 = uVar3 >> 2;
        if (uVar8 != 0) {
          if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c65894e;
          uVar8 = uVar3 >> 3;
          if (uVar8 != 0) {
            if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c65897a;
            uVar8 = uVar3 >> 4;
            if (uVar8 != 0) {
              if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c65899e;
              uVar8 = uVar3 >> 5;
              if (uVar8 != 0) {
                uVar13 = uVar8;
                if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c6588f2;
                uVar8 = uVar3 >> 6;
                if (uVar8 != 0) {
                  uVar3 = uVar8;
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
  } while (pbVar7 != (byte *)(param_2 + uVar10 + 0x11));
  goto LAB_0c658868;
LAB_0c658744:
  do {
    pbVar7 = pbVar7 + 1;
    uVar3 = uVar8 ^ *pbVar7;
    if (uVar8 == *pbVar7) {
      uVar8 = 0;
    }
    else {
      uVar5 = uVar3 >> 1;
      if ((int)(uVar3 << 0x1f) < 0) {
        uVar5 = uVar5 ^ 0xa1;
        if ((int)(uVar5 << 0x1f) < 0) {
LAB_0c6587a6:
          uVar9 = uVar5 >> 1 ^ 0xa1;
          uVar8 = uVar9;
          if (-1 < (int)((uVar5 >> 1) << 0x1f)) goto LAB_0c6587fc;
          uVar8 = (uVar9 << 0x17) >> 0x18;
          if ((int)(uVar9 << 0x1e) < 0) goto LAB_0c658828;
          uVar8 = (uVar9 << 0x16) >> 0x18;
          if ((int)(uVar9 << 0x1d) < 0) goto LAB_0c65884c;
          uVar13 = (uVar9 << 0x15) >> 0x18;
          if ((int)(uVar9 << 0x1c) < 0) goto LAB_0c658784;
          uVar3 = (uVar9 << 0x14) >> 0x18;
          if ((int)(uVar9 << 0x1b) < 0) goto LAB_0c6587d6;
          uVar8 = (uVar9 << 0x13) >> 0x18;
        }
        else {
          uVar8 = (uVar5 << 0x17) >> 0x18;
          if ((int)(uVar5 << 0x1e) < 0) {
LAB_0c6587fc:
            uVar3 = (uVar8 << 0x17) >> 0x18;
            uVar5 = uVar3 ^ 0xa1;
            uVar8 = uVar5;
            if (-1 < (int)(uVar3 << 0x1f)) goto LAB_0c658828;
            uVar8 = uVar5 >> 1;
            if ((int)(uVar5 << 0x1e) < 0) goto LAB_0c65884c;
            uVar13 = (uVar5 << 0x16) >> 0x18;
            if ((int)(uVar5 << 0x1d) < 0) goto LAB_0c658784;
            uVar3 = (uVar5 << 0x15) >> 0x18;
            uVar8 = (uVar5 << 0x14) >> 0x18;
            if ((int)(uVar5 << 0x1c) < 0) goto LAB_0c6587d6;
          }
          else {
            uVar8 = uVar5 >> 2;
            if ((int)(uVar5 << 0x1d) < 0) {
LAB_0c658828:
              uVar3 = (uVar8 << 0x17) >> 0x18;
              uVar8 = uVar3 ^ 0xa1;
              if (-1 < (int)(uVar3 << 0x1f)) goto LAB_0c65884c;
              uVar13 = uVar8 >> 1;
              if ((int)(uVar8 << 0x1e) < 0) goto LAB_0c658784;
              uVar3 = (uVar8 << 0x16) >> 0x18;
              if ((int)(uVar8 << 0x1d) < 0) goto LAB_0c6587d6;
              uVar8 = (uVar8 << 0x15) >> 0x18;
            }
            else {
              uVar8 = uVar5 >> 3;
              if ((int)(uVar5 << 0x1c) < 0) {
LAB_0c65884c:
                uVar8 = (uVar8 << 0x17) >> 0x18;
                uVar13 = uVar8 ^ 0xa1;
                if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c658784;
                uVar3 = uVar13 >> 1;
                if ((uVar13 & 2) != 0) goto LAB_0c6587d6;
                uVar8 = (uVar13 << 0x16) >> 0x18;
              }
              else {
                uVar13 = uVar5 >> 4;
                if ((int)(uVar5 << 0x1b) < 0) {
LAB_0c658784:
                  uVar8 = (uVar13 << 0x17) >> 0x18;
                  uVar3 = uVar8 ^ 0xa1;
                  if ((uVar8 & 1) != 0) {
                    uVar8 = uVar3 >> 1;
                    goto LAB_0c658796;
                  }
                }
                else {
                  uVar3 = uVar5 >> 5;
                  uVar8 = uVar5 >> 6;
                  if (-1 < (int)(uVar5 << 0x1a)) goto LAB_0c658796;
                }
LAB_0c6587d6:
                uVar8 = (uVar3 << 0x17) >> 0x18 ^ 0xa1;
              }
            }
          }
        }
LAB_0c658796:
        uVar8 = ((int)(uVar8 << 0x1f) >> 0x1f & 0xffffffa1U ^ uVar8 >> 1) & 0xff;
      }
      else if (uVar5 == 0) {
        uVar8 = 0;
      }
      else {
        if ((int)(uVar5 << 0x1f) < 0) goto LAB_0c6587a6;
        uVar8 = uVar3 >> 2;
        if (uVar8 != 0) {
          if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c6587fc;
          uVar8 = uVar3 >> 3;
          if (uVar8 != 0) {
            if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c658828;
            uVar8 = uVar3 >> 4;
            if (uVar8 != 0) {
              if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c65884c;
              uVar8 = uVar3 >> 5;
              if (uVar8 != 0) {
                uVar13 = uVar8;
                if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c658784;
                uVar8 = uVar3 >> 6;
                if (uVar8 != 0) {
                  uVar3 = uVar8;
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
  } while ((byte *)(param_2 + uVar10 + 0x11) != pbVar7);
LAB_0c658868:
  if (uVar12 == uVar8) {
LAB_0c658588:
    uVar1 = 0;
  }
  else {
LAB_0c65886e:
    *param_4 = 0x1010240;
    *param_3 = 4;
    FUN_0c65ac50(0x2cc178d4,param_4,4,0x1010240,puVar14);
LAB_0c658614:
    uVar1 = 0xff;
  }
  return uVar1;
}


