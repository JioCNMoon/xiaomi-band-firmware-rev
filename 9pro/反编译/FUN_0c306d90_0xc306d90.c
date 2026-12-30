// FUN_0c306d90 @ 0xc306d90  (thumb)

uint FUN_0c306d90(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  bVar1 = param_2[1] ^ param_3[1];
  uVar8 = (uint)bVar1;
  bVar2 = *param_3 ^ *param_2;
  uVar7 = (uint)bVar2;
  bVar3 = param_2[2] ^ param_3[2];
  uVar6 = (uint)bVar3;
  uVar5 = (uint)(byte)(bVar2 | bVar1 | bVar3);
  if (uVar5 != 0) {
    if (((((bVar2 ^ bVar2 >> 1) & 0x55) == 0x55) && (((bVar1 ^ bVar1 >> 1) & 0x55) == 0x55)) &&
       (((bVar3 ^ bVar3 >> 1) & 0x54) == 0x54)) {
      uVar4 = uVar8 & 0x80;
      if ((int)(uVar8 << 0x1a) < 0) {
        uVar4 = uVar4 | 0x40;
      }
      if ((int)(uVar8 << 0x1c) < 0) {
        uVar4 = uVar4 | 0x20;
      }
      if ((int)(uVar8 << 0x1e) < 0) {
        uVar4 = uVar4 | 0x10;
      }
      if ((int)(uVar7 << 0x18) < 0) {
        uVar4 = uVar4 | 8;
      }
      if ((int)(uVar7 << 0x1a) < 0) {
        uVar4 = uVar4 | 4;
      }
      if ((int)(uVar7 << 0x1c) < 0) {
        uVar4 = uVar4 | 2;
      }
      if ((int)(uVar7 << 0x1e) < 0) {
        uVar4 = uVar4 | 1;
      }
      uVar7 = (uint)(bVar3 >> 7) << 2;
      if ((int)(uVar6 << 0x1a) < 0) {
        uVar7 = uVar7 | 2;
      }
      uVar5 = 1;
      if ((int)(uVar6 << 0x1c) < 0) {
        uVar7 = uVar7 | 1;
      }
      *(byte *)(param_1 + uVar4) = (byte)(1 << uVar7) ^ *(byte *)(param_1 + uVar4);
    }
    else if ((uint)*(byte *)(uVar8 + 0x2c6f689c) + (uint)*(byte *)(uVar7 + 0x2c6f689c) +
             (uint)*(byte *)(uVar6 + 0x2c6f689c) == 1) {
      *param_2 = *param_3;
      param_2[1] = param_3[1];
      param_2[2] = param_3[2];
      uVar5 = 1;
    }
    else {
      uVar5 = 0xffffffff;
    }
  }
  return uVar5;
}


