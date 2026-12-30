// FUN_0c5663b8 @ 0xc5663b8  (thumb)

void FUN_0c5663b8(void)

{
  undefined4 uVar1;
  int iVar2;
  uint in_r3;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  uint *puVar4;
  
  puVar4 = unaff_r7 + 4;
  unaff_r7[5] = in_r3;
  unaff_r7[6] = in_r3;
  unaff_r7[4] = in_r3;
  unaff_r7[7] = in_r3;
  uVar3 = *unaff_r7;
  *unaff_r7 = uVar3 - 0x263b80;
  unaff_r7[1] = unaff_r7[1] - (uint)(uVar3 < 0x263b80);
  FUN_0c134990();
  uVar1 = FUN_0c125c38(0x2cb8a904);
  FUN_0c12a8bc(puVar4,0x10,uVar1,*(int *)(unaff_r5 + 0x10) + 1);
  *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + -5;
  if ((int)((uint)*(byte *)(unaff_r6 + 0x5c) << 0x19) < 0) {
    func_0x0c4c7aa8(*(undefined4 *)(unaff_r6 + 0x1c));
  }
  *(undefined1 *)(unaff_r6 + 0x5a) = 2;
  *(byte *)(unaff_r6 + 0x5c) = *(byte *)(unaff_r6 + 0x5c) | 0x40;
  iVar2 = func_0x0c4c85b0(puVar4);
  uVar1 = func_0x0c4c7a40(iVar2 + 1);
  *(undefined4 *)(unaff_r6 + 0x1c) = uVar1;
  func_0x0c4c94a0(uVar1,puVar4);
  func_0x0c4c8030(unaff_r7 + 2,puVar4,*(undefined4 *)(unaff_r6 + 0x2c),
                  *(undefined4 *)(unaff_r6 + 0x48));
  uVar3 = unaff_r7[2];
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 2;
  *(uint *)(unaff_r4 + 0x10) = *(int *)(unaff_r4 + 0x10) + uVar3;
  return;
}


