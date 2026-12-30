// FUN_0c764ec0 @ 0xc764ec0  (thumb)

void FUN_0c764ec0(void)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uRam2013c3c4 = *puRam2013c3c0;
  uRam2013c3c8 = puRam2013c3c0[1];
  uRam2013c3cc = puRam2013c3c0[2];
  uRam2013c3d0 = puRam2013c3c0[3];
  pbVar6 = (byte *)0x2013c3c4;
  uVar5 = 4;
  uVar9 = uRam2013c3d0 >> 0x18;
  uVar8 = uRam2013c3d0 >> 0x10 & 0xff;
  uVar3 = uRam2013c3d0 >> 8 & 0xff;
  uVar4 = uRam2013c3d0 & 0xff;
  do {
    uVar2 = uVar5 & 3;
    uVar7 = uVar5 & 0xff;
    uVar5 = uVar5 + 1;
    if (uVar2 == 0) {
      pbVar1 = (byte *)(uVar3 + 0x2cda0578);
      uVar3 = (uint)*(byte *)(uVar8 + 0x2cda0578);
      uVar8 = (uint)*(byte *)(uVar9 + 0x2cda0578);
      uVar9 = (uint)*(byte *)(uVar4 + 0x2cda0578);
      uVar4 = (uint)(*(byte *)((uVar7 >> 2) + 0x2cda0478) ^ *pbVar1);
    }
    uVar4 = uVar4 ^ *pbVar6;
    uVar3 = uVar3 ^ pbVar6[1];
    uVar8 = uVar8 ^ pbVar6[2];
    uVar9 = uVar9 ^ pbVar6[3];
    pbVar6[0x10] = (byte)uVar4;
    pbVar6[0x11] = (byte)uVar3;
    pbVar6[0x12] = (byte)uVar8;
    pbVar6[0x13] = (byte)uVar9;
    pbVar6 = pbVar6 + 4;
  } while (uVar5 != 0x2c);
  return;
}


