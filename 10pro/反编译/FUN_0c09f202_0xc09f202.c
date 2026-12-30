// FUN_0c09f202 @ 0xc09f202  (thumb)

void FUN_0c09f202(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  short sVar9;
  undefined4 uVar10;
  int iVar11;
  code *pcVar12;
  undefined4 uVar13;
  uint uVar14;
  byte *unaff_r4;
  undefined4 unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  bool bVar15;
  
code_r0x0c09f202:
  FUN_0c0750a4(unaff_r9,10);
  if (-1 < (int)((uint)unaff_r4[0xe] << 0x1e)) goto LAB_0c09ec60;
  *(undefined4 *)(unaff_r8 + 0x58) = 0;
  uVar14 = (uint)unaff_r4[0xe];
  if (-1 < (int)(uVar14 << 0x1e)) goto LAB_0c09ec60;
LAB_0c09ecb2:
  do {
    uVar14 = uVar14 & 2;
LAB_0c09e9ce:
    if (uVar14 != 0) {
      *(undefined4 *)(unaff_r4 + 0x70) = unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x74) = unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x60) = unaff_r5;
      *(undefined4 *)(unaff_r4 + 100) = unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x90) = unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x94) = unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x10) = unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x14) = unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x58) = unaff_r5;
      unaff_r4[0xe] = unaff_r4[0xe] & 0xec;
      *(undefined4 *)(unaff_r4 + 0x78) = unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x5c) = unaff_r5;
      unaff_r4[0x9c] = unaff_r4[0x9c] & 0xf0 | (byte)unaff_r5 & 0xf;
      *(undefined4 *)(unaff_r8 + 0x58) = unaff_r5;
    }
