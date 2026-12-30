// FUN_0c07f3ac @ 0xc07f3ac  (thumb)

undefined4 FUN_0c07f3ac(int param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  code *pcVar4;
  uint uVar5;
  byte *pbVar6;
  ushort *puVar7;
  int iVar8;
  ushort *puVar9;
  uint uVar10;
  byte *pbVar11;
  ushort *puVar12;
  uint uVar13;
  ushort *puVar14;
  uint uVar15;
  ushort *puVar16;
  int iVar17;
  ushort *puVar18;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar3 = *(ushort *)(param_1 + 2);
  uVar5 = (uint)uVar3;
  if ((int)(uVar5 << 0x1f) < 0) {
    return 0;
  }
  if (-1 < (int)(uVar5 << 0x1a)) {
    FUN_0c0a9fa0(2,0x2cb34e34,500,0x2cce0728,0x2cb35000,uVar5);
    return 0;
  }
  uVar10 = (uint)*(ushort *)(param_1 + 4);
  uVar13 = (uint)*(ushort *)(param_1 + 6);
  iStack_30 = uVar10 - 1;
  iStack_2c = uVar13 - 1;
  uVar5 = *(byte *)(param_1 + 1) - 7;
  uStack_38 = 0;
  uStack_34 = 0;
  switch(uVar5) {
  case 0:
  case 1:
  case 2:
  case 3:
    uVar5 = uVar5 & 0xff;
    pbVar6 = *(byte **)(param_1 + 0x10);
    if (uVar5 == 3) {
      iVar17 = 0x100;
code_r0x0c07f44e:
      pbVar11 = pbVar6 + iVar17 * 4;
      do {
        bVar1 = pbVar6[3];
        if (bVar1 != 0xff) {
          if (bVar1 == 0) {
            FUN_0c0ada24(pbVar6,0,4);
          }
          else {
            pbVar6[2] = (byte)((uint)((int)(short)(ushort)pbVar6[2] * (int)(short)(ushort)bVar1) >>
                              8);
            pbVar6[1] = (byte)((uint)((int)(short)(ushort)pbVar6[1] * (int)(short)(ushort)bVar1) >>
                              8);
            *pbVar6 = (byte)((uint)((int)(short)(ushort)*pbVar6 * (int)(short)(ushort)bVar1) >> 8);
          }
        }
        pbVar6 = pbVar6 + 4;
      } while (pbVar11 != pbVar6);
      uVar3 = *(ushort *)(param_1 + 2);
    }
    else {
      iVar17 = *(int *)(uVar5 * 4 + 0x2cce06a0);
      if (0 < iVar17) goto code_r0x0c07f44e;
    }
    iStack_2c = 0;
    break;
  case 4:
  case 5:
  case 6:
  case 7:
    break;
  default:
    FUN_0c0a9fa0(2,0x2cb34e34,0x239,0x2cce0728,0x2cb35024,(uint)*(byte *)(param_1 + 1));
    uVar3 = *(ushort *)(param_1 + 2);
    break;
  case 9:
    uVar2 = *(ushort *)(param_1 + 8);
    if ((uVar13 != 0) && (uVar10 != 0)) {
      iVar17 = *(int *)(param_1 + 0x10) + 4;
      uVar5 = 0;
      do {
        uVar15 = 0;
        iVar8 = iVar17;
code_r0x0c07f63e:
        do {
          bVar1 = *(byte *)(iVar8 + -1);
          if (bVar1 != 0xff) {
            if (bVar1 == 0) {
              uVar15 = uVar15 + 1;
              FUN_0c0ada24(iVar8 + -4,0,4);
              iVar8 = iVar8 + 4;
              if (uVar10 == uVar15) break;
              goto code_r0x0c07f63e;
            }
            *(char *)(iVar8 + -2) =
                 (char)((uint)((int)(short)(ushort)*(byte *)(iVar8 + -2) * (int)(short)(ushort)bVar1
                              ) >> 8);
            *(char *)(iVar8 + -3) =
                 (char)((uint)((int)(short)(ushort)*(byte *)(iVar8 + -3) * (int)(short)(ushort)bVar1
                              ) >> 8);
            *(char *)(iVar8 + -4) =
                 (char)((uint)((int)(short)(ushort)*(byte *)(iVar8 + -4) * (int)(short)(ushort)bVar1
                              ) >> 8);
          }
          uVar15 = uVar15 + 1;
          iVar8 = iVar8 + 4;
        } while (uVar10 != uVar15);
        uVar5 = uVar5 + 1;
        iVar17 = iVar17 + (uint)uVar2;
      } while (uVar13 != uVar5);
      uVar3 = *(ushort *)(param_1 + 2);
    }
    break;
  case 0xc:
    uVar2 = *(ushort *)(param_1 + 8);
    if ((uVar13 != 0) && (uVar10 != 0)) {
      uVar5 = 0;
      puVar14 = (ushort *)(*(int *)(param_1 + 0x10) + uVar10 * 3);
      do {
        puVar16 = (ushort *)((int)puVar14 + uVar10 * -3);
        do {
          bVar1 = (byte)puVar16[1];
          if (bVar1 != 0xff) {
            if (bVar1 == 0) {
              FUN_0c0ada24(puVar16,0,2);
            }
            else {
              *puVar16 = (ushort)((uint)((int)(short)((byte)*puVar16 & 0x1f) *
                                        (int)(short)(ushort)bVar1) >> 8) |
                         (ushort)(((int)(short)(ushort)(((uint)*puVar16 << 0x15) >> 0x1a) *
                                   (int)(short)(ushort)bVar1 >> 8) << 5) |
                         (ushort)(((int)(short)(ushort)(*(byte *)((int)puVar16 + 1) >> 3) *
                                   (int)(short)(ushort)bVar1 >> 8) << 0xb);
            }
          }
          puVar16 = (ushort *)((int)puVar16 + 3);
        } while (puVar16 != puVar14);
        uVar5 = uVar5 + 1;
        puVar14 = (ushort *)((int)puVar16 + (uint)uVar2);
      } while (uVar13 != uVar5);
      uVar3 = *(ushort *)(param_1 + 2);
    }
    break;
  case 0xd:
    uVar2 = *(ushort *)(param_1 + 8);
    puVar14 = *(ushort **)(param_1 + 0x10);
    puVar16 = (ushort *)(uVar2 * uVar13 + (int)puVar14);
    if ((uVar13 != 0) && (uVar10 != 0)) {
      puVar12 = (ushort *)(uVar10 + (int)puVar16);
      uVar5 = 0;
      puVar18 = puVar14;
      puVar7 = puVar16;
      do {
        do {
          puVar9 = (ushort *)((int)puVar16 + 1);
          bVar1 = (byte)*puVar16;
          if (bVar1 != 0xff) {
            if (bVar1 == 0) {
              FUN_0c0ada24(puVar14,0,2);
            }
            else {
              *puVar14 = (ushort)((uint)((int)(short)((byte)*puVar14 & 0x1f) *
                                        (int)(short)(ushort)bVar1) >> 8) |
                         (ushort)(((int)(short)(ushort)(((uint)*puVar14 << 0x15) >> 0x1a) *
                                   (int)(short)(ushort)bVar1 >> 8) << 5) |
                         (ushort)(((int)(short)(ushort)(*(byte *)((int)puVar14 + 1) >> 3) *
                                   (int)(short)(ushort)bVar1 >> 8) << 0xb);
            }
          }
          puVar14 = puVar14 + 1;
          puVar16 = puVar9;
        } while (puVar12 != puVar9);
        uVar5 = uVar5 + 1;
        puVar14 = (ushort *)((int)puVar18 + (uint)uVar2);
        puVar16 = (ushort *)((int)puVar7 + (uint)(uVar2 >> 1));
        puVar12 = (ushort *)((int)puVar12 + (uint)(uVar2 >> 1));
        puVar18 = puVar14;
        puVar7 = puVar16;
      } while (uVar13 != uVar5);
      uVar3 = *(ushort *)(param_1 + 2);
    }
  }
  *(ushort *)(param_1 + 2) = uVar3 | 1;
  pcVar4 = *(code **)(*(int *)(param_1 + 0x18) + 0x10);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(param_1,&uStack_38);
  }
  return 1;
}


