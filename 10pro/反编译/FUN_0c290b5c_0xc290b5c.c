// FUN_0c290b5c @ 0xc290b5c  (thumb)

undefined4 FUN_0c290b5c(int param_1,uint *param_2,uint *param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  uint *puVar2;
  byte *pbVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  puVar10 = *(uint **)(param_1 + 8);
  uVar14 = (uint)(*(ushort **)(param_1 + 0xc))[1];
  if (((((int)(param_4 | param_5) < 0) || (puVar10[1] < uVar14 + param_4)) ||
      (uVar9 = (uint)**(ushort **)(param_1 + 0xc), *puVar10 < uVar9 + param_5)) ||
     (uVar14 = uVar14 * *(byte *)(param_1 + 0x12),
     param_3 < (uint *)(uVar9 * ((int)(uVar14 + 7) >> 3) + (int)param_2))) {
    return 3;
  }
  uVar13 = puVar10[2];
  uVar5 = param_4 & 7;
  puVar10 = (uint *)(puVar10[3] + param_5 * uVar13 + ((int)param_4 >> 3));
  if (uVar5 == 0) {
    if (uVar9 != 0) {
      uVar12 = uVar14 - 8;
      uVar15 = (uVar12 >> 3) + 1;
      uVar5 = uVar12 + (uVar12 >> 3) * -8;
      iVar6 = uVar14 + (uVar15 & 0xfffffffc) * -8;
      uVar11 = uVar15 & 0xfffffffc;
      do {
        uVar7 = uVar14;
        puVar2 = puVar10;
        if (7 < uVar14) {
          uVar7 = uVar5;
          if ((uVar12 < 0x20) || ((uint)((int)puVar10 - (int)((int)param_2 + 1)) < 3)) {
            pbVar3 = (byte *)((int)puVar10 + -1);
            puVar2 = param_2;
            do {
              puVar1 = (uint *)((int)puVar2 + 1);
              pbVar3 = pbVar3 + 1;
              *pbVar3 = *pbVar3 | (byte)*puVar2;
              puVar2 = puVar1;
              puVar4 = (uint *)((int)param_2 + uVar15);
            } while ((uint *)((int)param_2 + uVar15) != puVar1);
          }
          else {
            puVar2 = param_2;
            puVar1 = puVar10;
            do {
              puVar8 = puVar1;
              puVar1 = puVar8 + 1;
              *puVar8 = *puVar8 | *puVar2;
              puVar2 = puVar2 + 1;
            } while (puVar1 != (uint *)((int)puVar10 + uVar11));
            puVar4 = (uint *)((int)param_2 + uVar11);
            if (uVar15 != uVar11) {
              *(byte *)puVar1 = *(byte *)((int)param_2 + uVar11) | (byte)*puVar1;
              if ((7 < iVar6 + -8) &&
                 (*(byte *)((int)puVar8 + 5) =
                       *(byte *)((int)puVar8 + 5) | *(byte *)((int)puVar4 + 1), 7 < iVar6 + -0x10))
              {
                param_2 = (uint *)((int)param_2 + uVar15);
                *(byte *)((int)puVar8 + 6) = *(byte *)((int)puVar8 + 6) | *(byte *)((int)puVar4 + 2)
                ;
                puVar2 = (uint *)((int)puVar10 + uVar15);
                goto LAB_0c290c22;
              }
              puVar4 = (uint *)((int)param_2 + uVar15);
            }
          }
          param_2 = puVar4;
          puVar2 = (uint *)((int)puVar10 + uVar15);
        }
LAB_0c290c22:
        puVar4 = param_2;
        if (uVar7 != 0) {
          puVar4 = (uint *)((int)param_2 + 1);
          *(byte *)puVar2 = (byte)*param_2 & (byte)(0xff00 >> (uVar7 & 0xff)) | (byte)*puVar2;
        }
        uVar9 = uVar9 - 1;
        puVar10 = (uint *)((int)puVar10 + uVar13);
        param_2 = puVar4;
      } while (uVar9 != 0);
    }
  }
  else if (uVar9 != 0) {
    uVar11 = uVar14 - 8 >> 3;
    iVar6 = uVar11 + 1;
    do {
      if (uVar14 < 8) {
        uVar15 = 0;
        puVar2 = puVar10;
        uVar12 = uVar14;
      }
      else {
        uVar15 = 0;
        puVar4 = (uint *)((int)param_2 + iVar6);
        puVar2 = puVar10;
        do {
          puVar1 = (uint *)((int)param_2 + 1);
          uVar12 = uVar15 | (byte)*param_2;
          uVar15 = uVar12 << 8;
          *(byte *)puVar2 = (byte)*puVar2 | (byte)(uVar12 >> uVar5);
          param_2 = puVar1;
          puVar2 = (uint *)((int)puVar2 + 1);
        } while (puVar1 != puVar4);
        param_2 = puVar4;
        puVar2 = (uint *)((int)puVar10 + iVar6);
        uVar12 = (uVar14 - 8) + uVar11 * -8;
      }
      if (uVar12 == 0) {
        *(byte *)puVar2 = (byte)*puVar2 | (byte)(uVar15 >> uVar5);
      }
      else {
        uVar15 = (uint)(byte)*param_2 & 0xff00U >> (uVar12 & 0xff) | uVar15;
        *(byte *)puVar2 = (byte)*puVar2 | (byte)(uVar15 >> uVar5);
        if (8 < (int)(uVar12 + uVar5)) {
          *(byte *)((int)puVar2 + 1) = (byte)((uVar15 << 8) >> uVar5) | *(byte *)((int)puVar2 + 1);
        }
        param_2 = (uint *)((int)param_2 + 1);
      }
      uVar9 = uVar9 - 1;
      puVar10 = (uint *)((int)puVar10 + uVar13);
    } while (uVar9 != 0);
  }
  return 0;
}


