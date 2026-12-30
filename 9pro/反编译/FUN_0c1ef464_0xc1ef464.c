// FUN_0c1ef464 @ 0xc1ef464  (thumb)

uint FUN_0c1ef464(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (3 < param_1) {
    return 0;
  }
  iVar3 = (short)param_1 * 0x6c;
  uVar5 = 0;
  iVar4 = 0;
  do {
    iVar1 = iVar4 * 2;
    iVar2 = iVar4 * 2;
    iVar4 = iVar4 + 2;
    uVar6 = (uint)*(ushort *)(iVar3 + 0x200a027e + iVar1) +
            (uint)*(ushort *)(iVar3 + 0x200a027c + iVar2);
    if (uVar5 < uVar6) {
      uVar5 = uVar6;
    }
  } while (iVar4 != 0x30);
  if (param_1 == 1) {
    if (0x4e1e < uVar5) {
      return 19999;
    }
    uVar6 = 100;
  }
  else if (param_1 == 3) {
    if (0x3b < uVar5) {
      return 0x3c;
    }
    uVar6 = 10;
  }
  else {
    if (param_1 != 0) {
      return 100;
    }
    if (0x3e6 < uVar5) {
      return 999;
    }
    uVar6 = 0x14;
  }
  if (uVar5 != uVar6 * (uVar5 / uVar6)) {
    uVar5 = (uVar5 / uVar6) * uVar6 + uVar6;
  }
  return uVar5;
}


