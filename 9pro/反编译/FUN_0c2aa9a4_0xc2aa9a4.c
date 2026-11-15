//  @ 0xc2aa9a4  (thumb)

void FUN_0c2aa9a4(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  uint uStack_8c;
  uint uStack_88;
  int iStack_84;
  undefined4 *puStack_7c;
  uint uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [64];
  
  if (param_1 == 0) {
    uVar6 = 0x2c6d1605;
LAB_0c2aa9ba:
    func_0x0c06b0e8(3,uVar6,0x2c6d2b51,0x2c6d1e4d);
    return;
  }
  func_0x0c06b470(&uStack_78);
  uVar18 = FUN_0c2a5580();
  iRam200cf190 = func_0x0c071170(0x34);
  if (iRam200cf190 == 0) {
    uVar6 = 0x2c6d1623;
    iRam200cf190 = 0;
    goto LAB_0c2aa9ba;
  }
  func_0x0c066740(iRam200cf190,0x34);
  iVar2 = iRam200cf190;
  uVar6 = func_0x0c1bf09c(param_1);
  iVar14 = iRam200cf190;
  *(undefined4 *)(iVar2 + 4) = uVar6;
  func_0x0c1baf58(*(undefined4 *)(iVar14 + 4),0x150,0x1e0);
  func_0x0c1c2faa(*(undefined4 *)(iRam200cf190 + 4),0);
  func_0x0c1f0074(*(undefined4 *)(iRam200cf190 + 4),0);
  uVar13 = *(undefined4 *)(iRam200cf190 + 4);
  uVar6 = func_0x0c1c13a8();
  func_0x0c1c2f3a(uVar13,uVar6,0);
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf190 + 4),2,0);
  uVar13 = *(undefined4 *)(iRam200cf190 + 4);
  uVar6 = func_0x0c0645e0(0x2c6d31a9);
  iVar2 = iRam200cf190;
  uVar6 = FUN_0c2a4fc4(uVar13,uVar6,&UNK_0c3296dd,param_1);
  iVar14 = iRam200cf190;
  *(undefined4 *)(iVar2 + 0x20) = uVar6;
  func_0x0c1baf58(*(undefined4 *)(iVar14 + 0x20),0x144,0x50);
  uVar6 = func_0x0c3bda80(*(undefined4 *)(iRam200cf190 + 0x20));
  func_0x0c1c303a(uVar6,0xff00dcc7,0);
  func_0x0c1bafe2(*(undefined4 *)(iRam200cf190 + 0x20),5,0,0xfffffffc);
  puStack_7c = (undefined4 *)0x0;
  iVar2 = func_0x0c4536d4(&puStack_7c);
  puVar5 = puStack_7c;
  if ((iVar2 < 1) || (puStack_7c[5] == 0)) {
    func_0x0c06b0e8(6,0x2c6d1647,0x2c6d2b51,0x2c6d1e4d);
    iVar2 = iRam200cf190;
    uVar6 = func_0x0c1deba0(*(undefined4 *)(iRam200cf190 + 4));
    iVar14 = iRam200cf190;
    *(undefined4 *)(iVar2 + 0x2c) = uVar6;
    func_0x0c1e17d8(*(undefined4 *)(iVar14 + 0x2c),0x2c6d166c);
    func_0x0c1bafe2(*(undefined4 *)(iRam200cf190 + 0x2c),2,0,0x8d);
    iVar2 = iRam200cf190;
    uVar6 = func_0x0c1debbc(*(undefined4 *)(iRam200cf190 + 4));
    iVar14 = iRam200cf190;
    *(undefined4 *)(iVar2 + 0x28) = uVar6;
    func_0x0c1b913a(*(undefined4 *)(iVar14 + 0x28),0x130);
    uVar13 = *(undefined4 *)(iRam200cf190 + 0x28);
    uVar6 = func_0x0c2f3b20(0x200c90b8);
    func_0x0c1c305a(uVar13,uVar6,0);
    func_0x0c1c303a(*(undefined4 *)(iRam200cf190 + 0x28),0xff999999,0);
    uVar13 = *(undefined4 *)(iRam200cf190 + 0x28);
    uVar6 = func_0x0c0645e0(0x2c6d1699);
    func_0x0c1e3e08(uVar13,uVar6);
    func_0x0c1c308a(*(undefined4 *)(iRam200cf190 + 0x28),2,0);
    uVar8 = 0x10d;
    uVar7 = 0;
    uVar13 = 2;
    uVar6 = *(undefined4 *)(iRam200cf190 + 0x28);
  }
  else {
    func_0x0c06b0e8(6,0x2c6d16aa,0x2c6d2b51,0x2c6d1e4d);
    iVar2 = iRam200cf190;
    uVar6 = func_0x0c3c8688(*(undefined4 *)(iRam200cf190 + 4));
    iVar14 = iRam200cf190;
    *(undefined4 *)(iVar2 + 0xc) = uVar6;
    iVar2 = func_0x0c3cf58c(*(undefined4 *)(iVar14 + 0xc),0x150,0xd0);
    if (iVar2 == 0) {
      func_0x0c06b0e8(6,0x2c6d16cc,0x2c6d16be,0x2c6d1e4d);
      func_0x0c1c2784(*(undefined4 *)(iRam200cf190 + 0xc));
      iVar14 = iRam200cf190;
      uVar6 = func_0x0c2a56ac(*(undefined4 *)(iRam200cf190 + 4));
      iVar3 = iRam200cf190;
      *(undefined4 *)(iVar14 + 0xc) = uVar6;
      uVar6 = *(undefined4 *)(iVar3 + 0xc);
    }
    else {
      func_0x0c06b0e8(6,0x2c6d16e6,0x2c6d16be,0x2c6d1e4d);
      func_0x0c1bc8b8(*(undefined4 *)(iRam200cf190 + 0xc),*(undefined4 *)(iRam200cf190 + 4),2,0,0x38
                     );
      func_0x0c1c309a(*(undefined4 *)(iRam200cf190 + 0xc),0x18,0);
      uVar6 = func_0x0c3c86d4(*(undefined4 *)(iRam200cf190 + 0xc));
      func_0x0c2f3a00();
      uVar6 = func_0x0c1bf09c(uVar6);
      func_0x0c1baf58(uVar6,0x148,0xd0);
      func_0x0c2f3a00(uVar6);
      func_0x0c1c309a(uVar6,0x18,0);
      func_0x0c1c2f3a(uVar6,0xff1a1a1a,0);
      func_0x0c1bafe2(uVar6,2,0,0);
      uVar13 = *(undefined4 *)(*(int *)(iRam200cf190 + 0xc) + 0x50);
      iVar14 = func_0x0c1c1348(uVar6);
      if (iVar14 != 0) {
        iVar3 = func_0x0c2ebdf0(uVar13);
        *(int *)(iVar3 + 4) = iVar14;
        func_0x0c1b9c90(uVar13,iVar3);
      }
    }
    iVar14 = iRam200cf190;
    uVar13 = func_0x0c3be4e4(uVar6);
    iVar3 = iRam200cf190;
    *(undefined4 *)(iVar14 + 0x10) = uVar13;
    FUN_0c2a5b1c(uVar6,*(undefined4 *)(iVar3 + 0x10));
    func_0x0c434002(*(undefined4 *)(iRam200cf190 + 0x10),8);
    func_0x0c1c1158(*(undefined4 *)(iRam200cf190 + 0x10),&UNK_0c323335,0x1b,0);
    iVar3 = func_0x0c3c0f74(*(undefined4 *)(iRam200cf190 + 0x10),0xff00dcc7,1);
    iVar14 = iRam200cf190;
    *(int *)(*(int *)(iRam200cf190 + 0x10) + 0x10) = iVar3;
    func_0x0c3be588(*(undefined4 *)(iVar14 + 0x10),0x960);
    uVar6 = *(undefined4 *)(iRam200cf190 + 0x10);
    *(undefined2 *)(iVar3 + 0xc) = 5;
    func_0x0c3be500(uVar6);
    iVar14 = iRam200cf190;
    uVar6 = func_0x0c1debbc(*(undefined4 *)(iRam200cf190 + 4));
    iVar3 = iRam200cf190;
    *(undefined4 *)(iVar14 + 0x14) = uVar6;
    func_0x0c1c303a(*(undefined4 *)(iVar3 + 0x14),0xff999999,0);
    func_0x0c2eee14(*(undefined4 *)(iRam200cf190 + 0x14),0x200ca520,0xff,0);
    func_0x0c1c308a(*(undefined4 *)(iRam200cf190 + 0x14),2,0);
    func_0x0c1bafe2(*(undefined4 *)(iRam200cf190 + 0x14),1,10,0x15b);
    iVar14 = *(int *)(iRam200cf190 + 0x10);
    uVar6 = *(undefined4 *)(iVar14 + 0x10);
    uStack_8c = (uint)*(byte *)(puVar5 + 4);
    func_0x0c459558(iVar14,1,2,2,1,0x32);
    func_0x0c1c2efa(*(undefined4 *)(iRam200cf190 + 0x10),10,0x60000);
    uVar9 = (uint)*(byte *)((int)puVar5 + 0x11);
    uVar10 = (uint)*(byte *)((int)puVar5 + 0x12);
    uVar11 = (uint)*(byte *)(puVar5 + 4);
    uVar12 = (uint)*(char *)(puVar5 + 1);
    func_0x0c06b0e8(6,0x2c6d16fb,0x2c6d2b51,0x2c6d237c,*puVar5,uVar12,uVar11,uVar10,uVar9);
    iVar3 = 0;
    iStack_84 = 0;
    uStack_88 = uStack_8c;
    do {
      uVar16 = 0;
      do {
        uVar17 = 0;
        do {
          if ((puVar5[uVar16 + iVar3 * 4 + 10] & 1 << (uVar17 & 0xff)) != 0) {
            uVar15 = (uVar16 & 7) * 0x20 + uVar17 & 0xff;
            uVar12 = uVar15;
            func_0x0c06b0e8(6,0x2c6d1732,0x2c6d2b51,0x2c6d237c,iVar3,uVar15,uVar11,uVar10,uVar9);
            if (uVar15 <= uStack_88) {
              uStack_88 = uVar15;
            }
            if (uStack_8c < uVar15) {
              uStack_8c = uVar15;
            }
            func_0x0c3c3d90(iVar14,uVar6,(int)(short)iVar3,uVar15);
            iStack_84 = iStack_84 + 1;
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 != 0x20);
        uVar16 = uVar16 + 1;
      } while (uVar16 != 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x18);
    func_0x0c06b0e8(6,0x2c6d1751,0x2c6d2b51,0x2c6d237c,iStack_84,uVar12);
    func_0x0c3be5f2(iVar14,1);
    func_0x0c3be500(iVar14);
    if (iVar2 != 0) {
      func_0x0c06b0e8(6,0x2c6d1781,0x2c6d1771,0x2c6d1e4d,iStack_84);
      func_0x0c3c86a4(*(undefined4 *)(iRam200cf190 + 0xc));
    }
    bVar1 = *(byte *)(puVar5 + 4);
    if (bVar1 < 0x1a) {
      uVar6 = func_0x0c0645e0(0x2c6d2b8f);
      uVar12 = 0xdcc7;
      uVar13 = 0x2c6d1552;
    }
    else if (bVar1 < 0x33) {
      uVar6 = func_0x0c0645e0(0x2c6d2bd5);
      uVar13 = 0x2c6d157e;
      uVar12 = 0xb0f314;
    }
    else if (bVar1 < 0x51) {
      uVar6 = func_0x0c0645e0(0x2c6d2c19);
      uVar13 = 0x2c6d15a9;
      uVar12 = 0xffbb00;
    }
    else {
      uVar6 = func_0x0c0645e0(0x2c6d2c65);
      uVar13 = 0x2c6d15d8;
      uVar12 = 0xff8a05;
    }
    iVar2 = iRam200cf190;
    uVar7 = func_0x0c1debbc(param_1);
    *(undefined4 *)(iVar2 + 0x18) = uVar7;
    func_0x0c1bafe2(*(undefined4 *)(iRam200cf190 + 0x18),1,6,0x106);
    uVar8 = *(undefined4 *)(iRam200cf190 + 0x18);
    uVar7 = func_0x0c2f3b20(0x200cdec0);
    func_0x0c1c305a(uVar8,uVar7,0);
    func_0x0c1e4450(*(undefined4 *)(iRam200cf190 + 0x18),0x2c7af0ac,*(undefined1 *)(puVar5 + 4));
    iVar2 = iRam200cf190;
    uVar7 = func_0x0c1bf09c(*(undefined4 *)(iRam200cf190 + 4));
    func_0x0c2f3a00();
    func_0x0c1baf58(uVar7,0x27d1);
    iVar14 = func_0x0c2e6c74();
    if (iVar14 == 0) {
      uVar8 = func_0x0c1deba0(uVar7);
      func_0x0c1e17d8(uVar8,uVar13);
      func_0x0c1bafe2(uVar8,1,0);
      uVar13 = func_0x0c1debbc(uVar7);
      func_0x0c44f120(uVar13,0xd2);
      func_0x0c1e44d8(uVar13,3);
      uVar4 = func_0x0c2f3b20(0x200c9098);
      func_0x0c1c305a(uVar13,uVar4,0);
      func_0x0c1c303a(uVar13,uVar12 | 0xff000000,0);
      func_0x0c1e3e08(uVar13,uVar6);
      uVar6 = 0xd;
    }
    else {
      uVar8 = func_0x0c1deba0(uVar7);
      func_0x0c1e17d8(uVar8,uVar13);
      func_0x0c1bafe2(uVar8,3,0);
      uVar13 = func_0x0c1debbc(uVar7);
      func_0x0c44f120(uVar13,0xd2);
      func_0x0c1e44d8(uVar13,3);
      uVar4 = func_0x0c2f3b20(0x200c9098);
      func_0x0c1c305a(uVar13,uVar4,0);
      func_0x0c1c303a(uVar13,uVar12 | 0xff000000,0);
      func_0x0c1e3e08(uVar13,uVar6);
      uVar6 = 0xf;
    }
    func_0x0c1bc8b8(uVar13,uVar8,uVar6,0,3);
    iVar14 = iRam200cf190;
    *(undefined4 *)(iVar2 + 0x1c) = uVar7;
    func_0x0c1bc8b8(*(undefined4 *)(iVar14 + 0x1c),*(undefined4 *)(iVar14 + 0x18),0x14,5,0);
    uStack_70 = 0;
    func_0x0c4349c0(auStack_6c,0,0x3c);
    func_0x0c06b0e8(6,0x2c6d179a,0x2c6d2b51,0x2c6d1e4d,uStack_78,puVar5[3]);
    uVar9 = puVar5[3];
    uVar12 = uStack_78 - uVar9;
    iStack_74 = iStack_74 - (uint)(uStack_78 < uVar9);
    if (iStack_74 < (int)(uint)(uVar12 < 0xe10)) {
      if ((int)(uint)(uVar12 < 0x3c) <= iStack_74) {
        uVar6 = func_0x0c486984(uVar12,iStack_74,0x3c,0);
        uVar13 = func_0x0c0645fa(0x2c6d17e2,0x2c6d17e2,uVar6);
        func_0x0c068350(&uStack_70,0x3f,uVar13,uVar6);
        goto LAB_0c2aaf84;
      }
      uVar6 = *(undefined4 *)(iRam200cf190 + 0x14);
      puVar5 = (undefined4 *)func_0x0c0645e0(0x2c6d17fa);
    }
    else {
      uVar6 = func_0x0c0645e0(0x2c6d17c8);
      uVar13 = func_0x0c486984(uVar9 - (uint)uVar18,
                               -(int)((ulonglong)uVar18 >> 0x20) - (uint)(uVar9 < (uint)uVar18),
                               0xe10,0);
      func_0x0c068350(&uStack_70,0x3f,uVar6,uVar13,(uVar9 % 0xe10) / 0x3c);
LAB_0c2aaf84:
      uVar6 = *(undefined4 *)(iRam200cf190 + 0x14);
      puVar5 = &uStack_70;
    }
    func_0x0c1e4450(uVar6,0x2c64bb12,puVar5);
    iVar2 = func_0x0c2e6c74();
    if (iVar2 == 0) goto LAB_0c2aab44;
    func_0x0c1bafe2(*(undefined4 *)(iRam200cf190 + 0x18),3,0xfffffffa,0x106);
    func_0x0c1bc8b8(*(undefined4 *)(iRam200cf190 + 0x1c),*(undefined4 *)(iRam200cf190 + 0x18),0x11,
                    0xfffffffb,0);
    uVar8 = 0x15b;
    uVar7 = 0xfffffff6;
    uVar13 = 3;
    uVar6 = *(undefined4 *)(iRam200cf190 + 0x14);
  }
  func_0x0c1bafe2(uVar6,uVar13,uVar7,uVar8);
LAB_0c2aab44:
  if (puStack_7c == (undefined4 *)0x0) {
    return;
  }
  func_0x0c07bbb2();
  return;
}


