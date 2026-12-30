// FUN_0c606df4 @ 0xc606df4  (thumb)

void FUN_0c606df4(int *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  
  iVar9 = *param_1;
  cVar1 = *(char *)(iVar9 + 0x1b);
  uVar14 = (uint)*(ushort *)(iVar9 + 10);
  if (cVar1 == '\x18') {
    uVar6 = (uint)*(ushort *)(param_1 + 2);
    uVar10 = (uint)*(ushort *)((int)param_1 + 10);
    if ((uVar10 < *(ushort *)((int)param_1 + 0xe)) &&
       (iVar13 = (*(ushort *)(param_1 + 3) - uVar6) * 4, *(ushort *)(param_1 + 3) - uVar6 != 0)) {
      iVar15 = *(int *)(iVar9 + 4);
      puVar17 = (undefined1 *)param_1[1] + iVar13;
      iVar9 = uVar14 * uVar10;
      puVar7 = (undefined1 *)param_1[1];
      puVar18 = puVar17;
      while( true ) {
        iVar11 = (uVar6 + iVar9) * 3 + 3 + iVar15;
        do {
          puVar8 = puVar7 + 4;
          *(undefined1 *)(iVar11 + -3) = *puVar7;
          *(undefined1 *)(iVar11 + -2) = puVar7[1];
          *(undefined1 *)(iVar11 + -1) = puVar7[2];
          iVar11 = iVar11 + 3;
          puVar7 = puVar8;
        } while (puVar8 != puVar17);
        uVar10 = uVar10 + 1 & 0xffff;
        iVar9 = iVar9 + uVar14;
        puVar17 = puVar17 + iVar13;
        if (*(ushort *)((int)param_1 + 0xe) <= uVar10) break;
        uVar6 = (uint)*(ushort *)(param_1 + 2);
        puVar7 = puVar18;
        puVar18 = puVar18 + iVar13;
      }
    }
  }
  else if (cVar1 == ' ') {
    iVar9 = *(int *)(iVar9 + 4);
    uVar10 = (uint)*(ushort *)((int)param_1 + 10);
    uVar6 = (uint)*(ushort *)(param_1 + 2);
    pbVar12 = (byte *)param_1[1];
    iVar13 = *(ushort *)(param_1 + 3) - uVar6;
    if (uVar10 < *(ushort *)((int)param_1 + 0xe)) {
      iVar15 = uVar14 * uVar10;
      while( true ) {
        pbVar5 = (byte *)(iVar9 + (uVar6 + iVar15) * 4);
        if ((uVar6 != 0x6c) && (iVar13 != 0)) {
          iVar11 = 0;
          pbVar3 = pbVar5;
          pbVar4 = pbVar12;
          do {
            bVar2 = pbVar4[3];
            iVar16 = 0x100 - (uint)bVar2;
            *pbVar4 = (byte)(iVar16 * (uint)*pbVar3 +
                             (int)(short)(ushort)*pbVar4 * (int)(short)(ushort)bVar2 >> 8);
            pbVar4[1] = (byte)(iVar16 * (uint)pbVar3[1] +
                               (int)(short)(ushort)pbVar4[1] * (int)(short)(ushort)bVar2 >> 8);
            iVar11 = iVar11 + 1;
            pbVar4[2] = (byte)(iVar16 * (uint)pbVar3[2] +
                               (int)(short)(ushort)pbVar4[2] * (int)(short)(ushort)bVar2 >> 8);
            pbVar3 = pbVar3 + 4;
            pbVar4 = pbVar4 + 4;
          } while (iVar13 != iVar11);
        }
        func_0x0c4c8db0(pbVar5,pbVar12,iVar13 * 4);
        uVar10 = uVar10 + 1 & 0xffff;
        pbVar12 = pbVar12 + iVar13 * 4;
        iVar15 = iVar15 + uVar14;
        if (*(ushort *)((int)param_1 + 0xe) <= uVar10) break;
        uVar6 = (uint)*(ushort *)(param_1 + 2);
      }
    }
  }
  else {
    if (cVar1 != '\x10') {
      FUN_0c130d20(3,0x2cc03d84,0x2cb49784,0x2cd46f64);
      return;
    }
    uVar6 = (uint)*(ushort *)(param_1 + 2);
    iVar15 = *(int *)(iVar9 + 4);
    uVar10 = (uint)*(ushort *)((int)param_1 + 10);
    iVar13 = param_1[1];
    iVar9 = (*(ushort *)(param_1 + 3) - uVar6) * 2;
    if (uVar10 < *(ushort *)((int)param_1 + 0xe)) {
      iVar11 = uVar10 * uVar14;
      while( true ) {
        func_0x0c4c8db0(iVar15 + (uVar6 + iVar11) * 2,iVar13,iVar9);
        uVar10 = uVar10 + 1 & 0xffff;
        iVar13 = iVar13 + iVar9;
        iVar11 = iVar11 + uVar14;
        if (*(ushort *)((int)param_1 + 0xe) <= uVar10) break;
        uVar6 = (uint)*(ushort *)(param_1 + 2);
      }
    }
  }
  if (param_2 == 0) {
    return;
  }
  *(undefined4 *)(*param_1 + 0x28) = 0;
  FUN_0c1101a4(*(undefined4 *)*param_1,0x2818,(undefined4 *)*param_1 + 4);
  return;
}


