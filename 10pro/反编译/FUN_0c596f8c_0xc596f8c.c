// FUN_0c596f8c @ 0xc596f8c  (thumb)

void FUN_0c596f8c(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined1 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint unaff_r4;
  undefined4 *puVar12;
  undefined4 unaff_r6;
  ushort *puVar14;
  int unaff_r7;
  int *unaff_r8;
  undefined4 *puVar15;
  undefined4 *puVar13;
  
  *(uint *)(unaff_r7 + 0x40) = unaff_r4;
  *(uint *)(unaff_r7 + 0x44) = unaff_r4;
  *(uint *)(unaff_r7 + 0x48) = unaff_r4;
  *(uint *)(unaff_r7 + 0x4c) = unaff_r4;
  *(uint *)(unaff_r7 + 0x50) = unaff_r4;
  func_0x0c4c8980(unaff_r7 + 0x68);
  *(uint *)(unaff_r7 + 0x54) = unaff_r4;
  *(uint *)(unaff_r7 + 0x58) = unaff_r4;
  *(uint *)(unaff_r7 + 0x5c) = unaff_r4;
  *(uint *)(unaff_r7 + 0x60) = unaff_r4;
  iVar8 = *unaff_r8;
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x40;
  *(uint *)(unaff_r7 + 100) = unaff_r4;
  *(ushort **)(unaff_r7 + 0x18) = (ushort *)(unaff_r7 + 0x34);
  uVar4 = *(ushort *)(iVar8 + 0xc);
  *(ushort *)(unaff_r7 + 0x34) = uVar4;
  uVar1 = *(ushort *)(iVar8 + 0xe);
  *(ushort *)(unaff_r7 + 0x36) = uVar1;
  uVar2 = *(ushort *)(iVar8 + 0x12);
  *(ushort *)(unaff_r7 + 0x38) = uVar2;
  uVar5 = *(ushort *)(iVar8 + 0x14);
  *(ushort *)(unaff_r7 + 0x3a) = uVar5;
  uVar3 = *(ushort *)(iVar8 + 0x10);
  *(uint *)(unaff_r7 + 0xc) = (uint)uVar1;
  *(uint *)(unaff_r7 + 0x10) = (uint)uVar4;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r6;
  *(uint *)(unaff_r7 + 8) = (uint)uVar3;
  *(ushort *)(unaff_r7 + 0x3c) = uVar3;
  puVar12 = (undefined4 *)0x2cd3c758;
  puVar14 = (ushort *)(unaff_r7 + 0x34);
  puVar15 = *(undefined4 **)(unaff_r7 + 0x1c);
  do {
    puVar13 = puVar12 + 1;
    uVar9 = FUN_0c125c38(*puVar12);
    *puVar15 = uVar9;
    unaff_r4 = unaff_r4 + *puVar14;
    puVar12 = puVar13;
    puVar14 = puVar14 + 1;
    puVar15 = puVar15 + 1;
  } while (puVar13 != (undefined4 *)0x2cd3c76c);
  uVar9 = *(undefined4 *)(unaff_r7 + 4);
  if (*(int *)(unaff_r7 + 0x10) != 0) {
    *(uint *)(unaff_r7 + 0x54) = (uint)(*(int *)(unaff_r7 + 0x10) * 100) / unaff_r4;
  }
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    *(uint *)(unaff_r7 + 0x58) = (uint)(*(int *)(unaff_r7 + 0xc) * 100) / unaff_r4;
  }
  if (uVar2 != 0) {
    *(uint *)(unaff_r7 + 0x5c) = ((uint)uVar2 * 100) / unaff_r4;
  }
  if (uVar5 != 0) {
    *(uint *)(unaff_r7 + 0x60) = ((uint)uVar5 * 100) / unaff_r4;
  }
  if (*(int *)(unaff_r7 + 8) != 0) {
    *(uint *)(unaff_r7 + 100) = (uint)(*(int *)(unaff_r7 + 8) * 100) / unaff_r4;
  }
  iVar8 = 0x6a;
  puVar12 = (undefined4 *)(unaff_r7 + 0x54);
  puVar15 = (undefined4 *)0x2cd3c76c;
  do {
    uVar10 = func_0x0c4c8f30(uVar9);
    uVar11 = Keyboard(0x2010ceec);
    func_0x0c4c8e78(uVar10,uVar11,0);
    uVar11 = **(undefined4 **)(unaff_r7 + 0x1c);
    *(undefined4 **)(unaff_r7 + 0x1c) = *(undefined4 **)(unaff_r7 + 0x1c) + 1;
    func_0x0c4c9490(uVar10,uVar11);
    func_0x0c4c9188(uVar10,1,0x3c,iVar8);
    func_0x0c4c8420(uVar10,0xa3);
    func_0x0c4c8bf8(uVar10,3);
    uVar10 = func_0x0c4c8f30(uVar9);
    uVar11 = Keyboard(0x2010ceec);
    func_0x0c4c8e78(uVar10,uVar11,0);
    func_0x0c4c8420(uVar10,0xa3);
    uVar6 = **(undefined2 **)(unaff_r7 + 0x18);
    *(undefined2 **)(unaff_r7 + 0x18) = *(undefined2 **)(unaff_r7 + 0x18) + 1;
    uVar11 = FUN_0c125c54(0x2cbe39e0,0x2cbe39e0,uVar6);
    FUN_0c12a8bc(unaff_r7 + 0x68,0x40,uVar11,uVar6);
    func_0x0c4c9490(uVar10,unaff_r7 + 0x68);
    func_0x0c4c8830(uVar10,3,0);
    func_0x0c4c9188(uVar10,1,0xf3,iVar8);
    func_0x0c4c8bf8(uVar10,3);
    uVar10 = func_0x0c4c80d0(uVar9);
    uVar11 = *puVar15;
    uVar6 = (undefined2)uVar11;
    *(undefined2 *)(unaff_r7 + 0x28) = uVar6;
    uVar7 = (undefined1)((uint)uVar11 >> 0x10);
    *(undefined1 *)(unaff_r7 + 0x2a) = uVar7;
    func_0x0c4c8cb8(uVar10,*(undefined4 *)(unaff_r7 + 0x28),0);
    func_0x0c4c8500(uVar10,4,0);
    func_0x0c4c83f8(uVar10,0x4c,0);
    *(undefined2 *)(unaff_r7 + 0x2c) = uVar6;
    *(undefined1 *)(unaff_r7 + 0x2e) = uVar7;
    func_0x0c4c8cb8(uVar10,*(undefined4 *)(unaff_r7 + 0x2c),0x20000);
    func_0x0c4c8628(uVar10,0xd8,0x12);
    func_0x0c4c8770(uVar10,0);
    func_0x0c4c8500(uVar10,4,0x20000);
    func_0x0c4c9188(uVar10,1,0x3c,iVar8 + 0x22);
    func_0x0c4c90a8(uVar10,*puVar12,0);
    iVar8 = iVar8 + 0x3d;
    puVar12 = puVar12 + 1;
    puVar15 = puVar15 + 1;
  } while (iVar8 != 0x19b);
  uVar10 = func_0x0c4c8f30(uVar9);
  FUN_0c3ff898(uVar10,0x2010cef8,0xff,0);
  *(undefined1 *)(unaff_r7 + 0x32) = 0x66;
  *(undefined2 *)(unaff_r7 + 0x30) = 0x6666;
  func_0x0c4c8a70(uVar10,*(undefined4 *)(unaff_r7 + 0x30),0);
  func_0x0c4c9188(uVar10,2,0,0x1a7);
  func_0x0c4c8420(uVar10,300);
  uVar11 = FUN_0c125c38(0x2cbe39f4);
  func_0x0c4c9490(uVar10,uVar11);
  func_0x0c4c8830(uVar10,2,0);
  func_0x0c4c8bf8(uVar10,0);
  uVar9 = FUN_0c988474(uVar9);
  func_0x0c4c83f8(uVar9,0);
  func_0x0c4c8628(uVar9,0x30);
  func_0x0c4c9188(uVar9,2,0,499);
  FUN_0c9884ec(uVar9,0x2cb8b954);
  func_0x0c4c83f0(uVar9,&UNK_0c655f19,7,3);
  iVar8 = func_0x0c4c9578(*(undefined4 *)(unaff_r7 + 0x14));
  if (iVar8 != 0) {
    iVar8 = func_0x0c4c81d8();
    func_0x0c4c9550(*(undefined4 *)(unaff_r7 + 0x14),iVar8 + -1);
    return;
  }
  func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd3c740);
  return;
}


