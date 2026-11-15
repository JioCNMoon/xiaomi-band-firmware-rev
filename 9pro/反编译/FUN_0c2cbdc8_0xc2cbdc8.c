//  @ 0xc2cbdc8  (thumb)

void FUN_0c2cbdc8(int param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *unaff_r4;
  int iVar10;
  int iVar11;
  uint uVar12;
  int unaff_r5;
  int *unaff_r7;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  uint unaff_r11;
  uint uVar16;
  
  while( true ) {
    func_0x0c1bc8b8(*(undefined4 *)(param_1 + 0x28),param_2,0xe,0);
    iVar8 = iRam200cff0c;
    if (2 < iRam200cff0c) {
      iVar8 = 3;
    }
    if (unaff_r11 < iVar8 - 1U) {
      uVar6 = func_0x0c1bf09c();
      func_0x0c2f3a68();
      func_0x0c1baf58(uVar6,0x128,1);
      func_0x0c1c2f3a(uVar6,0xff262626,0);
      func_0x0c1bc8b8(uVar6,*(undefined4 *)(*unaff_r4 + unaff_r5 * 4),0xe,0);
    }
    uVar16 = unaff_r11 + 1;
    iVar8 = *unaff_r4;
    if ((iRam200cff0c <= (int)uVar16) || (uVar16 == 3)) break;
    unaff_r7[9] = uVar16 * 0x15c + iRam200cff10;
    uVar6 = func_0x0c2a56ac();
    *(undefined4 *)(iVar8 + (unaff_r11 + 5) * 4) = uVar6;
    iVar10 = *unaff_r4 + uVar16 * 4;
    uVar6 = *(undefined4 *)(iVar10 + 0x10);
    unaff_r7[6] = uVar16 * 4;
    uVar6 = func_0x0c3be4e4(uVar6);
    iVar9 = *unaff_r4;
    iVar8 = unaff_r11 + 7;
    *(undefined4 *)(iVar10 + 0x1c) = uVar6;
    unaff_r7[5] = iVar8;
    iVar11 = iVar8 * 4;
    func_0x0c1c30aa(*(undefined4 *)(iVar9 + iVar8 * 4 + 4),0);
    func_0x0c4295c8(*(undefined4 *)(*unaff_r4 + unaff_r7[6] + 0x10),
                    *(undefined4 *)(*unaff_r4 + unaff_r7[6] + 0x1c),0xffff2750);
    func_0x0c3be628(*(undefined4 *)(*unaff_r4 + iVar11 + 4),0,2);
    func_0x0c459558(*(undefined4 *)(*unaff_r4 + iVar11 + 4),2,2);
    func_0x0c459558(*(undefined4 *)(*unaff_r4 + iVar11 + 4),1,2);
    iVar9 = unaff_r7[6];
    iVar8 = *unaff_r4;
    iVar10 = *(int *)(iVar8 + iVar9 + 0x1c);
    bVar1 = *(byte *)(unaff_r7[9] + 10);
    *(undefined1 *)(iVar10 + 0x89) = 1;
    *(ushort *)(iVar10 + 0x8a) = (ushort)bVar1;
    func_0x0c1c1158(*(undefined4 *)(iVar8 + iVar9 + 0x1c),&UNK_0c345161,0x1b,unaff_r7[9]);
    func_0x0c1c2fda(*(undefined4 *)(*unaff_r4 + iVar11 + 4),10,0x50000);
    func_0x0c429ff0(*(undefined4 *)(*unaff_r4 + iVar11 + 4),0xc);
    uVar6 = func_0x0c3c0f74(*(undefined4 *)(*unaff_r4 + iVar11 + 4),0xffff2750,1);
    func_0x0c3be588(*(undefined4 *)(*unaff_r4 + iVar11 + 4),0x618);
    iVar8 = 0;
    unaff_r7[10] = 1000;
    unaff_r7[0xb] = 0;
    do {
      iVar9 = 0;
      unaff_r7[2] = iVar8 << 3;
      do {
        unaff_r7[4] = iVar9 << 5;
        unaff_r7[3] = (uint)*(ushort *)(unaff_r7 + 4);
        uVar12 = 0;
        unaff_r7[1] = unaff_r7[9] + (unaff_r7[2] + iVar9 + 6) * 4;
        iVar10 = (int)(short)iVar8;
        do {
          if ((int)((*(uint *)(unaff_r7[1] + 4) >> (uVar12 & 0xff)) << 0x1f) < 0) {
            iVar14 = uVar12 + unaff_r7[4];
            uVar4 = *(undefined4 *)(*unaff_r4 + unaff_r7[5] * 4 + 4);
            *unaff_r7 = iVar10;
            func_0x0c3c3d90(uVar4,uVar6,iVar10,(int)(short)((short)unaff_r7[3] + (short)uVar12));
            iVar10 = *unaff_r7;
            iVar11 = unaff_r7[10];
            if (iVar14 <= unaff_r7[10]) {
              iVar11 = iVar14;
            }
            unaff_r7[10] = iVar11;
            iVar11 = unaff_r7[0xb];
            if (unaff_r7[0xb] < iVar14) {
              iVar11 = iVar14;
            }
            unaff_r7[0xb] = iVar11;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 != 0x20);
        iVar9 = iVar9 + 1;
      } while (iVar9 != 8);
      iVar8 = iVar8 + 1;
    } while (iVar8 != 10);
    uVar12 = (uint)*(byte *)(unaff_r7[9] + 10);
    if (unaff_r7[8] == 1) {
      uVar13 = uVar12;
      if (unaff_r7[10] <= (int)uVar12) {
        uVar13 = unaff_r7[10];
      }
      uVar7 = unaff_r7[0xb];
      if ((int)uVar12 < unaff_r7[10]) {
        uVar13 = uVar13 - 5;
      }
      if (uVar13 == uVar7) {
        uVar13 = uVar13 - 1;
      }
      else {
        uVar7 = unaff_r7[0xb];
      }
    }
    else {
      uVar7 = 0x20;
      if ((int)uVar12 <= unaff_r7[0xb]) {
        uVar7 = unaff_r7[0xb];
      }
      uVar13 = unaff_r7[10];
      if (unaff_r7[0xb] < (int)uVar12) {
        uVar7 = uVar12 + 5;
      }
      if (uVar7 == uVar13) {
        uVar7 = uVar7 + 1;
      }
      else {
        uVar13 = unaff_r7[10];
      }
    }
    func_0x0c06b0e8(6,0x2c6db915,0x2c6e44b8,0x2c6dca0d);
    func_0x0c3be5f2(*(undefined4 *)(*unaff_r4 + uVar16 * 4 + 0x1c),1,(int)(short)uVar13,
                    (int)(short)uVar7);
    uVar6 = *(undefined4 *)(*unaff_r4 + (unaff_r11 + 5) * 4);
    unaff_r7[5] = unaff_r11 + 5;
    uVar6 = func_0x0c2b4924(uVar6);
    func_0x0c1bafe2(uVar6,1,1,0x10);
    uVar6 = func_0x0c2b4924(*(undefined4 *)(*unaff_r4 + unaff_r7[5] * 4));
    func_0x0c1bafe2(uVar6,1,0x10f,0x10);
    iVar8 = func_0x0c2f3b20(0x200c9ca4);
    unaff_r7[4] = uVar7 - uVar13;
    sVar2 = *(short *)(iVar8 + 8);
    uVar12 = (int)((uVar7 - *(byte *)(unaff_r7[9] + 10)) * 0x82) / unaff_r7[4] + 0x15;
    iVar9 = *unaff_r4;
    unaff_r7[3] = uVar12 & 0xffff;
    iVar10 = (int)(short)((short)uVar12 - sVar2 / 2);
    uVar6 = func_0x0c1bf09c(*(undefined4 *)(iVar9 + unaff_r7[5] * 4));
    func_0x0c1baf58(uVar6,0x104,2);
    func_0x0c1c2faa(uVar6,1,0);
    func_0x0c1c2f9a(uVar6,0xffff2750,0);
    func_0x0c1bafe2(uVar6,1,0x12,(int)(short)unaff_r7[3]);
    uVar6 = func_0x0c1debbc(*(undefined4 *)(*unaff_r4 + unaff_r7[5] * 4));
    func_0x0c1c305a(uVar6,iVar8,0);
    func_0x0c1c303a(uVar6,0xffff2750,0);
    func_0x0c1e4450(uVar6,0x2c7af0ac,*(undefined1 *)(unaff_r7[9] + 10));
    func_0x0c1bafe2(uVar6,1,0x117,iVar10);
    iVar9 = (int)*(short *)(iVar8 + 8) - ((int)*(short *)(iVar8 + 8) >> 0x1f);
    if (unaff_r7[8] == 1) {
      sVar2 = (short)((uint)(iVar9 * 0x8000) >> 0x10);
      sVar3 = -sVar2;
      sVar2 = ((short)((int)((uVar7 - unaff_r7[10]) * 0x82) / unaff_r7[4]) - sVar2) + 0x15;
    }
    else {
      sVar3 = (short)((uint)(iVar9 * 0x8000) >> 0x10);
      sVar2 = 0x97 - sVar3;
      sVar3 = (short)((int)((uVar7 - unaff_r7[0xb]) * 0x82) / unaff_r7[4]) - sVar3;
    }
    iVar14 = (int)(short)(sVar3 + 0x15);
    iVar11 = (int)sVar2;
    func_0x0c06b0e8(6,0x2c6db931,0x2c6e44b8,0x2c6dca0d);
    iVar9 = (int)*(short *)(iVar8 + 8);
    if (((iVar10 < iVar14 - iVar9) || (iVar14 + iVar9 < iVar10)) &&
       ((iVar10 < iVar11 - iVar9 || (iVar9 + iVar11 < iVar10)))) {
      uVar6 = *(undefined4 *)(*unaff_r4 + (unaff_r11 + 5) * 4);
      unaff_r7[9] = unaff_r11 + 5;
      uVar6 = func_0x0c1debbc(uVar6);
      func_0x0c1c305a(uVar6,iVar8,0);
      func_0x0c1c303a(uVar6,0xff666666,0);
      func_0x0c1e4450(uVar6,0x2c7af0ac,unaff_r7[0xb]);
      func_0x0c1bafe2(uVar6,1,0x117,iVar14);
      uVar6 = func_0x0c1debbc(*(undefined4 *)(*unaff_r4 + unaff_r7[9] * 4));
      func_0x0c1c305a(uVar6,iVar8,0);
      func_0x0c1c303a(uVar6,0xff666666,0);
      func_0x0c1e4450(uVar6,0x2c7af0ac,unaff_r7[10]);
      func_0x0c1bafe2(uVar6,1,0x117,iVar11);
    }
    iVar8 = *unaff_r4;
    uVar12 = bRam200c9008 - 9 & 0xff;
    if (uVar12 < 0x16) {
      uVar6 = *(undefined4 *)(uVar12 * 4 + 0x2c6dc6a4);
      uVar4 = *(undefined4 *)(uVar12 * 4 + 0x2c6dc6fc);
    }
    else {
      uVar6 = 0x200c9088;
      uVar4 = 0x200ca520;
    }
    uVar5 = func_0x0c1f0224();
    unaff_r5 = unaff_r11 + 0xb;
    iVar9 = *unaff_r4;
    *(undefined4 *)(iVar8 + unaff_r5 * 4) = uVar5;
    uVar15 = *(undefined4 *)(iVar9 + unaff_r5 * 4);
    iVar8 = func_0x0c2f3b20(uVar6);
    unaff_r7[9] = iVar8;
    uVar5 = func_0x0c1c13ec();
    func_0x0c1f1e9c(uVar15,unaff_r7[9],uVar5,0x2c7af0ac);
    uVar15 = *(undefined4 *)(*unaff_r4 + unaff_r5 * 4);
    iVar8 = func_0x0c2f3b20(uVar6);
    unaff_r7[10] = iVar8;
    uVar5 = func_0x0c1c13ec();
    func_0x0c1f1e9c(uVar15,unaff_r7[10],uVar5,0x2c62b0ac);
    uVar5 = *(undefined4 *)(*unaff_r4 + unaff_r5 * 4);
    iVar8 = func_0x0c2f3b20(uVar6);
    unaff_r7[10] = iVar8;
    uVar6 = func_0x0c1c13ec();
    func_0x0c1f1e9c(uVar5,unaff_r7[10],uVar6,0x2c7af0ac);
    uVar15 = *(undefined4 *)(*unaff_r4 + unaff_r5 * 4);
    uVar6 = func_0x0c2f3b20(uVar4);
    uVar4 = func_0x0c1c13ec();
    uVar5 = func_0x0c0645fa(0x2c6ae80b,0x2c6ae7fa,unaff_r7[0xb]);
    func_0x0c1f1e9c(uVar15,uVar6,uVar4,uVar5);
    iVar9 = unaff_r7[6];
    iVar8 = *unaff_r4;
    *(int *)(*(int *)(iVar8 + iVar9 + 0x28) + 0x10) = unaff_r7[0xb];
    if (uVar16 == 0) {
      func_0x0c1bafe2(*(undefined4 *)(iVar8 + 0x10),2,0,0);
    }
    else {
      func_0x0c1bc8b8(*(undefined4 *)(iVar8 + iVar9 + 0x10),
                      *(undefined4 *)(iVar8 + (unaff_r11 + 4) * 4),0xe,0);
    }
    param_1 = *unaff_r4 + unaff_r7[6];
    param_2 = *(undefined4 *)(param_1 + 0x10);
    unaff_r11 = uVar16;
  }
  uVar6 = func_0x0c1deba0();
  iVar9 = *unaff_r4;
  *(undefined4 *)(iVar8 + 0x3c) = uVar6;
  func_0x0c1bba44(*(undefined4 *)(iVar9 + 0x3c),2);
  func_0x0c1e17d8(*(undefined4 *)(*unaff_r4 + 0x3c),0x2c6ad2b3);
  func_0x0c1c1158(*(undefined4 *)(*unaff_r4 + 0x3c),&UNK_0c3448ed,7,unaff_r7[7]);
  func_0x0c1bc8b8(*(undefined4 *)(*unaff_r4 + 0x3c),
                  *(undefined4 *)(*unaff_r4 + (iRam200cff0c + 3) * 4),0xe,0);
  return;
}


