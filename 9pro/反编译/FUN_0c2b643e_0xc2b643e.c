//  @ 0xc2b643e  (thumb)

void FUN_0c2b643e(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int unaff_r7;
  uint uVar11;
  int unaff_r8;
  uint *puVar12;
  undefined8 unaff_d8;
  int iVar13;
  int unaff_s18;
  
  iVar5 = func_0x0c1c073c();
  iVar6 = func_0x0c1c073c();
  iVar13 = (int)((ulonglong)unaff_d8 >> 0x20);
  iVar7 = func_0x0c1c073c();
  iVar8 = func_0x0c1c073c();
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  iVar2 = func_0x0c0e5cd8(unaff_r7 + 0x24);
  *(int *)(unaff_r7 + 0x10) = iVar2;
  if (unaff_r8 == 0) {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  }
  else if (iVar2 < 1) {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    uRam200cf6c8 = 0;
  }
  else {
    if (iRam200cf5ec != 0) {
      func_0x0c3be64a();
      iRam200cf5ec = 0;
    }
    if (iRam200cf72c != 0) {
      func_0x0c3be64a();
      iRam200cf72c = 0;
    }
    if (iRam200cf5ec == 0) {
      iRam200cf5ec = func_0x0c3c0f74();
      *(undefined2 *)(iRam200cf5ec + 0xc) = 0xdc;
      func_0x0c3be500();
    }
    if (iRam200cf72c == 0) {
      iRam200cf72c = func_0x0c3c0f74();
      *(undefined2 *)(iRam200cf72c + 0xc) = 10;
      func_0x0c3be500();
    }
    func_0x0c42959c();
    iVar2 = 0;
    *(undefined2 *)(iRam200cf72c + 0xc) = 1;
    func_0x0c3be500();
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    do {
      bVar1 = false;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      do {
        uVar4 = 0;
        *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x18) << 5;
        *(uint *)(unaff_r7 + 8) = (uint)*(ushort *)(unaff_r7 + 0xc);
        *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x18) + iVar2 * 4 + 10;
        do {
          *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x24);
          if ((*(uint *)(*(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 4) * 4) &
              1 << (uVar4 & 0xff)) != 0) {
            func_0x0c3c3d90();
            func_0x0c06b0e8(6,0x2c6d1732,0x2c6d5a9c,0x2c6d7408);
            *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 1;
            bVar1 = true;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 != 0x20);
        iVar9 = *(int *)(unaff_r7 + 0x18) + 1;
        *(int *)(unaff_r7 + 0x18) = iVar9;
      } while (iVar9 != 4);
      if ((!bVar1) && (iRam200cf5ec != 0)) {
        *(int *)(unaff_r7 + 0x18) = (int)(short)iVar2;
        func_0x0c3c3d90();
        func_0x0c3c3d90();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x30);
    func_0x0c3be5f2();
    uRam200cf6c8 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x10);
  }
  if ((iVar8 != 0) && (iVar7 != 0)) {
    func_0x0c0645e0(0x2c6cfb82);
    func_0x0c1e3e08();
    uVar3 = func_0x0c0645e0(0x2c6d5b0a);
    func_0x0c3bdb78(iVar7,0x2c64bb12,uVar3);
  }
  if (iVar13 != 0) {
    if (uRam200cf6c8 == 0) {
      uVar4 = 0x2c62b0ac;
      uVar3 = 0x2c64bb12;
    }
    else {
      uVar3 = 0x2c7af0ac;
      uVar4 = uRam200cf6c8;
    }
    func_0x0c1e4450(iVar13,uVar3,uVar4);
  }
  if ((unaff_s18 != 0) && (func_0x0c1e3e08(), iVar13 != 0)) {
    func_0x0c1bc8b8();
  }
  if (iVar6 == 0) {
    if (*(int *)(unaff_r7 + 0x10) < 1) goto LAB_0c2b66c0;
  }
  else {
    if (cRam200c9008 == '\x01') {
      func_0x0c1bba44(iVar6);
    }
    else {
      func_0x0c1bbaba(iVar6,1);
    }
    if (*(int *)(unaff_r7 + 0x10) < 1) {
LAB_0c2b66c0:
      if (iRam200cf72c != 0) {
        func_0x0c3be64a();
        iRam200cf72c = 0;
      }
      if (iRam200cf5ec != 0) {
        func_0x0c3be64a();
        iRam200cf5ec = 0;
      }
      iRam200cf5ec = func_0x0c3c0f74();
      *(undefined2 *)(iRam200cf5ec + 0xc) = 0xdc;
      func_0x0c3be500();
      iVar2 = 0;
      do {
        if (iRam200cf5ec != 0) {
          *(int *)(unaff_r7 + 0x1c) = (int)(short)iVar2;
          func_0x0c3c3d90();
          func_0x0c3c3d90();
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x30);
      if ((iVar5 != 0) && (param_1 != 0)) {
        func_0x0c1c308a(param_1,1,0);
        func_0x0c1c308a(iVar5,1,0);
        func_0x0c1e3e08(iVar5,0x2c62b0ac);
        func_0x0c1e3e08(param_1,0x2c62b0ac);
      }
      if (iVar6 != 0) {
        func_0x0c1e3e08(iVar6,0x2c65575d);
        func_0x0c1bc8b8(iVar6);
      }
      goto LAB_0c2b6662;
    }
    puVar12 = *(uint **)(unaff_r7 + 0x24);
    func_0x0c06b470(unaff_r7 + 0x28);
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    func_0x0c4349c0(unaff_r7 + 0x34,0,0x1c);
    uVar11 = *(uint *)(unaff_r7 + 0x28);
    iVar7 = *(int *)(unaff_r7 + 0x2c);
    func_0x0c06b0e8(6,0x2c6d5b19,0x2c6d5a9c,0x2c6d7033);
    uVar10 = puVar12[3];
    uVar4 = uVar11 - uVar10;
    iVar2 = iVar7 - (uint)(uVar11 < uVar10);
    if (iVar2 < (int)(uint)(uVar4 < 0x3c)) {
      uVar3 = func_0x0c0645e0(0x2c6d86c4);
      func_0x0c068350(unaff_r7 + 0x30,0x1f,uVar3);
    }
    else if (iVar2 < (int)(uint)(uVar4 < 0xe10)) {
      uVar3 = func_0x0c486984(uVar4,iVar2,0x3c,0);
      *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
      uVar3 = func_0x0c0645fa(0x2c6d5b59,0x2c6d5b43,uVar3);
      func_0x0c068350(unaff_r7 + 0x30,0x1f,uVar3,*(undefined4 *)(unaff_r7 + 0x18));
    }
    else {
      uVar4 = *puVar12;
      if ((int)(uint)(uVar11 - uVar4 < 0xe10) <= (int)(iVar7 - (uint)(uVar11 < uVar4))) {
        *(uint *)(unaff_r7 + 0x28) = uVar10;
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        iVar2 = func_0x0c0712b4(unaff_r7 + 0x28);
        uVar3 = func_0x0c0645e0(0x2c6d5b6e);
        func_0x0c068350(unaff_r7 + 0x30,0x20,uVar3,*(undefined4 *)(iVar2 + 8));
      }
    }
    func_0x0c1e3e08(iVar6,unaff_r7 + 0x30);
    func_0x0c1bc8b8(iVar6);
  }
  iVar2 = *(int *)(unaff_r7 + 0x24);
  if ((iVar5 == 0) || (param_1 == 0)) {
    if (iVar2 == 0) goto LAB_0c2b6662;
  }
  else {
    if ((*(int *)(unaff_r7 + 0x1c) == 1) || (*(char *)(iVar2 + 0x11) == *(char *)(iVar2 + 0x12))) {
      func_0x0c1e4450(param_1,0x2c7af0ac);
      uVar4 = *(byte *)(iVar2 + 0x12) - 10;
    }
    else {
      func_0x0c1e4450(param_1,0x2c7af0ac);
      uVar4 = (uint)*(byte *)(iVar2 + 0x11);
    }
    func_0x0c1e4450(iVar5,0x2c7af0ac,uVar4);
  }
  func_0x0c07bbb2(iVar2);
LAB_0c2b6662:
  func_0x0c1f0008();
  return;
}


