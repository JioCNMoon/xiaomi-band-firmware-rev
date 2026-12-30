// FUN_0c600ce4 @ 0xc600ce4  (thumb)

void FUN_0c600ce4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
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
  
  do {
    FUN_0c5fd7c0(param_1,param_2,param_3);
    FUN_0c5fd6bc(0,0,1);
    iVar2 = *(int *)(unaff_r7 + 0x28);
    if (*(char *)(iVar2 + 8) < '\0') {
      if ((0x21 < (*(byte *)(iVar2 + 8) & 0x7f)) && (*(int *)(unaff_r7 + 4) == 0))
      goto LAB_0c600d26;
      pbVar5 = *(byte **)(unaff_r7 + 0x14);
      bVar10 = *pbVar5;
      uVar12 = (uint)bVar10;
      if (uVar12 < 100) {
        if ((*(byte *)(iVar2 + 8) & 0x7f) == 2) {
          iVar2 = 0;
        }
        else {
          iVar2 = uVar12 + 1;
        }
        iVar6 = *(int *)(unaff_r7 + 0x28);
        *(int *)(pbVar5 + uVar12 * 4 + 4) = iVar2;
        iVar9 = *(int *)(iVar6 + 0xd) + *(int *)(pbVar5 + uVar12 * 4 + 0x194);
        *(int *)(pbVar5 + uVar12 * 4 + 0x194) = iVar9;
        iVar2 = *(int *)(iVar6 + 9) + *(int *)(pbVar5 + uVar12 * 4 + 0x4b4);
        *(int *)(pbVar5 + uVar12 * 4 + 0x4b4) = iVar2;
        if (*(ushort *)(iVar6 + 0x11) == 0) {
          uVar4 = FUN_0c5fd818(iVar2,iVar9,1000);
          pbVar7 = *(byte **)(unaff_r7 + 0x14);
          *(undefined4 *)(pbVar5 + uVar12 * 4 + 0x324) = uVar4;
          bVar10 = *pbVar7;
        }
        else {
          *(uint *)(pbVar5 + uVar12 * 4 + 0x324) = (uint)*(ushort *)(iVar6 + 0x11);
        }
        **(char **)(unaff_r7 + 0x14) = bVar10 + 1;
      }
      *(undefined4 *)(unaff_r7 + 4) = 1;
    }
    else {
      pbVar5 = *(byte **)(unaff_r7 + 0x14);
      bVar10 = *pbVar5;
      *(int *)(pbVar5 + (uint)bVar10 * 4 + 0x194) =
           *(int *)(pbVar5 + (uint)bVar10 * 4 + 0x194) + *(int *)(iVar2 + 0xd);
      *(int *)(pbVar5 + (uint)bVar10 * 4 + 0x4b4) =
           *(int *)(pbVar5 + (uint)bVar10 * 4 + 0x4b4) + *(int *)(iVar2 + 9);
LAB_0c600d26:
      *(undefined4 *)(unaff_r7 + 4) = 0;
    }
    if (**(int **)(unaff_r7 + 0x28) != 0) {
      if (*(uint *)(unaff_r7 + 0x24) <= unaff_r4) {
LAB_0c600e90:
        if (*(int *)(unaff_r7 + 0x2c) == 0) {
LAB_0c600dd4:
          *(uint *)(unaff_r7 + 0x24) = unaff_r4;
        }
        uVar4 = *(undefined4 *)(unaff_r7 + 0x20);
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
        FUN_0c5fd878(unaff_r8 + 0x100,uVar4,unaff_r9,unaff_r6);
        lv_dropdown_get_selected_str(*(undefined4 *)(unaff_r7 + 0x38));
        return;
      }
      iVar2 = unaff_r10 + 0x1a + *(int *)(unaff_r7 + 0xc);
      iVar9 = (int)(short)unaff_r4;
      puVar13 = unaff_r8 + unaff_r4;
      uVar12 = unaff_r5;
      uVar8 = unaff_r6;
      uVar11 = 0;
      while( true ) {
        while( true ) {
          *(undefined2 *)(unaff_r8 + iVar9 * 2 + 2) = *(undefined2 *)(iVar2 + 10);
          *(ushort *)(unaff_r8 + iVar9 * 2 + 0x82) = (ushort)*(byte *)(iVar2 + 9);
          uVar3 = (uint)*(byte *)(iVar2 + 1);
          puVar13[0x101] = *(byte *)(iVar2 + 1);
          unaff_r6 = uVar8;
          if (uVar8 < uVar3) {
            unaff_r6 = uVar3;
          }
          if (uVar8 < uVar3) {
            unaff_r9 = uVar12;
          }
          *(ushort *)(unaff_r8 + iVar9 * 2 + 0x1ca) = (ushort)*(byte *)(iVar2 + 3);
          *(undefined2 *)(unaff_r8 + iVar9 * 2 + 0x24a) = *(undefined2 *)(iVar2 + 0xc);
          *(undefined2 *)(unaff_r8 + iVar9 * 2 + 0x2ca) = *(undefined2 *)(iVar2 + 0xe);
          *(undefined2 *)(unaff_r8 + iVar9 * 2 + 0x34a) = *(undefined2 *)(iVar2 + 0x10);
          *(ushort *)(unaff_r8 + iVar9 * 2 + 0x3ca) =
               (ushort)*(byte *)(iVar2 + 6) << 3 | (ushort)(*(byte *)(iVar2 + 5) >> 5) |
               (ushort)((*(byte *)(iVar2 + 7) & 3) << 0xb);
          uVar8 = unaff_r6;
          if ((*(int *)(unaff_r7 + 0x2c) == 0) &&
             (uVar12 != *(uint *)(unaff_r7 + 0x20) * (uVar12 / *(uint *)(unaff_r7 + 0x20)))) break;
          unaff_r4 = unaff_r4 + 1 & 0xff;
          if (*(uint *)(unaff_r7 + 0x24) <= unaff_r4) {
            unaff_r4 = *(uint *)(unaff_r7 + 0x1c);
            *(undefined4 *)(unaff_r7 + 0x2c) = 1;
          }
          if (**(uint **)(unaff_r7 + 0x28) <= uVar11 + 1) goto LAB_0c600e72;
          iVar2 = iVar2 + 0x12;
          iVar9 = (int)(short)unaff_r4;
          puVar13 = unaff_r8 + unaff_r4;
          uVar12 = uVar12 + 1;
          uVar11 = uVar11 + 1;
        }
        unaff_r5 = uVar12 + 1;
        iVar2 = iVar2 + 0x12;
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
    if ((*(int *)(unaff_r7 + 8) <= unaff_r10) || (*(uint *)(unaff_r7 + 0x24) <= unaff_r4))
    goto LAB_0c600e90;
    param_2 = 0;
    param_3 = 1;
    *(int *)(unaff_r7 + 0x18) = unaff_r10 + 0x13;
    param_1 = 0;
    *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x10) + unaff_r10;
  } while( true );
}


