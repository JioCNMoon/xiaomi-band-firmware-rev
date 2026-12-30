// FUN_0c600d04 @ 0xc600d04  (thumb)

void FUN_0c600d04(int param_1,int param_2,byte *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar8;
  int unaff_r7;
  undefined1 *unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int iVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  
code_r0x0c600d04:
  bVar10 = *param_3;
  *(int *)(param_3 + (uint)bVar10 * 4 + 0x194) =
       *(int *)(param_3 + (uint)bVar10 * 4 + 0x194) + *(int *)(param_2 + 0xd);
  *(int *)(param_3 + (uint)bVar10 * 4 + 0x4b4) =
       *(int *)(param_3 + (uint)bVar10 * 4 + 0x4b4) + *(int *)(param_1 + 9);
LAB_0c600d26:
  *(undefined4 *)(unaff_r7 + 4) = 0;
  do {
    if (**(int **)(unaff_r7 + 0x28) != 0) {
      if (*(uint *)(unaff_r7 + 0x24) <= unaff_r4) goto LAB_0c600e90;
      iVar4 = unaff_r10 + 0x1a + *(int *)(unaff_r7 + 0xc);
      iVar9 = (int)(short)unaff_r4;
      puVar13 = unaff_r8 + unaff_r4;
      uVar12 = unaff_r5;
      uVar8 = unaff_r6;
      uVar11 = 0;
      while( true ) {
        while( true ) {
          *(undefined2 *)(unaff_r8 + iVar9 * 2 + 2) = *(undefined2 *)(iVar4 + 10);
          *(ushort *)(unaff_r8 + iVar9 * 2 + 0x82) = (ushort)*(byte *)(iVar4 + 9);
          uVar2 = (uint)*(byte *)(iVar4 + 1);
          puVar13[0x101] = *(byte *)(iVar4 + 1);
          unaff_r6 = uVar8;
          if (uVar8 < uVar2) {
            unaff_r6 = uVar2;
          }
          if (uVar8 < uVar2) {
            unaff_r9 = uVar12;
          }
          *(ushort *)(unaff_r8 + iVar9 * 2 + 0x1ca) = (ushort)*(byte *)(iVar4 + 3);
          *(undefined2 *)(unaff_r8 + iVar9 * 2 + 0x24a) = *(undefined2 *)(iVar4 + 0xc);
          *(undefined2 *)(unaff_r8 + iVar9 * 2 + 0x2ca) = *(undefined2 *)(iVar4 + 0xe);
          *(undefined2 *)(unaff_r8 + iVar9 * 2 + 0x34a) = *(undefined2 *)(iVar4 + 0x10);
          *(ushort *)(unaff_r8 + iVar9 * 2 + 0x3ca) =
               (ushort)*(byte *)(iVar4 + 6) << 3 | (ushort)(*(byte *)(iVar4 + 5) >> 5) |
               (ushort)((*(byte *)(iVar4 + 7) & 3) << 0xb);
          uVar8 = unaff_r6;
          if ((*(int *)(unaff_r7 + 0x2c) == 0) &&
             (uVar12 != *(uint *)(unaff_r7 + 0x20) * (uVar12 / *(uint *)(unaff_r7 + 0x20)))) break;
          unaff_r4 = unaff_r4 + 1 & 0xff;
          if (*(uint *)(unaff_r7 + 0x24) <= unaff_r4) {
            unaff_r4 = *(uint *)(unaff_r7 + 0x1c);
            *(undefined4 *)(unaff_r7 + 0x2c) = 1;
          }
          if (**(uint **)(unaff_r7 + 0x28) <= uVar11 + 1) goto LAB_0c600e72;
          iVar4 = iVar4 + 0x12;
          iVar9 = (int)(short)unaff_r4;
          puVar13 = unaff_r8 + unaff_r4;
          uVar12 = uVar12 + 1;
          uVar11 = uVar11 + 1;
        }
        unaff_r5 = uVar12 + 1;
        iVar4 = iVar4 + 0x12;
        if (**(uint **)(unaff_r7 + 0x28) <= uVar11 + 1) break;
        uVar12 = unaff_r5;
        uVar11 = uVar11 + 1;
        if (*(uint *)(unaff_r7 + 0x24) <= unaff_r4) goto LAB_0c600dd4;
      }
LAB_0c600e72:
      unaff_r5 = uVar12 + 1;
      *(uint *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + (uVar11 + 1) * 0x12;
    }
    unaff_r10 = *(int *)(unaff_r7 + 0x18);
    if ((*(int *)(unaff_r7 + 8) <= unaff_r10) || (*(uint *)(unaff_r7 + 0x24) <= unaff_r4)) {
LAB_0c600e90:
      if (*(int *)(unaff_r7 + 0x2c) == 0) {
LAB_0c600dd4:
        *(uint *)(unaff_r7 + 0x24) = unaff_r4;
      }
      uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
      uVar1 = (undefined1)*(undefined4 *)(unaff_r7 + 0x24);
      unaff_r8[0x80] = uVar1;
      unaff_r8[0x100] = uVar1;
      *unaff_r8 = uVar1;
      unaff_r8[0x1c8] = uVar1;
      unaff_r8[0x248] = uVar1;
      unaff_r8[0x2c8] = uVar1;
      unaff_r8[0x348] = uVar1;
      unaff_r8[0x3c8] = uVar1;
      *(uint *)(unaff_r8 + 0x140) = unaff_r5;
      *(uint *)(unaff_r8 + 0xfc) = unaff_r5;
      *(uint *)(unaff_r8 + 0x7c) = unaff_r5;
      unaff_r8[0x144] = 0xff;
      FUN_0c5fd878(unaff_r8 + 0x100,uVar3,unaff_r9,unaff_r6);
      lv_dropdown_get_selected_str(*(undefined4 *)(unaff_r7 + 0x38));
      return;
    }
    *(int *)(unaff_r7 + 0x18) = unaff_r10 + 0x13;
    *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x10) + unaff_r10;
    FUN_0c5fd7c0(0,0,1);
    FUN_0c5fd6bc(0,0,1);
    param_1 = *(int *)(unaff_r7 + 0x28);
    if (-1 < *(char *)(param_1 + 8)) {
      param_3 = *(byte **)(unaff_r7 + 0x14);
      param_2 = param_1;
      goto code_r0x0c600d04;
    }
    if ((0x21 < (*(byte *)(param_1 + 8) & 0x7f)) && (*(int *)(unaff_r7 + 4) == 0))
    goto LAB_0c600d26;
    pbVar5 = *(byte **)(unaff_r7 + 0x14);
    bVar10 = *pbVar5;
    uVar12 = (uint)bVar10;
    if (uVar12 < 100) {
      if ((*(byte *)(param_1 + 8) & 0x7f) == 2) {
        iVar4 = 0;
      }
      else {
        iVar4 = uVar12 + 1;
      }
      iVar6 = *(int *)(unaff_r7 + 0x28);
      *(int *)(pbVar5 + uVar12 * 4 + 4) = iVar4;
      iVar9 = *(int *)(iVar6 + 0xd) + *(int *)(pbVar5 + uVar12 * 4 + 0x194);
      *(int *)(pbVar5 + uVar12 * 4 + 0x194) = iVar9;
      iVar4 = *(int *)(iVar6 + 9) + *(int *)(pbVar5 + uVar12 * 4 + 0x4b4);
      *(int *)(pbVar5 + uVar12 * 4 + 0x4b4) = iVar4;
      if (*(ushort *)(iVar6 + 0x11) == 0) {
        uVar3 = FUN_0c5fd818(iVar4,iVar9,1000);
        pbVar7 = *(byte **)(unaff_r7 + 0x14);
        *(undefined4 *)(pbVar5 + uVar12 * 4 + 0x324) = uVar3;
        bVar10 = *pbVar7;
      }
      else {
        *(uint *)(pbVar5 + uVar12 * 4 + 0x324) = (uint)*(ushort *)(iVar6 + 0x11);
      }
      **(char **)(unaff_r7 + 0x14) = bVar10 + 1;
    }
    *(undefined4 *)(unaff_r7 + 4) = 1;
  } while( true );
}


