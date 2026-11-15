//  @ 0xc2cb784  (thumb)

void FUN_0c2cb784(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined8 uVar20;
  int iVar21;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_48;
  int iStack_44;
  uint auStack_40 [2];
  char acStack_38 [12];
  
  iVar21 = param_3;
  func_0x0c06b0e8(6,0x2c6db86a,0x2c6e44b8,0x2c6dcbf2,param_3);
  *(int *)(param_1 + 0x38) = param_3;
  iRam200d00b0 = func_0x0c071170(0x40);
  if (iRam200d00b0 == 0) {
    uVar7 = 0x2c6db87c;
  }
  else {
    func_0x0c066740(iRam200d00b0,0x40);
    if (param_3 == 0xc) {
      uVar7 = func_0x0c0645e0(0x2c6da6ea);
      uRam200cffcd = 2;
      uStack_54 = 3;
      iVar8 = 1;
    }
    else if (param_3 == 0xd) {
      uVar7 = func_0x0c0645e0(0x2c6da6f9);
      uRam200cffcd = 3;
      uStack_54 = 4;
      iVar8 = 2;
    }
    else {
      uVar7 = func_0x0c0645e0(0x2c6d8d2a);
      uRam200cffcd = 4;
      uStack_54 = 5;
      iVar8 = 3;
    }
    iVar9 = iRam200d00b0;
    iVar21 = 0;
    uVar7 = func_0x0c1f5500(param_2,uVar7,1,0,0);
    *(undefined4 *)(iVar9 + 0xc) = uVar7;
    func_0x0c1c2efa(param_2,0x20,0);
    func_0x0c1f01a2(*(undefined4 *)(iRam200d00b0 + 0xc),0xffffffff);
    func_0x0c3be6bc(param_2,1);
    func_0x0c1bbaba(param_2,0x10);
    uVar7 = func_0x0c1bf09c(param_2);
    func_0x0c1baf58(uVar7,0x150,0x1a8);
    func_0x0c1be9ee(uVar7,0);
    func_0x0c1f0074(uVar7,0,0);
    func_0x0c1c2efa(uVar7,0x28,0);
    uVar4 = func_0x0c1c13a8();
    func_0x0c1c2f3a(uVar7,uVar4,0);
    func_0x0c1c2faa(uVar7,0,0);
    func_0x0c1c2f4a(uVar7,0,0);
    func_0x0c1bafe2(uVar7,2,0,0x38);
    iRam200cff0c = func_0x0c0e4790(iVar8,0x200cff10);
    if (0 < iRam200cff0c) {
      func_0x0c06b0e8(6,0x2c6db8ce,0x2c6d8999,0x2c6dcbf2,iRam200cff10);
      func_0x0c06b0e8(6,0x2c6db8f2,0x2c6d8999,0x2c6dcbf2,iRam200cff0c);
      if (param_3 < 0xe) {
        if (param_3 < 0xc) {
          return;
        }
        for (uVar19 = 0; (iVar21 = iRam200d00b0, (int)uVar19 < iRam200cff0c && (uVar19 != 3));
            uVar19 = uVar19 + 1) {
          iVar10 = uVar19 * 0x15c + iRam200cff10;
          uVar4 = func_0x0c2a56ac(uVar7);
          *(undefined4 *)(iVar21 + (uVar19 + 4) * 4) = uVar4;
          iVar11 = uVar19 * 4;
          iVar13 = iRam200d00b0 + uVar19 * 4;
          uVar4 = func_0x0c3be4e4(*(undefined4 *)(iVar13 + 0x10));
          iVar9 = uVar19 + 6;
          iVar21 = iRam200d00b0 + iVar9 * 4;
          *(undefined4 *)(iVar13 + 0x1c) = uVar4;
          iVar14 = iVar9 * 4;
          func_0x0c1c30aa(*(undefined4 *)(iVar21 + 4),0);
          func_0x0c4295c8(*(undefined4 *)(iRam200d00b0 + iVar11 + 0x10),
                          *(undefined4 *)(iRam200d00b0 + iVar11 + 0x1c),0xffff2750);
          func_0x0c3be628(*(undefined4 *)(iRam200d00b0 + iVar14 + 4),0,2);
          func_0x0c459558(*(undefined4 *)(iRam200d00b0 + iVar14 + 4),2,2,2,1,100);
          func_0x0c459558(*(undefined4 *)(iRam200d00b0 + iVar14 + 4),1,2,2,1,0x40);
          iVar21 = iRam200d00b0 + iVar11;
          iVar13 = *(int *)(iVar21 + 0x1c);
          bVar1 = *(byte *)(iVar10 + 10);
          *(undefined1 *)(iVar13 + 0x89) = 1;
          *(ushort *)(iVar13 + 0x8a) = (ushort)bVar1;
          func_0x0c1c1158(*(undefined4 *)(iVar21 + 0x1c),&UNK_0c345161,0x1b,iVar10);
          func_0x0c1c2fda(*(undefined4 *)(iRam200d00b0 + iVar14 + 4),10,0x50000);
          func_0x0c429ff0(*(undefined4 *)(iRam200d00b0 + iVar14 + 4),0xc);
          uVar4 = func_0x0c3c0f74(*(undefined4 *)(iRam200d00b0 + iVar14 + 4),0xffff2750,1);
          func_0x0c3be588(*(undefined4 *)(iRam200d00b0 + iVar14 + 4),0x618);
          iVar21 = 0;
          iStack_48 = 1000;
          iStack_44 = 0;
          do {
            iVar13 = 0;
            do {
              uVar15 = 0;
              do {
                if ((int)((*(uint *)(iVar10 + (iVar21 * 8 + iVar13 + 6) * 4 + 4) >> (uVar15 & 0xff))
                         << 0x1f) < 0) {
                  iVar14 = uVar15 + iVar13 * 0x20;
                  func_0x0c3c3d90(*(undefined4 *)(iRam200d00b0 + iVar9 * 4 + 4),uVar4,
                                  (int)(short)iVar21,
                                  (int)(short)((short)(iVar13 * 0x20) + (short)uVar15));
                  if (iVar14 <= iStack_48) {
                    iStack_48 = iVar14;
                  }
                  if (iStack_44 < iVar14) {
                    iStack_44 = iVar14;
                  }
                }
                uVar15 = uVar15 + 1;
              } while (uVar15 != 0x20);
              iVar13 = iVar13 + 1;
            } while (iVar13 != 8);
            iVar21 = iVar21 + 1;
          } while (iVar21 != 10);
          uVar15 = (uint)*(byte *)(iVar10 + 10);
          iVar21 = iStack_44;
          iVar9 = iStack_48;
          if (iVar8 == 1) {
            if ((int)uVar15 < iStack_48) {
              iVar9 = uVar15 - 5;
            }
            if (iVar9 == iStack_44) {
              iVar9 = iVar9 + -1;
            }
          }
          else {
            if (iStack_44 < (int)uVar15) {
              iVar21 = uVar15 + 5;
            }
            if (iVar21 == iStack_48) {
              iVar21 = iVar21 + 1;
            }
          }
          func_0x0c06b0e8(6,0x2c6db915,0x2c6e44b8,0x2c6dca0d,iVar9,iVar21);
          func_0x0c3be5f2(*(undefined4 *)(iRam200d00b0 + uVar19 * 4 + 0x1c),1,(int)(short)iVar9,
                          (int)(short)iVar21);
          iVar14 = uVar19 + 4;
          uVar4 = func_0x0c2b4924(*(undefined4 *)(iRam200d00b0 + iVar14 * 4));
          func_0x0c1bafe2(uVar4,1,1,0x10);
          uVar4 = func_0x0c2b4924(*(undefined4 *)(iRam200d00b0 + iVar14 * 4));
          func_0x0c1bafe2(uVar4,1,0x10f,0x10);
          iVar13 = func_0x0c2f3b20(0x200c9ca4);
          iVar9 = iVar21 - iVar9;
          sVar2 = (short)((int)((iVar21 - (uint)*(byte *)(iVar10 + 10)) * 0x82) / iVar9) + 0x15;
          iVar17 = (int)(short)(sVar2 - *(short *)(iVar13 + 8) / 2);
          uVar4 = func_0x0c1bf09c(*(undefined4 *)(iRam200d00b0 + iVar14 * 4));
          func_0x0c1baf58(uVar4,0x104,2);
          func_0x0c1c2faa(uVar4,1,0);
          func_0x0c1c2f9a(uVar4,0xffff2750,0);
          func_0x0c1bafe2(uVar4,1,0x12,(int)sVar2);
          uVar4 = func_0x0c1debbc(*(undefined4 *)(iRam200d00b0 + iVar14 * 4));
          func_0x0c1c305a(uVar4,iVar13,0);
          func_0x0c1c303a(uVar4,0xffff2750,0);
          func_0x0c1e4450(uVar4,0x2c7af0ac,*(undefined1 *)(iVar10 + 10));
          func_0x0c1bafe2(uVar4,1,0x117,iVar17);
          iVar10 = (int)*(short *)(iVar13 + 8) - ((int)*(short *)(iVar13 + 8) >> 0x1f);
          if (iVar8 == 1) {
            sVar2 = (short)((uint)(iVar10 * 0x8000) >> 0x10);
            sVar3 = -sVar2;
            sVar2 = ((short)(((iVar21 - iStack_48) * 0x82) / iVar9) - sVar2) + 0x15;
          }
          else {
            sVar3 = (short)((uint)(iVar10 * 0x8000) >> 0x10);
            sVar2 = 0x97 - sVar3;
            sVar3 = (short)(((iVar21 - iStack_44) * 0x82) / iVar9) - sVar3;
          }
          iVar10 = (int)(short)(sVar3 + 0x15);
          iVar9 = (int)sVar2;
          func_0x0c06b0e8(6,0x2c6db931,0x2c6e44b8,0x2c6dca0d,iVar17,iVar10,iVar9,
                          (int)*(short *)(iVar13 + 8));
          iVar21 = (int)*(short *)(iVar13 + 8);
          if (((iVar17 < iVar10 - iVar21) || (iVar10 + iVar21 < iVar17)) &&
             ((iVar17 < iVar9 - iVar21 || (iVar21 + iVar9 < iVar17)))) {
            uVar4 = func_0x0c1debbc(*(undefined4 *)(iRam200d00b0 + (uVar19 + 4) * 4));
            func_0x0c1c305a(uVar4,iVar13,0);
            func_0x0c1c303a(uVar4,0xff666666,0);
            func_0x0c1e4450(uVar4,0x2c7af0ac,iStack_44);
            func_0x0c1bafe2(uVar4,1,0x117,iVar10);
            uVar4 = func_0x0c1debbc(*(undefined4 *)(iRam200d00b0 + (uVar19 + 4) * 4));
            func_0x0c1c305a(uVar4,iVar13,0);
            func_0x0c1c303a(uVar4,0xff666666,0);
            func_0x0c1e4450(uVar4,0x2c7af0ac,iStack_48);
            func_0x0c1bafe2(uVar4,1,0x117,iVar9);
          }
          iVar21 = iRam200d00b0;
          uVar15 = bRam200c9008 - 9 & 0xff;
          if (uVar15 < 0x16) {
            uVar4 = *(undefined4 *)(uVar15 * 4 + 0x2c6dc6a4);
            uVar16 = *(undefined4 *)(uVar15 * 4 + 0x2c6dc6fc);
          }
          else {
            uVar4 = 0x200c9088;
            uVar16 = 0x200ca520;
          }
          uVar5 = func_0x0c1f0224(uVar7);
          iVar9 = iRam200d00b0;
          iVar10 = uVar19 + 10;
          *(undefined4 *)(iVar21 + iVar10 * 4) = uVar5;
          uVar18 = *(undefined4 *)(iVar9 + iVar10 * 4);
          uVar5 = func_0x0c2f3b20(uVar4);
          uVar6 = func_0x0c1c13ec();
          func_0x0c1f1e9c(uVar18,uVar5,uVar6,0x2c7af0ac,iStack_48);
          uVar18 = *(undefined4 *)(iRam200d00b0 + iVar10 * 4);
          uVar5 = func_0x0c2f3b20(uVar4);
          uVar6 = func_0x0c1c13ec();
          func_0x0c1f1e9c(uVar18,uVar5,uVar6,0x2c62b0ac);
          uVar6 = *(undefined4 *)(iRam200d00b0 + iVar10 * 4);
          uVar4 = func_0x0c2f3b20(uVar4);
          uVar5 = func_0x0c1c13ec();
          func_0x0c1f1e9c(uVar6,uVar4,uVar5,0x2c7af0ac,iStack_44);
          uVar6 = *(undefined4 *)(iRam200d00b0 + iVar10 * 4);
          uVar4 = func_0x0c2f3b20(uVar16);
          uVar16 = func_0x0c1c13ec();
          uVar5 = func_0x0c0645fa(0x2c6ae80b,0x2c6ae7fa,iStack_44);
          func_0x0c1f1e9c(uVar6,uVar4,uVar16,uVar5);
          iVar21 = iRam200d00b0;
          iVar9 = iRam200d00b0 + iVar11;
          *(int *)(*(int *)(iVar9 + 0x28) + 0x10) = iStack_44;
          if (uVar19 == 0) {
            func_0x0c1bafe2(*(undefined4 *)(iVar21 + 0x10),2,0,0);
          }
          else {
            func_0x0c1bc8b8(*(undefined4 *)(iVar9 + 0x10),*(undefined4 *)(iVar21 + (uVar19 + 3) * 4)
                            ,0xe,0,0x76);
          }
          func_0x0c1bc8b8(*(undefined4 *)(iRam200d00b0 + iVar11 + 0x28),
                          *(undefined4 *)(iRam200d00b0 + iVar11 + 0x10),0xe,0,10);
          iVar21 = iRam200cff0c;
          if (2 < iRam200cff0c) {
            iVar21 = 3;
          }
          if (uVar19 < iVar21 - 1U) {
            uVar4 = func_0x0c1bf09c(uVar7);
            func_0x0c2f3a68();
            func_0x0c1baf58(uVar4,0x128,1);
            func_0x0c1c2f3a(uVar4,0xff262626,0);
            func_0x0c1bc8b8(uVar4,*(undefined4 *)(iRam200d00b0 + iVar10 * 4),0xe,0,10);
          }
        }
        uVar7 = func_0x0c1deba0(uVar7);
        iVar8 = iRam200d00b0;
        *(undefined4 *)(iVar21 + 0x3c) = uVar7;
        func_0x0c1bba44(*(undefined4 *)(iVar8 + 0x3c),2);
        func_0x0c1e17d8(*(undefined4 *)(iRam200d00b0 + 0x3c),0x2c6ad2b3);
        func_0x0c1c1158(*(undefined4 *)(iRam200d00b0 + 0x3c),&UNK_0c3448ed,7,uStack_54);
        uVar4 = 0x5a;
        uVar7 = *(undefined4 *)(iRam200d00b0 + (iRam200cff0c + 3) * 4);
      }
      else {
        if (param_3 != 0xe) {
          return;
        }
        for (iVar21 = 0; (iVar8 = iRam200d00b0, iVar21 < iRam200cff0c && (iVar21 != 3));
            iVar21 = iVar21 + 1) {
          iVar9 = iVar21 * 0x15c + iRam200cff10;
          uVar19 = *(uint *)(iVar9 + 0x14);
          uVar15 = *(uint *)(iVar9 + 0x18);
          auStack_40[1] = 0;
          auStack_40[0] = uVar19;
          iVar8 = func_0x0c0712b4(auStack_40);
          iVar11 = *(int *)(iVar8 + 0x10);
          uVar6 = *(undefined4 *)(iVar8 + 0xc);
          iVar10 = *(int *)(iVar8 + 8);
          uVar18 = *(undefined4 *)(iVar8 + 4);
          auStack_40[0] = *(uint *)(iVar9 + 0x18);
          auStack_40[1] = 0;
          func_0x0c0712b4(auStack_40);
          iVar13 = *(int *)(iVar8 + 8);
          uVar12 = *(undefined4 *)(iVar8 + 4);
          func_0x0c06b0e8(6,0x2c6db959,0x2c6e44b8,0x2c6dc8e5,uVar19,uVar15);
          iVar8 = iRam200d00b0;
          uVar4 = func_0x0c1bf09c(uVar7);
          iVar9 = iRam200d00b0;
          iVar14 = iVar21 + 10;
          *(undefined4 *)(iVar8 + iVar14 * 4) = uVar4;
          func_0x0c1baf58(*(undefined4 *)(iVar9 + iVar14 * 4),0x130,0x27d1);
          uVar16 = *(undefined4 *)(iRam200d00b0 + iVar14 * 4);
          uVar4 = func_0x0c1c13a8();
          func_0x0c1c2f3a(uVar16,uVar4,0);
          func_0x0c1be9ee(*(undefined4 *)(iRam200d00b0 + iVar14 * 4),0);
          func_0x0c1c2f3a(*(undefined4 *)(iRam200d00b0 + iVar14 * 4),0xff000000,0);
          uVar16 = *(undefined4 *)(iRam200d00b0 + iVar14 * 4);
          uVar4 = func_0x0c1c13a8();
          func_0x0c1c2f9a(uVar16,uVar4,0);
          func_0x0c1c2faa(*(undefined4 *)(iRam200d00b0 + iVar14 * 4),0,0);
          func_0x0c1f0074(*(undefined4 *)(iRam200d00b0 + iVar14 * 4),0,0);
          func_0x0c1bbaba(*(undefined4 *)(iRam200d00b0 + iVar14 * 4),0x10);
          uVar4 = func_0x0c1f0224(*(undefined4 *)(iRam200d00b0 + iVar14 * 4));
          func_0x0c1b913a(uVar4,0x130);
          uVar16 = func_0x0c2f3b20(0x200c9088);
          uVar5 = func_0x0c1c13ec();
          func_0x0c1f1e9c(uVar4,uVar16,uVar5,0x2c7af0ac,uVar15 / 0x3c - uVar19 / 0x3c);
          uVar16 = func_0x0c2f3b20(0x200ca520);
          uVar5 = func_0x0c0645fa(0x2c6d79dc,0x2c6d79d2,0);
          func_0x0c1f1e9c(uVar4,uVar16,0xff999999,0x2c6db979,uVar5,iVar11 + 1,uVar6);
          func_0x0c1bc8b8(uVar4,*(undefined4 *)(iRam200d00b0 + iVar14 * 4),1,0,0);
          uVar4 = func_0x0c1debbc(*(undefined4 *)(iRam200d00b0 + iVar14 * 4));
          func_0x0c1b913a(uVar4,0x130);
          uVar16 = func_0x0c2f3b20(0x200ca8d0);
          func_0x0c1c305a(uVar4,uVar16,0);
          func_0x0c1c308a(uVar4,1,0);
          func_0x0c1e44d8(uVar4,0);
          func_0x0c1c303a(uVar4,0xffff2750,0);
          func_0x0c2ea340(acStack_38,9);
          if (acStack_38[0] == '\x01') {
            if (iVar10 < 0xc) {
              if (iVar13 < 0xc) {
                uStack_50 = func_0x0c0645e0(0x2c6d474a);
                uVar16 = func_0x0c0645e0(0x2c6d474a);
                uVar20 = CONCAT44(uVar16,iVar13);
              }
              else {
                uStack_50 = func_0x0c0645e0(0x2c6d474a);
                uVar16 = func_0x0c0645e0(0x2c6d4760);
                uVar20 = func_0x0c2c48cc(iVar13,uVar16);
              }
            }
            else {
              iVar10 = func_0x0c2c48cc(iVar10);
              if (iVar13 < 0xc) {
                uStack_50 = func_0x0c0645e0(0x2c6d4760);
                uVar16 = func_0x0c0645e0(0x2c6d474a);
                uVar20 = CONCAT44(uVar16,iVar13);
              }
              else {
                uStack_50 = func_0x0c0645e0(0x2c6d4760);
                uVar16 = func_0x0c0645e0(0x2c6d4760);
                uVar20 = func_0x0c2c48cc(iVar13,uVar16);
              }
            }
            func_0x0c1e4450(uVar4,0x2c6db982,uStack_50,iVar10,uVar18,
                            (int)((ulonglong)uVar20 >> 0x20),(int)uVar20,uVar12);
          }
          else {
            func_0x0c1e4450(uVar4,0x2c6956f1,iVar10,uVar18,iVar13,uVar12);
          }
          func_0x0c1bc8b8(uVar4,*(undefined4 *)(iRam200d00b0 + iVar14 * 4),1,0,0x3c);
          if (iVar21 == 0) {
            func_0x0c1bafe2(*(undefined4 *)(iRam200d00b0 + 0x28),2,0,0x14);
          }
          else {
            func_0x0c1bc8b8(*(undefined4 *)(iRam200d00b0 + iVar14 * 4),
                            *(undefined4 *)(iRam200d00b0 + (iVar21 + 9) * 4),0xe,0,0x14);
          }
        }
        uVar4 = func_0x0c1debbc(uVar7);
        iVar21 = iRam200d00b0;
        *(undefined4 *)(iVar8 + 0x34) = uVar4;
        uVar16 = *(undefined4 *)(iVar21 + 0x34);
        uVar4 = func_0x0c2f3b20(0x200ca520);
        func_0x0c1c305a(uVar16,uVar4,0);
        func_0x0c1c303a(*(undefined4 *)(iRam200d00b0 + 0x34),0xff999999,0);
        func_0x0c1c308a(*(undefined4 *)(iRam200d00b0 + 0x34),1,0);
        func_0x0c1b913a(*(undefined4 *)(iRam200d00b0 + 0x34),0x130);
        uVar16 = *(undefined4 *)(iRam200d00b0 + 0x34);
        uVar4 = func_0x0c0645e0(0x2c6da257);
        func_0x0c1e3e08(uVar16,uVar4);
        func_0x0c1bc8b8(*(undefined4 *)(iRam200d00b0 + 0x34),
                        *(undefined4 *)(iRam200d00b0 + (iRam200cff0c + 9) * 4),0xe,0,0x20);
        iVar21 = iRam200d00b0;
        uVar7 = func_0x0c1deba0(uVar7);
        iVar8 = iRam200d00b0;
        *(undefined4 *)(iVar21 + 0x3c) = uVar7;
        func_0x0c1bba44(*(undefined4 *)(iVar8 + 0x3c),2);
        func_0x0c1e17d8(*(undefined4 *)(iRam200d00b0 + 0x3c),0x2c6ad2b3);
        func_0x0c1c1158(*(undefined4 *)(iRam200d00b0 + 0x3c),&UNK_0c3448ed,7,uStack_54);
        uVar4 = 0x20;
        uVar7 = *(undefined4 *)(iRam200d00b0 + 0x34);
      }
      func_0x0c1bc8b8(*(undefined4 *)(iRam200d00b0 + 0x3c),uVar7,0xe,0,uVar4);
      return;
    }
    uVar7 = 0x2c6db8b3;
  }
  func_0x0c06b0e8(6,uVar7,0x2c6e44b8,0x2c6dcbf2,iVar21);
  return;
}


