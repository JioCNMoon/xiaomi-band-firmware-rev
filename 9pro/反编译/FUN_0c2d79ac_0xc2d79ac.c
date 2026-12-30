// FUN_0c2d79ac @ 0xc2d79ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d79ac(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  byte bVar10;
  undefined4 *puVar11;
  
  FUN_0c1c073c();
  iVar2 = FUN_0c2de698();
  if (iVar2 != 0) {
    FUN_0c06b0e8(6,0x2c6e29a0,0x2c68b4ac,0x2c6e4c9a);
    FUN_0c1c2cf2(iVar2);
  }
  FUN_0c1c308a(iVar2,2,0);
  iVar3 = FUN_0c2606c8();
  uVar8 = uRam2c6e49ac;
  uVar7 = uRam2c6e49a8;
  uVar6 = uRam2c6e49a4;
  puVar9 = _FUN_0c2d7be8;
  if (iVar3 == 0) {
    *unaff_r7 = uRam2c6e49a0;
    unaff_r7[1] = uVar6;
    unaff_r7[2] = uVar7;
    unaff_r7[3] = uVar8;
    uVar6 = uRam2c6e49b4;
    unaff_r7[4] = uRam2c6e49b0;
    unaff_r7[5] = uVar6;
    uVar6 = FUN_0c0645e0(0x2c6e29c5);
    FUN_0c4340b0(iVar2,uVar6,1,0);
    puVar9 = (undefined4 *)0x0;
    iVar3 = 0;
    bVar10 = 0;
    puVar11 = unaff_r7;
    do {
      puVar5 = (undefined4 *)FUN_0c2d5f0c(&UNK_0c3551dd,*(undefined1 *)puVar11);
      puVar11[1] = puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        bVar10 = bVar10 + 1;
        puVar9 = puVar5;
      }
      iVar3 = iVar3 + 1;
      puVar11 = puVar11 + 2;
    } while (iVar3 != 3);
    if (bVar10 == 1) {
      iVar3 = FUN_0c428cc8(iVar2,puVar9,0x77);
      puVar11 = _FUN_0c2d7be8;
      uVar6 = puVar9[1];
      uVar7 = puVar9[2];
      uVar8 = puVar9[3];
      *_FUN_0c2d7be8 = *puVar9;
      puVar11[1] = uVar6;
      puVar11[2] = uVar7;
      puVar11[3] = uVar8;
      uVar6 = puVar9[5];
      uVar7 = puVar9[6];
      uVar8 = puVar9[7];
      puVar11[4] = puVar9[4];
      puVar11[5] = uVar6;
      puVar11[6] = uVar7;
      puVar11[7] = uVar8;
      uVar6 = puVar9[9];
      uVar7 = puVar9[10];
      uVar8 = puVar9[0xb];
      puVar11[8] = puVar9[8];
      puVar11[9] = uVar6;
      puVar11[10] = uVar7;
      puVar11[0xb] = uVar8;
      uVar6 = puVar9[0xd];
      puVar11[0xc] = puVar9[0xc];
      puVar11[0xd] = uVar6;
      uVar6 = FUN_0c0645e0(0x2c76d46c);
      unaff_r7[7] = &UNK_0c357909;
      unaff_r7[6] = uVar6;
      unaff_r7[10] = 0xff277af7;
      unaff_r7[8] = 0;
      unaff_r7[9] = 0xff333333;
      uVar8 = FUN_0c0645e0(0x2c6e29f4);
      uVar7 = 0x1e;
      unaff_r7[0xc] = _FUN_0c2d7c20;
      unaff_r7[0xd] = 0;
      unaff_r7[0xf] = 0xffffffff;
      uVar6 = 0xf2;
      unaff_r7[0xb] = uVar8;
      unaff_r7[0xe] = 0xff333333;
    }
    else {
      if (bVar10 < 2) {
        return;
      }
      iVar3 = 0;
      uVar6 = 0x50;
      puVar9 = unaff_r7;
      do {
        if (puVar9[1] != 0) {
          iVar3 = FUN_0c428cc8(iVar2,puVar9[1],uVar6);
          uVar6 = FUN_0c2dfd48(iVar3,0x12,0xc4);
        }
        puVar9 = puVar9 + 2;
      } while (unaff_r7 + 6 != puVar9);
      if (iVar3 == 0) {
        return;
      }
      uVar6 = FUN_0c0645e0(0x2c76d46c);
      unaff_r7[6] = uVar6;
      unaff_r7[7] = &UNK_0c357909;
      unaff_r7[8] = 0;
      unaff_r7[9] = 0xff333333;
      unaff_r7[10] = 0xff277af7;
      uVar7 = 10;
      uVar6 = 0x152;
    }
  }
  else {
    if (unaff_r8 == (undefined4 *)0x0) {
      FUN_0c06b0e8(4,0x2c6b8361,0x2c68b4ac,0x2c6e4ab4);
      return;
    }
    uVar6 = unaff_r8[1];
    uVar7 = unaff_r8[2];
    uVar8 = unaff_r8[3];
    *_FUN_0c2d7be8 = *unaff_r8;
    puVar9[1] = uVar6;
    puVar9[2] = uVar7;
    puVar9[3] = uVar8;
    uVar6 = unaff_r8[5];
    uVar7 = unaff_r8[6];
    uVar8 = unaff_r8[7];
    puVar9[4] = unaff_r8[4];
    puVar9[5] = uVar6;
    puVar9[6] = uVar7;
    puVar9[7] = uVar8;
    uVar6 = unaff_r8[9];
    uVar7 = unaff_r8[10];
    uVar8 = unaff_r8[0xb];
    puVar9[8] = unaff_r8[8];
    puVar9[9] = uVar6;
    puVar9[10] = uVar7;
    puVar9[0xb] = uVar8;
    uVar6 = unaff_r8[0xd];
    puVar9[0xc] = unaff_r8[0xc];
    puVar9[0xd] = uVar6;
    uVar6 = FUN_0c0645e0(0x2c6e29c5);
    FUN_0c4340b0(iVar2,uVar6,1,0);
    iVar3 = FUN_0c428cc8(iVar2);
    uVar6 = FUN_0c0645e0(0x2c6b7a65);
    unaff_r7[7] = &UNK_0c3555fd;
    unaff_r7[6] = uVar6;
    unaff_r7[8] = 0;
    unaff_r7[9] = 0xff333333;
    unaff_r7[10] = 0xff277af7;
    uVar6 = FUN_0c0645e0(0x2c6e29df);
    unaff_r7[0xb] = uVar6;
    unaff_r7[0xc] = &UNK_0c355a1d;
    unaff_r7[0xd] = 0;
    unaff_r7[0xe] = 0xff333333;
    unaff_r7[0xf] = 0xffffffff;
    iVar4 = FUN_0c2606ac(0x18);
    cVar1 = FUN_0c2606ac(1);
    if ((*(char *)((int)unaff_r8 + 1) == '\x10') && (cVar1 != '\x04')) {
      if (iVar4 << 0x1e < 0) {
        uVar6 = FUN_0c0645e0(0x2c6e1ff4);
        unaff_r7[6] = uVar6;
        unaff_r7[8] = 1;
      }
      else {
        uVar6 = FUN_0c0645e0(0x2c6e200b);
        unaff_r7[6] = uVar6;
      }
      unaff_r7[7] = &UNK_0c355801;
    }
    uVar7 = 0x1e;
    uVar6 = 0xf2;
  }
  FUN_0c2dfda0(iVar2,iVar3,uVar7,uVar6);
  return;
}


