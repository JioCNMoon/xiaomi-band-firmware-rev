//  @ 0xc2d79ac  (thumb)

void FUN_0c2d79ac(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  byte bVar10;
  undefined4 *puVar11;
  
  func_0x0c1c073c();
  iVar2 = func_0x0c2de698();
  if (iVar2 != 0) {
    func_0x0c06b0e8(6,0x2c6e29a0,0x2c68b4ac,0x2c6e4c9a);
    func_0x0c1c2cf2(iVar2);
  }
  func_0x0c1c308a(iVar2,2,0);
  iVar3 = func_0x0c2606c8();
  uVar7 = uRam2c6e49ac;
  uVar8 = uRam2c6e49a8;
  uVar4 = uRam2c6e49a4;
  if (iVar3 == 0) {
    *unaff_r7 = uRam2c6e49a0;
    unaff_r7[1] = uVar4;
    unaff_r7[2] = uVar8;
    unaff_r7[3] = uVar7;
    uVar4 = uRam2c6e49b4;
    unaff_r7[4] = uRam2c6e49b0;
    unaff_r7[5] = uVar4;
    uVar4 = func_0x0c0645e0(0x2c6e29c5);
    func_0x0c4340b0(iVar2,uVar4,1,0);
    puVar9 = (undefined4 *)0x0;
    iVar3 = 0;
    bVar10 = 0;
    puVar11 = unaff_r7;
    do {
      puVar6 = (undefined4 *)FUN_0c2d5f0c(&UNK_0c3551dd,*(undefined1 *)puVar11);
      puVar11[1] = puVar6;
      if (puVar6 != (undefined4 *)0x0) {
        bVar10 = bVar10 + 1;
        puVar9 = puVar6;
      }
      iVar3 = iVar3 + 1;
      puVar11 = puVar11 + 2;
    } while (iVar3 != 3);
    if (bVar10 == 1) {
      iVar3 = func_0x0c428cc8(iVar2,puVar9,0x77);
      uRam200d058c = *puVar9;
      uRam200d0590 = puVar9[1];
      uRam200d0594 = puVar9[2];
      uRam200d0598 = puVar9[3];
      uRam200d059c = puVar9[4];
      uRam200d05a0 = puVar9[5];
      uRam200d05a4 = puVar9[6];
      uRam200d05a8 = puVar9[7];
      uRam200d05ac = puVar9[8];
      uRam200d05b0 = puVar9[9];
      uRam200d05b4 = puVar9[10];
      uRam200d05b8 = puVar9[0xb];
      uRam200d05bc = puVar9[0xc];
      uRam200d05c0 = puVar9[0xd];
      uVar4 = func_0x0c0645e0(0x2c76d46c);
      unaff_r7[7] = &UNK_0c357909;
      unaff_r7[6] = uVar4;
      unaff_r7[10] = 0xff277af7;
      unaff_r7[8] = 0;
      unaff_r7[9] = 0xff333333;
      uVar7 = func_0x0c0645e0(0x2c6e29f4);
      uVar8 = 0x1e;
      unaff_r7[0xc] = &UNK_0c355945;
      unaff_r7[0xd] = 0;
      unaff_r7[0xf] = 0xffffffff;
      uVar4 = 0xf2;
      unaff_r7[0xb] = uVar7;
      unaff_r7[0xe] = 0xff333333;
    }
    else {
      if (bVar10 < 2) {
        return;
      }
      iVar3 = 0;
      uVar4 = 0x50;
      puVar9 = unaff_r7;
      do {
        if (puVar9[1] != 0) {
          iVar3 = func_0x0c428cc8(iVar2,puVar9[1],uVar4);
          uVar4 = func_0x0c2dfd48(iVar3,0x12,0xc4);
        }
        puVar9 = puVar9 + 2;
      } while (unaff_r7 + 6 != puVar9);
      if (iVar3 == 0) {
        return;
      }
      uVar4 = func_0x0c0645e0(0x2c76d46c);
      unaff_r7[6] = uVar4;
      unaff_r7[7] = &UNK_0c357909;
      unaff_r7[8] = 0;
      unaff_r7[9] = 0xff333333;
      unaff_r7[10] = 0xff277af7;
      uVar8 = 10;
      uVar4 = 0x152;
    }
  }
  else {
    if (unaff_r8 == (undefined4 *)0x0) {
      func_0x0c06b0e8(4,0x2c6b8361,0x2c68b4ac,0x2c6e4ab4);
      return;
    }
    uRam200d058c = *unaff_r8;
    uRam200d0590 = unaff_r8[1];
    uRam200d0594 = unaff_r8[2];
    uRam200d0598 = unaff_r8[3];
    uRam200d059c = unaff_r8[4];
    uRam200d05a0 = unaff_r8[5];
    uRam200d05a4 = unaff_r8[6];
    uRam200d05a8 = unaff_r8[7];
    uRam200d05ac = unaff_r8[8];
    uRam200d05b0 = unaff_r8[9];
    uRam200d05b4 = unaff_r8[10];
    uRam200d05b8 = unaff_r8[0xb];
    uRam200d05bc = unaff_r8[0xc];
    uRam200d05c0 = unaff_r8[0xd];
    uVar4 = func_0x0c0645e0(0x2c6e29c5);
    func_0x0c4340b0(iVar2,uVar4,1,0);
    iVar3 = func_0x0c428cc8(iVar2);
    uVar4 = func_0x0c0645e0(0x2c6b7a65);
    unaff_r7[7] = &UNK_0c3555fd;
    unaff_r7[6] = uVar4;
    unaff_r7[8] = 0;
    unaff_r7[9] = 0xff333333;
    unaff_r7[10] = 0xff277af7;
    uVar4 = func_0x0c0645e0(0x2c6e29df);
    unaff_r7[0xb] = uVar4;
    unaff_r7[0xc] = &UNK_0c355a1d;
    unaff_r7[0xd] = 0;
    unaff_r7[0xe] = 0xff333333;
    unaff_r7[0xf] = 0xffffffff;
    iVar5 = func_0x0c2606ac(0x18);
    cVar1 = func_0x0c2606ac(1);
    if ((*(char *)((int)unaff_r8 + 1) == '\x10') && (cVar1 != '\x04')) {
      if (iVar5 << 0x1e < 0) {
        uVar4 = func_0x0c0645e0(0x2c6e1ff4);
        unaff_r7[6] = uVar4;
        unaff_r7[8] = 1;
      }
      else {
        uVar4 = func_0x0c0645e0(0x2c6e200b);
        unaff_r7[6] = uVar4;
      }
      unaff_r7[7] = &UNK_0c355801;
    }
    uVar8 = 0x1e;
    uVar4 = 0xf2;
  }
  func_0x0c2dfda0(iVar2,iVar3,uVar8,uVar4);
  return;
}


