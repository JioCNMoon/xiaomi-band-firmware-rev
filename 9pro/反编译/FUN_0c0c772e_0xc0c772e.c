// FUN_0c0c772e @ 0xc0c772e  (thumb)

undefined4 FUN_0c0c772e(int param_1,uint param_2,uint *param_3,uint *param_4,uint *param_5)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar6 = *(int *)(param_1 + 0x368);
  if (iVar6 != 0) {
    if (param_5[2] == 0) {
      param_5[1] = 0;
      iVar9 = *(ushort *)(iVar6 + 2) - 1;
      iVar5 = 0;
      while (iVar5 <= iVar9) {
        iVar10 = iVar5 + (iVar9 - iVar5 >> 1);
        iVar8 = *(int *)(iVar6 + 8) + iVar10 * 6;
        uVar2 = *(ushort *)(*(int *)(iVar6 + 8) + iVar10 * 6);
        uVar7 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
        if (uVar7 <= param_2 && param_2 != uVar7) {
          iVar5 = iVar10 + 1;
        }
        else {
          if (uVar7 <= param_2) {
            uVar2 = *(ushort *)(iVar8 + 4);
            uVar1 = *(ushort *)(iVar8 + 2);
            uVar7 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
            if (uVar7 == 0) {
              return 0;
            }
            uVar3 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
            *param_5 = uVar7;
            if (*(uint *)(iVar6 + 0x24) < (uVar3 + uVar7) * 4) {
              return 0;
            }
            param_5[2] = *(int *)(iVar6 + 0xc) + uVar3 * 4;
            goto LAB_0c0c77b6;
          }
          iVar9 = iVar10 + -1;
        }
      }
    }
    else if (param_5[1] < *param_5) {
LAB_0c0c77b6:
      puVar4 = (ushort *)param_5[2];
      param_5[2] = (uint)(puVar4 + 1);
      uVar2 = *puVar4;
      *param_3 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
      puVar4 = (ushort *)param_5[2];
      param_5[2] = (uint)(puVar4 + 1);
      uVar2 = *puVar4;
      uVar7 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
      *param_4 = uVar7;
      if ((*param_3 < *(uint *)(param_1 + 0x10)) &&
         ((uVar7 == 0xffff || (uVar7 < *(ushort *)(param_1 + 0x294))))) {
        param_5[1] = param_5[1] + 1;
        return 1;
      }
    }
  }
  return 0;
}


