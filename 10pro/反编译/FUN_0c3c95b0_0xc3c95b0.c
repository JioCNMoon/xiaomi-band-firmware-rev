// FUN_0c3c95b0 @ 0xc3c95b0  (thumb)

void FUN_0c3c95b0(void)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint in_r3;
  undefined4 uVar9;
  int unaff_r4;
  uint uVar10;
  int unaff_r7;
  float fVar11;
  float fVar12;
  
  *(char *)(unaff_r4 + 0x208) = *(char *)(unaff_r4 + 0x208) + '\x01';
  if (0x3b < in_r3) {
    FUN_0c3c3e84();
  }
  func_0x0c4c8980(unaff_r7 + 0x18,0,0x38);
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  FUN_0c141fe0(0,unaff_r7 + 8);
  uVar10 = *(uint *)(unaff_r7 + 8);
  iVar5 = *(int *)(unaff_r7 + 0xc);
  fVar11 = *(float *)(unaff_r4 + 200);
  fVar12 = *(float *)(unaff_r4 + 0xc4);
  iVar7 = iVar5 + ((((iVar5 << 5 | uVar10 >> 0x1b) - iVar5) - (uint)(uVar10 * 0x20 < uVar10)) *
                   0x200 | uVar10 * 0x1f >> 0x17) + (uint)CARRY4(uVar10 * 0x3e00,uVar10);
  uVar3 = *(int *)(unaff_r7 + 0x10) / 1000;
  cVar1 = *(char *)(unaff_r4 + 0x140);
  *(uint *)(unaff_r7 + 0x18) = uVar10 * 1000000 + uVar3;
  cVar2 = *(char *)(unaff_r4 + 0x188);
  *(uint *)(unaff_r7 + 0x1c) =
       iVar5 + (((iVar7 * 0x40 | uVar10 * 0x3e01 >> 0x1a) - iVar7) -
               (uint)(uVar10 * 0xf8040 < uVar10 * 0x3e01)) + (uint)CARRY4(uVar10 * 999999,uVar10) +
       ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar10 * 1000000,uVar3);
  *(char *)(unaff_r7 + 0x4c) = cVar1;
  *(ushort *)(unaff_r7 + 0x2c) = (ushort)(0.0 < fVar11) * (short)(int)fVar11;
  *(ushort *)(unaff_r7 + 0x2e) = (ushort)(0.0 < fVar12) * (short)(int)fVar12;
  if (cVar2 != '\0') {
    fVar11 = (float)*(ushort *)(unaff_r4 + 0x1a4) + fVar11;
    fVar12 = (float)*(ushort *)(unaff_r4 + 0x1a6) + fVar12;
    *(ushort *)(unaff_r7 + 0x2c) = (ushort)(0.0 < fVar11) * (short)(int)fVar11;
    *(ushort *)(unaff_r7 + 0x2e) = (ushort)(0.0 < fVar12) * (short)(int)fVar12;
  }
  if (*(char *)(unaff_r4 + 0x58) == '\x04') {
    uVar6 = *(undefined4 *)(unaff_r7 + 0x1c);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x20);
    uVar9 = *(undefined4 *)(unaff_r7 + 0x24);
    *(undefined4 *)(unaff_r4 + 400) = *(undefined4 *)(unaff_r7 + 0x18);
    *(undefined4 *)(unaff_r4 + 0x194) = uVar6;
    *(undefined4 *)(unaff_r4 + 0x198) = uVar8;
    *(undefined4 *)(unaff_r4 + 0x19c) = uVar9;
    uVar6 = *(undefined4 *)(unaff_r7 + 0x2c);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x30);
    uVar9 = *(undefined4 *)(unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r4 + 0x1a0) = *(undefined4 *)(unaff_r7 + 0x28);
    *(undefined4 *)(unaff_r4 + 0x1a4) = uVar6;
    *(undefined4 *)(unaff_r4 + 0x1a8) = uVar8;
    *(undefined4 *)(unaff_r4 + 0x1ac) = uVar9;
    uVar6 = *(undefined4 *)(unaff_r7 + 0x3c);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar9 = *(undefined4 *)(unaff_r7 + 0x44);
    *(undefined4 *)(unaff_r4 + 0x1b0) = *(undefined4 *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r4 + 0x1b4) = uVar6;
    *(undefined4 *)(unaff_r4 + 0x1b8) = uVar8;
    *(undefined4 *)(unaff_r4 + 0x1bc) = uVar9;
    uVar6 = *(undefined4 *)(unaff_r7 + 0x4c);
    *(undefined4 *)(unaff_r4 + 0x1c0) = *(undefined4 *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r4 + 0x1c4) = uVar6;
  }
  if ((cVar1 != '\0') && (iVar5 = *(int *)(unaff_r4 + 0x30), iVar5 != 0)) {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    FUN_0c6b4da8(iVar5,unaff_r7 + 4);
    fVar11 = *(float *)(unaff_r7 + 4);
    if (fVar11 != 1.1920929e-07 && fVar11 < 1.1920929e-07 == NAN(fVar11)) {
      *(char *)(unaff_r4 + 0x260) = (0.0 < fVar11) * (char)(int)fVar11;
      uVar4 = FUN_0c6b5514(*(undefined4 *)(unaff_r4 + 0x30));
      uVar6 = *(undefined4 *)(unaff_r7 + 4);
      *(undefined1 *)(unaff_r4 + 0x261) = uVar4;
      FUN_0c67ddfc(uVar6);
      FUN_0c130d20(7,0x2cb7cbdc,0x2cb7bbbc,*(undefined1 *)(unaff_r4 + 0x260));
    }
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    FUN_0c141fe0(0,unaff_r7 + 8);
    fVar11 = *(float *)(unaff_r7 + 4);
    uVar6 = *(undefined4 *)(unaff_r4 + 0x30);
    *(undefined4 *)(unaff_r4 + 0x254) = *(undefined4 *)(unaff_r7 + 8);
    uVar4 = *(undefined1 *)(unaff_r4 + 0x261);
    *(char *)(unaff_r7 + 0x38) = (0.0 < fVar11) * (char)(int)fVar11;
    *(undefined1 *)(unaff_r7 + 0x39) = uVar4;
    FUN_0c6b54a8(uVar6);
    *(undefined4 *)(unaff_r4 + 0x30) = 0;
    FUN_0c130d20(7,0x2cb7cc00,0x2cb7bbbc,*(undefined1 *)(unaff_r4 + 0x260));
  }
  FUN_0c2297a0(*(undefined4 *)(unaff_r4 + 100),unaff_r7 + 0x18,uRam2cd11388);
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  FUN_0c141fe0(1,unaff_r7 + 8);
  FUN_0c3c93a0();
  return;
}


