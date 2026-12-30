// FUN_0c0c7c74 @ 0xc0c7c74  (thumb)

undefined4 FUN_0c0c7c74(int param_1,byte *param_2,byte *param_3,uint param_4,uint param_5)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  uint uStack_30;
  
  puVar7 = *(uint **)(param_1 + 8);
  uVar11 = (uint)(*(ushort **)(param_1 + 0xc))[1];
  if (((((int)(param_4 | param_5) < 0) || (puVar7[1] < uVar11 + param_4)) ||
      (uVar10 = (uint)**(ushort **)(param_1 + 0xc), *puVar7 < uVar10 + param_5)) ||
     (uVar11 = uVar11 * *(byte *)(param_1 + 0x12),
     param_3 < param_2 + ((int)(uVar11 * uVar10 + 7) >> 3))) {
    uVar2 = 3;
  }
  else {
    if ((uVar11 != 0) && (uVar10 != 0)) {
      uVar3 = puVar7[2];
      uVar4 = param_4 & 7;
      uVar12 = 8 - uVar4;
      uVar14 = uVar12;
      if ((int)uVar11 <= (int)uVar12) {
        uVar14 = uVar11;
      }
      pbVar6 = (byte *)(puVar7[3] + param_5 * uVar3 + ((int)param_4 >> 3) + 1);
      uVar5 = 0;
      uVar8 = 0;
      uStack_30 = uVar10;
      do {
        pbVar13 = pbVar6 + -1;
        uVar9 = uVar11;
        if (uVar4 != 0) {
          if (uVar10 == uStack_30) {
            uVar5 = (uint)*param_2;
            param_2 = param_2 + 1;
            uVar8 = uVar4;
          }
          else if ((int)uVar8 < (int)uVar14) {
            if (param_2 < param_3) {
              uVar5 = uVar5 | *param_2;
              param_2 = param_2 + 1;
            }
            uVar8 = uVar8 + (8 - uVar14);
          }
          else {
            uVar5 = uVar5 >> 8;
            uVar8 = uVar8 - uVar14;
          }
          pbVar6[-1] = (byte)((int)uVar5 >> (uVar8 & 0xff)) &
                       (byte)(~(0xff << (uVar14 & 0xff)) << (uVar12 - uVar14 & 0xff)) | pbVar6[-1];
          uVar5 = (uVar5 & 0xff) << 8;
          uVar9 = uVar11 - uVar14;
          pbVar13 = pbVar6;
        }
        for (; 7 < (int)uVar9; uVar9 = uVar9 - 8) {
          bVar1 = *param_2;
          *pbVar13 = *pbVar13 | (byte)((int)(uVar5 | bVar1) >> (uVar8 & 0xff));
          uVar5 = (uint)bVar1 << 8;
          param_2 = param_2 + 1;
          pbVar13 = pbVar13 + 1;
        }
        if (0 < (int)uVar9) {
          bVar1 = (byte)(0xff00 >> (uVar9 & 0xff));
          if ((int)uVar8 < (int)uVar9) {
            if (param_2 < param_3) {
              uVar5 = uVar5 | *param_2;
              param_2 = param_2 + 1;
            }
            *pbVar13 = *pbVar13 | bVar1 & (byte)((int)uVar5 >> (uVar8 & 0xff));
            uVar8 = uVar8 + (8 - uVar9);
            uVar5 = (uVar5 & 0xff) << 8;
          }
          else {
            *pbVar13 = *pbVar13 | bVar1 & (byte)((int)uVar5 >> (uVar8 & 0xff));
            uVar8 = uVar8 - uVar9;
          }
        }
        pbVar6 = pbVar6 + uVar3;
        uStack_30 = uStack_30 - 1;
      } while (uStack_30 != 0);
    }
    uVar2 = 0;
  }
  return uVar2;
}


