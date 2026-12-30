// FUN_0c290d5c @ 0xc290d5c  (thumb)

undefined4 FUN_0c290d5c(int param_1,byte *param_2,byte *param_3,uint param_4,uint param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  byte *pbVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  byte *pbVar7;
  
  puVar14 = *(uint **)(param_1 + 8);
  uVar18 = (uint)(*(ushort **)(param_1 + 0xc))[1];
  if (((((int)(param_4 | param_5) < 0) || (puVar14[1] < uVar18 + param_4)) ||
      (uVar8 = (uint)**(ushort **)(param_1 + 0xc), *puVar14 < uVar8 + param_5)) ||
     (uVar18 = uVar18 * *(byte *)(param_1 + 0x12),
     param_3 < param_2 + ((int)(uVar18 * uVar8 + 7) >> 3))) {
    return 3;
  }
  if ((uVar18 != 0) && (uVar8 != 0)) {
    uVar9 = param_4 & 7;
    uVar19 = 8 - uVar9;
    uVar10 = uVar19;
    if ((int)uVar18 <= (int)uVar19) {
      uVar10 = uVar18;
    }
    uVar11 = 0;
    uVar2 = puVar14[2];
    pbVar15 = (byte *)(puVar14[3] + uVar2 * param_5 + ((int)param_4 >> 3) + 1);
    uVar20 = 0;
    uVar3 = uVar18 - uVar10;
    uVar16 = uVar8;
    do {
      if (uVar9 == 0) {
        pbVar5 = pbVar15 + -1;
        uVar13 = uVar18;
        if (7 < uVar18) goto LAB_0c290e56;
LAB_0c290e94:
        bVar1 = (byte)(0xff00 >> (uVar13 & 0xff));
        if ((int)uVar20 < (int)uVar13) {
          if (param_2 < param_3) {
            uVar11 = uVar11 | *param_2;
            param_2 = param_2 + 1;
          }
          *pbVar5 = *pbVar5 | (byte)((int)uVar11 >> (uVar20 & 0xff)) & bVar1;
          uVar20 = uVar20 + (8 - uVar13);
          uVar11 = (uVar11 & 0xff) << 8;
        }
        else {
          *pbVar5 = *pbVar5 | bVar1 & (byte)((int)uVar11 >> (uVar20 & 0xff));
          uVar20 = uVar20 - uVar13;
        }
      }
      else {
        if (uVar8 == uVar16) {
          pbVar5 = param_2 + 1;
          uVar11 = (uint)*param_2;
          uVar20 = uVar9;
        }
        else {
          pbVar5 = param_2;
          if ((int)uVar20 < (int)uVar10) {
            if (param_2 < param_3) {
              pbVar5 = param_2 + 1;
              uVar11 = uVar11 | *param_2;
            }
            uVar20 = uVar20 + (8 - uVar10);
          }
          else {
            uVar11 = uVar11 >> 8;
            uVar20 = uVar20 - uVar10;
          }
        }
        pbVar15[-1] = (byte)((int)uVar11 >> (uVar20 & 0xff)) &
                      (byte)(~(0xff << (uVar10 & 0xff)) << (uVar19 - uVar10 & 0xff)) | pbVar15[-1];
        uVar11 = (uVar11 & 0xff) << 8;
        param_2 = pbVar5;
        uVar13 = uVar3;
        pbVar5 = pbVar15;
        if (7 < (int)uVar3) {
LAB_0c290e56:
          uVar12 = uVar13 - 8 >> 3;
          iVar17 = uVar12 + 1;
          pbVar4 = pbVar5;
          pbVar7 = param_2;
          do {
            pbVar6 = pbVar7 + 1;
            bVar1 = *pbVar7;
            *pbVar4 = *pbVar4 | (byte)((int)(uVar11 | bVar1) >> (uVar20 & 0xff));
            uVar11 = (uint)bVar1 << 8;
            pbVar4 = pbVar4 + 1;
            pbVar7 = pbVar6;
          } while (pbVar6 != param_2 + iVar17);
          uVar13 = (uVar13 - 8) + uVar12 * -8;
          param_2 = param_2 + iVar17;
          pbVar5 = pbVar5 + iVar17;
        }
        if (0 < (int)uVar13) goto LAB_0c290e94;
      }
      uVar16 = uVar16 - 1;
      pbVar15 = pbVar15 + uVar2;
    } while (uVar16 != 0);
  }
  return 0;
}


