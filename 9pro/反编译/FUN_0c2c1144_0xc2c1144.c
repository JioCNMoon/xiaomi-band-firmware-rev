//  @ 0xc2c1144  (thumb)

void FUN_0c2c1144(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int iVar5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int iVar6;
  undefined8 unaff_d8;
  
  if (unaff_r5 != 0) {
    if (*(int *)(unaff_r7 + 0x2c) == 0) {
      uVar1 = *(uint *)(unaff_r7 + 0x2c);
    }
    else {
      uVar1 = (uint)*(byte *)(unaff_r9 + 0x13);
    }
    func_0x0c0645fa(0x2c6ae80b,0x2c6ae7fa,uVar1);
    func_0x0c1e3e08();
    FUN_0c2c0d94();
    func_0x0c1bc8b8();
  }
  if (*(int *)(unaff_r9 + 0x14) != iRam200cf8c0) {
    bRam200cfdb8 = 1;
    func_0x0c06b0e8(6,0x2c6d879f,0x2c6d872b,0x2c6d9c2a);
  }
  if ((uint)bRam200cfeec != *(uint *)(unaff_r7 + 0x28)) {
    bRam200cfeec = (byte)*(uint *)(unaff_r7 + 0x28);
    bRam200cfdb8 = 1;
    func_0x0c06b0e8(6,0x2c6d87c4,0x2c6d872b,0x2c6d9c2a);
  }
  if (unaff_r4 == 0) goto LAB_0c2c14c4;
  if (unaff_r9 == 0) {
    if (bRam200cfeec != 0) goto LAB_0c2c14c4;
  }
  else if (bRam200cfeec != 0) {
    uVar1 = (uint)bRam200cfdb8;
    *(uint *)(unaff_r7 + 0x18) = uVar1;
    if (uVar1 == 0) goto LAB_0c2c14c4;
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
    iVar6 = 0;
    iVar5 = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0xff;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    do {
      iVar4 = 0;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(int *)(unaff_r7 + 0xc) = iVar6 << 3;
      do {
        *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x28) << 5;
        *(uint *)(unaff_r7 + 0x10) = (uint)*(ushort *)(unaff_r7 + 0x14);
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x28) + 6;
        iVar2 = (int)(short)iVar6;
        do {
          if ((int)((*(uint *)(unaff_r9 + *(int *)(unaff_r7 + 8) * 4) >>
                    (*(uint *)(unaff_r7 + 0x24) & 0xff)) << 0x1f) < 0) {
            *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
            *(int *)(unaff_r7 + 4) = iVar2;
            func_0x0c3c3d90();
            iVar4 = *(int *)(unaff_r7 + 0x18);
            iVar3 = *(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x14);
            iVar2 = *(int *)(unaff_r7 + 0x1c);
            if (iVar3 <= *(int *)(unaff_r7 + 0x1c)) {
              iVar2 = iVar3;
            }
            if (iVar5 < iVar3) {
              iVar5 = iVar3;
            }
            *(int *)(unaff_r7 + 0x1c) = iVar2;
            iVar2 = *(int *)(unaff_r7 + 4);
          }
          iVar3 = *(int *)(unaff_r7 + 0x24) + 1;
          *(int *)(unaff_r7 + 0x24) = iVar3;
        } while (iVar3 != 0x20);
        iVar2 = *(int *)(unaff_r7 + 0x28) + 1;
        *(int *)(unaff_r7 + 0x28) = iVar2;
      } while (iVar2 != 8);
      if ((iVar4 == 0) && (iRam200cf7f4 != 0)) {
        *(int *)(unaff_r7 + 0x28) = (int)(short)iVar6;
        func_0x0c3c3d90();
        func_0x0c3c3d90();
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x30);
    uRam200cf8c4 = (uint)*(byte *)(unaff_r9 + 0x13);
    iRam200cf8c0 = *(int *)(unaff_r9 + 0x14);
    func_0x0c3be5f2();
    func_0x0c1bbaba();
    func_0x0c1bbaba();
    if (*(int *)(unaff_r7 + 0x2c) == 0) {
      if (unaff_r5 != 0) {
        uVar1 = *(uint *)(unaff_r7 + 0x2c);
        goto LAB_0c2c1448;
      }
      if (unaff_r8 != 0) goto LAB_0c2c145e;
    }
    else {
      func_0x0c1e4450(*(int *)(unaff_r7 + 0x2c),0x2c7af0ac,uRam200cf8c4);
      uVar1 = uRam200cf8c4;
      if (unaff_r5 == 0) {
        if (unaff_r8 != 0) goto LAB_0c2c145e;
      }
      else {
LAB_0c2c1448:
        func_0x0c0645fa(0x2c6ae80b,0x2c6ae7fa,uVar1);
        func_0x0c1e3e08();
        if (unaff_r8 != 0) {
LAB_0c2c145e:
          if ((int)unaff_d8 != 0) {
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
    if (unaff_r10 != 0) {
      if (*(int *)(unaff_r10 + 0x1c) << 0x1f < 0) {
        func_0x0c1bbaba();
      }
      FUN_0c2c0d94();
      func_0x0c1bc8b8();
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
  iVar5 = 0;
  do {
    if (iRam200cf7f4 != 0) {
      *(int *)(unaff_r7 + 0x28) = (int)(short)iVar5;
      func_0x0c3c3d90();
      func_0x0c3c3d90();
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x30);
  uRam200cf8c4 = 0;
  if (*(int *)(unaff_r7 + 0x2c) == 0) {
    if (unaff_r5 != 0) {
      uVar1 = *(uint *)(unaff_r7 + 0x2c);
      goto LAB_0c2c15d0;
    }
  }
  else {
    func_0x0c1e3e08(*(int *)(unaff_r7 + 0x2c),0x2c62b0ac);
    func_0x0c1bafe2(*(undefined4 *)(unaff_r7 + 0x2c),1,0x14,0x2a);
    uVar1 = uRam200cf8c4;
    if (unaff_r5 != 0) {
LAB_0c2c15d0:
      func_0x0c0645fa(0x2c6ae80b,0x2c6ae7fa,uVar1);
      func_0x0c1e3e08();
      func_0x0c1bc8b8();
    }
  }
  if ((unaff_r8 != 0) && ((int)unaff_d8 != 0)) {
    func_0x0c1c308a();
    func_0x0c1c308a();
    func_0x0c1e3e08();
    func_0x0c1e3e08();
  }
  if ((unaff_r10 != 0) && (-1 < *(int *)(unaff_r10 + 0x1c) << 0x1f)) {
    func_0x0c1bba44();
  }
LAB_0c2c14c4:
  if ((int)((ulonglong)unaff_d8 >> 0x20) != 0) {
    func_0x0c0645e0(0x2c6cfba0);
    func_0x0c1e3e08();
  }
  bRam200cfdb8 = 0;
  return;
}


