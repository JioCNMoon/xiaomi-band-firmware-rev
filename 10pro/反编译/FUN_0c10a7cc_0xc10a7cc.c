// FUN_0c10a7cc @ 0xc10a7cc  (thumb)

int FUN_0c10a7cc(int *param_1,uint param_2,uint *param_3,uint *param_4,uint *param_5,uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  iVar7 = FUN_0c10a2b0();
  if (-1 < iVar7) {
    iVar9 = param_1[0xd];
    bVar1 = *(byte *)(iVar9 + iVar7 + 1);
    iVar11 = iVar7 + 3;
    bVar2 = *(byte *)(iVar9 + iVar7 + 2);
    bVar3 = *(byte *)(iVar9 + iVar7);
    bVar4 = *(byte *)(iVar9 + iVar11);
    iVar9 = 0x40;
    bVar5 = false;
    do {
      uVar6 = *(ushort *)((int)param_1 + 10);
      uVar10 = param_2 / uVar6;
      if (uVar10 == param_1[0xb]) {
LAB_0c10a820:
        uVar6 = uVar6 - 1 & (ushort)param_2;
      }
      else {
        if (param_1[0xc] != 0) {
          param_1[0xd] = param_1[0xc] + (-(uint)uVar6 & param_2);
LAB_0c10a81e:
          param_1[0xb] = uVar10;
          goto LAB_0c10a820;
        }
        iVar8 = (**(code **)(*(int *)(*param_1 + 0x10) + 8))(*param_1);
        if (-1 < iVar8) {
          if (iVar8 != 1) {
            return -0x16;
          }
          uVar6 = *(ushort *)((int)param_1 + 10);
          goto LAB_0c10a81e;
        }
        uVar6 = (ushort)iVar8;
      }
      iVar8 = (int)(short)uVar6;
      if (iVar8 < 0) {
        return iVar8;
      }
      iVar8 = iVar8 + param_1[0xd];
      if ((*(byte *)(iVar8 + 3) & 7) != 0) {
        *param_3 = param_2;
        if (bVar5) {
          iVar7 = FUN_0c10a2b0(param_1,param_2);
          if (iVar7 < 0) {
            return iVar7;
          }
          iVar11 = iVar7 + 3;
        }
        *param_4 = bVar4 & 0xfffffff0 | (uint)bVar3 << 0x18 | (uint)bVar1 << 0x10 | (uint)bVar2 << 8
                   | *(byte *)(param_1[0xd] + iVar11) & 0xf;
        iVar9 = param_1[0xd] + iVar7;
        *param_5 = (uint)*(byte *)(iVar9 + 6) << 8 | (uint)*(byte *)(iVar9 + 5) << 0x10 |
                   (uint)*(byte *)(iVar9 + 7) | (uint)*(byte *)(iVar9 + 4) << 0x18;
        iVar7 = param_1[0xd] + iVar7;
        *param_6 = (uint)*(byte *)(iVar7 + 10) << 8 | (uint)*(byte *)(iVar7 + 9) << 0x10 |
                   (uint)*(byte *)(iVar7 + 0xb) | (uint)*(byte *)(iVar7 + 8) << 0x18;
        return 0;
      }
      iVar9 = iVar9 + -1;
      bVar5 = true;
      param_2 = (uint)*(byte *)(iVar8 + 6) << 8 | (uint)*(byte *)(iVar8 + 5) << 0x10 |
                (uint)*(byte *)(iVar8 + 7) | (uint)*(byte *)(iVar8 + 4) << 0x18;
    } while (iVar9 != 0);
    iVar7 = -0x28;
  }
  return iVar7;
}


