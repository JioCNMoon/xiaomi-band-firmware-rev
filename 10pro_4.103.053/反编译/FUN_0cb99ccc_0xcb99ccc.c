// FUN_0cb99ccc @ 0xcb99ccc  (thumb)

void FUN_0cb99ccc(void)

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
  
  uRam2014fa6c = *puRam2014fa68;
  uRam2014fa70 = puRam2014fa68[1];
  uRam2014fa74 = puRam2014fa68[2];
  uRam2014fa78 = puRam2014fa68[3];
  pbVar6 = (byte *)0x2014fa6c;
  uVar5 = 4;
  uVar9 = uRam2014fa78 >> 0x18;
  uVar8 = uRam2014fa78 >> 0x10 & 0xff;
  uVar3 = uRam2014fa78 >> 8 & 0xff;
  uVar4 = uRam2014fa78 & 0xff;
  do {
    uVar2 = uVar5 & 3;
    uVar7 = uVar5 & 0xff;
    uVar5 = uVar5 + 1;
    if (uVar2 == 0) {
      pbVar1 = (byte *)(uVar3 + 0x2ce9d7fc);
      uVar3 = (uint)*(byte *)(uVar8 + 0x2ce9d7fc);
      uVar8 = (uint)*(byte *)(uVar9 + 0x2ce9d7fc);
      uVar9 = (uint)*(byte *)(uVar4 + 0x2ce9d7fc);
      uVar4 = (uint)(*(byte *)((uVar7 >> 2) + 0x2ce9d6fc) ^ *pbVar1);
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


