// FUN_0c33d5a8 @ 0xc33d5a8  (thumb)

uint FUN_0c33d5a8(byte *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  if (param_2 != 0) {
    uVar3 = 0;
    pbVar5 = param_1;
    do {
      pbVar4 = pbVar5 + 1;
      uVar3 = uVar3 ^ *pbVar5;
      uVar1 = ((int)(uVar3 << 0x1f) >> 0x1f & 0xcU ^ uVar3 >> 1) >> 1;
      uVar2 = ((int)(uVar3 << 0x1e) >> 0x1f & 0xcU ^ uVar1) >> 1;
      uVar3 = ((int)((uVar3 >> 1) << 0x1e) >> 0x1f & 0xcU ^ uVar2) >> 1;
      uVar1 = ((int)(uVar1 << 0x1e) >> 0x1f & 0xcU ^ uVar3) >> 1;
      uVar2 = ((int)(uVar2 << 0x1e) >> 0x1f & 0xcU ^ uVar1) >> 1;
      uVar3 = (int)(uVar2 << 0x1e) >> 0x1f & 0xcU ^
              ((int)(uVar1 << 0x1e) >> 0x1f & 0xcU ^
              ((int)(uVar3 << 0x1e) >> 0x1f & 0xcU ^ uVar2) >> 1) >> 1;
      pbVar5 = pbVar4;
    } while (param_1 + (param_2 - 1U & 0xff) + 1 != pbVar4);
    return uVar3;
  }
  return 0;
}


