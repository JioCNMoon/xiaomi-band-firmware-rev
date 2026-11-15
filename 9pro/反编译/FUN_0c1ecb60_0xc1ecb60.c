//  @ 0xc1ecb60  (thumb)

undefined4 FUN_0c1ecb60(void)

{
  short sVar1;
  char cVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  short *unaff_r8;
  ushort uVar9;
  undefined1 *unaff_r9;
  undefined4 unaff_r10;
  uint uVar10;
  short *unaff_r11;
  
  func_0x0c1d7a1e(unaff_r7 + 0x48,(int)-*unaff_r11,(int)-unaff_r11[1]);
  uVar3 = FUN_0c1e9260(*unaff_r9);
  uVar5 = FUN_0c1e7f94();
  *(undefined4 *)(unaff_r7 + 0xc) = uVar5;
  func_0x0c066740(unaff_r7 + 0xd8,0xb0);
  *(undefined2 *)(unaff_r7 + 0xe6) = uVar3;
  uVar5 = *(undefined4 *)(unaff_r9 + 0xc);
  *(undefined4 *)(unaff_r7 + 0xdc) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(unaff_r7 + 0xe0) = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined2 *)(unaff_r7 + 0x128) = 0x1f00;
  *(undefined4 *)(unaff_r7 + 0xec) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined1 *)(unaff_r7 + 0xe4) = 0;
  *(undefined1 *)(unaff_r7 + 0x12a) = 0;
  *(undefined4 *)(unaff_r7 + 0xd8) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0xe8) = 0;
  func_0x0c1ba580(unaff_r7 + 0x38,uVar5);
  func_0x0c1c1b86(unaff_r7 + 0x40,*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x18),
                  *(undefined4 *)(unaff_r7 + 4));
  func_0x0c1d7a1e(unaff_r7 + 0x40,(int)*unaff_r8,(int)unaff_r8[1]);
  iVar6 = func_0x0c1d7a44(unaff_r7 + 0x38,unaff_r7 + 0x38,unaff_r7 + 0x40);
  if (iVar6 == 0) {
    return 1;
  }
  func_0x0c1c1a40(unaff_r7 + 0x38);
  if (*(int *)(unaff_r7 + 0x10) == 0x1b) {
    func_0x0c4349c0(unaff_r7 + 0x188,0,0xb0);
    *(undefined2 *)(unaff_r7 + 0x196) = 0xc;
    uVar9 = *(ushort *)(unaff_r4 + 2);
    uVar4 = *(ushort *)((int)unaff_r4 + 10);
    *(uint *)(unaff_r7 + 0x188) = (uint)uVar9;
    *(uint *)(unaff_r7 + 400) = (uint)uVar9 << 1;
    iVar6 = *unaff_r4;
    *(uint *)(unaff_r7 + 0x18c) = (uint)uVar4;
    *(int *)(unaff_r7 + 0x19c) = iVar6;
    *(int *)(unaff_r7 + 0x1a0) = iVar6;
LAB_0c1ecc4a:
    iVar6 = 0;
  }
  else {
    if (*unaff_r4 != 0x7615600d) {
      uVar5 = 0xa4;
LAB_0c1ece68:
      func_0x0c1d97ec(3,0x2c685eb8,uVar5,0x2c68925d);
      return 0;
    }
    sVar1 = *(short *)((int)unaff_r4 + 0x12);
    uVar10 = unaff_r4[0x2d];
    *(uint *)(unaff_r7 + 0x20) = (uint)(ushort)(sVar1 - 100);
    *(int *)(unaff_r7 + 0x1c) = unaff_r4[3];
    uVar9 = sVar1 - 9;
    if ((((*(uint *)(unaff_r7 + 0x20) < 4) || (uVar9 < 2)) || (*(char *)(unaff_r6 + 0xc) == '\0'))
       || (uVar10 >> 0x18 != 0)) {
      *(int *)(unaff_r7 + 0x10) = unaff_r4[2];
      func_0x0c1ba740(unaff_r7 + 0x188,unaff_r4 + 1,0xb0);
      iVar6 = *(int *)(unaff_r7 + 0x10);
      if ((*(uint *)(unaff_r7 + 0x20) < 4) || (uVar9 < 2)) {
        iVar7 = *(int *)(unaff_r7 + 0x1c);
        uVar4 = FUN_0c1e6e74(*(undefined2 *)(unaff_r7 + 0x196));
        iVar6 = (int)unaff_r4 + iVar6 * iVar7 + 0xc0;
        if ((*(char *)(unaff_r6 + 0xc) == '\0') || (uVar10 == *(uint *)(unaff_r7 + 0x2c))) {
          func_0x0c4a1c98(uVar4,iVar6);
        }
        else {
          if (uVar10 >> 0x18 != 0) {
            func_0x0c1d97ec(3,0x2c685eb8,0x105,0x2c68925d);
          }
          uVar10 = (uint)uVar4;
          iVar7 = func_0x0c1d9b80(uVar10 << 2);
          if (iVar7 == 0) {
            return 1;
          }
          func_0x0c1d97ec(2,0x2c685eb8,0x10c,0x2c68925d);
          if (uVar9 < 2) {
            iVar6 = 0;
          }
          FUN_0c1e6d68(iVar7,iVar6,uVar10,*(undefined4 *)(unaff_r7 + 0x2c));
          func_0x0c4a1c98(uVar10,iVar7);
          func_0x0c1d99dc(iVar7);
        }
      }
      goto LAB_0c1ecc4a;
    }
    func_0x0c1d97ec(2,0x2c685eb8,0xdf,0x2c68925d);
    *(uint *)(unaff_r7 + 0x90) =
         (unaff_r4[1] & 0x7ffU) << 10 | *(uint *)(unaff_r7 + 0x10) & 0x1f | unaff_r4[2] << 0x15;
    iVar7 = FUN_0c1eb7f8(unaff_r4[6],unaff_r7 + 0x90,unaff_r7 + 0x188,0);
    if (iVar7 != 1) {
      func_0x0c1d97ec(3,0x2c685eb8,0xe7,0x2c68925d);
      uVar5 = 0x17d;
      goto LAB_0c1ece68;
    }
  }
  func_0x0c4741e0(unaff_r7 + 0x60);
  FUN_0c1e6ee8();
  if (*(uint *)(unaff_r7 + 0x24) < 0xfd) {
    uVar3 = 0x1f01;
  }
  else {
    uVar3 = 0x1f00;
  }
  *(undefined2 *)(unaff_r7 + 0x1d8) = uVar3;
  func_0x0c1d7a1e(unaff_r7 + 0x38,(int)-*unaff_r11,(int)-unaff_r11[1]);
  func_0x0c1d7a1e(unaff_r7 + 0x40,(int)-*unaff_r11,(int)-unaff_r11[1]);
  uRam200a1d1e = *(undefined2 *)(unaff_r7 + 0x38);
  sRam200a1d2a = *(short *)(unaff_r7 + 0x3c) + 1;
  uRam200a1d20 = *(undefined2 *)(unaff_r7 + 0x3a);
  sRam200a1d26 = *(short *)(unaff_r7 + 0x3e) + 1;
  uRam200a1d24 = uRam200a1d1e;
  sRam200a1d2c = sRam200a1d26;
  sRam200a1d30 = sRam200a1d2a;
  uRam200a1d32 = uRam200a1d20;
  func_0x0c066740(unaff_r7 + 0x90,0x48);
  iVar7 = func_0x0c4a06c4((float)(longlong)(int)*(short *)(unaff_r7 + 0x38),
                          (float)(longlong)(int)*(short *)(unaff_r7 + 0x3a),
                          (float)(longlong)(*(short *)(unaff_r7 + 0x3c) + 1),
                          (float)(longlong)(*(short *)(unaff_r7 + 0x3e) + 1),unaff_r7 + 0x90,1,0,
                          0x1a);
  if (iVar7 != 0) {
    FUN_0c1e7ef0();
    func_0x0c1d97ec(3,0x2c685eb8,0x12e,0x2c68925d);
  }
  iVar7 = FUN_0c1ea738(unaff_r7 + 0x90,unaff_r7 + 0x38);
  if (iVar7 == 0) {
    return 1;
  }
  if (*(int *)(unaff_r7 + 0xbc) == 0) {
    func_0x0c1d97ec(2,0x2c685eb8,0x13a,0x2c68925d);
    return 0;
  }
  if (iVar7 == 2) {
    *(undefined1 *)(unaff_r7 + 0xa1) = 3;
LAB_0c1ecf1c:
    iVar8 = func_0x0c4a0eb0(unaff_r7 + 0xd8,unaff_r7 + 0x90,0x1900,0x2c6894b0);
    if (iVar8 != 0) {
      FUN_0c1e7ef0();
      uVar5 = 0x162;
LAB_0c1ecfea:
      func_0x0c1d97ec(3,0x2c685eb8,uVar5,0x2c68925d);
    }
  }
  else {
    iVar8 = func_0x0c1d7bd4(unaff_r7 + 0x40,unaff_r7 + 0x38,0);
    if (iVar8 == 0) {
      if (((*(int *)(unaff_r7 + 0x28) != 0) ||
          (*(short *)(unaff_r7 + 0x40) != *(short *)(unaff_r7 + 0x38))) ||
         (*(short *)(unaff_r7 + 0x42) != *(short *)(unaff_r7 + 0x3a))) goto LAB_0c1ecf1c;
      *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x28);
      *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x28);
      *(int *)(unaff_r7 + 0x58) =
           (int)(short)((*(short *)(unaff_r7 + 0x3c) + 1) - *(short *)(unaff_r7 + 0x40));
      *(int *)(unaff_r7 + 0x5c) =
           (int)(short)((*(short *)(unaff_r7 + 0x3e) + 1) - *(short *)(unaff_r7 + 0x42));
      iVar8 = func_0x0c49fa24(unaff_r7 + 0xd8,unaff_r7 + 0x188,unaff_r7 + 0x50,unaff_r7 + 0x60);
      if (iVar8 != 0) {
        FUN_0c1e7ef0();
        uVar5 = 0x15b;
        goto LAB_0c1ecfea;
      }
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x50) = 0;
      *(undefined4 *)(unaff_r7 + 0x54) = 0;
      *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x14);
      *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x18);
      iVar8 = func_0x0c49fa24(unaff_r7 + 0xd8,unaff_r7 + 0x188,unaff_r7 + 0x50,unaff_r7 + 0x60);
      if (iVar8 != 0) {
        FUN_0c1e7ef0();
        uVar5 = 0x14f;
        goto LAB_0c1ecfea;
      }
    }
  }
  if (iVar6 == 0) {
    cVar2 = FUN_0c1e7f48();
    if (cVar2 == '\0') goto LAB_0c1ed01e;
    FUN_0c1e7ef0(cVar2);
    uVar5 = 0x169;
  }
  else {
    cVar2 = FUN_0c1e7884();
    if (cVar2 == '\0') goto LAB_0c1ed01e;
    FUN_0c1e7ef0(cVar2);
    uVar5 = 0x167;
  }
  func_0x0c1d97ec(3,0x2c685eb8,uVar5,0x2c68925d);
LAB_0c1ed01e:
  func_0x0c1d7a1e(unaff_r7 + 0x38,(int)*unaff_r11,(int)unaff_r11[1]);
  func_0x0c1ba580(0x200c0880,unaff_r7 + 0x38);
  if (iVar7 == 2) {
    func_0x0c1d99dc(*(undefined4 *)(unaff_r7 + 0xbc));
  }
  if (iVar6 != 0) {
    func_0x0c1d97ec(2,0x2c685eb8,0x173,0x2c68925d);
    FUN_0c1e8abc(*(undefined4 *)(unaff_r7 + 0x19c));
  }
  return 1;
}


