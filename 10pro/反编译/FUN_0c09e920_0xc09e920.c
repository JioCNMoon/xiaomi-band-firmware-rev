// FUN_0c09e920 @ 0xc09e920  (thumb)

void FUN_0c09e920(char *param_1)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  short sStack_2c;
  char cStack_2a;
  byte bStack_29;
  
  do {
    FUN_0c0ada24(&iStack_3c,0,0x14);
    cVar1 = *param_1;
    if (cVar1 == '\x01') {
      iStack_3c = *(int *)(param_1 + 0x48);
      iStack_38 = *(int *)(param_1 + 0x4c);
      pcVar9 = *(code **)(param_1 + 4);
      if (pcVar9 == (code *)0x0) goto LAB_0c09ecc8;
LAB_0c09e962:
      (*pcVar9)(param_1,&iStack_3c);
    }
    else {
      if (cVar1 == '\x02') {
        iStack_34 = *(int *)(param_1 + 0xa4);
      }
      else if (cVar1 == '\x04') {
        iStack_34 = 10;
      }
      pcVar9 = *(code **)(param_1 + 4);
      if (pcVar9 != (code *)0x0) goto LAB_0c09e962;
LAB_0c09ecc8:
      FUN_0c0a9fa0(2,0x2cb37d18,0xc2,0x2cce4cc0,0x2cb37d94);
    }
    uVar11 = (uint)bStack_29;
    if ((int)((uint)(byte)param_1[0xe] << 0x1e) < 0) {
      param_1[0x70] = '\0';
      param_1[0x71] = '\0';
      param_1[0x72] = '\0';
      param_1[0x73] = '\0';
      param_1[0x74] = '\0';
      param_1[0x75] = '\0';
      param_1[0x76] = '\0';
      param_1[0x77] = '\0';
      param_1[0x10] = '\0';
      param_1[0x11] = '\0';
      param_1[0x12] = '\0';
      param_1[0x13] = '\0';
      param_1[0x14] = '\0';
      param_1[0x15] = '\0';
      param_1[0x16] = '\0';
      param_1[0x17] = '\0';
      param_1[0x58] = '\0';
      param_1[0x59] = '\0';
      param_1[0x5a] = '\0';
      param_1[0x5b] = '\0';
      param_1[0x5c] = '\0';
      param_1[0x5d] = '\0';
      param_1[0x5e] = '\0';
      param_1[0x5f] = '\0';
      param_1[0x60] = '\0';
      param_1[0x61] = '\0';
      param_1[0x62] = '\0';
      param_1[99] = '\0';
      param_1[100] = '\0';
      param_1[0x65] = '\0';
      param_1[0x66] = '\0';
      param_1[0x67] = '\0';
      param_1[0x90] = '\0';
      param_1[0x91] = '\0';
      param_1[0x92] = '\0';
      param_1[0x93] = '\0';
      param_1[0x94] = '\0';
      param_1[0x95] = '\0';
      param_1[0x96] = '\0';
      param_1[0x97] = '\0';
      param_1[0x78] = '\0';
      param_1[0x79] = '\0';
      param_1[0x7a] = '\0';
      param_1[0x7b] = '\0';
      param_1[0x9c] = param_1[0x9c] & 0xf0;
      param_1[0xe] = param_1[0xe] & 0xec;
    }
    uRam201031cc = 0;
    param_1[0xc] = cStack_2a;
    if (cStack_2a == '\x01') {
LAB_0c09ecda:
      iVar4 = *(int *)(param_1 + 0x24);
      uVar7 = FUN_0c0b114c();
      *(undefined4 *)(iVar4 + 0x300) = uVar7;
LAB_0c09e9b0:
      pcVar9 = *(code **)(param_1 + 8);
      if (pcVar9 != (code *)0x0) {
LAB_0c09e9b4:
        iVar4 = (*pcVar9)(param_1,&iStack_3c);
        if (iVar4 == 0) goto LAB_0c09ea0e;
        if (((param_1[0xd] == '\x02') && (*(int *)(param_1 + 0x28) != 0)) &&
           (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x28) + 0x14) << 0x1f))) {
          FUN_0c0ad508();
        }
        uVar11 = (uint)bStack_29;
        uVar10 = (byte)param_1[0xe] & 2;
        goto LAB_0c09e9ce;
      }
