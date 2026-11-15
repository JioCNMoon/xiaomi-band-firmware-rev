//  @ 0xc2b6428  (thumb)

void FUN_0c2b6428(int param_1)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int unaff_r7;
  uint uVar15;
  uint *puVar16;
  undefined8 unaff_d8;
  int iVar17;
  
  iVar7 = func_0x0c1c073c();
  iVar8 = func_0x0c1c073c();
  iVar9 = func_0x0c1c073c();
  iVar10 = func_0x0c1c073c();
  iVar17 = (int)((ulonglong)unaff_d8 >> 0x20);
  iVar11 = func_0x0c1c073c();
  iVar12 = func_0x0c1c073c();
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  iVar4 = func_0x0c0e5cd8(unaff_r7 + 0x24);
  *(int *)(unaff_r7 + 0x10) = iVar4;
  if (iVar7 == 0) {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  }
  else if (iVar4 < 1) {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    uRam200cf6c8 = 0;
  }
  else {
    if (iRam200cf5ec != 0) {
      func_0x0c3be64a(iVar7);
      iRam200cf5ec = 0;
    }
    if (iRam200cf72c != 0) {
      func_0x0c3be64a(iVar7);
      iRam200cf72c = 0;
    }
    if (iRam200cf5ec == 0) {
      iRam200cf5ec = func_0x0c3c0f74(iVar7,0xff3e131b,1);
      *(undefined2 *)(iRam200cf5ec + 0xc) = 0xdc;
      func_0x0c3be500(iVar7);
    }
    if (iRam200cf72c == 0) {
      iRam200cf72c = func_0x0c3c0f74(iVar7,0xffff2750,1);
      *(undefined2 *)(iRam200cf72c + 0xc) = 10;
      func_0x0c3be500(iVar7);
    }
    func_0x0c42959c(iVar7,iRam200cf72c);
    iVar4 = 0;
    *(undefined2 *)(iRam200cf72c + 0xc) = 1;
    func_0x0c3be500(iVar7);
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    do {
      bVar2 = false;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      do {
        uVar6 = 0;
        *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x18) << 5;
        *(uint *)(unaff_r7 + 8) = (uint)*(ushort *)(unaff_r7 + 0xc);
        *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x18) + iVar4 * 4 + 10;
        do {
          *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x24);
          sVar1 = (short)iVar4;
          if ((*(uint *)(*(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 4) * 4) &
              1 << (uVar6 & 0xff)) != 0) {
            func_0x0c3c3d90(iVar7,iRam200cf72c,(int)sVar1,
                            (int)(short)((short)*(undefined4 *)(unaff_r7 + 8) + (short)uVar6));
            func_0x0c06b0e8(6,0x2c6d1732,0x2c6d5a9c,0x2c6d7408);
            *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 1;
            bVar2 = true;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 != 0x20);
        iVar13 = *(int *)(unaff_r7 + 0x18) + 1;
        *(int *)(unaff_r7 + 0x18) = iVar13;
        iVar3 = iRam200cf5ec;
      } while (iVar13 != 4);
      if ((!bVar2) && (iRam200cf5ec != 0)) {
        *(int *)(unaff_r7 + 0x18) = (int)sVar1;
        func_0x0c3c3d90(iVar7,iVar3,(int)sVar1,1);
        func_0x0c3c3d90(iVar7,iRam200cf5ec,*(undefined4 *)(unaff_r7 + 0x18),0xdc);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x30);
    uVar6 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x12);
    if ((*(int *)(unaff_r7 + 0x1c) == 1) ||
       (uVar14 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x11), uVar14 == uVar6)) {
      uVar14 = uVar6 - 10;
    }
    func_0x0c3be5f2(iVar7,1,uVar14,uVar6);
    uRam200cf6c8 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x10);
  }
  if ((iVar12 != 0) && (iVar11 != 0)) {
    uVar5 = func_0x0c0645e0(0x2c6cfb82);
    func_0x0c1e3e08(iVar12,uVar5);
    uVar5 = func_0x0c0645e0(0x2c6d5b0a);
    func_0x0c3bdb78(iVar11,0x2c64bb12,uVar5);
  }
  if (iVar17 != 0) {
    if (uRam200cf6c8 == 0) {
      uVar6 = 0x2c62b0ac;
      uVar5 = 0x2c64bb12;
    }
    else {
      uVar5 = 0x2c7af0ac;
      uVar6 = uRam200cf6c8;
    }
    func_0x0c1e4450(iVar17,uVar5,uVar6);
  }
  if ((param_1 != 0) && (func_0x0c1e3e08(param_1,0x2c63643d), iVar17 != 0)) {
    func_0x0c1bc8b8(param_1,iVar17,0x13,4);
  }
  if (iVar10 == 0) {
    if (*(int *)(unaff_r7 + 0x10) < 1) goto LAB_0c2b66c0;
  }
  else {
    if (cRam200c9008 == '\x01') {
      func_0x0c1bba44(iVar10);
    }
    else {
      func_0x0c1bbaba(iVar10,1);
    }
    if (*(int *)(unaff_r7 + 0x10) < 1) {
LAB_0c2b66c0:
      if (iRam200cf72c != 0) {
        func_0x0c3be64a(iVar7);
        iRam200cf72c = 0;
      }
      if (iRam200cf5ec != 0) {
        func_0x0c3be64a(iVar7);
        iRam200cf5ec = 0;
      }
      iRam200cf5ec = func_0x0c3c0f74(iVar7,0xff3e131b,1);
      *(undefined2 *)(iRam200cf5ec + 0xc) = 0xdc;
      func_0x0c3be500(iVar7);
      iVar4 = 0;
      do {
        iVar11 = iRam200cf5ec;
        if (iRam200cf5ec != 0) {
          *(int *)(unaff_r7 + 0x1c) = (int)(short)iVar4;
          func_0x0c3c3d90(iVar7,iVar11,(int)(short)iVar4,1);
          func_0x0c3c3d90(iVar7,iRam200cf5ec,*(undefined4 *)(unaff_r7 + 0x1c),0xdc);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0x30);
      if ((iVar9 != 0) && (iVar8 != 0)) {
        func_0x0c1c308a(iVar8,1,0);
        func_0x0c1c308a(iVar9,1,0);
        func_0x0c1e3e08(iVar9,0x2c62b0ac);
        func_0x0c1e3e08(iVar8,0x2c62b0ac);
      }
      if (iVar10 != 0) {
        func_0x0c1e3e08(iVar10,0x2c65575d);
        func_0x0c1bc8b8(iVar10,param_1,0x13,6);
      }
      goto LAB_0c2b6662;
    }
    puVar16 = *(uint **)(unaff_r7 + 0x24);
    func_0x0c06b470(unaff_r7 + 0x28);
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    func_0x0c4349c0(unaff_r7 + 0x34,0,0x1c);
    uVar15 = *(uint *)(unaff_r7 + 0x28);
    iVar7 = *(int *)(unaff_r7 + 0x2c);
    func_0x0c06b0e8(6,0x2c6d5b19,0x2c6d5a9c,0x2c6d7033);
    uVar14 = puVar16[3];
    uVar6 = uVar15 - uVar14;
    iVar4 = iVar7 - (uint)(uVar15 < uVar14);
    if (iVar4 < (int)(uint)(uVar6 < 0x3c)) {
      uVar5 = func_0x0c0645e0(0x2c6d86c4);
      func_0x0c068350(unaff_r7 + 0x30,0x1f,uVar5);
    }
    else if (iVar4 < (int)(uint)(uVar6 < 0xe10)) {
      uVar5 = func_0x0c486984(uVar6,iVar4,0x3c,0);
      *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
      uVar5 = func_0x0c0645fa(0x2c6d5b59,0x2c6d5b43,uVar5);
      func_0x0c068350(unaff_r7 + 0x30,0x1f,uVar5,*(undefined4 *)(unaff_r7 + 0x18));
    }
    else {
      uVar6 = *puVar16;
      if ((int)(uint)(uVar15 - uVar6 < 0xe10) <= (int)(iVar7 - (uint)(uVar15 < uVar6))) {
        *(uint *)(unaff_r7 + 0x28) = uVar14;
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        iVar4 = func_0x0c0712b4(unaff_r7 + 0x28);
        uVar5 = func_0x0c0645e0(0x2c6d5b6e);
        func_0x0c068350(unaff_r7 + 0x30,0x20,uVar5,*(undefined4 *)(iVar4 + 8));
      }
    }
    func_0x0c1e3e08(iVar10,unaff_r7 + 0x30);
    func_0x0c1bc8b8(iVar10,param_1,0x13,6);
  }
  iVar4 = *(int *)(unaff_r7 + 0x24);
  if ((iVar9 == 0) || (iVar8 == 0)) {
    if (iVar4 == 0) goto LAB_0c2b6662;
  }
  else {
    if ((*(int *)(unaff_r7 + 0x1c) == 1) || (*(char *)(iVar4 + 0x11) == *(char *)(iVar4 + 0x12))) {
      func_0x0c1e4450(iVar8,0x2c7af0ac);
      uVar6 = *(byte *)(iVar4 + 0x12) - 10;
    }
    else {
      func_0x0c1e4450(iVar8,0x2c7af0ac);
      uVar6 = (uint)*(byte *)(iVar4 + 0x11);
    }
    func_0x0c1e4450(iVar9,0x2c7af0ac,uVar6);
  }
  func_0x0c07bbb2(iVar4);
LAB_0c2b6662:
  func_0x0c1f0008();
  return;
}


