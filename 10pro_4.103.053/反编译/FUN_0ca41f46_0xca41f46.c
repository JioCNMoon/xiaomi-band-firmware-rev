// FUN_0ca41f46 @ 0xca41f46  (thumb)

uint FUN_0ca41f46(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  
  uVar5 = param_3 & 0xffffffe0;
  puVar8 = (uint *)(param_4 + (param_3 >> 5) * 4);
  uVar6 = param_2 - uVar5;
  if ((param_3 & 0x1f) == 0) goto LAB_0ca41f94;
  uVar7 = 0xffffffffU >> (0x20 - (param_3 & 0x1f) & 0xff) | *(uint *)(param_4 + (param_3 >> 5) * 4);
  if (uVar6 < 0x20) {
LAB_0ca41fa0:
    uVar7 = uVar7 | -1 << (uVar6 & 0xff);
    if (uVar7 == 0xffffffff) {
      return uVar5 + uVar6;
    }
  }
  else {
    while (uVar7 == 0xffffffff) {
      uVar6 = uVar6 - 0x20;
      puVar8 = puVar8 + 1;
      uVar5 = uVar5 + 0x20;
LAB_0ca41f94:
      if (uVar6 < 0x20) {
        if (uVar6 == 0) {
          return uVar5;
        }
        uVar7 = *puVar8;
        goto LAB_0ca41fa0;
      }
      uVar7 = *puVar8;
    }
  }
  uVar7 = ~uVar7;
  bVar2 = (byte)uVar7;
  bVar3 = (byte)(uVar7 >> 8);
  bVar4 = (byte)(uVar7 >> 0x10);
  bVar1 = (byte)(uVar7 >> 0x18);
  return uVar5 + LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1
                                          ) << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                       bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                 bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                               bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                             bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1
                                          ) << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                       bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) <<
                         8 | (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                              bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                            bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                          bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
}


