//  @ 0xc2c11d8  (thumb)

void FUN_0c2c11d8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  int iVar7;
  int unaff_r7;
  int unaff_r8;
  int iVar8;
  int iVar9;
  int unaff_s16;
  
  iVar2 = func_0x0c1c073c();
  iVar8 = iRam200cf8d8;
  if (iRam200cf8d8 == 0) {
    uVar1 = FUN_0c2bd968();
    *(undefined4 *)(unaff_r7 + 0x28) = uRam200ab840;
    iRam200cf8d8 = func_0x0c071170(0x618);
    if (iRam200cf8d8 == 0) {
      func_0x0c06b0e8(3,0x2c6d8788,0x2c6e44b8,0x2c6d979c);
    }
    else {
      func_0x0c4349c0(iRam200cf8d8,0,0x618);
      if (0 < *(int *)(unaff_r7 + 0x28)) {
        func_0x0c4349f0(iRam200cf8d8,uVar1,0x618);
        bRam200cfeed = 1;
        iVar8 = iRam200cf8d8;
      }
    }
  }
  *(uint *)(unaff_r7 + 0x28) = (uint)bRam200cfeed;
  if (param_1 == 0) {
    if (iVar8 != 0) goto LAB_0c2c1178;
  }
  else if (iVar8 != 0) {
    if (unaff_r5 != 0) {
      if (*(int *)(unaff_r7 + 0x2c) == 0) {
        uVar3 = *(uint *)(unaff_r7 + 0x2c);
      }
      else {
        uVar3 = (uint)*(byte *)(iVar8 + 0x13);
      }
      func_0x0c0645fa(0x2c6ae80b,0x2c6ae7fa,uVar3);
      func_0x0c1e3e08();
      FUN_0c2c0d94(param_1,iVar8);
      func_0x0c1bc8b8(param_1);
    }
LAB_0c2c1178:
    if (*(int *)(iVar8 + 0x14) != iRam200cf8c0) {
      bRam200cfdb8 = 1;
      func_0x0c06b0e8(6,0x2c6d879f,0x2c6d872b,0x2c6d9c2a);
    }
  }
  if ((uint)bRam200cfeec != *(uint *)(unaff_r7 + 0x28)) {
    bRam200cfeec = (byte)*(uint *)(unaff_r7 + 0x28);
    bRam200cfdb8 = 1;
    func_0x0c06b0e8(6,0x2c6d87c4,0x2c6d872b,0x2c6d9c2a);
  }
  if (unaff_r4 == 0) goto LAB_0c2c14c4;
  if (iVar8 == 0) {
    if (bRam200cfeec != 0) goto LAB_0c2c14c4;
  }
  else if (bRam200cfeec != 0) {
    uVar3 = (uint)bRam200cfdb8;
    *(uint *)(unaff_r7 + 0x18) = uVar3;
    if (uVar3 == 0) goto LAB_0c2c14c4;
    func_0x0c06b0e8(6,0x2c6d87e7,0x2c6d872b,0x2c6d9c2a);
    if (iRam200cf7f4 != 0) {
      func_0x0c3be64a();
      iRam200cf7f4 = 0;
    }
    iRam200cf7f4 = func_0x0c3c0f74();
    *(undefined2 *)(iRam200cf7f4 + 0xc) = 0xdc;
    func_0x0c3be500();
    if (iRam200cfe08 != 0) {
      func_0x0c3be64a();
      iRam200cfe08 = 0;
    }
    iRam200cfe08 = func_0x0c3c0f74();
    *(undefined2 *)(iRam200cfe08 + 0xc) = 10;
    func_0x0c3be500();
    func_0x0c42959c();
    iVar9 = 0;
    iVar7 = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0xff;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    do {
      iVar6 = 0;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(int *)(unaff_r7 + 0xc) = iVar9 << 3;
      do {
        *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x28) << 5;
        *(uint *)(unaff_r7 + 0x10) = (uint)*(ushort *)(unaff_r7 + 0x14);
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x28) + 6;
        iVar4 = (int)(short)iVar9;
        do {
          if ((int)((*(uint *)(iVar8 + *(int *)(unaff_r7 + 8) * 4) >>
                    (*(uint *)(unaff_r7 + 0x24) & 0xff)) << 0x1f) < 0) {
            *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
            *(int *)(unaff_r7 + 4) = iVar4;
            func_0x0c3c3d90();
            iVar6 = *(int *)(unaff_r7 + 0x18);
            iVar5 = *(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x14);
            iVar4 = *(int *)(unaff_r7 + 0x1c);
            if (iVar5 <= *(int *)(unaff_r7 + 0x1c)) {
              iVar4 = iVar5;
            }
            if (iVar7 < iVar5) {
              iVar7 = iVar5;
            }
            *(int *)(unaff_r7 + 0x1c) = iVar4;
            iVar4 = *(int *)(unaff_r7 + 4);
          }
          iVar5 = *(int *)(unaff_r7 + 0x24) + 1;
          *(int *)(unaff_r7 + 0x24) = iVar5;
        } while (iVar5 != 0x20);
        iVar4 = *(int *)(unaff_r7 + 0x28) + 1;
        *(int *)(unaff_r7 + 0x28) = iVar4;
      } while (iVar4 != 8);
      if ((iVar6 == 0) && (iRam200cf7f4 != 0)) {
        *(int *)(unaff_r7 + 0x28) = (int)(short)iVar9;
        func_0x0c3c3d90();
        func_0x0c3c3d90();
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != 0x30);
    uRam200cf8c4 = (uint)*(byte *)(iVar8 + 0x13);
    iRam200cf8c0 = *(int *)(iVar8 + 0x14);
    func_0x0c3be5f2();
    func_0x0c1bbaba();
    func_0x0c1bbaba();
    if (*(int *)(unaff_r7 + 0x2c) == 0) {
      if (unaff_r5 != 0) {
        uVar3 = *(uint *)(unaff_r7 + 0x2c);
        goto LAB_0c2c1448;
      }
      if (unaff_r8 != 0) goto LAB_0c2c145e;
    }
    else {
      func_0x0c1e4450(*(int *)(unaff_r7 + 0x2c),0x2c7af0ac,uRam200cf8c4);
      uVar3 = uRam200cf8c4;
      if (unaff_r5 == 0) {
        if (unaff_r8 != 0) goto LAB_0c2c145e;
      }
      else {
LAB_0c2c1448:
        func_0x0c0645fa(0x2c6ae80b,0x2c6ae7fa,uVar3);
        func_0x0c1e3e08();
        if (unaff_r8 != 0) {
LAB_0c2c145e:
          if (unaff_s16 != 0) {
            if (*(int *)(unaff_r7 + 0x20) == 1) {
              func_0x0c1e4450();
            }
            else {
              func_0x0c1e4450();
            }
            func_0x0c1e4450();
          }
        }
        if (*(int *)(unaff_r7 + 0x2c) == 0) goto LAB_0c2c1496;
      }
      func_0x0c1bc8b8();
    }