joined_r0x0c09ea00:
    if (unaff_r6 == 0) {
      *(undefined4 *)(unaff_r8 + 0x54) = 0;
      *(undefined4 *)(unaff_r8 + 0x58) = 0;
      return;
    }
    FUN_0c0ada24(unaff_r7 + 3,0,0x14);
    uVar14 = (uint)*unaff_r4;
    if (uVar14 == 1) {
      uVar13 = *(undefined4 *)(unaff_r4 + 0x4c);
      unaff_r7[3] = *(undefined4 *)(unaff_r4 + 0x48);
      unaff_r7[4] = uVar13;
      pcVar12 = *(code **)(unaff_r4 + 4);
      if (pcVar12 == (code *)0x0) goto LAB_0c09ecc8;
LAB_0c09e962:
      (*pcVar12)();
    }
    else {
      if (uVar14 == 2) {
        unaff_r7[5] = *(undefined4 *)(unaff_r4 + 0xa4);
      }
      else {
        bVar15 = uVar14 == 4;
        if (bVar15) {
          uVar14 = 10;
        }
        if (bVar15) {
          unaff_r7[5] = uVar14;
        }
      }
      pcVar12 = *(code **)(unaff_r4 + 4);
      if (pcVar12 != (code *)0x0) goto LAB_0c09e962;
LAB_0c09ecc8:
      FUN_0c0a9fa0(2,0x2cb37d18,0xc2);
    }
    unaff_r6 = (uint)*(byte *)((int)unaff_r7 + 0x1f);
    if ((int)((uint)unaff_r4[0xe] << 0x1e) < 0) {
      *(undefined4 *)(unaff_r4 + 0x70) = unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x74) = unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x10) = unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x14) = unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x58) = unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x5c) = unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x60) = unaff_r5;
      *(undefined4 *)(unaff_r4 + 100) = unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x90) = unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x94) = unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x78) = unaff_r5;
      unaff_r4[0x9c] = unaff_r4[0x9c] & 0xf0 | (byte)unaff_r5 & 0xf;
      unaff_r4[0xe] = unaff_r4[0xe] & 0xec;
    }
    bVar3 = *(byte *)((int)unaff_r7 + 0x1e);
    *(undefined4 *)(unaff_r8 + 0x58) = unaff_r5;
    unaff_r4[0xc] = bVar3;
    if (bVar3 == 1) {
LAB_0c09ecda:
      iVar4 = *(int *)(unaff_r4 + 0x24);
      uVar13 = FUN_0c0b114c();
      *(undefined4 *)(iVar4 + 0x300) = uVar13;
LAB_0c09e9b0:
      pcVar12 = *(code **)(unaff_r4 + 8);
      if (pcVar12 != (code *)0x0) {
LAB_0c09e9b4:
        iVar4 = (*pcVar12)();
        if (iVar4 != 0) {
          if (((unaff_r4[0xd] == 2) && (*(int *)(unaff_r4 + 0x28) != 0)) &&
             (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r4 + 0x28) + 0x14) << 0x1f))) {
            FUN_0c0ad508();
          }
          unaff_r6 = (uint)*(byte *)((int)unaff_r7 + 0x1f);
          uVar14 = unaff_r4[0xe] & 2;
          goto LAB_0c09e9ce;
        }
      }
      switch(*unaff_r4) {
      case 1:
        iVar4 = unaff_r7[3];
        iVar11 = unaff_r7[4];
        piVar5 = *(int **)(unaff_r4 + 0x24);
        *(int *)(unaff_r4 + 0x48) = iVar4;
        *(int *)(unaff_r4 + 0x4c) = iVar11;
        bVar3 = *(byte *)(piVar5 + 0xbd) & 6;
        if (bVar3 == 4) {
          iVar4 = (*piVar5 - iVar4) + -1;
          iVar8 = piVar5[1];
          unaff_r7[3] = iVar4;
          unaff_r7[4] = (iVar8 - iVar11) + -1;
        }
        else {
          if (bVar3 == 6) {
            iVar4 = (*piVar5 - iVar4) + -1;
            iVar11 = (piVar5[1] - iVar11) + -1;
          }
          else if (bVar3 != 2) goto joined_r0x0c09ee2e;
          unaff_r7[4] = iVar4;
          iVar4 = (piVar5[1] - iVar11) + -1;
          unaff_r7[3] = iVar4;
        }
joined_r0x0c09ee2e:
        if (iVar4 < 0) {
          FUN_0c0a9fa0(2,0x2cb37d18,0x2c7,0x2cce4cac);
          iVar4 = unaff_r7[3];
          piVar5 = *(int **)(unaff_r4 + 0x24);
        }
        iVar11 = FUN_0c07cd04(piVar5);
        if (iVar4 < iVar11) {
          iVar4 = unaff_r7[4];
          if (-1 < iVar4) goto LAB_0c09eb70;
LAB_0c09edb8:
          FUN_0c0a9fa0(2,0x2cb37d18,0x2cd,0x2cce4cac);
          iVar11 = unaff_r7[4];
          iVar4 = FUN_0c07cd2c(*(undefined4 *)(unaff_r4 + 0x24));
          if (iVar4 <= iVar11) goto LAB_0c09edde;
        }
        else {
          FUN_0c0a9fa0(2,0x2cb37d18,0x2ca,0x2cce4cac);
          iVar4 = unaff_r7[4];
          if (iVar4 < 0) goto LAB_0c09edb8;
LAB_0c09eb70:
          iVar11 = FUN_0c07cd2c(*(undefined4 *)(unaff_r4 + 0x24));
          if (iVar11 <= iVar4) {
LAB_0c09edde:
            FUN_0c0a9fa0(2,0x2cb37d18,0x2d0,0x2cce4cac);
          }
        }
        iVar4 = unaff_r7[3];
        iVar11 = unaff_r7[4];
        if ((*(int *)(unaff_r4 + 0xa8) != 0) &&
           ((*(int *)(unaff_r4 + 0x40) != iVar4 || (*(int *)(unaff_r4 + 0x44) != iVar11)))) {
          FUN_0c077640();
          iVar4 = unaff_r7[3];
          iVar11 = unaff_r7[4];
        }
        sVar9 = *(short *)(unaff_r7 + 7);
        iVar8 = *(int *)(unaff_r4 + 0x7c);
        *(int *)(unaff_r4 + 0x38) = iVar4;
        *(int *)(unaff_r4 + 0x3c) = iVar11;
        *(int *)(unaff_r4 + 0x98) = (int)sVar9;
        if ((iVar8 == 0) || (sVar9 == 0)) {
LAB_0c09ebb6:
          if (unaff_r4[0xc] != 1) goto LAB_0c09ebc0;
LAB_0c09ed6c:
          FUN_0c09e310();
        }
        else {
          *(int *)(unaff_r8 + 0x58) = iVar8;
          iVar4 = FUN_0c07660c(iVar8);
          if (iVar4 != 0) {
            iVar11 = *(int *)(unaff_r4 + 0x34);
            iVar4 = func_0x0c0c7f18(*(undefined4 *)(unaff_r8 + 0x58),0,0x74);
            unaff_r7[2] = iVar4 * *(int *)(unaff_r4 + 0x98) * iVar11 + 0x8000 >> 0x10;
            FUN_0c09d6a8(0xf,unaff_r7 + 2);
            goto LAB_0c09ebb6;
          }
          uVar14 = (uint)unaff_r4[0x2c];
          if (*(int *)(unaff_r4 + 0x98) < 1) {
            uVar14 = -uVar14;
          }
          *(uint *)(unaff_r4 + 0x54) = uVar14;
          *(int *)(unaff_r4 + 0x70) = iVar8;
          iVar4 = FUN_0c09fe70();
          if (iVar4 == 0) goto LAB_0c09ebb6;
          iVar11 = *(int *)(unaff_r4 + 0x34);
          iVar4 = func_0x0c0c7f18(iVar4,0,0x74);
          iVar11 = iVar4 * *(int *)(unaff_r4 + 0x98) * iVar11 + 0x8000 >> 0x10;
          *(int *)(unaff_r4 + 100) = iVar11;
          *(int *)(unaff_r4 + 0x6c) = iVar11;
          unaff_r7[2] = iVar4;
          FUN_0c0a0278();
          if (unaff_r4[0xc] == 1) goto LAB_0c09ed6c;
LAB_0c09ebc0:
          FUN_0c09d80c();
        }
        *(undefined4 *)(unaff_r4 + 0x44) = *(undefined4 *)(unaff_r4 + 0x3c);
        *(undefined4 *)(unaff_r4 + 0x40) = *(undefined4 *)(unaff_r4 + 0x38);
        uVar14 = unaff_r4[0xe] & 2;
        goto LAB_0c09e9ce;
      case 2:
        bVar3 = unaff_r4[0xe];
        uVar14 = (uint)bVar3;
        if (*(char *)((int)unaff_r7 + 0x1e) == '\x01') {
          if ((bVar3 & 8) != 0) goto LAB_0c09ecb2;
        }
        else if ((bVar3 & 8) != 0) {
          unaff_r4[0xe] = bVar3 & 0xf6;
          unaff_r4[0x10] = 0;
          unaff_r4[0x11] = 0;
          unaff_r4[0x12] = 0;
          unaff_r4[0x13] = 0;
          unaff_r4[0xa0] = 0;
        }
        iVar4 = *(int *)(unaff_r4 + 0xac);
        unaff_r7[1] = *(undefined4 *)(unaff_r4 + 0xa4);
        *(undefined4 *)(unaff_r4 + 0xa4) = unaff_r7[5];
        if (iVar4 == 0) goto LAB_0c09ecb0;
        iVar11 = FUN_0c075174(iVar4);
        *(int *)(unaff_r8 + 0x58) = iVar11;
        if (iVar11 == 0) goto LAB_0c09ecb0;
        uVar14 = FUN_0c076214(iVar11,0x80);
        uVar14 = (uVar14 ^ 1) & 0xff;
        bVar3 = *(byte *)((int)unaff_r7 + 0x1e);
        bVar2 = unaff_r4[0xa0];
        unaff_r4[0xa0] = bVar3;
        if (bVar3 == 1) {
          if (bVar2 == 0) {
            *unaff_r7 = 0;
            unaff_r7[1] = uVar14;
            uVar13 = FUN_0c0b114c();
            uVar7 = *unaff_r7;
            iVar8 = unaff_r7[1];
            *(undefined4 *)(unaff_r4 + 0x10) = uVar13;
            iVar11 = unaff_r7[5];
            if (iVar11 == 9) {
              unaff_r7[1] = uVar7;
              FUN_0c0750d8(iVar4,uVar7);
              FUN_0c075048(iVar4);
              bVar3 = unaff_r4[0xe];
joined_r0x0c09f0cc:
              if (-1 < (int)((uint)bVar3 << 0x1e)) goto LAB_0c09eb0e;
              *(undefined4 *)(unaff_r8 + 0x58) = unaff_r7[1];
              bVar3 = unaff_r4[0xe];
            }
            else {
              if (iVar11 == 0xb) {
                unaff_r7[1] = uVar7;
                FUN_0c0750d8(iVar4,uVar7);
                FUN_0c07506c(iVar4);
                bVar3 = unaff_r4[0xe];
                goto joined_r0x0c09f0cc;
              }
              if (iVar8 == 0) goto LAB_0c09eb0e;
              if (iVar11 == 10) {
                unaff_r7[1] = uVar7;
                FUN_0c0750a4(iVar4,10);
                if ((int)((uint)unaff_r4[0xe] << 0x1e) < 0) {
                  *(undefined4 *)(unaff_r8 + 0x58) = unaff_r7[1];
                  uVar14 = (uint)unaff_r4[0xe];
                  if ((int)(uVar14 << 0x1e) < 0) goto LAB_0c09eea8;
                }
                iVar4 = FUN_0c09d6a8(1,*(undefined4 *)(unaff_r8 + 0x54));
                goto joined_r0x0c09f284;
              }
              if (iVar11 == 0x1b) {
                FUN_0c0750a4(iVar4,0x1b);
                if ((int)((uint)unaff_r4[0xe] << 0x1e) < 0) {
                  *(undefined4 *)(unaff_r8 + 0x58) = 0;
                  uVar14 = (uint)unaff_r4[0xe];
                  uVar6 = (uVar14 << 0x1e) >> 0x1f;
                  if ((int)(uVar14 << 0x1e) < 0) goto LAB_0c09ecb2;
                }
                else {
                  uVar6 = *(uint *)(unaff_r8 + 0x58);
                }
                iVar4 = *(int *)(unaff_r8 + 0x54);
                func_0x0c0c7dd0(uVar6,0x22,iVar4);
                if ((-1 < (int)((uint)*(byte *)(iVar4 + 0xe) << 0x1e)) ||
                   (*(undefined4 *)(unaff_r8 + 0x58) = 0,
                   -1 < (int)((uint)*(byte *)(iVar4 + 0xe) << 0x1e))) goto LAB_0c09eb0e;
                goto LAB_0c09ecb0;
              }
              FUN_0c0750a4(iVar4,iVar11);
              bVar3 = unaff_r4[0xe];
joined_r0x0c09f050:
              if (-1 < (int)((uint)bVar3 << 0x1e)) goto LAB_0c09eb0e;
LAB_0c09f054:
              *(undefined4 *)(unaff_r8 + 0x58) = 0;
              bVar3 = unaff_r4[0xe];
            }
            uVar14 = (uint)bVar3;
            if ((int)(uVar14 << 0x1e) < 0) goto LAB_0c09ecb2;
          }
          else if ((uVar14 != 0) && (bVar2 == 1)) {
            if (unaff_r7[5] == 10) {
              uVar7 = *(undefined4 *)(unaff_r8 + 0x54);
              uVar13 = *(undefined4 *)(unaff_r8 + 0x58);
              unaff_r7[1] = uVar7;
              func_0x0c0c7dd0(uVar13,2,uVar7);
              iVar11 = unaff_r7[1];
              uVar6 = (uint)*(byte *)(iVar11 + 0xe);
              if ((int)(uVar6 << 0x1e) < 0) {
                *(undefined4 *)(unaff_r8 + 0x58) = 0;
                uVar6 = (uint)*(byte *)(iVar11 + 0xe);
              }
              uVar14 = (uint)unaff_r4[0xe];
              if ((int)(uVar6 << 0x1e) < 0) goto LAB_0c09eea8;
            }
            else {
              uVar14 = (uint)unaff_r4[0xe];
            }
            if ((int)(uVar14 << 0x1f) < 0) {
LAB_0c09ef38:
              uVar14 = FUN_0c0b1174(*(undefined4 *)(unaff_r4 + 0x14));
              if (*(ushort *)(unaff_r4 + 0x32) <= uVar14) {
                uVar13 = FUN_0c0b114c();
                iVar11 = unaff_r7[5];
                *(undefined4 *)(unaff_r4 + 0x14) = uVar13;
                if (iVar11 == 10) {
                  iVar4 = FUN_0c09d6a8(6,*(undefined4 *)(unaff_r8 + 0x54));
joined_r0x0c09f284:
                  if (iVar4 == 0) goto LAB_0c09ecb0;
                }
                else {
                  if (iVar11 == 9) {
                    FUN_0c0750d8(iVar4,0);
                    FUN_0c075048(iVar4);
                    bVar3 = unaff_r4[0xe];
                    goto joined_r0x0c09f050;
                  }
                  if (iVar11 == 0xb) {
                    FUN_0c0750d8(iVar4,0);
                    FUN_0c07506c(iVar4);
                    bVar3 = unaff_r4[0xe];
                  }
                  else {
                    FUN_0c0750a4(iVar4);
                    bVar3 = unaff_r4[0xe];
                  }
                  if ((int)((uint)bVar3 << 0x1e) < 0) goto LAB_0c09f054;
                }
              }
            }
            else {
              uVar14 = FUN_0c0b1174(*(undefined4 *)(unaff_r4 + 0x10));
              if (uVar14 < *(ushort *)(unaff_r4 + 0x30)) {
                if ((int)((uint)unaff_r4[0xe] << 0x1f) < 0) goto LAB_0c09ef38;
              }
              else {
                unaff_r4[0xe] = unaff_r4[0xe] | 1;
                if (unaff_r7[5] == 10) {
                  uVar13 = FUN_0c0b114c();
                  *(undefined4 *)(unaff_r4 + 0x14) = uVar13;
                  iVar4 = FUN_0c09d6a8(5,*(undefined4 *)(unaff_r8 + 0x54));
                  goto joined_r0x0c09f284;
                }
              }
            }
          }
        }
        else if (((uVar14 != 0) && (bVar3 == 0)) && (bVar2 == 1)) {
          unaff_r7[5] = unaff_r7[1];
          if (unaff_r7[1] == 10) {
            iVar4 = FUN_0c09d6a8(8,*(undefined4 *)(unaff_r8 + 0x54));
            uVar14 = (uint)unaff_r4[0xe];
            if (iVar4 == 0) goto LAB_0c09ecb2;
            if (((-1 < (int)(uVar14 << 0x1f)) &&
                (iVar4 = FUN_0c09d6a8(4,*(undefined4 *)(unaff_r8 + 0x54)), iVar4 == 0)) ||
               (iVar4 = FUN_0c09d6a8(7,*(undefined4 *)(unaff_r8 + 0x54)), iVar4 == 0))
            goto LAB_0c09ecb0;
          }
          unaff_r4[0x10] = 0;
          unaff_r4[0x11] = 0;
          unaff_r4[0x12] = 0;
          unaff_r4[0x13] = 0;
          unaff_r4[0xe] = unaff_r4[0xe] & 0xfe;
        }
LAB_0c09eb0e:
        *(undefined4 *)(unaff_r8 + 0x58) = 0;
        uVar14 = unaff_r4[0xe] & 2;
        goto LAB_0c09e9ce;
      case 3:
        goto code_r0x0c09ea24;
      case 4:
        bVar3 = *(byte *)((int)unaff_r7 + 0x1e);
        uVar14 = (uint)unaff_r4[0xe];
        if (bVar3 != 1) goto LAB_0c09ec02;
        if ((unaff_r4[0xe] & 8) == 0) goto LAB_0c09ebe4;
        goto LAB_0c09ecb2;
      default:
        goto LAB_0c09ecb0;
      }
    }
    if (*unaff_r4 != 4) goto LAB_0c09e9b0;
    if (*(short *)(unaff_r7 + 7) != 0) goto LAB_0c09ecda;
    pcVar12 = *(code **)(unaff_r4 + 8);
    if (pcVar12 != (code *)0x0) goto LAB_0c09e9b4;
    uVar14 = (uint)unaff_r4[0xe];
