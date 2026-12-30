// FUN_0c4c4fd0 @ 0xc4c4fd0  (thumb)

undefined4 FUN_0c4c4fd0(float *param_1,int param_2,float *param_3,byte *param_4)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (param_2 == 0) {
    fVar9 = *param_1;
    fVar10 = param_1[1];
    fVar8 = param_1[2];
    if ((int)((uint)(fVar9 < 0.0) << 0x1f) < 0) {
      fVar9 = 0.0;
    }
    if ((int)((uint)(fVar10 < 0.0) << 0x1f) < 0) {
      fVar10 = 0.0;
    }
    if ((int)((uint)(fVar8 < 0.0) << 0x1f) < 0) {
      fVar8 = 0.0;
    }
    *param_3 = fVar9;
    param_3[1] = fVar10;
    param_3[2] = fVar8;
    return 0;
  }
  iVar2 = 0;
  uVar6 = (uint)*param_4;
  pfVar7 = param_1;
  do {
    pfVar1 = pfVar7 + 3;
    pfVar7 = pfVar7 + 4;
    if (uVar6 <= *(ushort *)pfVar1) {
      if (iVar2 == 0) {
        fVar9 = *param_1;
        goto LAB_0c4c503c;
      }
      iVar5 = iVar2;
      if (param_2 != iVar2) {
        fVar9 = param_1[iVar2 * 4];
        uVar4 = (uint)*(ushort *)(param_1 + iVar2 * 4 + 3);
        if (uVar6 != uVar4) {
          fVar8 = param_1[iVar2 * 4 + -4];
          uVar3 = (uint)*(ushort *)(param_1 + iVar2 * 4 + -4 + 3);
          fVar9 = ((float)(longlong)(int)(uVar6 - uVar3) / (float)(longlong)(int)(uVar4 - uVar3)) *
                  (fVar9 - fVar8) + fVar8;
        }
        goto LAB_0c4c503c;
      }
      break;
    }
    iVar2 = iVar2 + 1;
    iVar5 = param_2;
  } while (iVar2 != param_2);
  fVar9 = param_1[iVar5 * 4 + -4];
LAB_0c4c503c:
  iVar2 = 0;
  uVar6 = (uint)param_4[1];
  pfVar7 = param_1;
  do {
    pfVar1 = pfVar7 + 3;
    pfVar7 = pfVar7 + 4;
    if (uVar6 <= *(ushort *)pfVar1) {
      if (iVar2 == 0) {
        fVar8 = param_1[1];
        goto LAB_0c4c505e;
      }
      if (param_2 != iVar2) {
        fVar8 = param_1[iVar2 * 4 + 1];
        if (uVar6 != *(ushort *)(param_1 + iVar2 * 4 + 3)) {
          fVar8 = ((float)(longlong)(int)(uVar6 - *(ushort *)(param_1 + iVar2 * 4 + -1)) /
                  (float)(longlong)
                         (int)((uint)*(ushort *)(param_1 + iVar2 * 4 + 3) -
                              (uint)*(ushort *)(param_1 + iVar2 * 4 + -1))) *
                  (fVar8 - param_1[iVar2 * 4 + -3]) + param_1[iVar2 * 4 + -3];
        }
        goto LAB_0c4c505e;
      }
      break;
    }
    iVar2 = iVar2 + 1;
  } while (param_2 != iVar2);
  fVar8 = param_1[param_2 * 4 + -3];
LAB_0c4c505e:
  uVar6 = (uint)param_4[2];
  iVar2 = 0;
  pfVar7 = param_1;
  do {
    pfVar1 = pfVar7 + 3;
    pfVar7 = pfVar7 + 4;
    if (uVar6 <= *(ushort *)pfVar1) {
      if (iVar2 == 0) {
        fVar10 = param_1[2];
        goto LAB_0c4c507e;
      }
      if (param_2 != iVar2) {
        fVar10 = param_1[iVar2 * 4 + 2];
        if (uVar6 != *(ushort *)(param_1 + iVar2 * 4 + 3)) {
          fVar10 = ((float)(longlong)(int)(uVar6 - *(ushort *)(param_1 + iVar2 * 4 + -1)) /
                   (float)(longlong)
                          (int)((uint)*(ushort *)(param_1 + iVar2 * 4 + 3) -
                               (uint)*(ushort *)(param_1 + iVar2 * 4 + -1))) *
                   (fVar10 - param_1[iVar2 * 4 + -2]) + param_1[iVar2 * 4 + -2];
        }
        goto LAB_0c4c507e;
      }
      break;
    }
    iVar2 = iVar2 + 1;
  } while (param_2 != iVar2);
  fVar10 = param_1[param_2 * 4 + -2];
LAB_0c4c507e:
  if ((int)((uint)(fVar9 < 0.0) << 0x1f) < 0) {
    fVar9 = 0.0;
  }
  if ((int)((uint)(fVar8 < 0.0) << 0x1f) < 0) {
    fVar8 = 0.0;
  }
  if ((int)((uint)(fVar10 < 0.0) << 0x1f) < 0) {
    fVar10 = 0.0;
  }
  *param_3 = fVar9;
  param_3[1] = fVar8;
  param_3[2] = fVar10;
  return 0;
}


