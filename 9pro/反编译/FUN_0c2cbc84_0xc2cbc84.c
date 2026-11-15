//  @ 0xc2cbc84  (thumb)

void FUN_0c2cbc84(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *unaff_r4;
  int iVar9;
  int unaff_r5;
  int iVar10;
  int *unaff_r7;
  int unaff_r8;
  uint uVar11;
  int unaff_r9;
  undefined4 uVar12;
  int iVar13;
  undefined4 unaff_r10;
  int iVar14;
  undefined4 uVar15;
  uint unaff_r11;
  uint uVar16;
  
  do {
    func_0x0c1e4450(unaff_r10,0x2c7af0ac,unaff_r7[0xb]);
    func_0x0c1bafe2(unaff_r10,1,0x117,unaff_r9);
    uVar4 = func_0x0c1debbc(*(undefined4 *)(*unaff_r4 + unaff_r7[9] * 4));
    func_0x0c1c305a(uVar4,unaff_r8,0);
    func_0x0c1c303a(uVar4,0xff666666,0);
    func_0x0c1e4450(uVar4,0x2c7af0ac,unaff_r7[10]);
    func_0x0c1bafe2(uVar4,1,0x117,unaff_r5);
    do {
      uVar16 = unaff_r11;
      iVar14 = *unaff_r4;
      uVar7 = bRam200c9008 - 9 & 0xff;
      if (uVar7 < 0x16) {
        uVar4 = *(undefined4 *)(uVar7 * 4 + 0x2c6dc6a4);
        uVar12 = *(undefined4 *)(uVar7 * 4 + 0x2c6dc6fc);
      }
      else {
        uVar4 = 0x200c9088;
        uVar12 = 0x200ca520;
      }
      uVar5 = func_0x0c1f0224();
      iVar10 = uVar16 + 10;
      iVar8 = *unaff_r4;
      *(undefined4 *)(iVar14 + iVar10 * 4) = uVar5;
      uVar15 = *(undefined4 *)(iVar8 + iVar10 * 4);
      iVar14 = func_0x0c2f3b20(uVar4);
      unaff_r7[9] = iVar14;
      uVar5 = func_0x0c1c13ec();
      func_0x0c1f1e9c(uVar15,unaff_r7[9],uVar5,0x2c7af0ac);
      uVar15 = *(undefined4 *)(*unaff_r4 + iVar10 * 4);
      iVar14 = func_0x0c2f3b20(uVar4);
      unaff_r7[10] = iVar14;
      uVar5 = func_0x0c1c13ec();
      func_0x0c1f1e9c(uVar15,unaff_r7[10],uVar5,0x2c62b0ac);
      uVar5 = *(undefined4 *)(*unaff_r4 + iVar10 * 4);
      iVar14 = func_0x0c2f3b20(uVar4);
      unaff_r7[10] = iVar14;
      uVar4 = func_0x0c1c13ec();
      func_0x0c1f1e9c(uVar5,unaff_r7[10],uVar4,0x2c7af0ac);
      uVar15 = *(undefined4 *)(*unaff_r4 + iVar10 * 4);
      uVar4 = func_0x0c2f3b20(uVar12);
      uVar12 = func_0x0c1c13ec();
      uVar5 = func_0x0c0645fa(0x2c6ae80b,0x2c6ae7fa,unaff_r7[0xb]);
      func_0x0c1f1e9c(uVar15,uVar4,uVar12,uVar5);
      iVar8 = unaff_r7[6];
      iVar14 = *unaff_r4;
      *(int *)(*(int *)(iVar14 + iVar8 + 0x28) + 0x10) = unaff_r7[0xb];
      if (uVar16 == 0) {
        func_0x0c1bafe2(*(undefined4 *)(iVar14 + 0x10),2,0,0);
      }
      else {
        func_0x0c1bc8b8(*(undefined4 *)(iVar14 + iVar8 + 0x10),
                        *(undefined4 *)(iVar14 + (uVar16 + 3) * 4),0xe,0);
      }
      func_0x0c1bc8b8(*(undefined4 *)(*unaff_r4 + unaff_r7[6] + 0x28),
                      *(undefined4 *)(*unaff_r4 + unaff_r7[6] + 0x10),0xe,0);
      iVar14 = iRam200cff0c;
      if (2 < iRam200cff0c) {
        iVar14 = 3;
      }
      if (uVar16 < iVar14 - 1U) {
        uVar4 = func_0x0c1bf09c();
        func_0x0c2f3a68();
        func_0x0c1baf58(uVar4,0x128,1);
        func_0x0c1c2f3a(uVar4,0xff262626,0);
        func_0x0c1bc8b8(uVar4,*(undefined4 *)(*unaff_r4 + iVar10 * 4),0xe,0);
      }
      unaff_r11 = uVar16 + 1;
      iVar14 = *unaff_r4;
      if ((iRam200cff0c <= (int)unaff_r11) || (unaff_r11 == 3)) {
        uVar4 = func_0x0c1deba0();
        iVar8 = *unaff_r4;
        *(undefined4 *)(iVar14 + 0x3c) = uVar4;
        func_0x0c1bba44(*(undefined4 *)(iVar8 + 0x3c),2);
        func_0x0c1e17d8(*(undefined4 *)(*unaff_r4 + 0x3c),0x2c6ad2b3);
        func_0x0c1c1158(*(undefined4 *)(*unaff_r4 + 0x3c),&UNK_0c3448ed,7,unaff_r7[7]);
        func_0x0c1bc8b8(*(undefined4 *)(*unaff_r4 + 0x3c),
                        *(undefined4 *)(*unaff_r4 + (iRam200cff0c + 3) * 4),0xe,0);
        return;
      }
      unaff_r7[9] = unaff_r11 * 0x15c + iRam200cff10;
      uVar4 = func_0x0c2a56ac();
      *(undefined4 *)(iVar14 + (uVar16 + 5) * 4) = uVar4;
      iVar10 = *unaff_r4 + unaff_r11 * 4;
      uVar4 = *(undefined4 *)(iVar10 + 0x10);
      unaff_r7[6] = unaff_r11 * 4;
      uVar4 = func_0x0c3be4e4(uVar4);
      iVar8 = *unaff_r4;
      iVar14 = uVar16 + 7;
      *(undefined4 *)(iVar10 + 0x1c) = uVar4;
      unaff_r7[5] = iVar14;
      iVar9 = iVar14 * 4;
      func_0x0c1c30aa(*(undefined4 *)(iVar8 + iVar14 * 4 + 4),0);
      func_0x0c4295c8(*(undefined4 *)(*unaff_r4 + unaff_r7[6] + 0x10),
                      *(undefined4 *)(*unaff_r4 + unaff_r7[6] + 0x1c),0xffff2750);
      func_0x0c3be628(*(undefined4 *)(*unaff_r4 + iVar9 + 4),0,2);
      func_0x0c459558(*(undefined4 *)(*unaff_r4 + iVar9 + 4),2,2);
      func_0x0c459558(*(undefined4 *)(*unaff_r4 + iVar9 + 4),1,2);
      iVar8 = unaff_r7[6];
      iVar14 = *unaff_r4;
      iVar10 = *(int *)(iVar14 + iVar8 + 0x1c);
      bVar1 = *(byte *)(unaff_r7[9] + 10);
      *(undefined1 *)(iVar10 + 0x89) = 1;
      *(ushort *)(iVar10 + 0x8a) = (ushort)bVar1;
      func_0x0c1c1158(*(undefined4 *)(iVar14 + iVar8 + 0x1c),&UNK_0c345161,0x1b,unaff_r7[9]);
      func_0x0c1c2fda(*(undefined4 *)(*unaff_r4 + iVar9 + 4),10,0x50000);
      func_0x0c429ff0(*(undefined4 *)(*unaff_r4 + iVar9 + 4),0xc);
      uVar4 = func_0x0c3c0f74(*(undefined4 *)(*unaff_r4 + iVar9 + 4),0xffff2750,1);
      func_0x0c3be588(*(undefined4 *)(*unaff_r4 + iVar9 + 4),0x618);
      iVar14 = 0;
      unaff_r7[10] = 1000;
      unaff_r7[0xb] = 0;
      do {
        iVar8 = 0;
        unaff_r7[2] = iVar14 << 3;
        do {
          unaff_r7[4] = iVar8 << 5;
          unaff_r7[3] = (uint)*(ushort *)(unaff_r7 + 4);
          uVar7 = 0;
          unaff_r7[1] = unaff_r7[9] + (unaff_r7[2] + iVar8 + 6) * 4;
          iVar10 = (int)(short)iVar14;
          do {
            if ((int)((*(uint *)(unaff_r7[1] + 4) >> (uVar7 & 0xff)) << 0x1f) < 0) {
              iVar13 = uVar7 + unaff_r7[4];
              uVar12 = *(undefined4 *)(*unaff_r4 + unaff_r7[5] * 4 + 4);
              *unaff_r7 = iVar10;
              func_0x0c3c3d90(uVar12,uVar4,iVar10,(int)(short)((short)unaff_r7[3] + (short)uVar7));
              iVar10 = *unaff_r7;
              iVar9 = unaff_r7[10];
              if (iVar13 <= unaff_r7[10]) {
                iVar9 = iVar13;
              }
              unaff_r7[10] = iVar9;
              iVar9 = unaff_r7[0xb];
              if (unaff_r7[0xb] < iVar13) {
                iVar9 = iVar13;
              }
              unaff_r7[0xb] = iVar9;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 != 0x20);
          iVar8 = iVar8 + 1;
        } while (iVar8 != 8);
        iVar14 = iVar14 + 1;
      } while (iVar14 != 10);
      uVar7 = (uint)*(byte *)(unaff_r7[9] + 10);
      if (unaff_r7[8] == 1) {
        uVar11 = uVar7;
        if (unaff_r7[10] <= (int)uVar7) {
          uVar11 = unaff_r7[10];
        }
        uVar6 = unaff_r7[0xb];
        if ((int)uVar7 < unaff_r7[10]) {
          uVar11 = uVar11 - 5;
        }
        if (uVar11 == uVar6) {
          uVar11 = uVar11 - 1;
        }
        else {
          uVar6 = unaff_r7[0xb];
        }
      }
      else {
        uVar6 = 0x20;
        if ((int)uVar7 <= unaff_r7[0xb]) {
          uVar6 = unaff_r7[0xb];
        }
        uVar11 = unaff_r7[10];
        if (unaff_r7[0xb] < (int)uVar7) {
          uVar6 = uVar7 + 5;
        }
        if (uVar6 == uVar11) {
          uVar6 = uVar6 + 1;
        }
        else {
          uVar11 = unaff_r7[10];
        }
      }
      func_0x0c06b0e8(6,0x2c6db915,0x2c6e44b8,0x2c6dca0d);
      func_0x0c3be5f2(*(undefined4 *)(*unaff_r4 + unaff_r11 * 4 + 0x1c),1,(int)(short)uVar11,
                      (int)(short)uVar6);
      uVar4 = *(undefined4 *)(*unaff_r4 + (uVar16 + 5) * 4);
      unaff_r7[5] = uVar16 + 5;
      uVar4 = func_0x0c2b4924(uVar4);
      func_0x0c1bafe2(uVar4,1,1,0x10);
      uVar4 = func_0x0c2b4924(*(undefined4 *)(*unaff_r4 + unaff_r7[5] * 4));
      func_0x0c1bafe2(uVar4,1,0x10f,0x10);
      unaff_r8 = func_0x0c2f3b20(0x200c9ca4);
      unaff_r7[4] = uVar6 - uVar11;
      sVar2 = *(short *)(unaff_r8 + 8);
      uVar7 = (int)((uVar6 - *(byte *)(unaff_r7[9] + 10)) * 0x82) / unaff_r7[4] + 0x15;
      iVar14 = *unaff_r4;
      unaff_r7[3] = uVar7 & 0xffff;
      iVar8 = (int)(short)((short)uVar7 - sVar2 / 2);
      uVar4 = func_0x0c1bf09c(*(undefined4 *)(iVar14 + unaff_r7[5] * 4));
      func_0x0c1baf58(uVar4,0x104,2);
      func_0x0c1c2faa(uVar4,1,0);
      func_0x0c1c2f9a(uVar4,0xffff2750,0);
      func_0x0c1bafe2(uVar4,1,0x12,(int)(short)unaff_r7[3]);
      uVar4 = func_0x0c1debbc(*(undefined4 *)(*unaff_r4 + unaff_r7[5] * 4));
      func_0x0c1c305a(uVar4,unaff_r8,0);
      func_0x0c1c303a(uVar4,0xffff2750,0);
      func_0x0c1e4450(uVar4,0x2c7af0ac,*(undefined1 *)(unaff_r7[9] + 10));
      func_0x0c1bafe2(uVar4,1,0x117,iVar8);
      iVar14 = (int)*(short *)(unaff_r8 + 8) - ((int)*(short *)(unaff_r8 + 8) >> 0x1f);
      if (unaff_r7[8] == 1) {
        sVar2 = (short)((uint)(iVar14 * 0x8000) >> 0x10);
        sVar3 = -sVar2;
        sVar2 = ((short)((int)((uVar6 - unaff_r7[10]) * 0x82) / unaff_r7[4]) - sVar2) + 0x15;
      }
      else {
        sVar3 = (short)((uint)(iVar14 * 0x8000) >> 0x10);
        sVar2 = 0x97 - sVar3;
        sVar3 = (short)((int)((uVar6 - unaff_r7[0xb]) * 0x82) / unaff_r7[4]) - sVar3;
      }
      unaff_r9 = (int)(short)(sVar3 + 0x15);
      unaff_r5 = (int)sVar2;
      func_0x0c06b0e8(6,0x2c6db931,0x2c6e44b8,0x2c6dca0d);
      iVar14 = (int)*(short *)(unaff_r8 + 8);
    } while (((unaff_r9 - iVar14 <= iVar8) && (iVar8 <= unaff_r9 + iVar14)) ||
            ((unaff_r5 - iVar14 <= iVar8 && (iVar8 <= iVar14 + unaff_r5))));
    uVar4 = *(undefined4 *)(*unaff_r4 + (uVar16 + 5) * 4);
    unaff_r7[9] = uVar16 + 5;
    unaff_r10 = func_0x0c1debbc(uVar4);
    func_0x0c1c305a(unaff_r10,unaff_r8,0);
    func_0x0c1c303a(unaff_r10,0xff666666,0);
  } while( true );
}


