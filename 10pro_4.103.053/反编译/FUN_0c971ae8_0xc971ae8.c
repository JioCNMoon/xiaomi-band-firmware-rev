// FUN_0c971ae8 @ 0xc971ae8  (thumb)

void FUN_0c971ae8(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  byte *pbVar12;
  float fVar13;
  uint uVar14;
  undefined8 uVar15;
  byte abStack_34 [8];
  
  if (*(undefined4 **)(param_1 + 0x7c) == (undefined4 *)0x0) {
    return;
  }
  piVar11 = (int *)**(undefined4 **)(param_1 + 0x7c);
  if (piVar11 == (int *)0x0) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x24);
  uVar9 = (uint)*(byte *)(*(int *)(param_1 + 0x28) + (uint)*(byte *)(iVar6 + 0x9c) + 8);
  if (uVar9 == 0xff) {
    return;
  }
  iVar10 = uVar9 * 0x1c;
  iVar3 = FUN_0c971238(iVar10 + 0x112);
  bVar1 = FUN_0c971238(iVar10 + 0x11e);
  bVar2 = FUN_0c971238(iVar10 + 0x120);
  iVar4 = FUN_0c971238(iVar10 + 0x116);
  iVar10 = FUN_0c971238(iVar10 + 0x118);
  uVar9 = 0;
  pbVar12 = abStack_34;
  do {
    uVar14 = iVar4 >> ((uVar9 & 0x1f) << 3);
    if (1 < uVar9) {
      uVar14 = iVar10 >> (uVar9 * 8 - 0x10 & 0xff);
    }
    *(byte *)(*(int *)(param_1 + 0x7c) + uVar9 + 8) = (byte)(iVar3 >> (uVar9 * 4 & 0xff)) & 0xf;
    piVar7 = *(int **)(param_1 + 0x7c);
    *pbVar12 = (byte)uVar14;
    fVar13 = *(float *)(*(int *)(*(int *)(*piVar7 + 4) + 0x10) + uVar9 * 4);
    iVar5 = FUN_0c96b538(*(undefined1 *)((int)piVar7 + uVar9 + 8));
    fVar13 = (float)(longlong)iVar5 * (float)(longlong)(int)(uVar14 & 0xff) * fVar13;
    iVar5 = uVar9 * 4;
    uVar9 = uVar9 + 1;
    *(uint *)(*(int *)(param_1 + 0x7c) + iVar5 + 0xc) = (uint)(0.0 < fVar13) * (int)fVar13;
    pbVar12 = pbVar12 + 1;
  } while (uVar9 != 4);
  fVar13 = *(float *)(iVar6 + 0x84) * 255.0;
  fVar13 = 225000.0 / (fVar13 / (float)bVar2 + 0.01) + 225000.0 / (fVar13 / (float)bVar1 + 0.1);
  fVar13 = (float)((uint)(0.0 < fVar13) * (int)fVar13);
  uVar14 = (uint)(0.0 < fVar13) * (int)fVar13;
  uVar9 = uVar14 * 0x10624dd3;
  piVar11[3] = uVar14 / 1000;
  piVar11[6] = uVar14 / 1000;
  *(uint *)(*(int *)(param_1 + 0x7c) + 0x1c) = uVar14;
  if (piVar11[4] != 0) {
    uVar14 = (uint)*(byte *)(*piVar11 + 0x3a);
    if (uVar14 == 0) goto LAB_0c971cbc;
    uVar9 = 0;
    uVar8 = 0;
    do {
      iVar6 = *(int *)(param_1 + 0x7c);
      if (*(byte *)(iVar6 + 0x2a) == uVar8) {
        iVar5 = 0;
LAB_0c971d1c:
        *(undefined1 *)(piVar11[4] + uVar9) = *(undefined1 *)(iVar5 + iVar6 + 8);
        if (piVar11[7] != 0) {
          *(undefined1 *)(piVar11[7] + uVar9) = *(undefined1 *)(piVar11[4] + uVar9);
        }
        uVar14 = (uint)*(byte *)(*piVar11 + 0x3a);
      }
      else {
        if (*(byte *)(iVar6 + 0x2b) == uVar8) {
          iVar5 = 1;
          goto LAB_0c971d1c;
        }
        if (*(byte *)(iVar6 + 0x2c) == uVar8) {
          iVar5 = 2;
          goto LAB_0c971d1c;
        }
        if (*(byte *)(iVar6 + 0x2d) == uVar8) {
          iVar5 = 3;
          goto LAB_0c971d1c;
        }
      }
      uVar9 = uVar9 + 1;
      uVar8 = uVar9 & 0xff;
    } while (uVar8 < uVar14);
  }
  if ((piVar11[5] != 0) && (uVar14 = (uint)*(byte *)(*piVar11 + 0x3a), uVar14 != 0)) {
    uVar9 = 0;
    uVar8 = 0;
    do {
      iVar6 = *(int *)(param_1 + 0x7c);
      if (*(byte *)(iVar6 + 0x2a) == uVar8) {
        iVar6 = 0;
LAB_0c971cf0:
        *(ushort *)(piVar11[5] + uVar9 * 2) = (ushort)abStack_34[iVar6];
        if (piVar11[8] != 0) {
          *(undefined2 *)(piVar11[8] + uVar9 * 2) = *(undefined2 *)(piVar11[5] + uVar9 * 2);
        }
        uVar14 = (uint)*(byte *)(*piVar11 + 0x3a);
      }
      else {
        if (*(byte *)(iVar6 + 0x2b) == uVar8) {
          iVar6 = 1;
          goto LAB_0c971cf0;
        }
        if (*(byte *)(iVar6 + 0x2c) == uVar8) {
          iVar6 = 2;
          goto LAB_0c971cf0;
        }
        if (*(byte *)(iVar6 + 0x2d) == uVar8) {
          iVar6 = 3;
          goto LAB_0c971cf0;
        }
      }
      uVar9 = uVar9 + 1;
      uVar8 = uVar9 & 0xff;
    } while (uVar8 < uVar14);
  }
LAB_0c971cbc:
  FUN_0cb191a0(piVar11,uVar9);
  uVar15 = FUN_0ca9d35c(fVar13);
  FUN_0c96b58c(0x2ccee138,*(undefined1 *)(*(int *)(param_1 + 0x28) + 10),(int)uVar15,
               (int)((ulonglong)uVar15 >> 0x20),iVar3,iVar10,iVar4);
  return;
}


