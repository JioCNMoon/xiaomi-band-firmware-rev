// FUN_0c1e6c02 @ 0xc1e6c02  (thumb)

void FUN_0c1e6c02(int param_1,uint *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint uVar10;
  
  if (param_1 == 2) {
    puVar8 = (uint *)(param_3 + (int)param_2);
    for (; param_2 != puVar8; param_2 = (uint *)((int)param_2 + 1)) {
      bVar1 = (byte)*param_2;
      *(byte *)param_2 = bVar1 >> 2 & 0xc | bVar1 << 6 | (bVar1 & 0xc) << 2 | bVar1 >> 6;
    }
  }
  else if (param_1 == 4) {
    puVar8 = (uint *)(param_3 + (int)param_2);
    for (; param_2 != puVar8; param_2 = (uint *)((int)param_2 + 1)) {
      *(byte *)param_2 = (byte)*param_2 << 4 | (byte)*param_2 >> 4;
    }
  }
  else if (param_1 == 1) {
    for (puVar8 = param_2; puVar8 != (uint *)((param_3 & 0xfffffffc) + (int)param_2);
        puVar8 = puVar8 + 1) {
      uVar10 = *puVar8;
      bVar2 = (byte)uVar10;
      bVar3 = (byte)(uVar10 >> 8);
      bVar4 = (byte)(uVar10 >> 0x10);
      bVar1 = (byte)(uVar10 >> 0x18);
      *puVar8 = (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) << 1 |
                                bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                             bVar1 >> 6 & 1) << 1 | bVar1 >> 7) << 0x18 |
                (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1 |
                                bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                             bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x10 |
                (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) << 1 |
                                bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                             bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 8 |
                (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) << 1 |
                                bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                             bVar2 >> 6 & 1) << 1 | bVar2 >> 7);
    }
    uVar10 = param_3 & 3;
    if (uVar10 != 0) {
      uVar9 = *(undefined4 *)((int)param_2 + (param_3 & 0xfffffffc));
      uVar7 = 0;
      bVar2 = (byte)uVar9;
      bVar3 = (byte)((uint)uVar9 >> 8);
      bVar4 = (byte)((uint)uVar9 >> 0x10);
      bVar1 = (byte)((uint)uVar9 >> 0x18);
      pbVar6 = (byte *)((int)param_2 + (param_3 - uVar10));
      do {
        uVar5 = uVar7 & 0x1f;
        uVar7 = uVar7 + 1;
        *pbVar6 = (byte)(((uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                           bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                         bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                       bVar1 >> 6 & 1) << 1 | bVar1 >> 7) << 0x18 |
                          (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                           bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                         bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                       bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x10 |
                          (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                           bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                         bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                       bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 8 |
                         (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1
                                          ) << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                       bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7)) >>
                        (uVar5 << 3));
        pbVar6 = pbVar6 + 1;
      } while ((uVar7 & 0xff) < uVar10);
    }
  }
  return;
}


