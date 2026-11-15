//  @ 0xc2b5118  (thumb)

void FUN_0c2b5118(int param_1,int param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uStack_3c;
  uint uStack_34;
  
  iVar5 = iRam200cf67c;
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c6d56e7,0x2c6d9425,0x2c6d74d5);
  }
  else {
    uVar4 = func_0x0c2a56ac();
    *(undefined4 *)(iVar5 + (param_2 + 2) * 4) = uVar4;
    iVar8 = param_2 * 4;
    iVar11 = iRam200cf67c + param_2 * 4;
    uVar4 = func_0x0c3be4e4(*(undefined4 *)(iVar11 + 8));
    iVar5 = iRam200cf67c;
    *(undefined4 *)(iVar11 + 0x14) = uVar4;
    func_0x0c4295c8(*(undefined4 *)(iVar5 + iVar8 + 8),*(undefined4 *)(iVar5 + iVar8 + 0x14),
                    0xffff2750);
    iVar5 = *(int *)(iRam200cf67c + (param_2 + 4) * 4 + 4);
    *(undefined2 *)(iVar5 + 0x74) = 0;
    *(undefined2 *)(iVar5 + 0x78) = 9;
    iVar12 = (param_2 + 4) * 4;
    func_0x0c3be500();
    func_0x0c459558(*(undefined4 *)(iRam200cf67c + iVar12 + 4),2,2,2,1,0x32);
    iVar9 = iRam200cf67c + iVar8;
    iVar11 = param_2 * 0xc4;
    iVar5 = *(int *)(iVar9 + 0x14);
    bVar1 = *(byte *)(iRam200cf5f4 + iVar11 + 5);
    *(undefined1 *)(iVar5 + 0x89) = 1;
    *(ushort *)(iVar5 + 0x8a) = (ushort)bVar1;
    func_0x0c3be628(*(undefined4 *)(iVar9 + 0x14),0,2);
    func_0x0c1c1158(*(undefined4 *)(iRam200cf67c + iVar12 + 4),&UNK_0c3356f5,0x1b,
                    iRam200cf5f4 + iVar11);
    func_0x0c1c2fda(*(undefined4 *)(iRam200cf67c + iVar12 + 4),0xb,0x50000);
    func_0x0c429ff0(*(undefined4 *)(iRam200cf67c + iVar12 + 4),10);
    iVar5 = func_0x0c3c0f74(*(undefined4 *)(iRam200cf67c + iVar12 + 4),0xffff2750,1);
    func_0x0c459558(*(undefined4 *)(iRam200cf67c + iVar12 + 4),1,2,2,0,0x32);
    func_0x0c3be588(*(undefined4 *)(iRam200cf67c + iVar12 + 4),1000);
    uVar4 = *(undefined4 *)(iRam200cf67c + iVar12 + 4);
    *(undefined2 *)(iVar5 + 0xc) = 1;
    func_0x0c3be500(uVar4);
    iVar9 = 0;
    uStack_3c = 0;
    uStack_34 = 0xff;
    do {
      iVar12 = 0;
      do {
        uVar13 = 0;
        do {
          if ((int)((*(uint *)(iRam200cf5f4 + (iVar12 + iVar9 * 4 + 8) * 4 + iVar11 + 4) >>
                    (uVar13 & 0xff)) << 0x1f) < 0) {
            func_0x0c3c3d90(*(undefined4 *)(iRam200cf67c + param_2 * 4 + 0x14),iVar5,
                            (int)(short)iVar9,(int)(short)((short)(iVar12 * 0x20) + (short)uVar13));
            uVar10 = uVar13 + iVar12 * 0x20;
            func_0x0c06b0e8(6,0x2c6d1732,0x2c6d572c,0x2c6d74d5,iVar9,uVar10);
            if ((int)uVar10 <= (int)uStack_34) {
              uStack_34 = uVar10;
            }
            if ((int)uStack_3c < (int)uVar10) {
              uStack_3c = uVar10;
            }
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 != 0x20);
        iVar12 = iVar12 + 1;
      } while (iVar12 != 4);
      iVar9 = iVar9 + 1;
    } while (iVar9 != 10);
    uVar13 = (uint)*(byte *)(iRam200cf5f4 + iVar11 + 5);
    iVar5 = param_2 + 2;
    if ((int)uVar13 < (int)uStack_3c) {
      uVar13 = uStack_3c;
    }
    if (uVar13 == uStack_34) {
      uVar13 = uStack_34 + 1;
    }
    uVar4 = FUN_0c2b4924(*(undefined4 *)(iRam200cf67c + iVar5 * 4));
    func_0x0c1bafe2(uVar4,1,1,0x10);
    uVar4 = FUN_0c2b4924(*(undefined4 *)(iRam200cf67c + iVar5 * 4));
    func_0x0c1bafe2(uVar4,1,0x10f,0x10);
    iVar9 = func_0x0c2f3b20(0x200c9ca4);
    iVar12 = uVar13 - uStack_34;
    sVar2 = *(short *)(iVar9 + 8);
    bVar1 = *(byte *)(iRam200cf5f4 + iVar11 + 5);
    uVar4 = func_0x0c1bf09c(*(undefined4 *)(iRam200cf67c + iVar5 * 4));
    func_0x0c1baf58(uVar4,0x106,2);
    sVar3 = (short)((int)((uVar13 - bVar1) * 0x82) / iVar12) + 0x15;
    func_0x0c1c2faa(uVar4,1,0);
    func_0x0c1c2f9a(uVar4,0xffff2750,0);
    func_0x0c1bafe2(uVar4,1,0xe,(int)sVar3);
    uVar4 = func_0x0c1debbc(*(undefined4 *)(iRam200cf67c + iVar5 * 4));
    func_0x0c1c305a(uVar4,iVar9,0);
    func_0x0c1c303a(uVar4,0xffff2750,0);
    func_0x0c1e4450(uVar4,0x2c7af0ac,*(undefined1 *)(iRam200cf5f4 + iVar11 + 5));
    func_0x0c1bafe2(uVar4,1,0x11e,(int)(short)(sVar3 - sVar2 / 2));
    func_0x0c3be5f2(*(undefined4 *)(iRam200cf67c + param_2 * 4 + 0x14),1,(int)(short)uStack_34,
                    (int)(short)uVar13);
    uVar4 = func_0x0c1debbc(*(undefined4 *)(iRam200cf67c + iVar5 * 4));
    uVar6 = func_0x0c2f3b20(0x200ceb60);
    func_0x0c1c305a(uVar4,uVar6,0);
    func_0x0c1c303a(uVar4,0xff999999,0);
    func_0x0c1e4450(uVar4,0x2c7af0ac,uStack_3c);
    uVar6 = func_0x0c1debbc(*(undefined4 *)(iRam200cf67c + iVar5 * 4));
    uVar7 = func_0x0c2f3b20(0x200ceb60);
    func_0x0c1c305a(uVar6,uVar7,0);
    func_0x0c1c303a(uVar6,0xff999999,0);
    func_0x0c1e4450(uVar6,0x2c7af0ac,uStack_34);
    func_0x0c1bafe2(uVar6,0,0x11e,0x8b);
    iVar14 = (int)((uVar13 - *(byte *)(iRam200cf5f4 + iVar11 + 5)) * 0x90) / iVar12 + 0xd;
    iVar11 = (int)((uVar13 - uStack_3c) * 0x90) / iVar12 + 0xd;
    func_0x0c06b0e8(6,0x2c6d5737,0x2c6d182b,0x2c6d74d5,iVar14,iVar11);
    if ((iVar11 < iVar14 - ((int)*(short *)(iVar9 + 8) - (int)*(short *)(iVar9 + 10))) ||
       ((*(short *)(iVar9 + 8) + iVar14) - (int)*(short *)(iVar9 + 10) < iVar11)) {
      func_0x0c1bafe2(uVar4,0,0x11e,(int)(short)iVar11);
    }
    else {
      func_0x0c1bba44(uVar4,1);
      func_0x0c1bba44(uVar6,1);
    }
    iVar11 = iRam200cf67c;
    uVar4 = func_0x0c3beedc(param_1);
    iVar9 = iRam200cf67c;
    iVar12 = param_2 + 8;
    *(undefined4 *)(iVar11 + iVar12 * 4) = uVar4;
    func_0x0c1c30aa(*(undefined4 *)(iVar9 + iVar12 * 4),0);
    uVar6 = *(undefined4 *)(iRam200cf67c + iVar12 * 4);
    uVar4 = func_0x0c2f3b20(0x200c9088);
    func_0x0c3c8384(uVar6,uVar4,0x2c7af0ac,uStack_34);
    uVar6 = *(undefined4 *)(iRam200cf67c + iVar12 * 4);
    uVar4 = func_0x0c2f3b20(0x200c9c9c);
    func_0x0c3c8384(uVar6,uVar4,0x2c64bb12,0x2c63643d);
    uVar6 = *(undefined4 *)(iRam200cf67c + iVar12 * 4);
    uVar4 = func_0x0c2f3b20(0x200c9088);
    func_0x0c3c8384(uVar6,uVar4,0x2c64bb12,0x2c62b0ac);
    uVar6 = *(undefined4 *)(iRam200cf67c + iVar12 * 4);
    uVar4 = func_0x0c2f3b20(0x200c9088);
    func_0x0c3c8384(uVar6,uVar4,0x2c7af0ac,uStack_3c);
    uVar6 = *(undefined4 *)(iRam200cf67c + iVar12 * 4);
    uVar4 = func_0x0c2f3b20(0x200c9c9c);
    func_0x0c3c8384(uVar6,uVar4,0x2c64bb12,0x2c63643d);
    if (param_2 == 0) {
      func_0x0c1bafe2(*(undefined4 *)(iRam200cf67c + 8),2,0,0x40);
    }
    else {
      func_0x0c1bc8b8(*(undefined4 *)(iRam200cf67c + iVar8 + 8),
                      *(undefined4 *)(iRam200cf67c + iVar8 + 4),0xe,0,0x76);
    }
    func_0x0c1bc8b8(*(undefined4 *)(iRam200cf67c + iVar8 + 0x20),
                    *(undefined4 *)(iRam200cf67c + iVar8 + 8),0xe,0,10);
    if (2 < param_3) {
      param_3 = 3;
    }
    if (param_2 < param_3 + -1) {
      uVar4 = func_0x0c1bf09c(param_1);
      func_0x0c2f3a68();
      func_0x0c1baf58(uVar4,0x128,1);
      func_0x0c1c2f3a(uVar4,0xff333333,0);
      func_0x0c1bc8b8(uVar4,*(undefined4 *)(iRam200cf67c + iVar5 * 4),0xe,0,0x54);
    }
  }
  return;
}