LAB_0c09ec02:
    if ((uVar14 & 8) == 0) {
LAB_0c09ebe4:
      unaff_r7[1] = (uint)unaff_r4[0xa0];
    }
    else {
      unaff_r4[0x10] = 0;
      unaff_r4[0x11] = 0;
      unaff_r4[0x12] = 0;
      unaff_r4[0x13] = 0;
      unaff_r4[0xe] = unaff_r4[0xe] & 0xf6;
      unaff_r7[1] = 0;
    }
    uVar13 = unaff_r7[5];
    unaff_r9 = *(int *)(unaff_r4 + 0xac);
    unaff_r4[0xa0] = bVar3;
    *(undefined4 *)(unaff_r4 + 0xa4) = uVar13;
    if (unaff_r9 == 0) goto LAB_0c09ecb0;
    iVar4 = FUN_0c075174(unaff_r9);
    *(int *)(unaff_r8 + 0x58) = iVar4;
    if (iVar4 == 0) goto LAB_0c09ecb0;
    if (*(char *)((int)unaff_r7 + 0x1e) != '\0') {
      *(undefined2 *)(unaff_r7 + 7) = 0;
    }
    uVar14 = FUN_0c076214(iVar4,0x80);
    uVar14 = (uVar14 ^ 1) & 0xff;
    if (*(char *)((int)unaff_r7 + 0x1e) == '\x01') {
      if (unaff_r7[1] == 0) {
        unaff_r7[1] = uVar14;
        uVar13 = FUN_0c0b114c();
        uVar7 = unaff_r7[5];
        uVar10 = unaff_r7[1];
        *(undefined4 *)(unaff_r4 + 0x10) = uVar13;
        switch(uVar7) {
        case 10:
          uVar13 = *(undefined4 *)(unaff_r8 + 0x58);
          unaff_r7[1] = uVar10;
          iVar4 = FUN_0c07660c(uVar13);
          if (iVar4 == 0) {
            uVar13 = *(undefined4 *)(unaff_r8 + 0x58);
            unaff_r7[1] = unaff_r7[1];
            iVar4 = FUN_0c0761d4(uVar13,0x10);
            if (iVar4 != 0) goto LAB_0c09f14e;
            unaff_r7[1] = unaff_r7[1];
            FUN_0c075188(unaff_r9);
            iVar4 = unaff_r7[1];
          }
          else {
LAB_0c09f14e:
            iVar11 = FUN_0c075188(unaff_r9);
            iVar4 = unaff_r7[1];
            if (iVar11 == 0) break;
          }
          if (iVar4 != 0) {
            iVar4 = FUN_0c09d6a8(1,*(undefined4 *)(unaff_r8 + 0x54));
            goto joined_r0x0c09f16e;
          }
          break;
        default:
LAB_0c09f064:
          FUN_0c0750a4(unaff_r9);
          if ((int)((uint)unaff_r4[0xe] << 0x1e) < 0) {
            *(undefined4 *)(unaff_r8 + 0x58) = 0;
            uVar14 = (uint)unaff_r4[0xe];
            if ((int)(uVar14 << 0x1e) < 0) goto LAB_0c09ecb2;
          }
          break;
        case 0x13:
code_r0x0c09f0ae:
          sVar9 = *(short *)(unaff_r7 + 7) + 1;
          *(short *)(unaff_r7 + 7) = sVar9;
          goto LAB_0c09eca4;
        case 0x14:
LAB_0c09f0e0:
          sVar9 = *(short *)(unaff_r7 + 7) + -1;
          *(short *)(unaff_r7 + 7) = sVar9;
          goto LAB_0c09eca4;
        case 0x1b:
          unaff_r7[1] = uVar10;
          FUN_0c0750a4(unaff_r9,0x1b);
          iVar4 = unaff_r7[1];
          if ((unaff_r4[0xe] & 2) != 0) {
            *(undefined4 *)(unaff_r8 + 0x58) = 0;
            uVar14 = (uint)unaff_r4[0xe];
            if ((int)(uVar14 << 0x1e) < 0) goto LAB_0c09ecb2;
          }
          if (iVar4 != 0) {
            uVar13 = *(undefined4 *)(unaff_r8 + 0x58);
            unaff_r7[1] = *(undefined4 *)(unaff_r8 + 0x54);
            func_0x0c0c7dd0(uVar13,0x22);
            iVar4 = unaff_r7[1];
            if (((int)((uint)*(byte *)(iVar4 + 0xe) << 0x1e) < 0) &&
               (*(undefined4 *)(unaff_r8 + 0x58) = 0,
               (int)((uint)*(byte *)(iVar4 + 0xe) << 0x1e) < 0)) goto LAB_0c09ecb0;
          }
        }
      }
      else if (unaff_r7[1] == 1) {
        if (-1 < (int)((uint)unaff_r4[0xe] << 0x1f)) {
          uVar13 = *(undefined4 *)(unaff_r4 + 0x10);
          unaff_r7[1] = uVar14;
          uVar6 = FUN_0c0b1174(uVar13);
          uVar14 = unaff_r7[1];
          if (*(ushort *)(unaff_r4 + 0x30) <= uVar6) {
            unaff_r4[0xe] = unaff_r4[0xe] | 1;
            uVar13 = FUN_0c0b114c();
            iVar4 = unaff_r7[5];
            *(undefined4 *)(unaff_r4 + 0x14) = uVar13;
            if (iVar4 == 10) {
              iVar4 = FUN_0c07660c(*(undefined4 *)(unaff_r8 + 0x58));
              if (iVar4 == 0) {
                uVar13 = *(undefined4 *)(unaff_r8 + 0x58);
                unaff_r7[1] = unaff_r7[1];
                iVar4 = FUN_0c0761d4(uVar13,0x10);
                if (iVar4 == 0) {
                  if ((unaff_r7[1] == 0) ||
                     (iVar4 = FUN_0c09d6a8(5,*(undefined4 *)(unaff_r8 + 0x54)), iVar4 != 0))
                  goto LAB_0c09f2ee;
                  goto LAB_0c09ecb0;
                }
              }
              uVar14 = FUN_0c0751b0(unaff_r9);
              if (1 < uVar14) {
                bVar3 = FUN_0c075188(unaff_r9);
                FUN_0c0750d8(unaff_r9,bVar3 ^ 1);
                FUN_0c076178(*(undefined4 *)(unaff_r8 + 0x58),0x20);
              }
            }
LAB_0c09f2ee:
            sVar9 = *(short *)(unaff_r7 + 7);
            unaff_r4[0xe] = unaff_r4[0xe] | 1;
            goto LAB_0c09eca4;
          }
          if (-1 < (int)((uint)unaff_r4[0xe] << 0x1f)) goto LAB_0c09eca0;
        }
        uVar13 = *(undefined4 *)(unaff_r4 + 0x14);
        unaff_r7[1] = uVar14;
        uVar14 = FUN_0c0b1174(uVar13);
        if (*(ushort *)(unaff_r4 + 0x32) <= uVar14) {
          unaff_r7[1] = unaff_r7[1];
          uVar13 = FUN_0c0b114c();
          iVar4 = unaff_r7[5];
          iVar11 = unaff_r7[1];
          *(undefined4 *)(unaff_r4 + 0x14) = uVar13;
          if (iVar4 != 10) {
            if (iVar4 == 0x14) goto LAB_0c09f0e0;
            if (iVar4 == 0x13) goto code_r0x0c09f0ae;
            goto LAB_0c09f064;
          }
          if (iVar11 == 0) goto LAB_0c09eca0;
          iVar4 = FUN_0c09d6a8(6,*(undefined4 *)(unaff_r8 + 0x54));
joined_r0x0c09f16e:
          if (iVar4 == 0) goto LAB_0c09ecb0;
        }
      }
LAB_0c09eca0:
      sVar9 = *(short *)(unaff_r7 + 7);
      goto LAB_0c09eca4;
    }
    if ((*(char *)((int)unaff_r7 + 0x1e) != '\0') || (unaff_r7[1] != 1)) goto LAB_0c09eca0;
    if (unaff_r7[5] != 10) goto LAB_0c09ec60;
    uVar13 = *(undefined4 *)(unaff_r8 + 0x58);
    unaff_r7[1] = uVar14;
    iVar4 = FUN_0c07660c(uVar13);
    iVar11 = unaff_r7[1];
    if (iVar4 != 0) {
LAB_0c09f1b8:
      unaff_r7[1] = iVar11;
      iVar4 = FUN_0c075188(unaff_r9);
      if (iVar4 == 0) {
        if (-1 < (int)((uint)unaff_r4[0xe] << 0x1f)) {
          FUN_0c0750d8(unaff_r9,1);
        }
        goto LAB_0c09ec60;
      }
      iVar4 = unaff_r7[1];
      if ((unaff_r4[0xe] & 1) != 0) {
        unaff_r7[1] = iVar4;
        uVar14 = FUN_0c0751b0(unaff_r9);
        iVar4 = unaff_r7[1];
        if (1 < uVar14) {
          FUN_0c076178(*(undefined4 *)(unaff_r8 + 0x58),0x20);
          goto LAB_0c09ec60;
        }
      }
      if ((iVar4 == 0) ||
         (((iVar4 = FUN_0c09d6a8(8,*(undefined4 *)(unaff_r8 + 0x54)), iVar4 != 0 &&
           (iVar4 = FUN_0c09d6a8(4,*(undefined4 *)(unaff_r8 + 0x54)), iVar4 != 0)) &&
          (iVar4 = FUN_0c09d6a8(7,*(undefined4 *)(unaff_r8 + 0x54)), iVar4 != 0))))
      goto code_r0x0c09f202;
      goto LAB_0c09ecb0;
    }
    iVar4 = FUN_0c0761d4(*(undefined4 *)(unaff_r8 + 0x58),0x10);
    iVar11 = unaff_r7[1];
    if (iVar4 != 0) goto LAB_0c09f1b8;
    if (iVar11 == 0) goto LAB_0c09ec60;
    iVar4 = FUN_0c09d6a8(8,*(undefined4 *)(unaff_r8 + 0x54));
    uVar14 = (uint)unaff_r4[0xe];
    if (iVar4 == 0) goto LAB_0c09ecb2;
    if (((-1 < (int)(uVar14 << 0x1f)) &&
        (iVar4 = FUN_0c09d6a8(4,*(undefined4 *)(unaff_r8 + 0x54)), iVar4 == 0)) ||
       (iVar4 = FUN_0c09d6a8(7,*(undefined4 *)(unaff_r8 + 0x54)), iVar4 == 0)) goto LAB_0c09ecb0;
