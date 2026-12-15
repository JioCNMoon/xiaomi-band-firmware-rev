// FUN_0c2de7b0 @ 0xc2de7b0  (thumb)

int FUN_0c2de7b0(undefined4 *param_1,uint *param_2,uint *param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint *puVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  int aiStack_2c [2];
  
  aiStack_2c[0] = 0;
  if (param_1 == (undefined4 *)0x0) {
    return 0x21;
  }
  if ((param_2 == (uint *)0x0) || (param_3 == (uint *)0x0)) {
    return 6;
  }
  uVar3 = *param_1;
  uVar6 = *(byte *)((int)param_2 + 0x12) - 1;
  uVar14 = param_3[2];
  if (uVar6 < 7) {
    *(undefined1 *)((int)param_3 + 0x12) = 2;
    uVar11 = *param_2;
    uVar6 = *param_3;
    *param_3 = uVar11;
    uVar13 = param_2[1];
    param_3[1] = uVar13;
    if ((0 < param_4) && (iVar5 = uVar13 - param_4 * ((int)uVar13 / param_4), iVar5 != 0)) {
      uVar13 = uVar13 + (param_4 - iVar5);
    }
    if ((0 < (int)uVar13) && ((int)((ulonglong)uVar13 * (ulonglong)uVar11 >> 0x20) != 0)) {
      return 6;
    }
    puVar10 = (uint *)FUN_0c2de4e0(uVar3,1,uVar6 * ((uVar14 ^ (int)uVar14 >> 0x1f) -
                                                   ((int)uVar14 >> 0x1f)),uVar13 * uVar11,param_3[3]
                                   ,aiStack_2c);
    param_3[3] = (uint)puVar10;
    if (aiStack_2c[0] != 0) {
      return aiStack_2c[0];
    }
    if ((int)param_3[2] < 0) {
      uVar13 = -uVar13;
    }
    param_3[2] = uVar13;
    uVar6 = *(byte *)((int)param_2 + 0x12) - 1;
  }
  else {
    puVar10 = (uint *)param_3[3];
    aiStack_2c[0] = 6;
    uVar13 = uVar14;
  }
  pbVar12 = (byte *)param_2[3];
  if ((int)param_2[2] < 0) {
    pbVar12 = pbVar12 + -(param_2[2] * (*param_2 - 1));
  }
  if ((int)uVar13 < 0) {
    puVar10 = (uint *)((int)puVar10 - uVar13 * (*param_3 - 1));
  }
  switch(uVar6) {
  case 0:
    *(undefined2 *)(param_3 + 4) = 2;
    for (uVar6 = *param_2; uVar6 != 0; uVar6 = uVar6 - 1) {
      uVar14 = param_2[1];
      uVar13 = uVar14 >> 3;
      pbVar7 = pbVar12;
      puVar4 = puVar10;
      if (uVar13 != 0) {
        pbVar7 = pbVar12 + -1;
        do {
          pbVar7 = pbVar7 + 1;
          uVar14 = (uint)*pbVar7;
          puVar15 = puVar4 + 2;
          *puVar4 = (int)uVar14 >> 7 | ((uVar14 << 0x19) >> 0x1f) << 8 |
                    ((uVar14 << 0x1a) >> 0x1f) << 0x10 | ((uVar14 << 0x1b) >> 0x1f) << 0x18;
          puVar4[1] = (uVar14 << 0x1c) >> 0x1f | ((uVar14 << 0x1d) >> 0x1f) << 8 |
                      ((uVar14 << 0x1e) >> 0x1f) << 0x10 | (uVar14 & 1) << 0x18;
          puVar4 = puVar15;
        } while (puVar10 + uVar13 * 2 != puVar15);
        uVar14 = param_2[1];
        pbVar7 = pbVar12 + uVar13;
        puVar4 = puVar10 + uVar13 * 2;
      }
      uVar14 = uVar14 & 7;
      if (uVar14 != 0) {
        uVar13 = (uint)*pbVar7;
        *(byte *)puVar4 = (byte)((int)uVar13 >> 7);
        if ((((uVar14 != 1) &&
             (*(byte *)((int)puVar4 + 1) = (byte)((uVar13 << 0x19) >> 0x1f), uVar14 != 2)) &&
            (*(byte *)((int)puVar4 + 2) = (byte)((uVar13 << 0x1a) >> 0x1f), uVar14 != 3)) &&
           (((*(byte *)((int)puVar4 + 3) = (byte)((uVar13 << 0x1b) >> 0x1f), uVar14 != 4 &&
             (*(byte *)(puVar4 + 1) = (byte)((uVar13 << 0x1c) >> 0x1f), uVar14 != 5)) &&
            (*(byte *)((int)puVar4 + 5) = (byte)((uVar13 << 0x1d) >> 0x1f), uVar14 != 6)))) {
          *(byte *)((int)puVar4 + 6) = (byte)((uVar13 << 0x1e) >> 0x1f);
        }
      }
      pbVar12 = pbVar12 + param_2[2];
      puVar10 = (uint *)((int)puVar10 + param_3[2]);
    }
    break;
  case 1:
  case 4:
  case 5:
    uVar14 = param_2[1];
    *(undefined2 *)(param_3 + 4) = 0x100;
    for (uVar6 = *param_2; uVar6 != 0; uVar6 = uVar6 - 1) {
      func_0x0c595e30(puVar10,pbVar12,uVar14);
      pbVar12 = pbVar12 + param_2[2];
      puVar10 = (uint *)((int)puVar10 + param_3[2]);
    }
    break;
  case 2:
    *(undefined2 *)(param_3 + 4) = 4;
    for (uVar6 = *param_2; uVar6 != 0; uVar6 = uVar6 - 1) {
      uVar14 = param_2[1];
      uVar13 = uVar14 >> 2;
      puVar4 = puVar10;
      pbVar7 = pbVar12;
      if (uVar13 != 0) {
        pbVar7 = pbVar12 + -1;
        do {
          pbVar7 = pbVar7 + 1;
          uVar14 = (uint)*pbVar7;
          puVar15 = puVar4 + 1;
          *puVar4 = (int)uVar14 >> 6 | ((uVar14 << 0x1a) >> 0x1e) << 8 |
                    ((uVar14 << 0x1c) >> 0x1e) << 0x10 | (uVar14 & 3) << 0x18;
          puVar4 = puVar15;
        } while (puVar10 + uVar13 != puVar15);
        uVar14 = param_2[1];
        puVar4 = puVar10 + uVar13;
        pbVar7 = pbVar12 + uVar13;
      }
      uVar14 = uVar14 & 3;
      if (uVar14 != 0) {
        bVar2 = *pbVar7;
        *(byte *)puVar4 = (byte)((int)(uint)bVar2 >> 6);
        if ((uVar14 != 1) && (*(byte *)((int)puVar4 + 1) = (byte)(bVar2 << 2) >> 6, uVar14 != 2)) {
          *(byte *)((int)puVar4 + 2) = (byte)(((uint)bVar2 << 0x1c) >> 0x1e);
        }
      }
      pbVar12 = pbVar12 + param_2[2];
      puVar10 = (uint *)((int)puVar10 + param_3[2]);
    }
    break;
  case 3:
    *(undefined2 *)(param_3 + 4) = 0x10;
    for (uVar6 = *param_2; uVar6 != 0; uVar6 = uVar6 - 1) {
      uVar14 = param_2[1];
      while( true ) {
        uVar13 = uVar14 >> 1;
        puVar4 = puVar10;
        pbVar7 = pbVar12;
        if (uVar13 != 0) {
          pbVar7 = pbVar12 + -1;
          pbVar8 = (byte *)((int)puVar10 + 2);
          do {
            pbVar7 = pbVar7 + 1;
            bVar2 = *pbVar7;
            pbVar9 = pbVar8 + 2;
            pbVar8[-2] = (byte)((int)(uint)bVar2 >> 4);
            pbVar8[-1] = bVar2 & 0xf;
            pbVar8 = pbVar9;
          } while (pbVar9 != (byte *)(uVar13 * 2 + 2 + (int)puVar10));
          uVar14 = param_2[1];
          puVar4 = (uint *)(uVar13 * 2 + (int)puVar10);
          pbVar7 = pbVar12 + uVar13;
        }
        if ((int)(uVar14 << 0x1f) < 0) break;
        uVar6 = uVar6 - 1;
        pbVar12 = pbVar12 + param_2[2];
        puVar10 = (uint *)((int)puVar10 + param_3[2]);
        if (uVar6 == 0) {
          return aiStack_2c[0];
        }
      }
      *(byte *)puVar4 = *pbVar7 >> 4;
      pbVar12 = pbVar12 + param_2[2];
      puVar10 = (uint *)((int)puVar10 + param_3[2]);
    }
    break;
  case 6:
    *(undefined2 *)(param_3 + 4) = 0x100;
    uVar6 = *param_2;
    while ((uVar6 != 0 && (param_2[1] != 0))) {
      puVar15 = (uint *)((int)puVar10 + param_2[1]);
      pbVar7 = pbVar12 + 4;
      puVar4 = puVar10;
      do {
        while( true ) {
          bVar2 = pbVar7[-1];
          if (bVar2 == 0) break;
          pbVar8 = pbVar7 + -3;
          pbVar9 = pbVar7 + -4;
          pbVar1 = pbVar7 + -2;
          pbVar7 = pbVar7 + 4;
          puVar16 = (uint *)((int)puVar4 + 1);
          *(byte *)puVar4 =
               bVar2 - (char)(((uint)((int)(short)(ushort)*pbVar1 * (int)(short)(ushort)*pbVar1 *
                                      0x366d + (int)(short)(ushort)*pbVar9 *
                                               (int)(short)(ushort)*pbVar9 * 0x127c +
                                               (int)(short)(ushort)*pbVar8 *
                                               (int)(short)(ushort)*pbVar8 * 0xb717) >> 0x10) /
                             (uint)bVar2);
          puVar4 = puVar16;
          if (puVar15 == puVar16) goto code_r0x0c2de9ec;
        }
        puVar16 = (uint *)((int)puVar4 + 1);
        *(byte *)puVar4 = bVar2;
        pbVar7 = pbVar7 + 4;
        puVar4 = puVar16;
      } while (puVar16 != puVar15);
code_r0x0c2de9ec:
      pbVar12 = pbVar12 + param_2[2];
      uVar6 = uVar6 - 1;
      puVar10 = (uint *)((int)puVar10 + param_3[2]);
    }
  }
  return aiStack_2c[0];
}


