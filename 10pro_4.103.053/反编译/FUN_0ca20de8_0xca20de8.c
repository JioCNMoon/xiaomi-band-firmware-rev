// FUN_0ca20de8 @ 0xca20de8  (thumb)

int FUN_0ca20de8(int *param_1,uint param_2,uint *param_3,uint *param_4,uint *param_5,uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  
  uVar9 = *(ushort *)((int)param_1 + 10);
  uVar8 = param_2 / uVar9;
  if (uVar8 != param_1[0xb]) {
    if (param_1[0xc] == 0) {
      iVar10 = (**(code **)(*(int *)(*param_1 + 0x14) + 8))(*param_1,param_1[0xd],uVar8,0,1);
      if (iVar10 < 0) {
        uVar9 = (ushort)iVar10;
        goto LAB_0ca20e24;
      }
      if (iVar10 != 1) {
        return -0x16;
      }
      uVar9 = *(ushort *)((int)param_1 + 10);
    }
    else {
      param_1[0xd] = param_1[0xc] + (-(uint)uVar9 & param_2);
    }
    param_1[0xb] = uVar8;
  }
  uVar9 = uVar9 - 1 & (ushort)param_2;
LAB_0ca20e24:
  iVar10 = (int)(short)uVar9;
  if (-1 < iVar10) {
    iVar7 = param_1[0xd];
    bVar1 = *(byte *)(iVar7 + iVar10 + 1);
    iVar11 = iVar10 + 3;
    bVar2 = *(byte *)(iVar7 + iVar10 + 2);
    bVar3 = *(byte *)(iVar7 + iVar10);
    bVar4 = *(byte *)(iVar7 + iVar11);
    iVar7 = 0x40;
    bVar5 = false;
    do {
      uVar9 = *(ushort *)((int)param_1 + 10);
      uVar8 = param_2 / uVar9;
      if (uVar8 == param_1[0xb]) {
LAB_0ca20e64:
        uVar9 = uVar9 - 1 & (ushort)param_2;
      }
      else {
        if (param_1[0xc] != 0) {
          param_1[0xd] = param_1[0xc] + (-(uint)uVar9 & param_2);
LAB_0ca20e62:
          param_1[0xb] = uVar8;
          goto LAB_0ca20e64;
        }
        iVar6 = (**(code **)(*(int *)(*param_1 + 0x14) + 8))(*param_1);
        if (-1 < iVar6) {
          if (iVar6 != 1) {
            return -0x16;
          }
          uVar9 = *(ushort *)((int)param_1 + 10);
          goto LAB_0ca20e62;
        }
        uVar9 = (ushort)iVar6;
      }
      iVar6 = (int)(short)uVar9;
      if (iVar6 < 0) {
        return iVar6;
      }
      iVar6 = iVar6 + param_1[0xd];
      if ((*(byte *)(iVar6 + 3) & 7) != 0) {
        *param_3 = param_2;
        if (!bVar5) goto LAB_0ca20f1c;
        uVar9 = *(ushort *)((int)param_1 + 10);
        uVar8 = param_2 / uVar9;
        if (uVar8 == param_1[0xb]) {
LAB_0ca20f9a:
          uVar9 = uVar9 - 1 & (ushort)param_2;
        }
        else {
          if (param_1[0xc] != 0) {
            param_1[0xd] = param_1[0xc] + (-(uint)uVar9 & param_2);
LAB_0ca20f96:
            param_1[0xb] = uVar8;
            goto LAB_0ca20f9a;
          }
          iVar10 = (**(code **)(*(int *)(*param_1 + 0x14) + 8))(*param_1,param_1[0xd],uVar8,0,1);
          if (-1 < iVar10) {
            if (iVar10 != 1) {
              return -0x16;
            }
            uVar9 = *(ushort *)((int)param_1 + 10);
            goto LAB_0ca20f96;
          }
          uVar9 = (ushort)iVar10;
        }
        iVar10 = (int)(short)uVar9;
        if (iVar10 < 0) {
          return iVar10;
        }
        iVar11 = iVar10 + 3;
LAB_0ca20f1c:
        *param_4 = bVar4 & 0xfffffff0 | (uint)bVar3 << 0x18 | (uint)bVar1 << 0x10 | (uint)bVar2 << 8
                   | *(byte *)(param_1[0xd] + iVar11) & 0xf;
        iVar7 = param_1[0xd] + iVar10;
        *param_5 = (uint)*(byte *)(iVar7 + 6) << 8 | (uint)*(byte *)(iVar7 + 5) << 0x10 |
                   (uint)*(byte *)(iVar7 + 7) | (uint)*(byte *)(iVar7 + 4) << 0x18;
        iVar10 = param_1[0xd] + iVar10;
        *param_6 = (uint)*(byte *)(iVar10 + 10) << 8 | (uint)*(byte *)(iVar10 + 9) << 0x10 |
                   (uint)*(byte *)(iVar10 + 0xb) | (uint)*(byte *)(iVar10 + 8) << 0x18;
        return 0;
      }
      iVar7 = iVar7 + -1;
      bVar5 = true;
      param_2 = (uint)*(byte *)(iVar6 + 6) << 8 | (uint)*(byte *)(iVar6 + 5) << 0x10 |
                (uint)*(byte *)(iVar6 + 7) | (uint)*(byte *)(iVar6 + 4) << 0x18;
    } while (iVar7 != 0);
    iVar10 = -0x28;
  }
  return iVar10;
}


