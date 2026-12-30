// FUN_0c37851c @ 0xc37851c  (thumb)

void FUN_0c37851c(int param_1,int param_2,int *param_3,undefined1 *param_4,short *param_5)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  ushort uVar5;
  undefined1 *puVar6;
  undefined1 uVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auStack_e8 [8];
  undefined4 uStack_e0;
  undefined1 uStack_28;
  
  uVar7 = *param_4;
  switch(uVar7) {
  case 1:
    uVar12 = (uint)*(ushort *)(param_4 + 10);
    if (0x2f < uVar12) {
      uVar12 = 0x30;
    }
    uVar5 = *(ushort *)((int)param_3 + param_2 * 2 + 0xc);
    uVar11 = (uint)uVar5;
    uVar9 = 0;
    if (uVar12 != 0) {
      do {
        iVar3 = uVar9 * 4;
        iVar10 = uVar9 * 2;
        uVar9 = uVar9 + 1;
        *(short *)((int)param_3 + iVar10 + 0xc) =
             (short)*(undefined4 *)(*(int *)(param_4 + 0xc) + iVar3);
      } while (uVar12 != uVar9);
    }
    *param_5 = (short)*(undefined4 *)(param_1 + 0x50) - (short)*param_3;
    *param_3 = *(int *)(param_4 + 4) + uVar11;
    *(ushort *)((int)param_3 + param_2 * 2 + 0xc) = uVar5;
    uVar7 = *param_4;
    break;
  case 2:
    uVar12 = (uint)*(ushort *)(param_4 + 10);
    if (0x2f < uVar12) {
      uVar12 = 0x30;
    }
    uVar5 = *(ushort *)((int)param_3 + param_2 * 2 + 0x6c);
    uVar11 = (uint)uVar5;
    uVar9 = 0;
    if (uVar12 != 0) {
      do {
        iVar3 = uVar9 * 4;
        iVar10 = uVar9 * 2;
        uVar9 = uVar9 + 1;
        *(short *)((int)param_3 + iVar10 + 0x6c) =
             (short)*(undefined4 *)(*(int *)(param_4 + 0xc) + iVar3);
      } while (uVar12 != uVar9);
    }
    param_5[1] = (ushort)(0.0 < *(float *)(param_1 + 0x58)) * (short)(int)*(float *)(param_1 + 0x58)
                 - (short)param_3[1];
    param_3[1] = *(int *)(param_4 + 4) + uVar11;
    *(ushort *)((int)param_3 + param_2 * 2 + 0x6c) = uVar5;
    uVar7 = *param_4;
    break;
  case 3:
    uVar12 = (uint)*(ushort *)(param_4 + 10);
    if (0x2f < uVar12) {
      uVar12 = 0x30;
    }
    uVar5 = *(ushort *)((int)param_3 + param_2 * 2 + 0xcc);
    uVar11 = (uint)uVar5;
    uVar9 = 0;
    if (uVar12 != 0) {
      do {
        iVar10 = uVar9 * 2;
        iVar3 = uVar9 * 4;
        uVar9 = uVar9 + 1;
        *(short *)((int)param_3 + iVar10 + 0xcc) =
             (short)*(undefined4 *)(*(int *)(param_4 + 0xc) + iVar3);
      } while (uVar12 != uVar9);
    }
    *(ushort *)(param_3 + 2) = (short)*(undefined4 *)(param_4 + 4) + uVar5;
    *(ushort *)((int)param_3 + param_2 * 2 + 0xcc) = uVar5;
    uVar7 = *param_4;
    break;
  case 4:
    uVar9 = (uint)*(ushort *)(param_4 + 10);
    param_2 = param_2 / 2;
    bVar4 = *(byte *)((int)param_3 + param_2 + 300);
    uVar11 = (uint)bVar4;
    uVar12 = uVar9;
    if (0x17 < uVar9) {
      uVar12 = 0x18;
    }
    if (uVar9 == 0) {
      *(char *)((int)param_3 + 10) = (char)*(undefined4 *)(param_4 + 4);
    }
    else {
      iVar10 = 0;
      puVar6 = (undefined1 *)((int)param_3 + 299);
      do {
        puVar1 = (undefined4 *)(*(int *)(param_4 + 0xc) + iVar10);
        iVar10 = iVar10 + 4;
        puVar6 = puVar6 + 1;
        *puVar6 = (char)*puVar1;
      } while (uVar12 * 4 != iVar10);
      bVar8 = *(byte *)((int)param_3 + param_2 + 300);
      cVar2 = param_4[4];
      *(char *)((int)param_3 + 10) = cVar2;
      if ((uVar11 != bVar8) && (bVar8 != 0)) {
        iVar10 = *(int *)(param_1 + 0x18);
        if (-1 < iVar10) {
          func_0x0c4c8980(auStack_e8,0,200);
          uStack_e0 = 1;
          uStack_28 = 0x14;
          FUN_0c2297a0(iVar10,auStack_e8,uRam2cd11308);
          cVar2 = *(char *)((int)param_3 + 10);
          bVar8 = *(byte *)((int)param_3 + param_2 + 300);
        }
        *(byte *)((int)param_3 + 10) = cVar2 + bVar4;
        *(byte *)((int)param_3 + param_2 + 300) = bVar8 | bVar4;
      }
    }
    uVar7 = *param_4;
    break;
  default:
    uVar11 = 0;
  }
  FUN_0c130d20(4,0x2cb7323c,0x2cb7304c,uVar7,*(undefined4 *)(param_4 + 4),uVar11);
  return;
}


