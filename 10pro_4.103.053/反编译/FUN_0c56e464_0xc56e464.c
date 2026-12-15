// FUN_0c56e464 @ 0xc56e464  (thumb)

void FUN_0c56e464(int param_1,int param_2,uint *param_3,undefined1 *param_4,short *param_5)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  ushort uVar5;
  undefined1 *puVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  undefined1 uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auStack_e8 [8];
  undefined4 uStack_e0;
  undefined4 uStack_20;
  
  uVar10 = *param_4;
  switch(uVar10) {
  case 1:
    uVar12 = (uint)*(ushort *)(param_4 + 10);
    if (0x2f < uVar12) {
      uVar12 = 0x30;
    }
    uVar5 = *(ushort *)((int)param_3 + param_2 * 2 + 0x14);
    uVar11 = (uint)uVar5;
    uVar8 = 0;
    if (uVar12 != 0) {
      do {
        iVar3 = uVar8 * 4;
        iVar9 = uVar8 * 2;
        uVar8 = uVar8 + 1;
        *(short *)((int)param_3 + iVar9 + 0x14) =
             (short)*(undefined4 *)(*(int *)(param_4 + 0xc) + iVar3);
      } while (uVar12 != uVar8);
    }
    if (*param_3 <= *(uint *)(param_1 + 0x50)) {
      *param_5 = (short)*(uint *)(param_1 + 0x50) - (short)*param_3;
    }
    *param_3 = *(int *)(param_4 + 4) + uVar11;
    *(ushort *)((int)param_3 + param_2 * 2 + 0x14) = uVar5;
    uVar10 = *param_4;
    break;
  case 2:
    uVar12 = (uint)*(ushort *)(param_4 + 10);
    if (0x2f < uVar12) {
      uVar12 = 0x30;
    }
    uVar5 = *(ushort *)((int)param_3 + param_2 * 2 + 0x74);
    uVar11 = (uint)uVar5;
    uVar8 = 0;
    if (uVar12 != 0) {
      do {
        iVar3 = uVar8 * 4;
        iVar9 = uVar8 * 2;
        uVar8 = uVar8 + 1;
        *(short *)((int)param_3 + iVar9 + 0x74) =
             (short)*(undefined4 *)(*(int *)(param_4 + 0xc) + iVar3);
      } while (uVar12 != uVar8);
    }
    uVar12 = (uint)(0.0 < *(float *)(param_1 + 0x58)) * (int)*(float *)(param_1 + 0x58);
    if (param_3[1] <= uVar12) {
      param_5[1] = (short)uVar12 - (short)param_3[1];
    }
    param_3[1] = *(int *)(param_4 + 4) + uVar11;
    *(ushort *)((int)param_3 + param_2 * 2 + 0x74) = uVar5;
    uVar10 = *param_4;
    break;
  case 3:
    uVar12 = (uint)*(ushort *)(param_4 + 10);
    if (0x2f < uVar12) {
      uVar12 = 0x30;
    }
    uVar5 = *(ushort *)((int)param_3 + param_2 * 2 + 0xd4);
    uVar11 = (uint)uVar5;
    uVar8 = 0;
    if (uVar12 != 0) {
      do {
        iVar3 = uVar8 * 4;
        iVar9 = uVar8 * 2;
        uVar8 = uVar8 + 1;
        *(short *)((int)param_3 + iVar9 + 0xd4) =
             (short)*(undefined4 *)(*(int *)(param_4 + 0xc) + iVar3);
      } while (uVar12 != uVar8);
    }
    *(ushort *)(param_3 + 4) = (short)*(undefined4 *)(param_4 + 4) + uVar5;
    *(ushort *)((int)param_3 + param_2 * 2 + 0xd4) = uVar5;
    uVar10 = *param_4;
    break;
  case 4:
    uVar8 = (uint)*(ushort *)(param_4 + 10);
    param_2 = param_2 / 2;
    bVar4 = *(byte *)((int)param_3 + param_2 + 0x134);
    uVar11 = (uint)bVar4;
    uVar12 = uVar8;
    if (0x17 < uVar8) {
      uVar12 = 0x18;
    }
    if (uVar8 == 0) {
      *(char *)((int)param_3 + 0x12) = (char)*(undefined4 *)(param_4 + 4);
    }
    else {
      iVar9 = 0;
      puVar6 = (undefined1 *)((int)param_3 + 0x133);
      do {
        puVar1 = (undefined4 *)(*(int *)(param_4 + 0xc) + iVar9);
        iVar9 = iVar9 + 4;
        puVar6 = puVar6 + 1;
        *puVar6 = (char)*puVar1;
      } while (uVar12 * 4 != iVar9);
      bVar7 = *(byte *)((int)param_3 + param_2 + 0x134);
      cVar2 = param_4[4];
      *(char *)((int)param_3 + 0x12) = cVar2;
      if ((uVar11 != bVar7) && (bVar7 != 0)) {
        iVar9 = *(int *)(param_1 + 0x18);
        if (-1 < iVar9) {
          func_0x0c596e18(auStack_e8,0,0xd0);
          uStack_e0 = 1;
          uStack_20 = 0x400000;
          FUN_0c287554(iVar9,auStack_e8,uRam2cdbc2a0);
          cVar2 = *(char *)((int)param_3 + 0x12);
          bVar7 = *(byte *)((int)param_3 + param_2 + 0x134);
        }
        *(byte *)((int)param_3 + 0x12) = cVar2 + bVar4;
        *(byte *)((int)param_3 + param_2 + 0x134) = bVar7 | bVar4;
      }
    }
    goto code_r0x0c56e4c0;
  case 5:
    uVar12 = (uint)*(ushort *)(param_4 + 10);
    if (0x2f < uVar12) {
      uVar12 = 0x30;
    }
    uVar5 = *(ushort *)((int)param_3 + param_2 * 2 + 0x17c);
    uVar11 = (uint)uVar5;
    uVar8 = 0;
    if (uVar12 != 0) {
      do {
        iVar3 = uVar8 * 4;
        iVar9 = uVar8 * 2;
        uVar8 = uVar8 + 1;
        *(short *)((int)param_3 + iVar9 + 0x17c) =
             (short)*(undefined4 *)(*(int *)(param_4 + 0xc) + iVar3);
      } while (uVar12 != uVar8);
    }
    param_3[3] = *(int *)(param_4 + 4) + uVar11;
    *(ushort *)((int)param_3 + param_2 * 2 + 0x17c) = uVar5;
    uVar10 = *param_4;
    break;
  case 6:
    uVar8 = (uint)*(ushort *)(param_4 + 10);
    bVar4 = *(byte *)((int)param_3 + param_2 + 0x14c);
    uVar11 = (uint)bVar4;
    uVar12 = uVar8;
    if (0x2f < uVar8) {
      uVar12 = 0x30;
    }
    if (uVar8 != 0) {
      iVar9 = 0;
      puVar6 = (undefined1 *)((int)param_3 + 0x14b);
      do {
        puVar1 = (undefined4 *)(*(int *)(param_4 + 0xc) + iVar9);
        iVar9 = iVar9 + 4;
        puVar6 = puVar6 + 1;
        *puVar6 = (char)*puVar1;
      } while (uVar12 * 4 != iVar9);
    }
    param_3[2] = *(int *)(param_4 + 4) + uVar11;
    *(byte *)((int)param_3 + param_2 + 0x14c) = bVar4;
code_r0x0c56e4c0:
    uVar10 = *param_4;
    break;
  default:
    uVar11 = 0;
  }
  FUN_0ca4ef40(6,0,0x2cc31eb8,0x2cc31c4c,uVar10,*(undefined4 *)(param_4 + 4),uVar11);
  return;
}