LAB_0c09ec60:
    sVar9 = *(short *)(unaff_r7 + 7);
    unaff_r4[0x10] = 0;
    unaff_r4[0x11] = 0;
    unaff_r4[0x12] = 0;
    unaff_r4[0x13] = 0;
    unaff_r4[0xe] = unaff_r4[0xe] & 0xfe;
LAB_0c09eca4:
    *(undefined4 *)(unaff_r8 + 0x58) = 0;
    if (sVar9 != 0) {
      iVar4 = FUN_0c075188(unaff_r9);
      if (iVar4 == 0) {
        if (*(short *)(unaff_r7 + 7) < 0) {
          iVar4 = 0;
          do {
            unaff_r7[1] = iVar4;
            FUN_0c07506c(unaff_r9);
            uVar14 = (uint)unaff_r4[0xe];
            iVar4 = unaff_r7[1] + 1;
            if ((int)(uVar14 << 0x1e) < 0) {
              *(undefined4 *)(unaff_r8 + 0x58) = 0;
              uVar14 = (uint)unaff_r4[0xe];
              if ((int)(uVar14 << 0x1e) < 0) break;
            }
          } while (iVar4 + *(short *)(unaff_r7 + 7) < 0 !=
                   SBORROW4(iVar4,-(int)*(short *)(unaff_r7 + 7)));
        }
        else {
          if (*(short *)(unaff_r7 + 7) == 0) goto LAB_0c09ecb0;
          iVar4 = 0;
          do {
            unaff_r7[1] = iVar4;
            FUN_0c075048(unaff_r9);
            uVar14 = (uint)unaff_r4[0xe];
            iVar4 = unaff_r7[1] + 1;
            if ((int)(uVar14 << 0x1e) < 0) {
              *(undefined4 *)(unaff_r8 + 0x58) = 0;
              uVar14 = (uint)unaff_r4[0xe];
              if ((int)(uVar14 << 0x1e) < 0) break;
            }
          } while (iVar4 < *(short *)(unaff_r7 + 7));
        }
      }
      else {
        iVar4 = 0;
        if (*(short *)(unaff_r7 + 7) < 0) {
          do {
            unaff_r7[1] = iVar4;
            FUN_0c0750a4(unaff_r9,0x14);
            uVar14 = (uint)unaff_r4[0xe];
            iVar4 = unaff_r7[1] + 1;
            if ((int)(uVar14 << 0x1e) < 0) {
              *(undefined4 *)(unaff_r8 + 0x58) = 0;
              uVar14 = (uint)unaff_r4[0xe];
              if ((int)(uVar14 << 0x1e) < 0) break;
            }
          } while (iVar4 + *(short *)(unaff_r7 + 7) < 0 !=
                   SBORROW4(iVar4,-(int)*(short *)(unaff_r7 + 7)));
        }
        else {
          if (*(short *)(unaff_r7 + 7) == 0) goto LAB_0c09ecb0;
          do {
            unaff_r7[1] = iVar4;
            FUN_0c0750a4(unaff_r9,0x13);
            uVar14 = (uint)unaff_r4[0xe];
            iVar4 = unaff_r7[1] + 1;
            if ((int)(uVar14 << 0x1e) < 0) {
              *(undefined4 *)(unaff_r8 + 0x58) = 0;
              uVar14 = (uint)unaff_r4[0xe];
              if ((int)(uVar14 << 0x1e) < 0) break;
            }
          } while (iVar4 < *(short *)(unaff_r7 + 7));
        }
      }
LAB_0c09eea8:
      uVar14 = uVar14 & 2;
      goto LAB_0c09e9ce;
    }