LAB_0c09ea0e:
      switch(*param_1) {
      case '\x01':
        piVar5 = *(int **)(param_1 + 0x24);
        *(int *)(param_1 + 0x48) = iStack_3c;
        *(int *)(param_1 + 0x4c) = iStack_38;
        bVar3 = *(byte *)(piVar5 + 0xbd) & 6;
        if (bVar3 == 4) {
          iStack_38 = (piVar5[1] - iStack_38) + -1;
          iVar4 = (*piVar5 - iStack_3c) + -1;
        }
        else {
          if (bVar3 == 6) {
            iStack_3c = (*piVar5 - iStack_3c) + -1;
            iStack_38 = (piVar5[1] - iStack_38) + -1;
          }
          else {
            iVar4 = iStack_3c;
            if (bVar3 != 2) goto joined_r0x0c09ee2e;
          }
          iVar4 = (piVar5[1] - iStack_38) + -1;
          iStack_38 = iStack_3c;
        }
joined_r0x0c09ee2e:
        iStack_3c = iVar4;
        if (iStack_3c < 0) {
          FUN_0c0a9fa0(2,0x2cb37d18,0x2c7,0x2cce4cac,0x2cb37db4,iStack_3c);
          piVar5 = *(int **)(param_1 + 0x24);
        }
        iVar4 = iStack_3c;
        iVar6 = FUN_0c07cd04(piVar5);
        if (iVar4 < iVar6) {
          if (-1 < iStack_38) goto code_r0x0c09eb70;
code_r0x0c09edb8:
          FUN_0c0a9fa0(2,0x2cb37d18,0x2cd,0x2cce4cac,0x2cb37e00,iStack_38);
          iVar4 = iStack_38;
          iVar6 = FUN_0c07cd2c(*(undefined4 *)(param_1 + 0x24));
          if (iVar6 <= iVar4) goto code_r0x0c09edde;
        }
        else {
          FUN_0c0a9fa0(2,0x2cb37d18,0x2ca,0x2cce4cac,0x2cb37dd8,iStack_3c);
          if (iStack_38 < 0) goto code_r0x0c09edb8;
code_r0x0c09eb70:
          iVar4 = iStack_38;
          iVar6 = FUN_0c07cd2c(*(undefined4 *)(param_1 + 0x24));
          if (iVar6 <= iVar4) {
code_r0x0c09edde:
            FUN_0c0a9fa0(2,0x2cb37d18,0x2d0,0x2cce4cac,0x2cb37e24,iStack_38);
          }
        }
        if ((*(int *)(param_1 + 0xa8) != 0) &&
           ((*(int *)(param_1 + 0x40) != iStack_3c || (*(int *)(param_1 + 0x44) != iStack_38)))) {
          FUN_0c077640();
        }
        uVar10 = *(uint *)(param_1 + 0x7c);
        *(int *)(param_1 + 0x38) = iStack_3c;
        *(int *)(param_1 + 0x3c) = iStack_38;
        *(int *)(param_1 + 0x98) = (int)sStack_2c;
        if ((uVar10 == 0) || (sStack_2c == 0)) {
code_r0x0c09ebb6:
          if (param_1[0xc] != '\x01') goto code_r0x0c09ebc0;
code_r0x0c09ed6c:
          FUN_0c09e310(param_1);
        }
        else {
          uRam201031cc = uVar10;
          iVar4 = FUN_0c07660c(uVar10);
          if (iVar4 != 0) {
            iVar6 = *(int *)(param_1 + 0x34);
            iVar4 = func_0x0c0c7f18(uRam201031cc,0,0x74);
            iStack_40 = iVar4 * *(int *)(param_1 + 0x98) * iVar6 + 0x8000 >> 0x10;
            FUN_0c09d6a8(0xf,&iStack_40);
            goto code_r0x0c09ebb6;
          }
          uVar8 = (uint)(byte)param_1[0x2c];
          if (*(int *)(param_1 + 0x98) < 1) {
            uVar8 = -uVar8;
          }
          *(uint *)(param_1 + 0x54) = uVar8;
          *(uint *)(param_1 + 0x70) = uVar10;
          iVar4 = FUN_0c09fe70(param_1);
          if (iVar4 == 0) goto code_r0x0c09ebb6;
          iVar6 = *(int *)(param_1 + 0x34);
          iStack_40 = func_0x0c0c7f18(iVar4,0,0x74);
          iVar4 = iStack_40 * *(int *)(param_1 + 0x98) * iVar6 + 0x8000 >> 0x10;
          *(int *)(param_1 + 100) = iVar4;
          *(int *)(param_1 + 0x6c) = iVar4;
          FUN_0c0a0278(param_1);
          if (param_1[0xc] == '\x01') goto code_r0x0c09ed6c;
code_r0x0c09ebc0:
          FUN_0c09d80c();
        }
        *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x3c);
        *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x38);
        uVar10 = (byte)param_1[0xe] & 2;
        goto LAB_0c09e9ce;
      case '\x02':
        bVar3 = param_1[0xe];
        uVar10 = (uint)bVar3;
        if (cStack_2a == '\x01') {
          if ((bVar3 & 8) != 0) break;
        }
        else if ((bVar3 & 8) != 0) {
          param_1[0xe] = bVar3 & 0xf6;
          param_1[0x10] = '\0';
          param_1[0x11] = '\0';
          param_1[0x12] = '\0';
          param_1[0x13] = '\0';
          param_1[0xa0] = '\0';
        }
        iVar4 = *(int *)(param_1 + 0xa4);
        iVar6 = *(int *)(param_1 + 0xac);
        *(int *)(param_1 + 0xa4) = iStack_34;
        if ((iVar6 == 0) || (uRam201031cc = FUN_0c075174(iVar6), uRam201031cc == 0))
        goto LAB_0c09ecb0;
        bVar3 = FUN_0c076214(uRam201031cc,0x80);
        bVar3 = bVar3 ^ 1;
        cVar1 = param_1[0xa0];
        param_1[0xa0] = cStack_2a;
        iVar2 = uRam201031c8;
        if (cStack_2a != '\x01') {
          if (((bVar3 != 0) && (cStack_2a == '\0')) && (cVar1 == '\x01')) {
            iStack_34 = iVar4;
            if (iVar4 == 10) {
              iVar4 = FUN_0c09d6a8(8,uRam201031c8);
              uVar10 = (uint)(byte)param_1[0xe];
              if (iVar4 == 0) break;
              if (((-1 < (int)(uVar10 << 0x1f)) &&
                  (iVar4 = FUN_0c09d6a8(4,uRam201031c8), iVar4 == 0)) ||
                 (iVar4 = FUN_0c09d6a8(7,uRam201031c8), iVar4 == 0)) goto LAB_0c09ecb0;
            }
            param_1[0x10] = '\0';
            param_1[0x11] = '\0';
            param_1[0x12] = '\0';
            param_1[0x13] = '\0';
            param_1[0xe] = param_1[0xe] & 0xfe;
          }
          goto code_r0x0c09eb0e;
        }
        if (cVar1 != '\0') {
          if ((bVar3 == 0) || (cVar1 != '\x01')) goto code_r0x0c09eb0e;
          if (iStack_34 == 10) {
            func_0x0c0c7dd0(uRam201031cc,2,uRam201031c8);
            uVar8 = (uint)*(byte *)(iVar2 + 0xe);
            if ((int)(uVar8 << 0x1e) < 0) {
              uRam201031cc = 0;
              uVar8 = (uint)*(byte *)(iVar2 + 0xe);
            }
            uVar10 = (uint)(byte)param_1[0xe];
            if (-1 < (int)(uVar8 << 0x1e)) goto code_r0x0c09ef32;
            goto LAB_0c09eea8;
          }
          uVar10 = (uint)(byte)param_1[0xe];
code_r0x0c09ef32:
          if ((int)(uVar10 << 0x1f) < 0) {
code_r0x0c09ef38:
            uVar10 = FUN_0c0b1174(*(undefined4 *)(param_1 + 0x14));
            if (*(ushort *)(param_1 + 0x32) <= uVar10) {
              uVar7 = FUN_0c0b114c();
              *(undefined4 *)(param_1 + 0x14) = uVar7;
              if (iStack_34 == 10) {
                iVar4 = FUN_0c09d6a8(6,uRam201031c8);
                goto joined_r0x0c09f284;
              }
              if (iStack_34 == 9) {
                FUN_0c0750d8(iVar6,0);
                FUN_0c075048(iVar6);
                bVar3 = param_1[0xe];
              }
              else if (iStack_34 == 0xb) {
                FUN_0c0750d8(iVar6,0);
                FUN_0c07506c(iVar6);
                bVar3 = param_1[0xe];
              }
              else {
                FUN_0c0750a4(iVar6);
                bVar3 = param_1[0xe];
              }
              if ((int)((uint)bVar3 << 0x1e) < 0) goto code_r0x0c09f054;
            }
          }
          else {
            uVar10 = FUN_0c0b1174(*(undefined4 *)(param_1 + 0x10));
            if (uVar10 < *(ushort *)(param_1 + 0x30)) {
              if ((int)((uint)(byte)param_1[0xe] << 0x1f) < 0) goto code_r0x0c09ef38;
            }
            else {
              param_1[0xe] = param_1[0xe] | 1;
              if (iStack_34 == 10) {
                uVar7 = FUN_0c0b114c();
                *(undefined4 *)(param_1 + 0x14) = uVar7;
                iVar4 = FUN_0c09d6a8(5,uRam201031c8);
                goto joined_r0x0c09f284;
              }
            }
          }
code_r0x0c09eb0e:
          uRam201031cc = 0;
          uVar10 = (byte)param_1[0xe] & 2;
          goto LAB_0c09e9ce;
        }
        uVar7 = FUN_0c0b114c();
        *(undefined4 *)(param_1 + 0x10) = uVar7;
        if (iStack_34 == 9) {
          FUN_0c0750d8(iVar6,0);
          FUN_0c075048(iVar6);
          bVar3 = param_1[0xe];
joined_r0x0c09f0cc:
          if (-1 < (int)((uint)bVar3 << 0x1e)) goto code_r0x0c09eb0e;
          bVar3 = param_1[0xe];
        }
        else {
          if (iStack_34 == 0xb) {
            FUN_0c0750d8(iVar6,0);
            FUN_0c07506c(iVar6);
            bVar3 = param_1[0xe];
            goto joined_r0x0c09f0cc;
          }
          if (bVar3 == 0) goto code_r0x0c09eb0e;
          if (iStack_34 == 10) {
            FUN_0c0750a4(iVar6,10);
            uVar8 = uRam201031cc;
            if ((int)((uint)(byte)param_1[0xe] << 0x1e) < 0) {
              uVar10 = (uint)(byte)param_1[0xe];
              uRam201031cc = 0;
              uVar8 = 0;
              if ((int)(uVar10 << 0x1e) < 0) goto LAB_0c09eea8;
            }
            uRam201031cc = uVar8;
            iVar4 = FUN_0c09d6a8(1,uRam201031c8);
joined_r0x0c09f284:
            if (iVar4 == 0) goto LAB_0c09ecb0;
            goto code_r0x0c09eb0e;
          }
          if (iStack_34 == 0x1b) {
            FUN_0c0750a4(iVar6,0x1b);
            iVar4 = uRam201031c8;
            uVar8 = uRam201031cc;
            if ((int)((uint)(byte)param_1[0xe] << 0x1e) < 0) {
              uRam201031cc = 0;
              uVar10 = (uint)(byte)param_1[0xe];
              uVar8 = (uVar10 << 0x1e) >> 0x1f;
              if ((int)(uVar10 << 0x1e) < 0) break;
            }
            func_0x0c0c7dd0(uVar8,0x22,uRam201031c8);
            if (((int)((uint)*(byte *)(iVar4 + 0xe) << 0x1e) < 0) &&
               (uRam201031cc = 0, (int)((uint)*(byte *)(iVar4 + 0xe) << 0x1e) < 0))
            goto LAB_0c09ecb0;
            goto code_r0x0c09eb0e;
          }
          FUN_0c0750a4(iVar6,iStack_34);
          if (-1 < (int)((uint)(byte)param_1[0xe] << 0x1e)) goto code_r0x0c09eb0e;
code_r0x0c09f054:
          bVar3 = param_1[0xe];
        }
        uVar10 = (uint)bVar3;
        uRam201031cc = 0;
        if (-1 < (int)(uVar10 << 0x1e)) goto code_r0x0c09eb0e;
        break;
      case '\x03':
        iVar4 = *(int *)(param_1 + 0xb0);
        if (iVar4 == 0) {
          FUN_0c0a9fa0(2,0x2cb37d18,0x463,0x2cce4c98,0x2cb37e4c);
          goto LAB_0c09ecb0;
        }
        iVar6 = *(int *)(iVar4 + iStack_30 * 8);
        iVar4 = *(int *)(iVar4 + iStack_30 * 8 + 4);
        if ((cStack_2a == '\x01') &&
           ((iVar6 != *(int *)(param_1 + 0x40) || (iVar4 != *(int *)(param_1 + 0x44))))) {
          FUN_0c09d80c(param_1);
        }
        if ((int)((uint)(byte)param_1[0xe] << 0x1e) < 0) {
          uRam201031cc = 0;
          uVar10 = (uint)(byte)param_1[0xe];
          if ((int)(uVar10 << 0x1e) < 0) break;
        }
        *(int *)(param_1 + 0x38) = iVar6;
        *(int *)(param_1 + 0x3c) = iVar4;
        if (cStack_2a == '\x01') {
          FUN_0c09e310(param_1);
          bVar3 = param_1[0xe];
          if ((bVar3 & 2) == 0) goto code_r0x0c09ed80;
code_r0x0c09ea72:
          uRam201031cc = 0;
          uVar10 = (byte)param_1[0xe] & 2;
          if ((param_1[0xe] & 2U) != 0) goto LAB_0c09e9ce;
code_r0x0c09ea84:
          *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x3c);
          *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x38);
          goto LAB_0c09e9ce;
        }
        FUN_0c09d80c();
        bVar3 = param_1[0xe];
        if ((bVar3 & 2) != 0) goto code_r0x0c09ea72;
