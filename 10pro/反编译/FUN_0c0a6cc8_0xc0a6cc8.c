// FUN_0c0a6cc8 @ 0xc0a6cc8  (FUN_0c3a2658)

void FUN_0c0a6cc8(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar1 = *(uint *)(param_1 + 0x30);
  iVar2 = *(int *)(param_1 + 0x24);
  iVar4 = *(int *)(param_1 + 0x2c);
  if ((int)uVar1 < 0) {
    uVar3 = uVar1 & 0x3ff;
    if (uVar3 != 0) {
      iVar6 = iVar2 - iVar4;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      uVar3 = (uint)(iVar6 * 100) / uVar3;
      uVar5 = ((uVar1 << 2) >> 0x16) * 10;
      if (uVar5 <= uVar3) {
        uVar3 = uVar5;
      }
    }
    uVar1 = ((uVar1 << 0xc) >> 0x16) * 10;
    if (uVar1 < uVar3) {
      uVar1 = uVar3;
    }
  }
  uVar3 = *(uint *)(param_1 + 0x3c);
  *(uint *)(param_1 + 0x30) = uVar1;
  if ((int)uVar3 < 0) {
    uVar1 = uVar3 & 0x3ff;
    if (uVar1 != 0) {
      iVar6 = iVar2 - iVar4;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      uVar1 = (uint)(iVar6 * 100) / uVar1;
      uVar5 = ((uVar3 << 2) >> 0x16) * 10;
      if (uVar5 <= uVar1) {
        uVar1 = uVar5;
      }
    }
    uVar3 = ((uVar3 << 0xc) >> 0x16) * 10;
    if (uVar3 < uVar1) {
      uVar3 = uVar1;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x38);
  *(uint *)(param_1 + 0x3c) = uVar3;
  if ((int)uVar1 < 0) {
    uVar3 = uVar1 & 0x3ff;
    if (uVar3 != 0) {
      iVar6 = iVar2 - iVar4;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      uVar3 = (uint)(iVar6 * 100) / uVar3;
      uVar5 = ((uVar1 << 2) >> 0x16) * 10;
      if (uVar5 <= uVar3) {
        uVar3 = uVar5;
      }
    }
    uVar1 = ((uVar1 << 0xc) >> 0x16) * 10;
    if (uVar1 < uVar3) {
      uVar1 = uVar3;
    }
  }
  uVar3 = *(uint *)(param_1 + 0x40);
  *(uint *)(param_1 + 0x38) = uVar1;
  if ((int)uVar3 < 0) {
    uVar1 = uVar3 & 0x3ff;
    if (uVar1 != 0) {
      iVar2 = iVar2 - iVar4;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      uVar1 = (uint)(iVar2 * 100) / uVar1;
      uVar5 = ((uVar3 << 2) >> 0x16) * 10;
      if (uVar5 <= uVar1) {
        uVar1 = uVar5;
      }
    }
    uVar3 = ((uVar3 << 0xc) >> 0x16) * 10;
    if (uVar3 < uVar1) {
      uVar3 = uVar1;
    }
  }
  *(uint *)(param_1 + 0x40) = uVar3;
  return;
}


