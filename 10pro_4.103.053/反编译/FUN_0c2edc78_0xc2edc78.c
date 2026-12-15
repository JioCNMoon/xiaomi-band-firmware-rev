// FUN_0c2edc78 @ 0xc2edc78  (thumb)

undefined4 FUN_0c2edc78(int param_1,uint param_2,uint *param_3,uint *param_4,uint *param_5)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = *(int *)(param_1 + 0x368);
  if (iVar9 != 0) {
    puVar4 = (ushort *)param_5[2];
    if (puVar4 == (ushort *)0x0) {
      param_5[1] = 0;
      iVar8 = *(ushort *)(iVar9 + 2) - 1;
      iVar6 = 0;
      if (*(ushort *)(iVar9 + 2) != 0) {
        do {
          iVar10 = iVar6 + (iVar8 - iVar6 >> 1);
          uVar1 = *(ushort *)(*(int *)(iVar9 + 8) + iVar10 * 6);
          iVar7 = *(int *)(iVar9 + 8) + iVar10 * 6;
          uVar3 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
          if (uVar3 < param_2) {
            iVar6 = iVar10 + 1;
          }
          else {
            if (uVar3 <= param_2) {
              uVar1 = *(ushort *)(iVar7 + 4);
              uVar2 = *(ushort *)(iVar7 + 2);
              if (uVar1 == 0) {
                return 0;
              }
              uVar3 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
              *param_5 = uVar3;
              uVar5 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
              if (*(uint *)(iVar9 + 0x24) < (uVar3 + uVar5) * 4) {
                return 0;
              }
              puVar4 = (ushort *)(*(int *)(iVar9 + 0xc) + uVar5 * 4);
              goto LAB_0c2edc98;
            }
            iVar8 = iVar10 + -1;
          }
        } while (iVar6 <= iVar8);
      }
    }
    else if (param_5[1] < *param_5) {
LAB_0c2edc98:
      param_5[2] = (uint)(puVar4 + 1);
      *param_3 = (*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8);
      puVar4 = (ushort *)param_5[2];
      param_5[2] = (uint)(puVar4 + 1);
      uVar1 = *puVar4;
      uVar3 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      *param_4 = uVar3;
      if ((*param_3 < *(uint *)(param_1 + 0x10)) &&
         ((uVar3 == 0xffff || (uVar3 < *(ushort *)(param_1 + 0x294))))) {
        param_5[1] = param_5[1] + 1;
        return 1;
      }
    }
  }
  return 0;
}