code_r0x0c09ed80:
        uVar10 = bVar3 & 2;
        if (-1 < (int)((uint)bVar3 << 0x1e)) goto code_r0x0c09ea84;
        goto joined_r0x0c09ed88;
      case '\x04':
        uVar10 = (uint)(byte)param_1[0xe];
        if (cStack_2a != '\x01') goto code_r0x0c09ec02;
        if ((param_1[0xe] & 8U) != 0) break;
        goto LAB_0c09ebe4;
      default:
LAB_0c09ecb0:
        uVar10 = (uint)(byte)param_1[0xe];
      }
LAB_0c09ecb2:
      uVar10 = uVar10 & 2;
    }
    else {
      if (*param_1 != '\x04') goto LAB_0c09e9b0;
      if (sStack_2c != 0) goto LAB_0c09ecda;
      pcVar9 = *(code **)(param_1 + 8);
      if (pcVar9 != (code *)0x0) goto LAB_0c09e9b4;
      uVar10 = (uint)(byte)param_1[0xe];
code_r0x0c09ec02:
      if ((uVar10 & 8) == 0) {
LAB_0c09ebe4:
        cVar1 = param_1[0xa0];
      }
      else {
        param_1[0x10] = '\0';
        param_1[0x11] = '\0';
        param_1[0x12] = '\0';
        param_1[0x13] = '\0';
        param_1[0xe] = param_1[0xe] & 0xf6;
        cVar1 = '\0';
      }
      iVar4 = *(int *)(param_1 + 0xac);
      param_1[0xa0] = cStack_2a;
      *(int *)(param_1 + 0xa4) = iStack_34;
      if ((iVar4 == 0) || (uRam201031cc = FUN_0c075174(iVar4), uRam201031cc == 0))
      goto LAB_0c09ecb0;
      if (cStack_2a != '\0') {
        sStack_2c = 0;
      }
      bVar3 = FUN_0c076214(uRam201031cc,0x80);
      bVar3 = bVar3 ^ 1;
      if (cStack_2a == '\x01') {
        if (cVar1 == '\0') {
          uVar7 = FUN_0c0b114c();
          *(undefined4 *)(param_1 + 0x10) = uVar7;
          switch(iStack_34) {
          case 10:
            iVar6 = FUN_0c07660c(uRam201031cc);
            if ((iVar6 == 0) && (iVar6 = FUN_0c0761d4(uRam201031cc,0x10), iVar6 == 0)) {
              FUN_0c075188(iVar4);
            }
            else {
              iVar6 = FUN_0c075188(iVar4);
              if (iVar6 == 0) break;
            }
            if (bVar3 != 0) {
              iVar6 = FUN_0c09d6a8(1,uRam201031c8);
joined_r0x0c09f432:
              if (iVar6 == 0) goto LAB_0c09ecb0;
            }
            break;
          default:
LAB_0c09f064:
            FUN_0c0750a4(iVar4);
            if ((int)((uint)(byte)param_1[0xe] << 0x1e) < 0) {
              uRam201031cc = 0;
              uVar10 = (uint)(byte)param_1[0xe];
              if ((int)(uVar10 << 0x1e) < 0) goto LAB_0c09ecb2;
            }
            break;
          case 0x13:
code_r0x0c09f0ae:
            sStack_2c = sStack_2c + 1;
            break;
          case 0x14:
LAB_0c09f0e0:
            sStack_2c = sStack_2c + -1;
            break;
          case 0x1b:
            FUN_0c0750a4(iVar4,0x1b);
            iVar6 = uRam201031c8;
            if ((param_1[0xe] & 2U) != 0) {
              uRam201031cc = 0;
              uVar10 = (uint)(byte)param_1[0xe];
              if ((int)(uVar10 << 0x1e) < 0) goto LAB_0c09ecb2;
            }
            if (((bVar3 != 0) &&
                (func_0x0c0c7dd0(uRam201031cc,0x22), (int)((uint)*(byte *)(iVar6 + 0xe) << 0x1e) < 0
                )) && (uRam201031cc = 0, (int)((uint)*(byte *)(iVar6 + 0xe) << 0x1e) < 0))
            goto LAB_0c09ecb0;
          }
        }
        else if (cVar1 == '\x01') {
          if ((int)((uint)(byte)param_1[0xe] << 0x1f) < 0) {
LAB_0c09f082:
            uVar10 = FUN_0c0b1174(*(undefined4 *)(param_1 + 0x14));
            if (*(ushort *)(param_1 + 0x32) <= uVar10) {
              uVar7 = FUN_0c0b114c();
              *(undefined4 *)(param_1 + 0x14) = uVar7;
              if (iStack_34 != 10) {
                if (iStack_34 == 0x14) goto LAB_0c09f0e0;
                if (iStack_34 == 0x13) goto code_r0x0c09f0ae;
                goto LAB_0c09f064;
              }
              if (bVar3 == 0) goto LAB_0c09eca4;
              iVar6 = FUN_0c09d6a8(6,uRam201031c8);
              goto joined_r0x0c09f432;
            }
          }
          else {
            uVar10 = FUN_0c0b1174(*(undefined4 *)(param_1 + 0x10));
            if (uVar10 < *(ushort *)(param_1 + 0x30)) {
              if ((int)((uint)(byte)param_1[0xe] << 0x1f) < 0) goto LAB_0c09f082;
            }
            else {
              param_1[0xe] = param_1[0xe] | 1;
              uVar7 = FUN_0c0b114c();
              *(undefined4 *)(param_1 + 0x14) = uVar7;
              if (iStack_34 == 10) {
                iVar6 = FUN_0c07660c(uRam201031cc);
                if ((iVar6 == 0) && (iVar6 = FUN_0c0761d4(uRam201031cc,0x10), iVar6 == 0)) {
                  if ((bVar3 != 0) && (iVar6 = FUN_0c09d6a8(5,uRam201031c8), iVar6 == 0))
                  goto LAB_0c09ecb0;
                }
                else {
                  uVar10 = FUN_0c0751b0(iVar4);
                  if (1 < uVar10) {
                    bVar3 = FUN_0c075188(iVar4);
                    FUN_0c0750d8(iVar4,bVar3 ^ 1);
                    FUN_0c076178(uRam201031cc,0x20);
                  }
                }
              }
              param_1[0xe] = param_1[0xe] | 1;
            }
          }
        }
      }
      else {
        if ((cStack_2a != '\0') || (cVar1 != '\x01')) goto LAB_0c09eca4;
        if (iStack_34 == 10) {
          iVar6 = FUN_0c07660c(uRam201031cc);
          if ((iVar6 == 0) && (iVar6 = FUN_0c0761d4(uRam201031cc,0x10), iVar6 == 0)) {
            if (bVar3 != 0) {
              iVar6 = FUN_0c09d6a8(8,uRam201031c8);
              uVar10 = (uint)(byte)param_1[0xe];
              if (iVar6 == 0) goto LAB_0c09ecb2;
              if (((-1 < (int)(uVar10 << 0x1f)) &&
                  (iVar6 = FUN_0c09d6a8(4,uRam201031c8), iVar6 == 0)) ||
                 (iVar6 = FUN_0c09d6a8(7,uRam201031c8), iVar6 == 0)) goto LAB_0c09ecb0;
            }
          }
          else {
            iVar6 = FUN_0c075188(iVar4);
            if (iVar6 == 0) {
              if (-1 < (int)((uint)(byte)param_1[0xe] << 0x1f)) {
                FUN_0c0750d8(iVar4,1);
              }
            }
            else if (((param_1[0xe] & 1U) == 0) || (uVar10 = FUN_0c0751b0(iVar4), uVar10 < 2)) {
              if ((bVar3 != 0) &&
                 (((iVar6 = FUN_0c09d6a8(8,uRam201031c8), iVar6 == 0 ||
                   (iVar6 = FUN_0c09d6a8(4,uRam201031c8), iVar6 == 0)) ||
                  (iVar6 = FUN_0c09d6a8(7,uRam201031c8), iVar6 == 0)))) goto LAB_0c09ecb0;
              FUN_0c0750a4(iVar4,10);
              if ((int)((uint)(byte)param_1[0xe] << 0x1e) < 0) {
                uRam201031cc = 0;
                uVar10 = (uint)(byte)param_1[0xe];
                if ((int)(uVar10 << 0x1e) < 0) goto LAB_0c09ecb2;
              }
            }
            else {
              FUN_0c076178(uRam201031cc,0x20);
            }
          }
        }
        param_1[0x10] = '\0';
        param_1[0x11] = '\0';
        param_1[0x12] = '\0';
        param_1[0x13] = '\0';
        param_1[0xe] = param_1[0xe] & 0xfe;
      }
LAB_0c09eca4:
      uRam201031cc = 0;
      if (sStack_2c == 0) goto LAB_0c09ecb0;
      iVar6 = FUN_0c075188(iVar4);
      if (iVar6 == 0) {
        if (sStack_2c < 0) {
          iVar6 = 0;
          do {
            FUN_0c07506c(iVar4);
            uVar10 = (uint)(byte)param_1[0xe];
            iVar6 = iVar6 + 1;
            if ((int)(uVar10 << 0x1e) < 0) {
              uRam201031cc = 0;
              uVar10 = (uint)(byte)param_1[0xe];
              if ((int)(uVar10 << 0x1e) < 0) break;
            }
          } while (iVar6 + sStack_2c < 0 != SBORROW4(iVar6,-(int)sStack_2c));
        }
        else {
          if (sStack_2c == 0) goto LAB_0c09ecb0;
          iVar6 = 0;
          do {
            FUN_0c075048(iVar4);
            uVar10 = (uint)(byte)param_1[0xe];
            iVar6 = iVar6 + 1;
            if ((int)(uVar10 << 0x1e) < 0) {
              uRam201031cc = 0;
              uVar10 = (uint)(byte)param_1[0xe];
              if ((int)(uVar10 << 0x1e) < 0) break;
            }
          } while (iVar6 < sStack_2c);
        }
      }
      else {
        iVar6 = 0;
        if (sStack_2c < 0) {
          do {
            FUN_0c0750a4(iVar4,0x14);
            uVar10 = (uint)(byte)param_1[0xe];
            iVar6 = iVar6 + 1;
            if ((int)(uVar10 << 0x1e) < 0) {
              uRam201031cc = 0;
              uVar10 = (uint)(byte)param_1[0xe];
              if ((int)(uVar10 << 0x1e) < 0) break;
            }
          } while (iVar6 + sStack_2c < 0 != SBORROW4(iVar6,-(int)sStack_2c));
        }
        else {
          if (sStack_2c == 0) goto LAB_0c09ecb0;
          do {
            FUN_0c0750a4(iVar4,0x13);
            uVar10 = (uint)(byte)param_1[0xe];
            iVar6 = iVar6 + 1;
            if ((int)(uVar10 << 0x1e) < 0) {
              uRam201031cc = 0;
              uVar10 = (uint)(byte)param_1[0xe];
              if ((int)(uVar10 << 0x1e) < 0) break;
            }
          } while (iVar6 < sStack_2c);
        }
      }
LAB_0c09eea8:
      uVar10 = uVar10 & 2;
    }
