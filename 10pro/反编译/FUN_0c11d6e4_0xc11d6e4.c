// FUN_0c11d6e4 @ 0xc11d6e4  (thumb)

int FUN_0c11d6e4(int param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  uVar2 = 0;
  uVar1 = *(ushort *)(param_1 + 6);
  pbVar5 = (byte *)(param_1 + -1);
  uVar3 = 0;
  *(ushort *)(param_1 + 6) = uVar1 & 0xc003;
  pbVar6 = pbVar5;
  do {
    pbVar6 = pbVar6 + 1;
    uVar4 = (uint)*pbVar6;
    if ((int)(uVar4 << 0x1f) < 0) {
      uVar3 = uVar3 ^ uVar2 + 1;
    }
    if ((int)(uVar4 << 0x1e) < 0) {
      uVar3 = uVar3 ^ uVar2 + 2;
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      uVar3 = uVar3 ^ uVar2 + 3;
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      uVar3 = uVar3 ^ uVar2 + 4;
    }
    if ((int)(uVar4 << 0x1b) < 0) {
      uVar3 = uVar3 ^ uVar2 + 5;
    }
    if ((int)(uVar4 << 0x1a) < 0) {
      uVar3 = uVar3 ^ uVar2 + 6;
    }
    if ((int)(uVar4 << 0x19) < 0) {
      uVar3 = uVar3 ^ uVar2 + 7;
    }
    uVar2 = uVar2 + 8;
    if ((int)(uVar4 << 0x18) < 0) {
      uVar3 = uVar3 ^ uVar2;
    }
  } while (uVar2 != 0x40);
  uVar4 = ((uint)uVar1 << 0x12 ^ uVar3 << 0x14) >> 0x14;
  uVar2 = uVar4 - 1;
  *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) & 0xc003 | (ushort)((uVar3 & 0xfff) << 2);
  if (uVar2 < 0x40) {
    uVar3 = 0;
    uVar4 = 0;
    *(byte *)(param_1 + (uVar2 >> 3)) = (byte)(1 << (uVar2 & 7)) ^ *(byte *)(param_1 + (uVar2 >> 3))
    ;
    uVar1 = *(ushort *)(param_1 + 6);
    *(ushort *)(param_1 + 6) = uVar1 & 0xc003;
    do {
      pbVar5 = pbVar5 + 1;
      uVar2 = (uint)*pbVar5;
      if ((int)(uVar2 << 0x1f) < 0) {
        uVar4 = uVar4 ^ uVar3 + 1;
      }
      if ((int)(uVar2 << 0x1e) < 0) {
        uVar4 = uVar4 ^ uVar3 + 2;
      }
      if ((int)(uVar2 << 0x1d) < 0) {
        uVar4 = uVar4 ^ uVar3 + 3;
      }
      if ((int)(uVar2 << 0x1c) < 0) {
        uVar4 = uVar4 ^ uVar3 + 4;
      }
      if ((int)(uVar2 << 0x1b) < 0) {
        uVar4 = uVar4 ^ uVar3 + 5;
      }
      if ((int)(uVar2 << 0x1a) < 0) {
        uVar4 = uVar4 ^ uVar3 + 6;
      }
      if ((int)(uVar2 << 0x19) < 0) {
        uVar4 = uVar4 ^ uVar3 + 7;
      }
      uVar3 = uVar3 + 8;
      if ((int)(uVar2 << 0x18) < 0) {
        uVar4 = uVar4 ^ uVar3;
      }
    } while (uVar3 != 0x40);
    *(ushort *)(param_1 + 6) = uVar1 & 0xc003 | (ushort)((uVar4 & 0xfff) << 2);
    return 1;
  }
  if (uVar4 != 0) {
    uVar4 = 1;
  }
  return -uVar4;
}


