// FUN_0ca2f184 @ 0xca2f184  (thumb)

undefined4 FUN_0ca2f184(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  bVar1 = *param_2 ^ *param_3;
  uVar4 = (uint)bVar1;
  bVar2 = param_2[1] ^ param_3[1];
  bVar3 = param_2[2] ^ param_3[2];
  uVar9 = (uint)bVar3;
  if ((bVar1 == 0 && bVar2 == 0) && bVar3 == 0) {
    return 0;
  }
  if (((((bVar1 ^ bVar1 >> 1) & 0x55) == 0x55) && (((bVar2 ^ bVar2 >> 1) & 0x55) == 0x55)) &&
     (((bVar3 ^ bVar3 >> 1) & 0x54) == 0x54)) {
    uVar8 = bVar2 & 0x80;
    if ((bVar2 & 0x20) != 0) {
      uVar8 = uVar8 | 0x40;
    }
    if ((bVar2 & 8) != 0) {
      uVar8 = uVar8 | 0x20;
    }
    if ((bVar2 & 2) != 0) {
      uVar8 = uVar8 | 0x10;
    }
    if ((int)(uVar4 << 0x18) < 0) {
      uVar8 = uVar8 | 8;
    }
    if ((int)(uVar4 << 0x1a) < 0) {
      uVar8 = uVar8 | 4;
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      uVar8 = uVar8 | 2;
    }
    if ((int)(uVar4 << 0x1e) < 0) {
      uVar8 = uVar8 | 1;
    }
    uVar4 = (uint)(bVar3 >> 7) << 2;
    if ((int)(uVar9 << 0x1a) < 0) {
      uVar4 = uVar4 | 2;
    }
    if ((int)(uVar9 << 0x1c) < 0) {
      uVar4 = uVar4 | 1;
    }
    *(byte *)(param_1 + uVar8) = (byte)(1 << uVar4) ^ *(byte *)(param_1 + uVar8);
  }
  else {
    iVar5 = FUN_0ca3ae70();
    iVar6 = FUN_0ca3ae70((uint)bVar2);
    iVar7 = FUN_0ca3ae70(uVar9);
    if (iVar5 + iVar6 + iVar7 != 1) {
      return 0xffffffff;
    }
    *param_2 = *param_3;
    param_2[1] = param_3[1];
    param_2[2] = param_3[2];
  }
  return 1;
}


