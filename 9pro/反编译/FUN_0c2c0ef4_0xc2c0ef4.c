//  @ 0xc2c0ef4  (thumb)

void FUN_0c2c0ef4(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 unaff_r6;
  int iVar13;
  int unaff_r7;
  int iVar14;
  int iVar15;
  bool bVar16;
  
  uVar2 = func_0x0c1debbc();
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar2;
  func_0x0c1bafe2();
  iVar3 = func_0x0c1debbc();
  uVar2 = func_0x0c2f3b20(0x200c9098);
  func_0x0c1c305a(iVar3,uVar2);
  iVar4 = func_0x0c3be4e4();
  func_0x0c1baf58(iVar4,0xf5,0x40);
  func_0x0c1c2f4a(iVar4);
  func_0x0c1bbaba(iVar4,2);
  func_0x0c3be51a(iVar4,5);
  func_0x0c3be628(iVar4);
  *(undefined2 *)(iVar4 + 0x78) = 0x2f;
  *(undefined2 *)(iVar4 + 0x74) = unaff_r6;
  func_0x0c3be500(iVar4);
  *(undefined2 *)(iVar4 + 0x72) = 0x3c;
  *(undefined2 *)(iVar4 + 0x6e) = 0x1e;
  func_0x0c3be500(iVar4);
  func_0x0c1c2fda(iVar4,3,0x50000);
  func_0x0c429ff0(iVar4,2);
  iRam200cfe08 = func_0x0c3c0f74(iVar4,0xffff2750);
  iRam200cf7f4 = func_0x0c3c0f74(iVar4,0xff3e131b);
  *(undefined2 *)(iRam200cf7f4 + 0xc) = 0xdc;
  func_0x0c3be500(iVar4);
  *(undefined2 *)(iRam200cfe08 + 0xc) = 10;
  func_0x0c3be500(iVar4);
  *(int *)(iVar4 + 0x10) = iRam200cfe08;
  func_0x0c3be588(iVar4,0x3000);
  uVar2 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(*(undefined4 *)(unaff_r7 + 0x2c),uVar2);
  func_0x0c1bafe2(iVar4);
  iVar5 = func_0x0c1debbc();
  func_0x0c1baf58(iVar5,0x2c,0x1e);
  uVar2 = func_0x0c2f3b20(0x200ca510);
  func_0x0c1c305a(iVar5,uVar2);
  func_0x0c1c308a(iVar5,3);
  func_0x0c1c303a(iVar5,0xff8e394a);
  func_0x0c1bafe2(iVar5,3,0xffffffec,0x61);
  func_0x0c1e3e08(iVar5,0x2c6d5b06);
  iVar6 = func_0x0c1debbc();
  func_0x0c1baf58(iVar6,0x2c,0x1b);
  uVar2 = func_0x0c2f3b20(0x200ca510);
  func_0x0c1c305a(iVar6,uVar2);
  func_0x0c1c303a(iVar6,0xff8e394a);
  func_0x0c1c308a(iVar6,3);
  func_0x0c1bafe2(iVar6,3,0xffffffec,0x8f);
  func_0x0c1e3e08(iVar6,0x2c6e0b61);
  iVar7 = func_0x0c1debbc();
  uVar2 = func_0x0c2f3b20(0x200c9098);
  func_0x0c1c305a(iVar7,uVar2);
  func_0x0c1bc8b8(iVar7,iVar3,0x13,6);
  iVar8 = func_0x0c1debbc();
  func_0x0c1c303a(iVar8,0xfffa264e);
  uVar2 = func_0x0c2f3b20(0x200ca518);
  func_0x0c1c305a(iVar8,uVar2);
  uVar2 = func_0x0c0645e0(0x2c6cfba0);
  func_0x0c1e3e08(iVar8,uVar2);
  func_0x0c1bafe2(iVar8);
  iVar14 = iRam200cf8d8;
  if (iRam200cf8d8 == 0) {
    uVar2 = FUN_0c2bd968();
    *(undefined4 *)(unaff_r7 + 0x28) = uRam200ab840;
    iRam200cf8d8 = func_0x0c071170(0x618);
    if (iRam200cf8d8 == 0) {
      func_0x0c06b0e8(3,0x2c6d8788,0x2c6e44b8,0x2c6d979c);
    }
    else {
      func_0x0c4349c0(iRam200cf8d8,0,0x618);
      if (0 < *(int *)(unaff_r7 + 0x28)) {
        func_0x0c4349f0(iRam200cf8d8,uVar2,0x618);
        bRam200cfeed = 1;
        iVar14 = iRam200cf8d8;
      }
    }
  }
  *(uint *)(unaff_r7 + 0x28) = (uint)bRam200cfeed;
  if (iVar7 == 0) {
    if (iVar14 != 0) goto LAB_0c2c1178;
  }
  else if (iVar14 != 0) {
    if (iVar3 != 0) {
      if (*(int *)(unaff_r7 + 0x2c) == 0) {
        uVar9 = *(uint *)(unaff_r7 + 0x2c);
      }
      else {
        uVar9 = (uint)*(byte *)(iVar14 + 0x13);
      }
      uVar2 = func_0x0c0645fa(0x2c6ae80b,0x2c6ae7fa,uVar9);
      func_0x0c1e3e08(iVar3,uVar2);
      FUN_0c2c0d94(iVar7,iVar14);
      func_0x0c1bc8b8(iVar7,iVar3,0x13,6);
    }
LAB_0c2c1178:
    if (*(int *)(iVar14 + 0x14) != iRam200cf8c0) {
      bRam200cfdb8 = 1;
      func_0x0c06b0e8(6,0x2c6d879f,0x2c6d872b,0x2c6d9c2a);
    }
  }
  if ((uint)bRam200cfeec != *(uint *)(unaff_r7 + 0x28)) {
    bRam200cfeec = (byte)*(uint *)(unaff_r7 + 0x28);
    bRam200cfdb8 = 1;
    func_0x0c06b0e8(6,0x2c6d87c4,0x2c6d872b,0x2c6d9c2a);
  }
  if (iVar4 == 0) goto LAB_0c2c14c4;
  if (iVar14 == 0) {
    if (bRam200cfeec != 0) goto LAB_0c2c14c4;
  }
  else if (bRam200cfeec != 0) {
    uVar9 = (uint)bRam200cfdb8;
    *(uint *)(unaff_r7 + 0x18) = uVar9;
    if (uVar9 == 0) goto LAB_0c2c14c4;
    func_0x0c06b0e8(6,0x2c6d87e7,0x2c6d872b,0x2c6d9c2a);
    if (iRam200cf7f4 != 0) {
      func_0x0c3be64a(iVar4);
      iRam200cf7f4 = 0;
    }
    iRam200cf7f4 = func_0x0c3c0f74(iVar4,0xff3e131b,1);
    *(undefined2 *)(iRam200cf7f4 + 0xc) = 0xdc;
    func_0x0c3be500(iVar4);
    if (iRam200cfe08 != 0) {
      func_0x0c3be64a(iVar4);
      iRam200cfe08 = 0;
    }
    iRam200cfe08 = func_0x0c3c0f74(iVar4,0xffff2750,1);
    *(undefined2 *)(iRam200cfe08 + 0xc) = 10;
    func_0x0c3be500(iVar4);
    func_0x0c42959c(iVar4,iRam200cfe08);
    iVar15 = 0;
    iVar13 = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0xff;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    do {
      iVar12 = 0;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(int *)(unaff_r7 + 0xc) = iVar15 << 3;
      do {
        *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x28) << 5;
        *(uint *)(unaff_r7 + 0x10) = (uint)*(ushort *)(unaff_r7 + 0x14);
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x28) + 6;
        sVar1 = (short)iVar15;
        iVar10 = (int)sVar1;
        do {
          if ((int)((*(uint *)(iVar14 + *(int *)(unaff_r7 + 8) * 4) >>
                    (*(uint *)(unaff_r7 + 0x24) & 0xff)) << 0x1f) < 0) {
            *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
            iVar12 = iRam200cfe08;
            *(int *)(unaff_r7 + 4) = iVar10;
            func_0x0c3c3d90(iVar4,iVar12,iVar10,
                            (int)(short)((short)*(undefined4 *)(unaff_r7 + 0x10) +
                                        (short)*(uint *)(unaff_r7 + 0x24)));
            iVar12 = *(int *)(unaff_r7 + 0x18);
            iVar11 = *(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x14);
            iVar10 = *(int *)(unaff_r7 + 0x1c);
            if (iVar11 <= *(int *)(unaff_r7 + 0x1c)) {
              iVar10 = iVar11;
            }
            if (iVar13 < iVar11) {
              iVar13 = iVar11;
            }
            *(int *)(unaff_r7 + 0x1c) = iVar10;
            iVar10 = *(int *)(unaff_r7 + 4);
          }
          iVar11 = *(int *)(unaff_r7 + 0x24) + 1;
          *(int *)(unaff_r7 + 0x24) = iVar11;
        } while (iVar11 != 0x20);
        iVar11 = *(int *)(unaff_r7 + 0x28) + 1;
        *(int *)(unaff_r7 + 0x28) = iVar11;
        iVar10 = iRam200cf7f4;
      } while (iVar11 != 8);
      if ((iVar12 == 0) && (iRam200cf7f4 != 0)) {
        *(int *)(unaff_r7 + 0x28) = (int)sVar1;
        func_0x0c3c3d90(iVar4,iVar10,(int)sVar1,1);
        func_0x0c3c3d90(iVar4,iRam200cf7f4,*(undefined4 *)(unaff_r7 + 0x28),0xdc);
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 != 0x30);
    uRam200cf8c4 = (uint)*(byte *)(iVar14 + 0x13);
    iRam200cf8c0 = *(int *)(iVar14 + 0x14);
    iVar15 = *(int *)(unaff_r7 + 0x20);
    bVar16 = iVar15 == 1;
    if (bVar16) {
      iVar15 = iVar13 + -0x1e;
    }
    if (bVar16) {
      sVar1 = (short)iVar15;
    }
    else {
      sVar1 = *(short *)(unaff_r7 + 0x1c);
    }
    func_0x0c3be5f2(iVar4,1,(int)sVar1,(int)(short)iVar13);
    func_0x0c1bbaba(iVar3,1);
    func_0x0c1bbaba(iVar4,1);
    if (*(int *)(unaff_r7 + 0x2c) == 0) {
      if (iVar3 != 0) {
        uVar9 = *(uint *)(unaff_r7 + 0x2c);
        goto LAB_0c2c1448;
      }
      if (iVar6 != 0) goto LAB_0c2c145e;
    }
    else {
      func_0x0c1e4450(*(int *)(unaff_r7 + 0x2c),0x2c7af0ac,uRam200cf8c4);
      uVar9 = uRam200cf8c4;
      if (iVar3 == 0) {
        if (iVar6 != 0) goto LAB_0c2c145e;
      }
      else {
LAB_0c2c1448:
        uVar2 = func_0x0c0645fa(0x2c6ae80b,0x2c6ae7fa,uVar9);
        func_0x0c1e3e08(iVar3,uVar2);
        if (iVar6 != 0) {
LAB_0c2c145e:
          if (iVar5 != 0) {
            if (*(int *)(unaff_r7 + 0x20) == 1) {
              func_0x0c1e4450(iVar5,0x2c7af0ac,iVar13);
              iVar13 = iVar13 + -0x1e;
            }
            else {
              func_0x0c1e4450(iVar5,0x2c7af0ac,iVar13);
              iVar13 = *(int *)(unaff_r7 + 0x1c);
            }
            func_0x0c1e4450(iVar6,0x2c7af0ac,iVar13);
          }
        }
        if (*(int *)(unaff_r7 + 0x2c) == 0) goto LAB_0c2c1496;
      }
      func_0x0c1bc8b8(iVar3,*(undefined4 *)(unaff_r7 + 0x2c),0x13,6);
    }
LAB_0c2c1496:
    if (iVar7 != 0) {
      if (*(int *)(iVar7 + 0x1c) << 0x1f < 0) {
        func_0x0c1bbaba(iVar7,1);
      }
      FUN_0c2c0d94(iVar7,iVar14);
      func_0x0c1bc8b8(iVar7,iVar3,0x13,6);
    }
    goto LAB_0c2c14c4;
  }
  if (bRam200cfdb8 == 0) goto LAB_0c2c14c4;
  func_0x0c06b0e8(6,0x2c6d8815,0x2c6d872b,0x2c6d9c2a);
  if (iRam200cfe08 != 0) {
    func_0x0c3be64a(iVar4);
    iRam200cfe08 = 0;
  }
  if (iRam200cf7f4 != 0) {
    func_0x0c3be64a(iVar4);
    iRam200cf7f4 = 0;
  }
  iRam200cf7f4 = func_0x0c3c0f74(iVar4,0xff3e131b,1);
  *(undefined2 *)(iRam200cf7f4 + 0xc) = 0xdc;
  func_0x0c3be500(iVar4);
  iVar14 = 0;
  do {
    iVar13 = iRam200cf7f4;
    if (iRam200cf7f4 != 0) {
      *(int *)(unaff_r7 + 0x28) = (int)(short)iVar14;
      func_0x0c3c3d90(iVar4,iVar13,(int)(short)iVar14,1);
      func_0x0c3c3d90(iVar4,iRam200cf7f4,*(undefined4 *)(unaff_r7 + 0x28),0xdc);
    }
    iVar14 = iVar14 + 1;
  } while (iVar14 != 0x30);
  uRam200cf8c4 = 0;
  if (*(int *)(unaff_r7 + 0x2c) == 0) {
    if (iVar3 != 0) {
      uVar9 = *(uint *)(unaff_r7 + 0x2c);
      goto LAB_0c2c15d0;
    }
  }
  else {
    func_0x0c1e3e08(*(int *)(unaff_r7 + 0x2c),0x2c62b0ac);
    func_0x0c1bafe2(*(undefined4 *)(unaff_r7 + 0x2c),1,0x14,0x2a);
    uVar9 = uRam200cf8c4;
    if (iVar3 != 0) {
LAB_0c2c15d0:
      uVar2 = func_0x0c0645fa(0x2c6ae80b,0x2c6ae7fa,uVar9);
      func_0x0c1e3e08(iVar3,uVar2);
      func_0x0c1bc8b8(iVar3,*(undefined4 *)(unaff_r7 + 0x2c),0x13,6);
    }
  }
  if ((iVar6 != 0) && (iVar5 != 0)) {
    func_0x0c1c308a(iVar6,1,0);
    func_0x0c1c308a(iVar5,1,0);
    func_0x0c1e3e08(iVar5,0x2c62b0ac);
    func_0x0c1e3e08(iVar6,0x2c62b0ac);
  }
  if ((iVar7 != 0) && (-1 < *(int *)(iVar7 + 0x1c) << 0x1f)) {
    func_0x0c1bba44(iVar7,1);
  }
LAB_0c2c14c4:
  if (iVar8 != 0) {
    uVar2 = func_0x0c0645e0(0x2c6cfba0);
    func_0x0c1e3e08(iVar8,uVar2);
  }
  bRam200cfdb8 = 0;
  return;
}


