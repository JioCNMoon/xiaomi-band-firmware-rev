// FUN_0c0c6ae0 @ 0xc0c6ae0  (thumb)

uint FUN_0c0c6ae0(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ushort uVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int unaff_r4;
  uint uVar12;
  uint *unaff_r7;
  int iVar13;
  ushort *puVar14;
  uint uVar15;
  uint uVar16;
  ushort *puVar17;
  
  uVar11 = (param_4 & 0xff) << 8;
  uVar10 = (uVar11 | param_4 >> 8 & 0xff) >> 1;
  unaff_r7[6] = uVar11 | param_4 >> 8 & 0xfe;
  unaff_r7[5] = uVar10;
  if (uVar10 != 0) {
    uVar11 = *(uint *)unaff_r7[2];
    if (param_3 != 0) {
      uVar11 = uVar11 + 1;
    }
    if (uVar11 < 0x10000) {
      uVar10 = 0;
      iVar13 = *param_1;
      unaff_r7[3] = *(int *)(iVar13 + 0x1fc) + *(int *)(iVar13 + 0x200);
      unaff_r7[4] = unaff_r4 + 0xe;
      unaff_r7[7] = unaff_r4 + unaff_r7[6] + 0x10;
      puVar17 = (ushort *)(unaff_r7[7] + unaff_r7[6]);
      *unaff_r7 = unaff_r7[5] - 1;
      do {
        puVar6 = (undefined1 *)unaff_r7[4];
        uVar1 = *puVar6;
        uVar2 = puVar6[1];
        unaff_r7[4] = (uint)(puVar6 + 2);
        puVar6 = (undefined1 *)unaff_r7[7];
        uVar12 = (uint)CONCAT11(uVar1,uVar2);
        uVar3 = *puVar6;
        uVar4 = puVar6[1];
        unaff_r7[7] = (uint)(puVar6 + 2);
        uVar16 = (uint)CONCAT11(uVar3,uVar4);
        if ((uVar11 < uVar16) && (uVar11 = uVar16, param_3 == 0)) {
          return 0;
        }
        puVar14 = (ushort *)((int)puVar17 + unaff_r7[6]);
        unaff_r7[1] = (uint)(ushort)(CONCAT11(uVar1,uVar2) & CONCAT11(uVar3,uVar4));
        for (; uVar11 <= uVar12; uVar11 = uVar11 + 1) {
          uVar7 = (*puVar14 & 0xff) << 8 | (uint)(*puVar14 >> 8);
          iVar9 = (int)(short)((ushort)((*puVar17 & 0xff) << 8) | *puVar17 >> 8);
          if ((uVar10 < *unaff_r7) || (unaff_r7[1] != 0xffff)) {
            if (uVar7 == 0xffff) break;
            if (uVar7 == 0) goto LAB_0c0c6bf6;
LAB_0c0c6bba:
            iVar8 = uVar7 + (uVar11 - uVar16) * 2;
            if ((param_3 != 0) && (unaff_r7[3] < (uint)((int)puVar14 + iVar8))) break;
            uVar5 = *(ushort *)((int)puVar14 + iVar8);
            uVar7 = (uVar5 & 0xff) << 8 | (uint)(uVar5 >> 8);
            if ((uVar7 != 0) && (uVar7 = uVar7 + iVar9 & 0xffff, uVar7 < *(uint *)(iVar13 + 0x10)))
            {
              if (param_3 == 0) {
                return uVar7;
              }
              goto LAB_0c0c6be6;
            }
            if (param_3 == 0) {
              return 0;
            }
          }
          else {
            if (uVar7 != 0) {
              if (uVar7 + 2 + (int)puVar14 <= unaff_r7[3]) {
                if (uVar7 != unaff_r7[1]) goto LAB_0c0c6bba;
                break;
              }
              iVar9 = 1;
            }
LAB_0c0c6bf6:
            uVar15 = uVar11 + iVar9;
            uVar7 = uVar15 & 0xffff;
            if (param_3 == 0) {
              return uVar7;
            }
            if (uVar7 < *(uint *)(iVar13 + 0x10)) {
LAB_0c0c6be6:
              if (uVar7 != 0) goto LAB_0c0c6be8;
            }
            else {
              if ((int)uVar15 < 0) {
                if (-1 < (int)(uVar12 + iVar9)) {
                  uVar11 = -iVar9;
                  goto LAB_0c0c6c16;
                }
              }
              else if (0xffff < (int)uVar15) break;
              if ((int)(uVar12 + iVar9) < 0x10000) break;
              uVar11 = 0x10000 - iVar9;
            }
          }
LAB_0c0c6c16:
          if (0xfffe < uVar11) goto LAB_0c0c6ba0;
        }
        uVar10 = uVar10 + 1;
        puVar17 = puVar17 + 1;
      } while (unaff_r7[5] != uVar10);
      if (param_3 != 0) {
LAB_0c0c6ba0:
        uVar7 = 0;
LAB_0c0c6be8:
        *(uint *)unaff_r7[2] = uVar11;
        return uVar7;
      }
    }
  }
  return 0;
}


