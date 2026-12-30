// FUN_0c0c7b40 @ 0xc0c7b40  (thumb)

undefined4 FUN_0c0c7b40(int param_1,byte *param_2,byte *param_3,uint param_4,uint param_5)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  
  puVar7 = *(uint **)(param_1 + 8);
  uVar13 = (uint)(*(ushort **)(param_1 + 0xc))[1];
  if (((((int)(param_4 | param_5) < 0) || (puVar7[1] < uVar13 + param_4)) ||
      (uVar9 = (uint)**(ushort **)(param_1 + 0xc), *puVar7 < uVar9 + param_5)) ||
     (uVar13 = uVar13 * *(byte *)(param_1 + 0x12),
     param_3 < param_2 + uVar9 * ((int)(uVar13 + 7) >> 3))) {
    uVar2 = 3;
  }
  else {
    uVar10 = puVar7[2];
    uVar5 = param_4 & 7;
    iVar6 = puVar7[3] + param_5 * uVar10 + ((int)param_4 >> 3);
    uVar8 = uVar13 >> 3;
    if (uVar5 == 0) {
      uVar13 = uVar8 * -8 + uVar13;
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        pbVar11 = (byte *)(iVar6 + -1);
        pbVar3 = param_2 + uVar8;
        for (; param_2 != pbVar3; param_2 = param_2 + 1) {
          pbVar11 = pbVar11 + 1;
          *pbVar11 = *pbVar11 | *param_2;
        }
        param_2 = pbVar3;
        if (uVar13 != 0) {
          param_2 = pbVar3 + 1;
          *(byte *)(iVar6 + uVar8) =
               *pbVar3 & (byte)(0xff00 >> (uVar13 & 0xff)) | *(byte *)(iVar6 + uVar8);
        }
        iVar6 = iVar6 + uVar10;
      }
    }
    else {
      uVar13 = uVar8 * -8 + uVar13;
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        uVar4 = 0;
        pbVar11 = (byte *)(iVar6 + -1);
        pbVar3 = param_2;
        while( true ) {
          pbVar11 = pbVar11 + 1;
          if (pbVar11 == (byte *)(iVar6 + uVar8)) break;
          bVar1 = *pbVar3;
          *pbVar11 = *pbVar11 | (byte)((bVar1 | uVar4) >> uVar5);
          uVar4 = (bVar1 | uVar4) << 8;
          pbVar3 = pbVar3 + 1;
        }
        pbVar3 = param_2 + uVar8;
        pbVar12 = (byte *)(iVar6 + uVar8);
        param_2 = pbVar3;
        if (uVar13 != 0) {
          param_2 = pbVar3 + 1;
          uVar4 = uVar4 | (uint)*pbVar3 & 0xff00U >> (uVar13 & 0xff);
        }
        *pbVar12 = *pbVar11 | (byte)(uVar4 >> uVar5);
        if (8 < (int)(uVar5 + uVar13)) {
          pbVar12[1] = (byte)((uVar4 << 8) >> uVar5) | pbVar12[1];
        }
        iVar6 = iVar6 + uVar10;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


