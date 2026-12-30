// FUN_0c566370 @ 0xc566370  (thumb)

void FUN_0c566370(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  uint *unaff_r7;
  uint *puVar4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    return;
  }
  if (*(int *)(unaff_r6 + 4) != 0x70000) {
    return;
  }
  uVar2 = *(uint *)(unaff_r6 + 8);
  if ((uVar2 != 2) && (uVar2 != 4)) {
    if (1 < uVar2) {
      return;
    }
    *(undefined1 *)(unaff_r6 + 0x58) = 0xff;
    if (*(int *)(unaff_r6 + 0xc) != 1) {
      if (*(int *)(unaff_r6 + 0xc) != 2) {
        return;
      }
      *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + -5;
      *(int *)(unaff_r4 + 0x14) = *(int *)(unaff_r4 + 0x14) + -5;
      return;
    }
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 5;
    *(int *)(unaff_r4 + 0x14) = *(int *)(unaff_r4 + 0x14) + 5;
    return;
  }
  iVar3 = *(int *)(unaff_r6 + 0xc);
  if (iVar3 == 0) {
    unaff_r7[5] = 0;
    unaff_r7[6] = 0;
    unaff_r7[4] = 0;
    unaff_r7[7] = 0;
  }
  else {
    unaff_r7[5] = 0;
    unaff_r7[6] = 0;
    unaff_r7[4] = 0;
    unaff_r7[7] = 0;
    if (iVar3 == 0xe) {
      uVar2 = *unaff_r7;
      *unaff_r7 = uVar2 - 0x127500;
      unaff_r7[1] = unaff_r7[1] - (uint)(uVar2 < 0x127500);
      FUN_0c134990();
      uVar1 = FUN_0c125c38(0x2cb8a904);
      FUN_0c12a8bc(unaff_r7 + 4,0x10,uVar1,*(int *)(param_1 + 0x10) + 1);
      iVar3 = *(int *)(unaff_r4 + 8) + -0x26;
      goto LAB_0c5663f8;
    }
    if (iVar3 == 0x1d) {
      FUN_0c134990();
      uVar1 = FUN_0c125c38(0x2cb8a904);
      FUN_0c12a8bc(unaff_r7 + 4,0x10,uVar1,*(int *)(param_1 + 0x10) + 1);
      iVar3 = *(int *)(unaff_r4 + 8) + -0x40;
      goto LAB_0c5663f8;
    }
    if (iVar3 != -1) {
      return;
    }
  }
  uVar2 = *unaff_r7;
  *unaff_r7 = uVar2 - 0x263b80;
  unaff_r7[1] = unaff_r7[1] - (uint)(uVar2 < 0x263b80);
  FUN_0c134990();
  uVar1 = FUN_0c125c38(0x2cb8a904);
  FUN_0c12a8bc(unaff_r7 + 4,0x10,uVar1,*(int *)(param_1 + 0x10) + 1);
  iVar3 = *(int *)(unaff_r4 + 8) + -5;
LAB_0c5663f8:
  puVar4 = unaff_r7 + 4;
  *(int *)(unaff_r4 + 8) = iVar3;
  if ((int)((uint)*(byte *)(unaff_r6 + 0x5c) << 0x19) < 0) {
    func_0x0c4c7aa8(*(undefined4 *)(unaff_r6 + 0x1c));
  }
  *(undefined1 *)(unaff_r6 + 0x5a) = 2;
  *(byte *)(unaff_r6 + 0x5c) = *(byte *)(unaff_r6 + 0x5c) | 0x40;
  iVar3 = func_0x0c4c85b0(puVar4);
  uVar1 = func_0x0c4c7a40(iVar3 + 1);
  *(undefined4 *)(unaff_r6 + 0x1c) = uVar1;
  func_0x0c4c94a0(uVar1,puVar4);
  func_0x0c4c8030(unaff_r7 + 2,puVar4,*(undefined4 *)(unaff_r6 + 0x2c),
                  *(undefined4 *)(unaff_r6 + 0x48));
  uVar2 = unaff_r7[2];
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 2;
  *(uint *)(unaff_r4 + 0x10) = *(int *)(unaff_r4 + 0x10) + uVar2;
  return;
}


