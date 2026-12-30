// FUN_0c600d54 @ 0xc600d54  (thumb)

void FUN_0c600d54(uint param_1,ushort param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar9;
  int unaff_r7;
  undefined1 *unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int iVar10;
  byte bVar11;
  uint in_r12;
  undefined1 *in_lr;
  
  do {
    *(ushort *)(unaff_r8 + unaff_r10 * 2 + 2) = param_2 | (ushort)(param_1 << 8);
    *(ushort *)(unaff_r8 + unaff_r10 * 2 + 0x82) = (ushort)*(byte *)(param_4 + 9);
    uVar3 = (uint)*(byte *)(param_4 + 1);
    in_lr[0x101] = *(byte *)(param_4 + 1);
    uVar9 = unaff_r6;
    if (unaff_r6 < uVar3) {
      uVar9 = uVar3;
    }
    if (unaff_r6 < uVar3) {
      unaff_r9 = unaff_r5;
    }
    *(ushort *)(unaff_r8 + unaff_r10 * 2 + 0x1ca) = (ushort)*(byte *)(param_4 + 3);
    *(undefined2 *)(unaff_r8 + unaff_r10 * 2 + 0x24a) = *(undefined2 *)(param_4 + 0xc);
    *(undefined2 *)(unaff_r8 + unaff_r10 * 2 + 0x2ca) = *(undefined2 *)(param_4 + 0xe);
    *(undefined2 *)(unaff_r8 + unaff_r10 * 2 + 0x34a) = *(undefined2 *)(param_4 + 0x10);
    *(ushort *)(unaff_r8 + unaff_r10 * 2 + 0x3ca) =
         (ushort)*(byte *)(param_4 + 6) << 3 | (ushort)(*(byte *)(param_4 + 5) >> 5) |
         (ushort)((*(byte *)(param_4 + 7) & 3) << 0xb);
    if ((*(int *)(unaff_r7 + 0x2c) == 0) &&
       (unaff_r5 != *(uint *)(unaff_r7 + 0x20) * (unaff_r5 / *(uint *)(unaff_r7 + 0x20)))) {
      uVar3 = in_r12 + 1;
      param_4 = param_4 + 0x12;
      if (uVar3 < **(uint **)(unaff_r7 + 0x28)) {
        if (*(uint *)(unaff_r7 + 0x24) <= unaff_r4) goto LAB_0c600dd4;
      }
      else {
LAB_0c600e72:
        *(uint *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + (in_r12 + 1) * 0x12;
        do {
          iVar10 = *(int *)(unaff_r7 + 0x18);
          if ((*(int *)(unaff_r7 + 8) <= iVar10) || (*(uint *)(unaff_r7 + 0x24) <= unaff_r4))
          goto LAB_0c600e90;
          *(int *)(unaff_r7 + 0x18) = iVar10 + 0x13;
          *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x10) + iVar10;
          FUN_0c5fd7c0(0,0,1);
          FUN_0c5fd6bc(0,0,1);
          iVar2 = *(int *)(unaff_r7 + 0x28);
          if (*(char *)(iVar2 + 8) < '\0') {
            if ((0x21 < (*(byte *)(iVar2 + 8) & 0x7f)) && (*(int *)(unaff_r7 + 4) == 0))
            goto LAB_0c600d26;
            pbVar6 = *(byte **)(unaff_r7 + 0x14);
            bVar11 = *pbVar6;
            uVar3 = (uint)bVar11;
            if (uVar3 < 100) {
              if ((*(byte *)(iVar2 + 8) & 0x7f) == 2) {
                iVar2 = 0;
              }
              else {
                iVar2 = uVar3 + 1;
              }
              iVar7 = *(int *)(unaff_r7 + 0x28);
              *(int *)(pbVar6 + uVar3 * 4 + 4) = iVar2;
              iVar5 = *(int *)(iVar7 + 0xd) + *(int *)(pbVar6 + uVar3 * 4 + 0x194);
              *(int *)(pbVar6 + uVar3 * 4 + 0x194) = iVar5;
              iVar2 = *(int *)(iVar7 + 9) + *(int *)(pbVar6 + uVar3 * 4 + 0x4b4);
              *(int *)(pbVar6 + uVar3 * 4 + 0x4b4) = iVar2;
              if (*(ushort *)(iVar7 + 0x11) == 0) {
                uVar4 = FUN_0c5fd818(iVar2,iVar5,1000);
                pbVar8 = *(byte **)(unaff_r7 + 0x14);
                *(undefined4 *)(pbVar6 + uVar3 * 4 + 0x324) = uVar4;
                bVar11 = *pbVar8;
              }
              else {
                *(uint *)(pbVar6 + uVar3 * 4 + 0x324) = (uint)*(ushort *)(iVar7 + 0x11);
              }
              **(char **)(unaff_r7 + 0x14) = bVar11 + 1;
            }
            *(undefined4 *)(unaff_r7 + 4) = 1;
          }
          else {
            pbVar6 = *(byte **)(unaff_r7 + 0x14);
            bVar11 = *pbVar6;
            *(int *)(pbVar6 + (uint)bVar11 * 4 + 0x194) =
                 *(int *)(pbVar6 + (uint)bVar11 * 4 + 0x194) + *(int *)(iVar2 + 0xd);
            *(int *)(pbVar6 + (uint)bVar11 * 4 + 0x4b4) =
                 *(int *)(pbVar6 + (uint)bVar11 * 4 + 0x4b4) + *(int *)(iVar2 + 9);
LAB_0c600d26:
            *(undefined4 *)(unaff_r7 + 4) = 0;
          }
        } while (**(int **)(unaff_r7 + 0x28) == 0);
        if (*(uint *)(unaff_r7 + 0x24) <= unaff_r4) {
LAB_0c600e90:
          if (*(int *)(unaff_r7 + 0x2c) != 0) goto LAB_0c600dd6;
LAB_0c600dd4:
          *(uint *)(unaff_r7 + 0x24) = unaff_r4;
LAB_0c600dd6:
          iVar10 = unaff_r5 + 1;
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
          *(int *)(unaff_r8 + 0x140) = iVar10;
          *(int *)(unaff_r8 + 0xfc) = iVar10;
          *(int *)(unaff_r8 + 0x7c) = iVar10;
          unaff_r8[0x144] = 0xff;
          FUN_0c5fd878(unaff_r8 + 0x100,uVar4,unaff_r9,uVar9);
          lv_dropdown_get_selected_str(*(undefined4 *)(unaff_r7 + 0x38));
          return;
        }
        uVar3 = 0;
        param_4 = iVar10 + 0x1a + *(int *)(unaff_r7 + 0xc);
        unaff_r10 = (int)(short)unaff_r4;
        in_lr = unaff_r8 + unaff_r4;
      }
    }
    else {
      unaff_r4 = unaff_r4 + 1 & 0xff;
      if (*(uint *)(unaff_r7 + 0x24) <= unaff_r4) {
        unaff_r4 = *(uint *)(unaff_r7 + 0x1c);
        *(undefined4 *)(unaff_r7 + 0x2c) = 1;
      }
      uVar3 = in_r12 + 1;
      if (**(uint **)(unaff_r7 + 0x28) <= uVar3) goto LAB_0c600e72;
      param_4 = param_4 + 0x12;
      unaff_r10 = (int)(short)unaff_r4;
      in_lr = unaff_r8 + unaff_r4;
    }
    unaff_r5 = unaff_r5 + 1;
    param_1 = (uint)*(byte *)(param_4 + 0xb);
    param_2 = (ushort)*(byte *)(param_4 + 10);
    unaff_r6 = uVar9;
    in_r12 = uVar3;
  } while( true );
}