LAB_0c09ecb0:
    uVar14 = (uint)unaff_r4[0xe];
  } while( true );
code_r0x0c09ea24:
  iVar4 = *(int *)(unaff_r4 + 0xb0);
  if (iVar4 == 0) {
    FUN_0c0a9fa0(2,0x2cb37d18,0x463,0x2cce4c98);
    goto LAB_0c09ecb0;
  }
  iVar11 = *(int *)(iVar4 + unaff_r7[6] * 8);
  iVar4 = *(int *)(iVar4 + unaff_r7[6] * 8 + 4);
  if ((*(char *)((int)unaff_r7 + 0x1e) == '\x01') &&
     ((iVar11 != *(int *)(unaff_r4 + 0x40) || (iVar4 != *(int *)(unaff_r4 + 0x44))))) {
    unaff_r7[1] = iVar4;
    FUN_0c09d80c();
    iVar4 = unaff_r7[1];
  }
  if ((int)((uint)unaff_r4[0xe] << 0x1e) < 0) {
    *(undefined4 *)(unaff_r8 + 0x58) = 0;
    uVar14 = (uint)unaff_r4[0xe];
    if ((int)(uVar14 << 0x1e) < 0) goto LAB_0c09ecb2;
  }
  cVar1 = *(char *)((int)unaff_r7 + 0x1e);
  *(int *)(unaff_r4 + 0x38) = iVar11;
  *(int *)(unaff_r4 + 0x3c) = iVar4;
  if (cVar1 == '\x01') {
    FUN_0c09e310();
    bVar3 = unaff_r4[0xe];
    if ((bVar3 & 2) == 0) goto LAB_0c09ed80;
LAB_0c09ea72:
    *(undefined4 *)(unaff_r8 + 0x58) = 0;
    uVar14 = unaff_r4[0xe] & 2;
    if ((unaff_r4[0xe] & 2) != 0) goto LAB_0c09e9ce;
    goto LAB_0c09ea84;
  }
  FUN_0c09d80c();
  bVar3 = unaff_r4[0xe];
  if ((bVar3 & 2) != 0) goto LAB_0c09ea72;
LAB_0c09ed80:
  uVar14 = bVar3 & 2;
  if (-1 < (int)((uint)bVar3 << 0x1e)) goto LAB_0c09ea84;
  goto joined_r0x0c09ea00;
LAB_0c09ea84:
  *(undefined4 *)(unaff_r4 + 0x44) = *(undefined4 *)(unaff_r4 + 0x3c);
  *(undefined4 *)(unaff_r4 + 0x40) = *(undefined4 *)(unaff_r4 + 0x38);
  goto LAB_0c09e9ce;
}


