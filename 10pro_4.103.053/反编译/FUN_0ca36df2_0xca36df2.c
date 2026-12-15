// FUN_0ca36df2 @ 0xca36df2  (thumb)

int FUN_0ca36df2(int param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  
  uVar1 = *(ushort *)(param_1 + 6);
  pbVar4 = (byte *)(param_1 + -1);
  *(ushort *)(param_1 + 6) = uVar1 & 0xc003;
  uVar2 = param_2;
  pbVar5 = pbVar4;
  do {
    pbVar5 = pbVar5 + 1;
    uVar3 = (uint)*pbVar5;
    if ((int)(uVar3 << 0x1f) < 0) {
      uVar2 = uVar2 ^ param_2 + 1;
    }
    if ((int)(uVar3 << 0x1e) < 0) {
      uVar2 = uVar2 ^ param_2 + 2;
    }
    if ((int)(uVar3 << 0x1d) < 0) {
      uVar2 = uVar2 ^ param_2 + 3;
    }
    if ((int)(uVar3 << 0x1c) < 0) {
      uVar2 = uVar2 ^ param_2 + 4;
    }
    if ((int)(uVar3 << 0x1b) < 0) {
      uVar2 = uVar2 ^ param_2 + 5;
    }
    if ((int)(uVar3 << 0x1a) < 0) {
      uVar2 = uVar2 ^ param_2 + 6;
    }
    if ((int)(uVar3 << 0x19) < 0) {
      uVar2 = uVar2 ^ param_2 + 7;
    }
    param_2 = param_2 + 8;
    if ((int)(uVar3 << 0x18) < 0) {
      uVar2 = uVar2 ^ param_2;
    }
  } while (param_2 != 0x40);
  uVar6 = ((uint)uVar1 << 0x12 ^ uVar2 << 0x14) >> 0x14;
  uVar3 = uVar6 - 1;
  *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) & 0xc003 | (ushort)((uVar2 & 0xfff) << 2);
  if (uVar3 < 0x40) {
    uVar2 = 0;
    uVar6 = 0;
    *(byte *)(param_1 + (uVar3 >> 3)) = (byte)(1 << (uVar3 & 7)) ^ *(byte *)(param_1 + (uVar3 >> 3))
    ;
    uVar1 = *(ushort *)(param_1 + 6);
    *(ushort *)(param_1 + 6) = uVar1 & 0xc003;
    do {
      pbVar4 = pbVar4 + 1;
      uVar3 = (uint)*pbVar4;
      if ((int)(uVar3 << 0x1f) < 0) {
        uVar6 = uVar6 ^ uVar2 + 1;
      }
      if ((int)(uVar3 << 0x1e) < 0) {
        uVar6 = uVar6 ^ uVar2 + 2;
      }
      if ((int)(uVar3 << 0x1d) < 0) {
        uVar6 = uVar6 ^ uVar2 + 3;
      }
      if ((int)(uVar3 << 0x1c) < 0) {
        uVar6 = uVar6 ^ uVar2 + 4;
      }
      if ((int)(uVar3 << 0x1b) < 0) {
        uVar6 = uVar6 ^ uVar2 + 5;
      }
      if ((int)(uVar3 << 0x1a) < 0) {
        uVar6 = uVar6 ^ uVar2 + 6;
      }
      if ((int)(uVar3 << 0x19) < 0) {
        uVar6 = uVar6 ^ uVar2 + 7;
      }
      uVar2 = uVar2 + 8;
      if ((int)(uVar3 << 0x18) < 0) {
        uVar6 = uVar6 ^ uVar2;
      }
    } while (uVar2 != 0x40);
    *(ushort *)(param_1 + 6) = uVar1 & 0xc003 | (ushort)((uVar6 & 0xfff) << 2);
    return 1;
  }
  if (uVar6 != 0) {
    uVar6 = 1;
  }
  return -uVar6;
}


