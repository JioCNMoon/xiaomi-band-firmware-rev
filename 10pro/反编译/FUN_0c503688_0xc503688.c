// FUN_0c503688 @ 0xc503688  (thumb)

void FUN_0c503688(void)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar4;
  uint uVar5;
  undefined8 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_r12;
  undefined4 in_lr;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  uint uStack00000014;
  uint uStack00000018;
  
  *(undefined4 *)(unaff_r5 + 0x7a) = unaff_r6;
  uVar4 = *(undefined4 *)(unaff_r4 + 0x82);
  *(undefined4 *)(unaff_r5 + 0x86) = in_lr;
  *(undefined4 *)(unaff_r5 + 0x8a) = in_r12;
  *(undefined4 *)(unaff_r5 + 0x82) = unaff_r8;
  *(undefined4 *)(unaff_r5 + 0x7e) = uVar4;
  uStack00000018 = (uint)*(ushort *)(unaff_r4 + 0x82);
  uStack00000014 = (uint)*(ushort *)(unaff_r4 + 0x80);
  uStack00000010 = (uint)*(ushort *)(unaff_r4 + 0x7e);
  uStack0000000c = (uint)*(ushort *)(unaff_r4 + 0x7c);
  uStack00000008 = (uint)*(ushort *)(unaff_r4 + 0x7a);
  uStack00000004 = (uint)*(ushort *)(unaff_r4 + 0x78);
  uStack00000000 = (uint)*(ushort *)(unaff_r4 + 0x76);
  FUN_0c130d20();
  uStack00000018 = (uint)*(ushort *)(unaff_r4 + 0x90);
  uStack00000014 = (uint)*(ushort *)(unaff_r4 + 0x8e);
  uStack00000010 = (uint)*(ushort *)(unaff_r4 + 0x8c);
  uStack0000000c = (uint)*(ushort *)(unaff_r4 + 0x8a);
  uStack00000008 = (uint)*(ushort *)(unaff_r4 + 0x88);
  uStack00000004 = (uint)*(ushort *)(unaff_r4 + 0x86);
  uStack00000000 = (uint)*(ushort *)(unaff_r4 + 0x84);
  FUN_0c130d20(6,0x2cbbfa18,0x2cb7aa24,0x2cd2c2cc);
  uVar5 = *(uint *)(unaff_r4 + 0x92);
  uVar2 = *(ushort *)(unaff_r4 + 0x96);
  *(uint *)(unaff_r5 + 0x8e) = uVar5;
  *(ushort *)(unaff_r5 + 0x92) = uVar2;
  bVar1 = *(byte *)(unaff_r4 + 0x74);
  *(byte *)(unaff_r5 + 0x70) = bVar1;
  fVar6 = *(float *)(unaff_r4 + 100);
  fVar7 = *(float *)(unaff_r4 + 0x68);
  *(int *)(unaff_r5 + 0x6c) = (int)*(float *)(unaff_r4 + 0x6c);
  *(int *)(unaff_r5 + 100) = (int)fVar6;
  *(int *)(unaff_r5 + 0x68) = (int)fVar7;
  uStack00000018 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 8));
  uStack00000008 = (uint)*(ushort *)(unaff_r4 + 0x92);
  uStack00000004 = (uint)*(byte *)(unaff_r4 + 0x22);
  uStack00000000 = (uint)*(ushort *)(unaff_r4 + 0x12);
  uStack0000000c = uVar5 >> 0x10;
  uStack00000010 = (uint)uVar2;
  uStack00000014 = (uint)bVar1;
  FUN_0c130d20(6,0x2cbbfa44,0x2cb7aa24,0x2cd2c2cc);
  uStack00000018 = (uint)*(byte *)(unaff_r4 + 0x38);
  uStack00000014 = *(undefined4 *)(unaff_r4 + 0x28);
  uStack00000010 = (uint)*(byte *)(unaff_r4 + 0x10);
  _uStack00000008 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x24));
  _uStack00000000 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0xc));
  FUN_0c130d20(6,0x2cbbfaa4,0x2cb7aa24,0x2cd2c2cc);
  uStack00000010 = (uint)*(byte *)(unaff_r4 + 0x49);
  uStack00000008 = *(undefined4 *)(unaff_r4 + 0x50);
  uStack0000000c = *(undefined4 *)(unaff_r4 + 0x54);
  uStack00000000 = (uint)*(byte *)(unaff_r4 + 0x48);
  FUN_0c130d20(6,0x2cbbfae8,0x2cb7aa24,0x2cd2c2cc);
  _uStack00000010 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x6c));
  _uStack00000008 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x68));
  _uStack00000000 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 100));
  FUN_0c130d20(6,0x2cbbfb30,0x2cb7aa24,0x2cd2c2cc);
  iVar3 = isInteger();
  if (iVar3 == 1) {
    *(undefined1 *)(unaff_r5 + 0x94) = 1;
    uStack00000000 = 1;
  }
  else {
    uStack00000000 = (uint)*(byte *)(unaff_r5 + 0x94);
  }
  FUN_0c130d20(6,0x2cbbfb58,0x2cb7aa24,0x2cd2c2cc);
  uVar8 = FUN_0c131664(0);
  *unaff_r7 = uVar8;
  FUN_0c1349ac();
  uRam200d81b4 = (undefined1)*(uint *)((int)unaff_r7 + 0x24);
  uStack00000000 = *(uint *)((int)unaff_r7 + 0x24) & 0xff;
  FUN_0c130d20(6,0x2cbbfb7c,0x2cb7aa24,0x2cd2c2cc);
  uStack00000018 = (uint)*(ushort *)(unaff_r5 + 0x28);
  uStack00000014 = (uint)*(ushort *)(unaff_r5 + 0x26);
  uStack00000010 = (uint)*(ushort *)(unaff_r5 + 0x24);
  uStack0000000c = (uint)*(ushort *)(unaff_r5 + 0x22);
  uStack00000008 = (uint)*(ushort *)(unaff_r5 + 0x20);
  uStack00000004 = (uint)*(ushort *)(unaff_r5 + 0x1e);
  uStack00000000 = (uint)*(ushort *)(unaff_r5 + 0x1c);
  FUN_0c130d20(6,0x2cbbfba4,0x2cb7aa24,0x2cd2c2cc);
  uRam20117560 = 1;
  iVar3 = FUN_0c981584(0x1d0002,0);
  if (iVar3 != 0) {
    func_0x0c4c8db0(0x200d81b8,0x201174c8,0x98);
    FUN_0c130d20(6,0x2cbbfbcc,0x2cb7aa24,0x2cd2c2cc);
    return;
  }
  return;
}


