//  @ 0xc2ad7a4  (thumb)

void FUN_0c2ad7a4(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iStack_40;
  uint uStack_3c;
  undefined4 *apuStack_34 [2];
  
  func_0x0c06b0e8(6,0x2c6d2ff8,0x2c6d2fe6,0x2c6d4f6e);
  uVar4 = func_0x0c1f08c0(param_2);
  iVar5 = func_0x0c1c075e();
  if (iVar5 == 0) {
    uVar6 = func_0x0c1deba0(uVar4);
    func_0x0c1e17d8(uVar6,0x2c6d3012);
    func_0x0c1efff6(uVar6);
    iVar5 = func_0x0c1debbc(uVar4);
    func_0x0c1b913a(iVar5,0x80);
    func_0x0c2f3b20(0x200ca518);
    func_0x0c1c305a();
    func_0x0c1c303a();
    func_0x0c1bafe2();
    iVar7 = func_0x0c1debbc(uVar4);
    uVar6 = func_0x0c2f3b20(0x200c90a8);
    func_0x0c1c305a(iVar7,uVar6,0);
    func_0x0c1bafe2(iVar7,1,0x14,0x2c);
    iVar8 = func_0x0c3be4e4(uVar4);
    func_0x0c1baf58(iVar8,0xfa,0x40);
    func_0x0c1c2f4a(iVar8,0,0);
    func_0x0c1bbaba(iVar8,2);
    func_0x0c3be51a(iVar8,5);
    func_0x0c3be628(iVar8,0,0);
    *(undefined2 *)(iVar8 + 0x78) = 0x17;
    *(undefined2 *)(iVar8 + 0x74) = 0;
    func_0x0c3be500(iVar8);
    *(undefined2 *)(iVar8 + 0x72) = 100;
    *(undefined2 *)(iVar8 + 0x6e) = 0;
    func_0x0c3be500(iVar8);
    func_0x0c1c2fda(iVar8,3,0x50000);
    func_0x0c429ff0(iVar8,3);
    iVar9 = func_0x0c3c0f74(iVar8,0xff00d6ab,1);
    iRam200cf2c8 = func_0x0c3c0f74(iVar8,0xff0f4239,1);
    *(undefined2 *)(iRam200cf2c8 + 0xc) = 0xdc;
    func_0x0c3be500(iVar8);
    *(undefined2 *)(iVar9 + 0xc) = 5;
    func_0x0c3be500(iVar8);
    *(int *)(iVar8 + 0x10) = iVar9;
    func_0x0c3be588(iVar8,0x960);
    func_0x0c1bafe2(iVar8,1,0x14,0x61);
    iVar9 = func_0x0c1debbc(uVar4);
    func_0x0c1c303a(iVar9,0xff00d6ba,0);
    uVar6 = func_0x0c2f3b20(0x200c9098);
    func_0x0c1c305a(iVar9,uVar6,0);
    func_0x0c1b913a(iVar9,0x46);
    func_0x0c1bafe2(iVar9,3,0xffffffe2,0x1c);
    func_0x0c1c308a(iVar9,2,0);
    func_0x0c1e44d8(iVar9,3);
    uVar6 = func_0x0c0645e0(0x2c6d3047);
    func_0x0c1e3e08(iVar9,uVar6);
    func_0x0c1bba44(iVar9,2);
    func_0x0c1c1158(iVar9,&UNK_0c32b209,7,0);
    uVar6 = func_0x0c1debbc(uVar4);
    func_0x0c1baf58(uVar6,0x20,0x1d);
    uVar10 = func_0x0c2f3b20(0x200ca510);
    func_0x0c1c305a(uVar6,uVar10,0);
    func_0x0c1c308a(uVar6,3,0);
    func_0x0c1c303a(uVar6,0xff237e72,0);
    func_0x0c1bafe2(uVar6,3,0xffffffe7,0x60);
    func_0x0c1e3e08(uVar6,0x2c6e0b61);
    uVar10 = func_0x0c1debbc(uVar4);
    func_0x0c1baf58(uVar10,0x20,0x1d);
    uVar11 = func_0x0c2f3b20(0x200ca510);
    func_0x0c1c305a(uVar10,uVar11,0);
    func_0x0c1c303a(uVar10,0xff237e72,0);
    func_0x0c1c308a(uVar10,3,0);
    func_0x0c1bafe2(uVar10,3,0xffffffe7,0x87);
    func_0x0c1e3e08(uVar10,0x2c6e0a4e);
    uVar11 = func_0x0c1debbc(uVar4);
    uVar12 = func_0x0c2f3b20(0x200ca518);
    func_0x0c1c305a(uVar11,uVar12,0);
    func_0x0c1bc8b8(uVar11,iVar7,0x13,5,0xc);
  }
  else {
    iVar5 = func_0x0c1c073c(uVar4,1);
    iVar7 = func_0x0c1c073c(uVar4,2);
    iVar8 = func_0x0c1c073c(uVar4,3);
    iVar9 = func_0x0c1c073c(uVar4,4);
    uVar6 = func_0x0c1c073c(uVar4,5);
    uVar10 = func_0x0c1c073c(uVar4,6);
    uVar11 = func_0x0c1c073c(uVar4,7);
  }
  if (iVar5 != 0) {
    uVar12 = func_0x0c0645e0(0x2c6d0d7c);
    func_0x0c1e3e08(iVar5,uVar12);
  }
  if (iVar9 != 0) {
    uVar12 = func_0x0c0645e0(0x2c6d3047);
    func_0x0c1e3e08(iVar9,uVar12);
  }
  apuStack_34[0] = (undefined4 *)0x0;
  iVar5 = func_0x0c4536d4(apuStack_34);
  puVar3 = apuStack_34[0];
  if (iVar7 != 0) {
    if ((iVar5 < 1) || (apuStack_34[0][5] == 0)) {
      func_0x0c06b0e8(6,0x2c64059b,0x2c6d3053,0x2c6d4f6e);
      func_0x0c1e3e08(iVar7,0x2c62b0ac);
      func_0x0c1e3e08(uVar11,0x2c62b0ac);
      func_0x0c1bc8b8(uVar11,iVar7,0x13,5,0xc);
      func_0x0c1e3e08(uVar6,0x2c62b0ac);
      func_0x0c1e3e08(uVar10,0x2c62b0ac);
      func_0x0c1bafe2(uVar6,3,0xffffffde,0x60);
      func_0x0c1bafe2(uVar10,3,0xffffffde,0x87);
      iVar5 = 0;
      do {
        if (iRam200cf2c8 != 0) {
          func_0x0c3c3d90(iVar8,iRam200cf2c8,(int)(short)iVar5,1);
          func_0x0c3c3d90(iVar8,iRam200cf2c8,(int)(short)iVar5,0xdc);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0x18);
    }
    else {
      func_0x0c1e4450(iVar7,0x2c7af0ac,*(undefined1 *)(apuStack_34[0] + 4));
      uVar12 = FUN_0c2ab2cc(*(undefined1 *)(puVar3 + 4));
      func_0x0c1e4450(uVar11,0x2c64bb12,uVar12);
      func_0x0c1bc8b8(uVar11,iVar7,0x13,5,0xe);
      func_0x0c1bafe2(uVar6,3,0xffffffe7,0x60);
      func_0x0c1bafe2(uVar10,3,0xffffffe7,0x87);
    }
  }
  puVar3 = apuStack_34[0];
  if ((iVar8 != 0) && (apuStack_34[0] != (undefined4 *)0x0)) {
    iVar5 = *(int *)(iVar8 + 0x10);
    func_0x0c42959c(iVar8,iVar5);
    *(undefined2 *)(iVar5 + 0xc) = 5;
    func_0x0c3be500(iVar8);
    if (iRam200cf2c8 != 0) {
      func_0x0c3be64a(iVar8);
      iRam200cf2c8 = 0;
    }
    iRam200cf2c8 = func_0x0c3c0f74(iVar8,0xff0f4239,1);
    iVar7 = 0;
    *(undefined2 *)(iRam200cf2c8 + 0xc) = 0xdc;
    func_0x0c3be500(iVar8);
    uVar11 = puVar3[3];
    uVar13 = (uint)*(byte *)((int)puVar3 + 0x11);
    uVar14 = (uint)*(byte *)((int)puVar3 + 0x12);
    uVar15 = (uint)*(byte *)(puVar3 + 4);
    uVar16 = (uint)*(char *)(puVar3 + 1);
    func_0x0c06b0e8(6,0x2c6d3098,0x2c6d3086,0x2c6d4f6e,*puVar3,uVar16,uVar15,uVar14,uVar13,uVar11);
    iStack_40 = 0;
    do {
      uVar18 = 0;
      bVar2 = false;
      do {
        uStack_3c = 0;
        do {
          sVar1 = (short)iVar7;
          if ((puVar3[uVar18 + iVar7 * 4 + 10] & 1 << (uStack_3c & 0xff)) != 0) {
            uVar17 = (uVar18 & 7) * 0x20 + uStack_3c & 0xff;
            uVar16 = uVar17;
            func_0x0c06b0e8(6,0x2c6d1732,0x2c6d305f,0x2c6d4f6e,iVar7,uVar17,uVar15,uVar14,uVar13,
                            uVar11);
            func_0x0c3c3d90(iVar8,iVar5,(int)sVar1,uVar17);
            iStack_40 = iStack_40 + 1;
            bVar2 = true;
          }
          uStack_3c = uStack_3c + 1;
        } while (uStack_3c != 0x20);
        uVar18 = uVar18 + 1;
      } while (uVar18 != 4);
      if ((!bVar2) && (iRam200cf2c8 != 0)) {
        func_0x0c3c3d90(iVar8,iRam200cf2c8,(int)sVar1,1);
        func_0x0c3c3d90(iVar8,iRam200cf2c8,(int)sVar1,0xdc);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x18);
    func_0x0c06b0e8(6,0x2c6d306b,0x2c6d305f,0x2c6d4f6e,iStack_40,uVar16);
    if (iStack_40 == 1) {
      func_0x0c3be5f2(iVar8,1);
      if (*(byte *)((int)puVar3 + 0x12) < 0x1a) {
        uVar16 = 0;
      }
      else {
        uVar16 = *(byte *)((int)puVar3 + 0x12) - 0x19;
      }
    }
    else {
      func_0x0c3be5f2(iVar8,1,*(undefined1 *)((int)puVar3 + 0x11));
      uVar16 = (uint)*(byte *)((int)puVar3 + 0x11);
    }
    func_0x0c1e4450(uVar10,0x2c7af0ac,uVar16);
    func_0x0c1e4450(uVar6,0x2c7af0ac,*(undefined1 *)((int)puVar3 + 0x12));
    func_0x0c3be500(iVar8);
  }
  func_0x0c07bbb2(puVar3);
  func_0x0c1f0008(uVar4);
  return;
}


