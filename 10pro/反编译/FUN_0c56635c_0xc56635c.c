// FUN_0c56635c @ 0xc56635c  (thumb)

void FUN_0c56635c(uint param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r6;
  uint *unaff_r7;
  uint *puVar5;
  
  *unaff_r7 = param_1;
  unaff_r7[1] = param_2;
  iVar1 = FUN_0c134990();
  if (unaff_r6 == 0) {
    return;
  }
  if (*(char *)(unaff_r4 + 4) != '\x04') {
    return;
  }
  if (*(int *)(unaff_r6 + 4) != 0x70000) {
    return;
  }
  uVar3 = *(uint *)(unaff_r6 + 8);
  if ((uVar3 != 2) && (uVar3 != 4)) {
    if (1 < uVar3) {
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
  iVar4 = *(int *)(unaff_r6 + 0xc);
  if (iVar4 == 0) {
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
    if (iVar4 == 0xe) {
      uVar3 = *unaff_r7;
      *unaff_r7 = uVar3 - 0x127500;
      unaff_r7[1] = unaff_r7[1] - (uint)(uVar3 < 0x127500);
      FUN_0c134990();
      uVar2 = FUN_0c125c38(0x2cb8a904);
      FUN_0c12a8bc(unaff_r7 + 4,0x10,uVar2,*(int *)(iVar1 + 0x10) + 1);
      iVar1 = *(int *)(unaff_r4 + 8) + -0x26;
      goto LAB_0c5663f8;
    }
    if (iVar4 == 0x1d) {
      FUN_0c134990();
      uVar2 = FUN_0c125c38(0x2cb8a904);
      FUN_0c12a8bc(unaff_r7 + 4,0x10,uVar2,*(int *)(iVar1 + 0x10) + 1);
      iVar1 = *(int *)(unaff_r4 + 8) + -0x40;
      goto LAB_0c5663f8;
    }
    if (iVar4 != -1) {
      return;
    }
  }
  uVar3 = *unaff_r7;
  *unaff_r7 = uVar3 - 0x263b80;
  unaff_r7[1] = unaff_r7[1] - (uint)(uVar3 < 0x263b80);
  FUN_0c134990();
  uVar2 = FUN_0c125c38(0x2cb8a904);
  FUN_0c12a8bc(unaff_r7 + 4,0x10,uVar2,*(int *)(iVar1 + 0x10) + 1);
  iVar1 = *(int *)(unaff_r4 + 8) + -5;
LAB_0c5663f8:
  puVar5 = unaff_r7 + 4;
  *(int *)(unaff_r4 + 8) = iVar1;
  if ((int)((uint)*(byte *)(unaff_r6 + 0x5c) << 0x19) < 0) {
    func_0x0c4c7aa8(*(undefined4 *)(unaff_r6 + 0x1c));
  }
  *(undefined1 *)(unaff_r6 + 0x5a) = 2;
  *(byte *)(unaff_r6 + 0x5c) = *(byte *)(unaff_r6 + 0x5c) | 0x40;
  iVar1 = func_0x0c4c85b0(puVar5);
  uVar2 = func_0x0c4c7a40(iVar1 + 1);
  *(undefined4 *)(unaff_r6 + 0x1c) = uVar2;
  func_0x0c4c94a0(uVar2,puVar5);
  func_0x0c4c8030(unaff_r7 + 2,puVar5,*(undefined4 *)(unaff_r6 + 0x2c),
                  *(undefined4 *)(unaff_r6 + 0x48));
  uVar3 = unaff_r7[2];
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 2;
  *(uint *)(unaff_r4 + 0x10) = *(int *)(unaff_r4 + 0x10) + uVar3;
  return;
}