LAB_0c2c1496:
    if (param_1 != 0) {
      if (*(int *)(param_1 + 0x1c) << 0x1f < 0) {
        func_0x0c1bbaba(param_1,1);
      }
      FUN_0c2c0d94(param_1,iVar8);
      func_0x0c1bc8b8(param_1);
    }
    goto LAB_0c2c14c4;
  }
  if (bRam200cfdb8 == 0) goto LAB_0c2c14c4;
  func_0x0c06b0e8(6,0x2c6d8815,0x2c6d872b,0x2c6d9c2a);
  if (iRam200cfe08 != 0) {
    func_0x0c3be64a();
    iRam200cfe08 = 0;
  }
  if (iRam200cf7f4 != 0) {
    func_0x0c3be64a();
    iRam200cf7f4 = 0;
  }
  iRam200cf7f4 = func_0x0c3c0f74();
  *(undefined2 *)(iRam200cf7f4 + 0xc) = 0xdc;
  func_0x0c3be500();
  iVar8 = 0;
  do {
    if (iRam200cf7f4 != 0) {
      *(int *)(unaff_r7 + 0x28) = (int)(short)iVar8;
      func_0x0c3c3d90();
      func_0x0c3c3d90();
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x30);
  uRam200cf8c4 = 0;
  if (*(int *)(unaff_r7 + 0x2c) == 0) {
    if (unaff_r5 != 0) {
      uVar3 = *(uint *)(unaff_r7 + 0x2c);
      goto LAB_0c2c15d0;
    }
  }
  else {
    func_0x0c1e3e08(*(int *)(unaff_r7 + 0x2c),0x2c62b0ac);
    func_0x0c1bafe2(*(undefined4 *)(unaff_r7 + 0x2c),1,0x14,0x2a);
    uVar3 = uRam200cf8c4;
    if (unaff_r5 != 0) {
LAB_0c2c15d0:
      func_0x0c0645fa(0x2c6ae80b,0x2c6ae7fa,uVar3);
      func_0x0c1e3e08();
      func_0x0c1bc8b8();
    }
  }
  if ((unaff_r8 != 0) && (unaff_s16 != 0)) {
    func_0x0c1c308a();
    func_0x0c1c308a();
    func_0x0c1e3e08();
    func_0x0c1e3e08();
  }
  if ((param_1 != 0) && (-1 < *(int *)(param_1 + 0x1c) << 0x1f)) {
    func_0x0c1bba44(param_1,1);
  }
LAB_0c2c14c4:
  if (iVar2 != 0) {
    func_0x0c0645e0(0x2c6cfba0);
    func_0x0c1e3e08();
  }
  bRam200cfdb8 = 0;
  return;
}


