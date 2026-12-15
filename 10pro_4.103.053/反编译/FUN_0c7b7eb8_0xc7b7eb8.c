// FUN_0c7b7eb8 @ 0xc7b7eb8  (thumb)

bool FUN_0c7b7eb8(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  
  if (param_1 == (uint *)0x0) {
    return false;
  }
  lVar6 = FUN_0c76ba24(0xd);
  if (lVar6 != 0) {
    return false;
  }
  lVar6 = FUN_0c76ba24(1);
  if (lVar6 == 2) {
    FUN_0c76ba24(8);
    iVar2 = FUN_0c778604();
    if (iVar2 != 0) {
      return false;
    }
    iVar2 = FUN_0c7719a8();
    if (iVar2 == 0) {
      return false;
    }
    pbVar3 = (byte *)FUN_0c771994();
    uVar4 = *pbVar3 - 1 & 0xff;
    if (2 < uVar4) {
      return false;
    }
    uVar4 = (uint)*(ushort *)(uVar4 * 2 + 0x2cde5068);
  }
  else {
    puVar1 = (uint *)FUN_0c7b7d90();
    if (puVar1 == (uint *)0x0) {
      return false;
    }
    if (0x36 < (*puVar1 & 0xff)) {
      return false;
    }
    uVar4 = (uint)*(byte *)((*puVar1 & 0xff) + 0x2cde5070);
  }
  if (uVar4 != 1) {
    uVar5 = *param_1 & 0xffff;
    if (uVar5 == uVar4) {
      return true;
    }
    if (uVar5 != 4) {
      if (uVar5 == 0x16) {
        return uVar4 == 4;
      }
      if (uVar5 == 0x23) {
        return uVar4 == 0x4d;
      }
    }
  }
  return false;
}


