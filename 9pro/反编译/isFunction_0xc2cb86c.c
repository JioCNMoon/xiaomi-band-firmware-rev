// isFunction @ 0xc2cb86c  (thumb)

void isFunction(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint unaff_r4;
  int unaff_r5;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *unaff_r7;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  
  func_0x0c1c2faa();
  func_0x0c1c2f4a();
  func_0x0c1bafe2();
  iRam200cff0c = func_0x0c0e4790(unaff_r7[8],0x200cff10);
  if ((int)unaff_r4 < iRam200cff0c) {
    func_0x0c06b0e8(6,0x2c6db8ce,0x2c6d8999,0x2c6dcbf2);
    func_0x0c06b0e8(6,0x2c6db8f2,0x2c6d8999,0x2c6dcbf2);
    if (unaff_r5 < 0xe) {
      if (unaff_r5 < 0xc) {
        return;
      }
      for (; (iVar8 = iRam200d00b0, (int)unaff_r4 < iRam200cff0c && (unaff_r4 != 3));
          unaff_r4 = unaff_r4 + 1) {
        unaff_r7[9] = unaff_r4 * 0x15c + iRam200cff10;
        uVar6 = func_0x0c2a56ac();
        *(undefined4 *)(iVar8 + (unaff_r4 + 4) * 4) = uVar6;
        iVar10 = iRam200d00b0 + unaff_r4 * 4;
        uVar6 = *(undefined4 *)(iVar10 + 0x10);
        unaff_r7[6] = unaff_r4 << 2;
        uVar6 = func_0x0c3be4e4(uVar6);
        iVar7 = unaff_r4 + 6;
        iVar8 = iRam200d00b0 + iVar7 * 4;
        *(undefined4 *)(iVar10 + 0x1c) = uVar6;
        unaff_r7[5] = iVar7;
        iVar7 = iVar7 * 4;
        func_0x0c1c30aa(*(undefined4 *)(iVar8 + 4),0);
        func_0x0c4295c8(*(undefined4 *)(iRam200d00b0 + unaff_r7[6] + 0x10),
                        *(undefined4 *)(iRam200d00b0 + unaff_r7[6] + 0x1c),0xffff2750);
        func_0x0c3be628(*(undefined4 *)(iRam200d00b0 + iVar7 + 4),0,2);
        func_0x0c459558(*(undefined4 *)(iRam200d00b0 + iVar7 + 4),2,2);
        func_0x0c459558(*(undefined4 *)(iRam200d00b0 + iVar7 + 4),1,2);
        iVar8 = iRam200d00b0 + unaff_r7[6];
        iVar10 = *(int *)(iVar8 + 0x1c);
        bVar1 = *(byte *)(unaff_r7[9] + 10);
        *(undefined1 *)(iVar10 + 0x89) = 1;
        *(ushort *)(iVar10 + 0x8a) = (ushort)bVar1;
        func_0x0c1c1158(*(undefined4 *)(iVar8 + 0x1c),&UNK_0c345161,0x1b,unaff_r7[9]);
        func_0x0c1c2fda(*(undefined4 *)(iRam200d00b0 + iVar7 + 4),10,0x50000);
        func_0x0c429ff0(*(undefined4 *)(iRam200d00b0 + iVar7 + 4),0xc);
        uVar6 = func_0x0c3c0f74(*(undefined4 *)(iRam200d00b0 + iVar7 + 4),0xffff2750,1);
        func_0x0c3be588(*(undefined4 *)(iRam200d00b0 + iVar7 + 4),0x618);
        iVar8 = 0;
        unaff_r7[10] = 1000;
        unaff_r7[0xb] = 0;
        do {
          iVar7 = 0;
          unaff_r7[2] = iVar8 << 3;
          do {
            unaff_r7[4] = iVar7 << 5;
            unaff_r7[3] = (uint)*(ushort *)(unaff_r7 + 4);
            uVar11 = 0;
            unaff_r7[1] = unaff_r7[9] + (unaff_r7[2] + iVar7 + 6) * 4;
            iVar10 = (int)(short)iVar8;
            do {
              if ((int)((*(uint *)(unaff_r7[1] + 4) >> (uVar11 & 0xff)) << 0x1f) < 0) {
                iVar14 = uVar11 + unaff_r7[4];
                uVar4 = *(undefined4 *)(iRam200d00b0 + unaff_r7[5] * 4 + 4);
                *unaff_r7 = iVar10;
                func_0x0c3c3d90(uVar4,uVar6,iVar10,(int)(short)((short)unaff_r7[3] + (short)uVar11))
                ;
                iVar10 = *unaff_r7;
                iVar12 = unaff_r7[10];
                if (iVar14 <= unaff_r7[10]) {
                  iVar12 = iVar14;
                }
                unaff_r7[10] = iVar12;
                iVar12 = unaff_r7[0xb];
                if (unaff_r7[0xb] < iVar14) {
                  iVar12 = iVar14;
                }
                unaff_r7[0xb] = iVar12;
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 != 0x20);
            iVar7 = iVar7 + 1;
          } while (iVar7 != 8);
          iVar8 = iVar8 + 1;
        } while (iVar8 != 10);
        uVar11 = (uint)*(byte *)(unaff_r7[9] + 10);
        if (unaff_r7[8] == 1) {
          uVar13 = uVar11;
          if (unaff_r7[10] <= (int)uVar11) {
            uVar13 = unaff_r7[10];
          }
          uVar9 = unaff_r7[0xb];
          if ((int)uVar11 < unaff_r7[10]) {
            uVar13 = uVar13 - 5;
          }
          if (uVar13 == uVar9) {
            uVar13 = uVar13 - 1;
          }
          else {
            uVar9 = unaff_r7[0xb];
          }
        }
        else {
          uVar9 = 0x20;
          if ((int)uVar11 <= unaff_r7[0xb]) {
            uVar9 = unaff_r7[0xb];
          }
          uVar13 = unaff_r7[10];
          if (unaff_r7[0xb] < (int)uVar11) {
            uVar9 = uVar11 + 5;
          }
          if (uVar9 == uVar13) {
            uVar9 = uVar9 + 1;
          }
          else {
            uVar13 = unaff_r7[10];
          }
        }
        func_0x0c06b0e8(6,0x2c6db915,0x2c6e44b8,0x2c6dca0d);
        func_0x0c3be5f2(*(undefined4 *)(iRam200d00b0 + unaff_r4 * 4 + 0x1c),1,(int)(short)uVar13,
                        (int)(short)uVar9);
        uVar6 = *(undefined4 *)(iRam200d00b0 + (unaff_r4 + 4) * 4);
        unaff_r7[5] = unaff_r4 + 4;
        uVar6 = func_0x0c2b4924(uVar6);
        func_0x0c1bafe2(uVar6,1,1,0x10);
        uVar6 = func_0x0c2b4924(*(undefined4 *)(iRam200d00b0 + unaff_r7[5] * 4));
        func_0x0c1bafe2(uVar6,1,0x10f,0x10);
        iVar7 = func_0x0c2f3b20(0x200c9ca4);
        unaff_r7[4] = uVar9 - uVar13;
        iVar8 = iRam200d00b0;
        sVar2 = *(short *)(iVar7 + 8);
        uVar11 = (int)((uVar9 - *(byte *)(unaff_r7[9] + 10)) * 0x82) / unaff_r7[4] + 0x15;
        unaff_r7[3] = uVar11 & 0xffff;
        iVar10 = (int)(short)((short)uVar11 - sVar2 / 2);
        uVar6 = func_0x0c1bf09c(*(undefined4 *)(iVar8 + unaff_r7[5] * 4));
        func_0x0c1baf58(uVar6,0x104,2);
        func_0x0c1c2faa(uVar6,1,0);
        func_0x0c1c2f9a(uVar6,0xffff2750,0);
        func_0x0c1bafe2(uVar6,1,0x12,(int)(short)unaff_r7[3]);
        uVar6 = func_0x0c1debbc(*(undefined4 *)(iRam200d00b0 + unaff_r7[5] * 4));
        func_0x0c1c305a(uVar6,iVar7,0);
        func_0x0c1c303a(uVar6,0xffff2750,0);
        func_0x0c1e4450(uVar6,0x2c7af0ac,*(undefined1 *)(unaff_r7[9] + 10));
        func_0x0c1bafe2(uVar6,1,0x117,iVar10);
        iVar8 = (int)*(short *)(iVar7 + 8) - ((int)*(short *)(iVar7 + 8) >> 0x1f);
        if (unaff_r7[8] == 1) {
          sVar2 = (short)((uint)(iVar8 * 0x8000) >> 0x10);
          sVar3 = -sVar2;
          sVar2 = ((short)((int)((uVar9 - unaff_r7[10]) * 0x82) / unaff_r7[4]) - sVar2) + 0x15;
        }
        else {
          sVar3 = (short)((uint)(iVar8 * 0x8000) >> 0x10);
          sVar2 = 0x97 - sVar3;
          sVar3 = (short)((int)((uVar9 - unaff_r7[0xb]) * 0x82) / unaff_r7[4]) - sVar3;
        }
        iVar14 = (int)(short)(sVar3 + 0x15);
        iVar12 = (int)sVar2;
        func_0x0c06b0e8(6,0x2c6db931,0x2c6e44b8,0x2c6dca0d);
        iVar8 = (int)*(short *)(iVar7 + 8);
        if (((iVar10 < iVar14 - iVar8) || (iVar14 + iVar8 < iVar10)) &&
           ((iVar10 < iVar12 - iVar8 || (iVar8 + iVar12 < iVar10)))) {
          uVar6 = *(undefined4 *)(iRam200d00b0 + (unaff_r4 + 4) * 4);
          unaff_r7[9] = unaff_r4 + 4;
          uVar6 = func_0x0c1debbc(uVar6);
          func_0x0c1c305a(uVar6,iVar7,0);
          func_0x0c1c303a(uVar6,0xff666666,0);
          func_0x0c1e4450(uVar6,0x2c7af0ac,unaff_r7[0xb]);
          func_0x0c1bafe2(uVar6,1,0x117,iVar14);
          uVar6 = func_0x0c1debbc(*(undefined4 *)(iRam200d00b0 + unaff_r7[9] * 4));
          func_0x0c1c305a(uVar6,iVar7,0);
          func_0x0c1c303a(uVar6,0xff666666,0);
          func_0x0c1e4450(uVar6,0x2c7af0ac,unaff_r7[10]);
          func_0x0c1bafe2(uVar6,1,0x117,iVar12);
        }
        iVar8 = iRam200d00b0;
        uVar11 = bRam200c9008 - 9 & 0xff;
        if (uVar11 < 0x16) {
          uVar6 = *(undefined4 *)(uVar11 * 4 + 0x2c6dc6a4);
          uVar4 = *(undefined4 *)(uVar11 * 4 + 0x2c6dc6fc);
        }
        else {
          uVar6 = 0x200c9088;
          uVar4 = 0x200ca520;
        }
        uVar5 = func_0x0c1f0224();
        iVar7 = iRam200d00b0;
        iVar10 = unaff_r4 + 10;
        *(undefined4 *)(iVar8 + iVar10 * 4) = uVar5;
        uVar15 = *(undefined4 *)(iVar7 + iVar10 * 4);
        iVar8 = func_0x0c2f3b20(uVar6);
        unaff_r7[9] = iVar8;
        uVar5 = func_0x0c1c13ec();
        func_0x0c1f1e9c(uVar15,unaff_r7[9],uVar5,0x2c7af0ac);
        uVar15 = *(undefined4 *)(iRam200d00b0 + iVar10 * 4);
        iVar8 = func_0x0c2f3b20(uVar6);
        unaff_r7[10] = iVar8;
        uVar5 = func_0x0c1c13ec();
        func_0x0c1f1e9c(uVar15,unaff_r7[10],uVar5,0x2c62b0ac);
        uVar5 = *(undefined4 *)(iRam200d00b0 + iVar10 * 4);
        iVar8 = func_0x0c2f3b20(uVar6);
        unaff_r7[10] = iVar8;
        uVar6 = func_0x0c1c13ec();
        func_0x0c1f1e9c(uVar5,unaff_r7[10],uVar6,0x2c7af0ac);
        uVar15 = *(undefined4 *)(iRam200d00b0 + iVar10 * 4);
        uVar6 = func_0x0c2f3b20(uVar4);
        uVar4 = func_0x0c1c13ec();
        uVar5 = func_0x0c0645fa(0x2c6ae80b,0x2c6ae7fa,unaff_r7[0xb]);
        func_0x0c1f1e9c(uVar15,uVar6,uVar4,uVar5);
        iVar8 = iRam200d00b0;
        iVar7 = iRam200d00b0 + unaff_r7[6];
        *(int *)(*(int *)(iVar7 + 0x28) + 0x10) = unaff_r7[0xb];
        if (unaff_r4 == 0) {
          func_0x0c1bafe2(*(undefined4 *)(iVar8 + 0x10),2,0,0);
        }
        else {
          func_0x0c1bc8b8(*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar8 + (unaff_r4 + 3) * 4),
                          0xe,0);
        }
        func_0x0c1bc8b8(*(undefined4 *)(iRam200d00b0 + unaff_r7[6] + 0x28),
                        *(undefined4 *)(iRam200d00b0 + unaff_r7[6] + 0x10),0xe,0);
        iVar8 = iRam200cff0c;
        if (2 < iRam200cff0c) {
          iVar8 = 3;
        }
        if (unaff_r4 < iVar8 - 1U) {
          uVar6 = func_0x0c1bf09c();
          func_0x0c2f3a68();
          func_0x0c1baf58(uVar6,0x128,1);
          func_0x0c1c2f3a(uVar6,0xff262626,0);
          func_0x0c1bc8b8(uVar6,*(undefined4 *)(iRam200d00b0 + iVar10 * 4),0xe,0);
        }
      }
      uVar6 = func_0x0c1deba0();
      iVar7 = iRam200d00b0;
      *(undefined4 *)(iVar8 + 0x3c) = uVar6;
      func_0x0c1bba44(*(undefined4 *)(iVar7 + 0x3c),2);
      func_0x0c1e17d8(*(undefined4 *)(iRam200d00b0 + 0x3c),0x2c6ad2b3);
      func_0x0c1c1158(*(undefined4 *)(iRam200d00b0 + 0x3c),&UNK_0c3448ed,7,unaff_r7[7]);
      uVar6 = *(undefined4 *)(iRam200d00b0 + (iRam200cff0c + 3) * 4);
    }
    else {
      if (unaff_r5 != 0xe) {
        return;
      }
      for (; (iVar8 = iRam200d00b0, (int)unaff_r4 < iRam200cff0c && (unaff_r4 != 3));
          unaff_r4 = unaff_r4 + 1) {
        iVar7 = unaff_r4 * 0x15c + iRam200cff10;
        unaff_r7[0xc] = *(int *)(iVar7 + 0x14);
        unaff_r7[0xd] = 0;
        iVar8 = func_0x0c0712b4(unaff_r7 + 0xc);
        unaff_r7[8] = *(int *)(iVar8 + 0x10) + 1;
        unaff_r7[6] = *(int *)(iVar8 + 0xc);
        iVar10 = *(int *)(iVar8 + 8);
        unaff_r7[10] = *(int *)(iVar8 + 4);
        unaff_r7[0xc] = *(int *)(iVar7 + 0x18);
        unaff_r7[0xd] = 0;
        func_0x0c0712b4(unaff_r7 + 0xc);
        unaff_r7[0xb] = *(int *)(iVar8 + 8);
        unaff_r7[9] = *(int *)(iVar8 + 4);
        func_0x0c06b0e8(6,0x2c6db959,0x2c6e44b8,0x2c6dc8e5);
        iVar8 = iRam200d00b0;
        uVar6 = func_0x0c1bf09c();
        iVar7 = iRam200d00b0;
        iVar12 = unaff_r4 + 10;
        *(undefined4 *)(iVar8 + iVar12 * 4) = uVar6;
        func_0x0c1baf58(*(undefined4 *)(iVar7 + iVar12 * 4),0x130,0x27d1);
        uVar4 = *(undefined4 *)(iRam200d00b0 + iVar12 * 4);
        uVar6 = func_0x0c1c13a8();
        func_0x0c1c2f3a(uVar4,uVar6,0);
        func_0x0c1be9ee(*(undefined4 *)(iRam200d00b0 + iVar12 * 4),0);
        func_0x0c1c2f3a(*(undefined4 *)(iRam200d00b0 + iVar12 * 4),0xff000000,0);
        uVar4 = *(undefined4 *)(iRam200d00b0 + iVar12 * 4);
        uVar6 = func_0x0c1c13a8();
        func_0x0c1c2f9a(uVar4,uVar6,0);
        func_0x0c1c2faa(*(undefined4 *)(iRam200d00b0 + iVar12 * 4),0,0);
        func_0x0c1f0074(*(undefined4 *)(iRam200d00b0 + iVar12 * 4),0,0);
        func_0x0c1bbaba(*(undefined4 *)(iRam200d00b0 + iVar12 * 4),0x10);
        uVar6 = func_0x0c1f0224(*(undefined4 *)(iRam200d00b0 + iVar12 * 4));
        func_0x0c1b913a(uVar6,0x130);
        iVar8 = func_0x0c2f3b20(0x200c9088);
        unaff_r7[5] = iVar8;
        uVar4 = func_0x0c1c13ec();
        func_0x0c1f1e9c(uVar6,unaff_r7[5],uVar4,0x2c7af0ac);
        uVar4 = func_0x0c2f3b20(0x200ca520);
        func_0x0c0645fa(0x2c6d79dc,0x2c6d79d2,0);
        func_0x0c1f1e9c(uVar6,uVar4,0xff999999,0x2c6db979);
        func_0x0c1bc8b8(uVar6,*(undefined4 *)(iRam200d00b0 + iVar12 * 4),1,0);
        uVar6 = func_0x0c1debbc(*(undefined4 *)(iRam200d00b0 + iVar12 * 4));
        func_0x0c1b913a(uVar6,0x130);
        uVar4 = func_0x0c2f3b20(0x200ca8d0);
        func_0x0c1c305a(uVar6,uVar4,0);
        func_0x0c1c308a(uVar6,1,0);
        func_0x0c1e44d8(uVar6,0);
        func_0x0c1c303a(uVar6,0xffff2750,0);
        func_0x0c2ea340(unaff_r7 + 0xe,9);
        if ((char)unaff_r7[0xe] == '\x01') {
          if (iVar10 < 0xc) {
            if (unaff_r7[0xb] < 0xc) {
              iVar8 = func_0x0c0645e0(0x2c6d474a);
              unaff_r7[8] = iVar8;
              func_0x0c0645e0(0x2c6d474a);
            }
            else {
              iVar8 = func_0x0c0645e0(0x2c6d474a);
              unaff_r7[8] = iVar8;
              uVar4 = func_0x0c0645e0(0x2c6d4760);
              func_0x0c2c48cc(unaff_r7[0xb],uVar4);
            }
          }
          else {
            iVar8 = func_0x0c2c48cc(iVar10);
            unaff_r7[6] = iVar8;
            if (unaff_r7[0xb] < 0xc) {
              iVar8 = func_0x0c0645e0(0x2c6d4760);
              unaff_r7[8] = iVar8;
              func_0x0c0645e0(0x2c6d474a);
            }
            else {
              iVar8 = func_0x0c0645e0(0x2c6d4760);
              unaff_r7[8] = iVar8;
              uVar4 = func_0x0c0645e0(0x2c6d4760);
              func_0x0c2c48cc(unaff_r7[0xb],uVar4);
            }
            iVar10 = unaff_r7[6];
          }
          func_0x0c1e4450(uVar6,0x2c6db982,unaff_r7[8],iVar10);
        }
        else {
          func_0x0c1e4450(uVar6,0x2c6956f1,iVar10,unaff_r7[10]);
        }
        func_0x0c1bc8b8(uVar6,*(undefined4 *)(iRam200d00b0 + iVar12 * 4),1,0);
        if (unaff_r4 == 0) {
          func_0x0c1bafe2(*(undefined4 *)(iRam200d00b0 + 0x28),2,0,0x14);
        }
        else {
          func_0x0c1bc8b8(*(undefined4 *)(iRam200d00b0 + iVar12 * 4),
                          *(undefined4 *)(iRam200d00b0 + (unaff_r4 + 9) * 4),0xe,0);
        }
      }
      uVar6 = func_0x0c1debbc();
      iVar7 = iRam200d00b0;
      *(undefined4 *)(iVar8 + 0x34) = uVar6;
      uVar4 = *(undefined4 *)(iVar7 + 0x34);
      uVar6 = func_0x0c2f3b20(0x200ca520);
      func_0x0c1c305a(uVar4,uVar6,0);
      func_0x0c1c303a(*(undefined4 *)(iRam200d00b0 + 0x34),0xff999999,0);
      func_0x0c1c308a(*(undefined4 *)(iRam200d00b0 + 0x34),1,0);
      func_0x0c1b913a(*(undefined4 *)(iRam200d00b0 + 0x34),0x130);
      uVar4 = *(undefined4 *)(iRam200d00b0 + 0x34);
      uVar6 = func_0x0c0645e0(0x2c6da257);
      func_0x0c1e3e08(uVar4,uVar6);
      func_0x0c1bc8b8(*(undefined4 *)(iRam200d00b0 + 0x34),
                      *(undefined4 *)(iRam200d00b0 + (iRam200cff0c + 9) * 4),0xe,0);
      iVar8 = iRam200d00b0;
      uVar6 = func_0x0c1deba0();
      iVar7 = iRam200d00b0;
      *(undefined4 *)(iVar8 + 0x3c) = uVar6;
      func_0x0c1bba44(*(undefined4 *)(iVar7 + 0x3c),2);
      func_0x0c1e17d8(*(undefined4 *)(iRam200d00b0 + 0x3c),0x2c6ad2b3);
      func_0x0c1c1158(*(undefined4 *)(iRam200d00b0 + 0x3c),&UNK_0c3448ed,7,unaff_r7[7]);
      uVar6 = *(undefined4 *)(iRam200d00b0 + 0x34);
    }
    func_0x0c1bc8b8(*(undefined4 *)(iRam200d00b0 + 0x3c),uVar6,0xe,0);
  }
  else {
    func_0x0c06b0e8(6,0x2c6db8b3,0x2c6e44b8,0x2c6dcbf2);
  }
  return;
}