LAB_0c09e9ce:
    if (uVar10 != 0) {
      param_1[0x70] = '\0';
      param_1[0x71] = '\0';
      param_1[0x72] = '\0';
      param_1[0x73] = '\0';
      param_1[0x74] = '\0';
      param_1[0x75] = '\0';
      param_1[0x76] = '\0';
      param_1[0x77] = '\0';
      param_1[0x60] = '\0';
      param_1[0x61] = '\0';
      param_1[0x62] = '\0';
      param_1[99] = '\0';
      param_1[100] = '\0';
      param_1[0x65] = '\0';
      param_1[0x66] = '\0';
      param_1[0x67] = '\0';
      param_1[0x90] = '\0';
      param_1[0x91] = '\0';
      param_1[0x92] = '\0';
      param_1[0x93] = '\0';
      param_1[0x94] = '\0';
      param_1[0x95] = '\0';
      param_1[0x96] = '\0';
      param_1[0x97] = '\0';
      param_1[0x10] = '\0';
      param_1[0x11] = '\0';
      param_1[0x12] = '\0';
      param_1[0x13] = '\0';
      param_1[0x14] = '\0';
      param_1[0x15] = '\0';
      param_1[0x16] = '\0';
      param_1[0x17] = '\0';
      param_1[0x58] = '\0';
      param_1[0x59] = '\0';
      param_1[0x5a] = '\0';
      param_1[0x5b] = '\0';
      param_1[0xe] = param_1[0xe] & 0xec;
      param_1[0x78] = '\0';
      param_1[0x79] = '\0';
      param_1[0x7a] = '\0';
      param_1[0x7b] = '\0';
      param_1[0x5c] = '\0';
      param_1[0x5d] = '\0';
      param_1[0x5e] = '\0';
      param_1[0x5f] = '\0';
      param_1[0x9c] = param_1[0x9c] & 0xf0;
      uRam201031cc = 0;
    }
joined_r0x0c09ed88:
    if (uVar11 == 0) {
      uRam201031c8 = uVar11;
      uRam201031cc = uVar11;
      return;
    }
  } while( true );
}


