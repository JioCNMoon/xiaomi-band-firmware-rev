// FUN_0c5035c2 @ 0xc5035c2  (thumb)

void FUN_0c5035c2(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined8 uStack_58;
  undefined1 auStack_4c [24];
  uint uStack_34;
  
  iVar8 = *(int *)(param_1 + 0x18);
  if (iVar8 == 0) {
    FUN_0c130d20(3,0x2cbbf9d4,0x2cb7aa24,0x2cd2c2cc);
    return;
  }
  func_0x0c4c9520(0x201174c8,0,0x98);
  uRam20117510 = *(undefined8 *)(iVar8 + 0x50);
  uRam201174dc = *(undefined4 *)(iVar8 + 0x24);
  uRam201174d4 = *(undefined4 *)(iVar8 + 0xc);
  uRam201174c8 = 1;
  uRam201174d8 = *(undefined1 *)(iVar8 + 0x10);
  uRam201174e8 = *(uint *)(iVar8 + 0x18);
  uRam201174ec = *(uint *)(iVar8 + 0x1c);
  uRam201174e4 = *(uint *)(iVar8 + 0x14);
  uRam201174f0 = *(ushort *)(iVar8 + 0x20);
  uRam201174f8 = *(undefined2 *)(iVar8 + 0x38);
  uRam201174e0 = *(undefined2 *)(iVar8 + 0x12);
  uRam20117508 = *(undefined1 *)(iVar8 + 0x48);
  uRam201174e2 = *(undefined1 *)(iVar8 + 0x22);
  uRam201174f4 = *(undefined4 *)(iVar8 + 0x28);
  uRam20117500 = *(undefined4 *)(iVar8 + 0x30);
  uRam20117504 = *(undefined4 *)(iVar8 + 0x34);
  uRam20117518 = *(undefined1 *)(iVar8 + 0x49);
  uRam2011751c = (uint)*(ushort *)(iVar8 + 0x40);
  uRam20117520 = (uint)*(ushort *)(iVar8 + 0x42);
  uRam2011754e = *(undefined4 *)(iVar8 + 0x8a);
  uRam20117524 = (uint)*(ushort *)(iVar8 + 0x44);
  uRam20117552 = *(undefined4 *)(iVar8 + 0x8e);
  uRam20117528 = (uint)*(ushort *)(iVar8 + 0x46);
  uRam2011754a = *(undefined4 *)(iVar8 + 0x86);
  uRam2011753a = *(undefined4 *)(iVar8 + 0x76);
  uRam2011753e = *(undefined4 *)(iVar8 + 0x7a);
  uRam20117542 = *(undefined4 *)(iVar8 + 0x7e);
  uRam20117546 = *(undefined4 *)(iVar8 + 0x82);
  FUN_0c130d20(6,0x2cbbf9f0,0x2cb7aa24,0x2cd2c2cc,*(undefined2 *)(iVar8 + 0x76),
               *(undefined2 *)(iVar8 + 0x78),*(undefined2 *)(iVar8 + 0x7a),
               *(undefined2 *)(iVar8 + 0x7c),*(undefined2 *)(iVar8 + 0x7e),
               *(undefined2 *)(iVar8 + 0x80),*(undefined2 *)(iVar8 + 0x82));
  FUN_0c130d20(6,0x2cbbfa18,0x2cb7aa24,0x2cd2c2cc,*(undefined2 *)(iVar8 + 0x84),
               *(undefined2 *)(iVar8 + 0x86),*(undefined2 *)(iVar8 + 0x88),
               *(undefined2 *)(iVar8 + 0x8a),*(undefined2 *)(iVar8 + 0x8c),
               *(undefined2 *)(iVar8 + 0x8e),*(undefined2 *)(iVar8 + 0x90));
  uRam20117556 = *(uint *)(iVar8 + 0x92);
  uVar2 = *(undefined2 *)(iVar8 + 0x96);
  uVar1 = *(undefined1 *)(iVar8 + 0x74);
  uVar13 = uRam20117556 >> 0x10;
  iRam2011752c = (int)(float)*(undefined8 *)(iVar8 + 100);
  iRam20117534 = (int)*(float *)(iVar8 + 0x6c);
  iRam20117530 = (int)(float)((ulonglong)*(undefined8 *)(iVar8 + 100) >> 0x20);
  uRam20117538 = uVar1;
  uRam2011755a = uVar2;
  uVar14 = FUN_0c67ddfc(*(undefined4 *)(iVar8 + 8));
  FUN_0c130d20(6,0x2cbbfa44,0x2cb7aa24,0x2cd2c2cc,*(undefined2 *)(iVar8 + 0x12),
               *(undefined1 *)(iVar8 + 0x22),*(undefined2 *)(iVar8 + 0x92),uVar13,uVar2,uVar1,uVar14
              );
  uVar3 = *(undefined4 *)(iVar8 + 0x30);
  uVar4 = *(undefined4 *)(iVar8 + 0x34);
  uVar13 = (uint)*(byte *)(iVar8 + 0x39);
  uVar5 = (uint)*(byte *)(iVar8 + 0x38);
  uVar6 = *(undefined4 *)(iVar8 + 0x28);
  uVar7 = (uint)*(byte *)(iVar8 + 0x10);
  uVar14 = FUN_0c67ddfc(*(undefined4 *)(iVar8 + 0x24));
  uVar15 = FUN_0c67ddfc(*(undefined4 *)(iVar8 + 0xc));
  uVar17 = (undefined4)((ulonglong)uVar15 >> 0x20);
  FUN_0c130d20(6,0x2cbbfaa4,0x2cb7aa24,0x2cd2c2cc,uVar15,uVar14,uVar7,uVar6,uVar5,uVar13,uVar3,uVar4
              );
  FUN_0c130d20(6,0x2cbbfae8,0x2cb7aa24,0x2cd2c2cc,*(undefined1 *)(iVar8 + 0x48),uVar17,
               *(undefined4 *)(iVar8 + 0x50),*(undefined4 *)(iVar8 + 0x54),
               *(undefined1 *)(iVar8 + 0x49));
  uVar14 = FUN_0c67ddfc(*(undefined4 *)(iVar8 + 0x6c));
  uVar15 = FUN_0c67ddfc(*(undefined4 *)(iVar8 + 0x68));
  uVar16 = FUN_0c67ddfc(*(undefined4 *)(iVar8 + 100));
  uVar17 = (undefined4)((ulonglong)uVar16 >> 0x20);
  FUN_0c130d20(6,0x2cbbfb30,0x2cb7aa24,0x2cd2c2cc,uVar16,uVar15,uVar14);
  iVar8 = isInteger();
  if (iVar8 == 1) {
    uRam2011755c = 1;
  }
  FUN_0c130d20(6,0x2cbbfb58,0x2cb7aa24,0x2cd2c2cc,uRam2011755c,uVar17,uVar15,uVar14);
  uStack_58 = FUN_0c131664(0);
  FUN_0c1349ac(&uStack_58,auStack_4c);
  uRam200d81b4 = (undefined1)uStack_34;
  FUN_0c130d20(6,0x2cbbfb7c,0x2cb7aa24,0x2cd2c2cc,uStack_34 & 0xff);
  uVar9 = (uint)uRam201174f0;
  uVar13 = uRam201174ec >> 0x10;
  uVar10 = uRam201174ec & 0xffff;
  uVar5 = uRam201174e8 >> 0x10;
  uVar11 = uRam201174e8 & 0xffff;
  uVar7 = uRam201174e4 >> 0x10;
  uVar12 = uRam201174e4 & 0xffff;
  FUN_0c130d20(6,0x2cbbfba4,0x2cb7aa24,0x2cd2c2cc,uVar12,uVar7,uVar11,uVar5,uVar10,uVar13,uVar9);
  uRam20117560 = 1;
  iVar8 = FUN_0c981584(0x1d0002,0);
  if (iVar8 == 0) {
    return;
  }
  func_0x0c4c8db0(0x200d81b8,0x201174c8,0x98);
  FUN_0c130d20(6,0x2cbbfbcc,0x2cb7aa24,0x2cd2c2cc,uVar12,uVar7,uVar11,uVar5,uVar10,uVar13,uVar9);
  return;
}


