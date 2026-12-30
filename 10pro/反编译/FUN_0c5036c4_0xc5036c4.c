// FUN_0c5036c4 @ 0xc5036c4  (thumb)

void FUN_0c5036c4(void)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined8 *unaff_r7;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  uint uStack00000000;
  
  uStack00000000 = (uint)*(ushort *)(unaff_r4 + 0x76);
  FUN_0c130d20();
  uStack00000000 = (uint)*(ushort *)(unaff_r4 + 0x84);
  FUN_0c130d20(6,0x2cbbfa18,0x2cb7aa24,0x2cd2c2cc);
  uVar1 = *(undefined2 *)(unaff_r4 + 0x96);
  *(undefined4 *)(unaff_r5 + 0x8e) = *(undefined4 *)(unaff_r4 + 0x92);
  *(undefined2 *)(unaff_r5 + 0x92) = uVar1;
  *(undefined1 *)(unaff_r5 + 0x70) = *(undefined1 *)(unaff_r4 + 0x74);
  fVar3 = *(float *)(unaff_r4 + 100);
  fVar4 = *(float *)(unaff_r4 + 0x68);
  *(int *)(unaff_r5 + 0x6c) = (int)*(float *)(unaff_r4 + 0x6c);
  *(int *)(unaff_r5 + 100) = (int)fVar3;
  *(int *)(unaff_r5 + 0x68) = (int)fVar4;
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 8));
  uStack00000000 = (uint)*(ushort *)(unaff_r4 + 0x12);
  FUN_0c130d20(6,0x2cbbfa44,0x2cb7aa24,0x2cd2c2cc);
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x24));
  uStack00000000 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0xc));
  FUN_0c130d20(6,0x2cbbfaa4,0x2cb7aa24,0x2cd2c2cc);
  uStack00000000 = (uint)*(byte *)(unaff_r4 + 0x48);
  FUN_0c130d20(6,0x2cbbfae8,0x2cb7aa24,0x2cd2c2cc);
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x6c));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x68));
  uStack00000000 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 100));
  FUN_0c130d20(6,0x2cbbfb30,0x2cb7aa24,0x2cd2c2cc);
  iVar2 = isInteger();
  if (iVar2 == 1) {
    *(undefined1 *)(unaff_r5 + 0x94) = 1;
    uStack00000000 = 1;
  }
  else {
    uStack00000000 = (uint)*(byte *)(unaff_r5 + 0x94);
  }
  FUN_0c130d20(6,0x2cbbfb58,0x2cb7aa24,0x2cd2c2cc);
  uVar5 = FUN_0c131664(0);
  *unaff_r7 = uVar5;
  FUN_0c1349ac();
  uRam200d81b4 = (undefined1)*(uint *)((int)unaff_r7 + 0x24);
  uStack00000000 = *(uint *)((int)unaff_r7 + 0x24) & 0xff;
  FUN_0c130d20(6,0x2cbbfb7c,0x2cb7aa24,0x2cd2c2cc);
  uStack00000000 = (uint)*(ushort *)(unaff_r5 + 0x1c);
  FUN_0c130d20(6,0x2cbbfba4,0x2cb7aa24,0x2cd2c2cc);
  uRam20117560 = 1;
  iVar2 = FUN_0c981584(0x1d0002,0);
  if (iVar2 != 0) {
    func_0x0c4c8db0(0x200d81b8,0x201174c8,0x98);
    FUN_0c130d20(6,0x2cbbfbcc,0x2cb7aa24,0x2cd2c2cc);
    return;
  }
  return;
}


