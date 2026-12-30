// FUN_0c0c6ad2 @ 0xc0c6ad2  (thumb)

uint FUN_0c0c6ad2(int *param_1,uint *param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ushort *puVar12;
  uint uVar13;
  uint uVar14;
  ushort *puVar15;
  undefined1 *puStack_38;
  undefined1 *puStack_2c;
  
  iVar8 = param_1[4];
  uVar6 = (uint)(*(ushort *)(iVar8 + 6) >> 8);
  uVar7 = (*(ushort *)(iVar8 + 6) & 0xff) << 8;
  uVar4 = uVar7 | uVar6 & 0xfffffffe;
  uVar6 = (uVar7 | uVar6) >> 1;
  if (uVar6 != 0) {
    uVar7 = *param_2;
    if (param_3 != 0) {
      uVar7 = uVar7 + 1;
    }
    if (uVar7 < 0x10000) {
      uVar11 = 0;
      iVar10 = *param_1;
      puVar5 = (undefined1 *)(*(int *)(iVar10 + 0x1fc) + *(int *)(iVar10 + 0x200));
      puStack_2c = (undefined1 *)(iVar8 + uVar4 + 0x10);
      puVar15 = (ushort *)(puStack_2c + uVar4);
      puStack_38 = (undefined1 *)(iVar8 + 0xe);
      do {
        uVar9 = (uint)CONCAT11(*puStack_38,puStack_38[1]);
        uVar14 = (uint)CONCAT11(*puStack_2c,puStack_2c[1]);
        if ((uVar7 < uVar14) && (uVar7 = uVar14, param_3 == 0)) {
          return 0;
        }
        puVar12 = (ushort *)((int)puVar15 + uVar4);
        for (; uVar7 <= uVar9; uVar7 = uVar7 + 1) {
          uVar2 = (*puVar12 & 0xff) << 8 | (uint)(*puVar12 >> 8);
          iVar8 = (int)(short)((ushort)((*puVar15 & 0xff) << 8) | *puVar15 >> 8);
          if ((uVar11 < uVar6 - 1) ||
             ((ushort)(CONCAT11(*puStack_38,puStack_38[1]) & CONCAT11(*puStack_2c,puStack_2c[1])) !=
              0xffff)) {
            if (uVar2 == 0xffff) break;
            if (uVar2 == 0) goto LAB_0c0c6bf6;
LAB_0c0c6bba:
            iVar3 = uVar2 + (uVar7 - uVar14) * 2;
            if ((param_3 != 0) && (puVar5 < (undefined1 *)((int)puVar12 + iVar3))) break;
            uVar1 = *(ushort *)((int)puVar12 + iVar3);
            uVar2 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
            if ((uVar2 != 0) && (uVar2 = uVar2 + iVar8 & 0xffff, uVar2 < *(uint *)(iVar10 + 0x10)))
            {
              if (param_3 == 0) {
                return uVar2;
              }
              goto LAB_0c0c6be6;
            }
            if (param_3 == 0) {
              return 0;
            }
          }
          else {
            if (uVar2 != 0) {
              if ((undefined1 *)(uVar2 + 2 + (int)puVar12) <= puVar5) {
                if (uVar2 != 0xffff) goto LAB_0c0c6bba;
                break;
              }
              iVar8 = 1;
            }
LAB_0c0c6bf6:
            uVar13 = uVar7 + iVar8;
            uVar2 = uVar13 & 0xffff;
            if (param_3 == 0) {
              return uVar2;
            }
            if (uVar2 < *(uint *)(iVar10 + 0x10)) {
LAB_0c0c6be6:
              if (uVar2 != 0) goto LAB_0c0c6be8;
            }
            else {
              if ((int)uVar13 < 0) {
                if (-1 < (int)(uVar9 + iVar8)) {
                  uVar7 = -iVar8;
                  goto LAB_0c0c6c16;
                }
              }
              else if (0xffff < (int)uVar13) break;
              if ((int)(uVar9 + iVar8) < 0x10000) break;
              uVar7 = 0x10000 - iVar8;
            }
          }
LAB_0c0c6c16:
          if (0xfffe < uVar7) goto LAB_0c0c6ba0;
        }
        uVar11 = uVar11 + 1;
        puVar15 = puVar15 + 1;
        puStack_38 = puStack_38 + 2;
        puStack_2c = puStack_2c + 2;
      } while (uVar6 != uVar11);
      if (param_3 != 0) {
LAB_0c0c6ba0:
        uVar2 = 0;
LAB_0c0c6be8:
        *param_2 = uVar7;
        return uVar2;
      }
    }
  }
  return 0;
}


