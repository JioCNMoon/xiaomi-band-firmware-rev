// device_open_wrist @ 0xc1ba1a8  (thumb)

int device_open_wrist(int param_1,int param_2,int param_3,short param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  
  if ((*(int *)(param_1 + 8) != 0) &&
     (bVar1 = *(byte *)(*(int *)(param_1 + 8) + 0x18), uVar11 = ((uint)bVar1 << 0x1a) >> 0x1e,
     (bVar1 & 0x30) != 0)) {
    iVar2 = FUN_0c1ba18c(param_1,0);
    iVar3 = FUN_0c1ba19a(param_1,0);
    iVar4 = interconnect_state_clear(param_1);
    uVar5 = 0x1fff;
    for (iVar6 = 0; iVar6 != iVar4; iVar6 = iVar6 + 1) {
      iVar9 = *(int *)(**(int **)(param_1 + 8) + iVar6 * 4);
      if (((*(uint *)(iVar9 + 0x1c) & 0x40001) == 0) && ((int)(*(uint *)(iVar9 + 0x1c) << 0x13) < 0)
         ) {
        if (uVar11 == 2) {
          sVar7 = *(short *)(iVar9 + 0x1a);
          sVar8 = *(short *)(param_1 + 0x1a) - (short)iVar3;
        }
        else if (uVar11 == 3) {
          iVar10 = (*(ushort *)(iVar9 + 0x1a) + 1) - (uint)*(ushort *)(iVar9 + 0x16);
          sVar7 = *(ushort *)(iVar9 + 0x16) +
                  (short)((int)(short)iVar10 - (iVar10 * 0x10000 >> 0x1f) >> 1);
          sVar8 = *(short *)(param_1 + 0x16) + (short)iVar2 +
                  (short)((((short)((*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16)) -
                           iVar2) - iVar3) / 2);
        }
        else {
          sVar7 = *(short *)(iVar9 + 0x16);
          sVar8 = *(short *)(param_1 + 0x16) + (short)iVar2;
        }
        sVar7 = sVar7 + param_4;
        if (((param_2 <= sVar7) && (sVar7 <= param_3)) &&
           (uVar12 = (uint)(short)(sVar7 - sVar8),
           ((uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f) & 0xffff) <
           ((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f) & 0xffff))) {
          uVar5 = uVar12;
        }
      }
    }
    if (uVar5 != 0x1fff) {
      return (int)(short)-(short)uVar5;
    }
  }
  return 0;
}


