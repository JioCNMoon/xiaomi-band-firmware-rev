// FUN_0c6009f0 @ 0xc6009f0  (thumb)

void FUN_0c6009f0(uint param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  undefined2 *unaff_r4;
  int iVar11;
  uint uVar12;
  int unaff_r5;
  uint uVar13;
  byte bVar14;
  int unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  uint uVar15;
  byte bVar16;
  uint uVar17;
  undefined1 *puVar18;
  float fVar19;
  float fVar20;
  
  unaff_r4[0x13] = param_4;
  unaff_r4[0x14] = *(undefined2 *)(unaff_r5 + 0x31);
  *(undefined1 *)(unaff_r4 + 0x15) = *(undefined1 *)(unaff_r5 + 0x35);
  *(undefined1 *)((int)unaff_r4 + 0x2b) = *(undefined1 *)(unaff_r5 + 0x36);
  *(undefined1 *)(unaff_r4 + 0x16) = *(undefined1 *)(unaff_r5 + 0x37);
  *(undefined4 *)((int)unaff_r4 + 0x85) = *(undefined4 *)(unaff_r5 + 0x38);
  *(undefined1 *)((int)unaff_r4 + 0x8d) = *(undefined1 *)(unaff_r5 + 0x3d);
  *(undefined1 *)(unaff_r4 + 0x47) = *(undefined1 *)(unaff_r5 + 0x3f);
  *(undefined2 *)((int)unaff_r4 + 0x8f) = *(undefined2 *)(unaff_r5 + 0x40);
  *(undefined4 *)((int)unaff_r4 + 0x41) = *(undefined4 *)(unaff_r5 + 0x42);
  *(undefined4 *)((int)unaff_r4 + 0x45) = *(undefined4 *)(unaff_r5 + 0x46);
  *(undefined4 *)((int)unaff_r4 + 0x49) = *(undefined4 *)(unaff_r5 + 0x4a);
  *(undefined4 *)((int)unaff_r4 + 0x4d) = *(undefined4 *)(unaff_r5 + 0x4e);
  *(undefined4 *)((int)unaff_r4 + 0x51) = *(undefined4 *)(unaff_r5 + 0x52);
  *(undefined2 *)((int)unaff_r4 + 0x57) = *(undefined2 *)(unaff_r5 + 0x6f);
  *(undefined4 *)((int)unaff_r4 + 0x61) = *(undefined4 *)(unaff_r5 + 0x71);
  *(undefined4 *)((int)unaff_r4 + 0x91) = *(undefined4 *)(unaff_r5 + 0x75);
  *unaff_r4 = *(undefined2 *)(unaff_r5 + 0x7f);
  *(undefined1 *)(unaff_r4 + 0x2b) = *(undefined1 *)(unaff_r5 + 0x81);
  *(undefined1 *)((int)unaff_r4 + 0x55) = *(undefined1 *)(unaff_r5 + 0x82);
  uVar9 = *(uint *)(unaff_r5 + 0x97);
  *(uint *)((int)unaff_r4 + 0x65) = uVar9;
  if (uVar9 == 0) {
    fVar20 = 1.0;
  }
  else {
    if (param_1 == 0) {
      fVar20 = 1.0;
    }
    else {
      fVar20 = (float)uVar9 / (float)param_1;
      fVar19 = (float)*(uint *)(unaff_r5 + 0x23) / fVar20;
      *(uint *)(unaff_r4 + 10) = (uint)(0.0 < fVar19) * (int)fVar19;
    }
    *(uint *)(unaff_r4 + 7) = uVar9;
    param_1 = uVar9;
  }
  *(undefined4 *)(unaff_r4 + 0xeb) = *(undefined4 *)(unaff_r5 + 0x83);
  unaff_r4[0xed] = *(undefined2 *)(unaff_r5 + 0x87);
  *(undefined4 *)(unaff_r4 + 0xee) = *(undefined4 *)(unaff_r5 + 0x89);
  *(undefined4 *)(unaff_r4 + 0xf0) = *(undefined4 *)(unaff_r5 + 0x8d);
  *(undefined4 *)(unaff_r4 + 0xf2) = *(undefined4 *)(unaff_r6 + 0x84);
  unaff_r4[0xf4] = *(undefined2 *)(unaff_r5 + 0x95);
  *(uint *)((int)unaff_r4 + 0x89) = (uint)*(byte *)(unaff_r5 + 0x3c);
  *(uint *)((int)unaff_r4 + 0x95) = (uint)*(byte *)(unaff_r5 + 0x79);
  *(undefined2 *)((int)unaff_r4 + 0x99) = *(undefined2 *)(unaff_r5 + 0x9b);
  *(uint *)((int)unaff_r4 + 0x9f) = (uint)*(byte *)(unaff_r5 + 0xac);
  uVar3 = FUN_0c5fd818(param_1,param_2,1000);
  *(undefined4 *)((int)unaff_r4 + 0x7d) = uVar3;
  fVar19 = (float)*(ushort *)(unaff_r5 + 0x2f) * fVar20;
  *(ushort *)((int)unaff_r4 + 0xaf) = (ushort)(0.0 < fVar19) * (short)(int)fVar19;
  fVar20 = (float)*(ushort *)(unaff_r5 + 0x2f) * fVar20;
  unaff_r4[0x12] = (ushort)(0.0 < fVar20) * (short)(int)fVar20;
  *(undefined1 *)(unaff_r4 + 0x5b) = *(undefined1 *)(unaff_r5 + 0x56);
  *(undefined1 *)((int)unaff_r4 + 0xb7) = *(undefined1 *)(unaff_r5 + 0x57);
  *(undefined1 *)(unaff_r4 + 0x5c) = *(undefined1 *)(unaff_r5 + 0x58);
  *(undefined1 *)((int)unaff_r4 + 0xb9) = *(undefined1 *)(unaff_r5 + 0x59);
  *(undefined1 *)(unaff_r4 + 0x5d) = *(undefined1 *)(unaff_r5 + 0x5a);
  *(undefined4 *)((int)unaff_r4 + 0xcb) = *(undefined4 *)(unaff_r5 + 0x6b);
  *(undefined4 *)((int)unaff_r4 + 199) = *(undefined4 *)(unaff_r5 + 0x67);
  *(undefined4 *)((int)unaff_r4 + 0xc3) = *(undefined4 *)(unaff_r5 + 99);
  *(undefined4 *)((int)unaff_r4 + 0xbf) = *(undefined4 *)(unaff_r5 + 0x5f);
  *(undefined4 *)((int)unaff_r4 + 0xbb) = *(undefined4 *)(unaff_r5 + 0x5b);
  *(undefined4 *)((int)unaff_r4 + 0xb1) = *(undefined4 *)(unaff_r6 + 0x6d);
  *(undefined1 *)((int)unaff_r4 + 0xb5) = *(undefined1 *)(unaff_r5 + 0x7e);
  unaff_r4[0x6a] = *(undefined2 *)(unaff_r5 + 0xd8);
  unaff_r4[0x6b] = *(undefined2 *)(unaff_r5 + 0xda);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x3c);
  unaff_r4[0x6c] = *(undefined2 *)(unaff_r5 + 0xdc);
  *(undefined2 *)((int)unaff_r4 + 0x1f1) = *(undefined2 *)(unaff_r5 + 0xbf);
  *(undefined2 *)((int)unaff_r4 + 0x1fd) = *(undefined2 *)(unaff_r5 + 0xc1);
  *(undefined2 *)((int)unaff_r4 + 0x1f7) = *(undefined2 *)(unaff_r5 + 0xd5);
  *(undefined2 *)((int)unaff_r4 + 0x1ef) = *(undefined2 *)(unaff_r5 + 0xc9);
  *(undefined2 *)((int)unaff_r4 + 0x1fb) = *(undefined2 *)(unaff_r5 + 0xcb);
  *(undefined2 *)((int)unaff_r4 + 0x1f5) = *(undefined2 *)(unaff_r5 + 0xcd);
  *(undefined2 *)((int)unaff_r4 + 499) = *(undefined2 *)(unaff_r5 + 0xcf);
  *(undefined2 *)((int)unaff_r4 + 0x1ff) = *(undefined2 *)(unaff_r5 + 0xd1);
  *(undefined2 *)((int)unaff_r4 + 0x1f9) = *(undefined2 *)(unaff_r5 + 0xd3);
  *(undefined1 *)(unaff_r4 + 0xf7) = *(undefined1 *)(unaff_r5 + 0xd7);
  lv_dropdown_get_selected_str(uVar3);
  if (unaff_r8 == (undefined1 *)0x0) {
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  iVar4 = FUN_0c5fd550(unaff_r7 + 0x40,unaff_r7 + 0x38);
  if (iVar4 < 0) {
    return;
  }
  iVar6 = *(int *)(unaff_r7 + 0x38);
  iVar4 = iVar4 + -7;
  *(int *)(unaff_r7 + 0xc) = iVar6;
  *(int *)(unaff_r7 + 0x10) = iVar6 + 7;
  if (iVar4 < 1) {
    *(undefined1 *)(unaff_r7 + 0x37) = 0;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
    FUN_0c5fd4d4(0,unaff_r7 + 0x37,unaff_r7 + 0x3c);
    uVar15 = 0;
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x3c);
    bVar14 = 0;
    uVar13 = 0;
    **(undefined1 **)(unaff_r7 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
  }
  else {
    iVar5 = *(int *)(iVar6 + 7);
    iVar11 = iVar5 * 0x12;
    while( true ) {
      iVar11 = iVar11 + 0x13;
      if ((iVar11 < 0) || (iVar4 < iVar11)) {
        FUN_0c130d20(3,0x2cc02924,0x2cbb0254,0x2cd45754);
        return;
      }
      if (iVar4 <= iVar11) break;
      iVar7 = *(int *)(iVar6 + 7 + iVar11);
      iVar11 = iVar11 + iVar7 * 0x12;
      iVar5 = iVar5 + iVar7;
    }
    uVar12 = 0;
    *(int *)(unaff_r7 + 0x28) = iVar4;
    *(undefined1 *)(unaff_r7 + 0x37) = 0;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
    FUN_0c5fd4d4(iVar5,unaff_r7 + 0x37,unaff_r7 + 0x3c);
    uVar9 = (uint)*(byte *)(unaff_r7 + 0x37);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x3c);
    *(uint *)(unaff_r7 + 0x24) = uVar9;
    **(undefined1 **)(unaff_r7 + 0x14) = 0;
    if (uVar9 != 0) {
      uVar15 = 0;
      bVar14 = 0;
      uVar13 = 0;
      iVar4 = 0;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      *(uint *)(unaff_r7 + 0x1c) = uVar9 - 1 & 0xff;
      *(undefined4 *)(unaff_r7 + 4) = 0;
      *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x28);
      do {
        *(int *)(unaff_r7 + 0x18) = iVar4 + 0x13;
        *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x10) + iVar4;
        FUN_0c5fd7c0(0,0,1);
        FUN_0c5fd6bc(0,0,1);
        iVar6 = *(int *)(unaff_r7 + 0x28);
        if (*(char *)(iVar6 + 8) < '\0') {
          if ((0x21 < (*(byte *)(iVar6 + 8) & 0x7f)) && (*(int *)(unaff_r7 + 4) == 0))
          goto LAB_0c600d26;
          pbVar8 = *(byte **)(unaff_r7 + 0x14);
          bVar16 = *pbVar8;
          uVar9 = (uint)bVar16;
          if (uVar9 < 100) {
            if ((*(byte *)(iVar6 + 8) & 0x7f) == 2) {
              iVar6 = 0;
            }
            else {
              iVar6 = uVar9 + 1;
            }
            iVar11 = *(int *)(unaff_r7 + 0x28);
            *(int *)(pbVar8 + uVar9 * 4 + 4) = iVar6;
            iVar5 = *(int *)(iVar11 + 0xd) + *(int *)(pbVar8 + uVar9 * 4 + 0x194);
            *(int *)(pbVar8 + uVar9 * 4 + 0x194) = iVar5;
            iVar6 = *(int *)(iVar11 + 9) + *(int *)(pbVar8 + uVar9 * 4 + 0x4b4);
            *(int *)(pbVar8 + uVar9 * 4 + 0x4b4) = iVar6;
            if (*(ushort *)(iVar11 + 0x11) == 0) {
              uVar3 = FUN_0c5fd818(iVar6,iVar5,1000);
              pbVar10 = *(byte **)(unaff_r7 + 0x14);
              *(undefined4 *)(pbVar8 + uVar9 * 4 + 0x324) = uVar3;
              bVar16 = *pbVar10;
            }
            else {
              *(uint *)(pbVar8 + uVar9 * 4 + 0x324) = (uint)*(ushort *)(iVar11 + 0x11);
            }
            **(char **)(unaff_r7 + 0x14) = bVar16 + 1;
          }
          *(undefined4 *)(unaff_r7 + 4) = 1;
        }
        else {
          pbVar8 = *(byte **)(unaff_r7 + 0x14);
          bVar16 = *pbVar8;
          *(int *)(pbVar8 + (uint)bVar16 * 4 + 0x194) =
               *(int *)(pbVar8 + (uint)bVar16 * 4 + 0x194) + *(int *)(iVar6 + 0xd);
          *(int *)(pbVar8 + (uint)bVar16 * 4 + 0x4b4) =
               *(int *)(pbVar8 + (uint)bVar16 * 4 + 0x4b4) + *(int *)(iVar6 + 9);
LAB_0c600d26:
          *(undefined4 *)(unaff_r7 + 4) = 0;
        }
        if (**(int **)(unaff_r7 + 0x28) != 0) {
          if (*(uint *)(unaff_r7 + 0x24) <= uVar12) goto LAB_0c600e90;
          iVar4 = iVar4 + 0x1a + *(int *)(unaff_r7 + 0xc);
          iVar6 = (int)(short)uVar12;
          puVar18 = unaff_r8 + uVar12;
          uVar9 = uVar13;
          uVar17 = 0;
          bVar16 = bVar14;
          while( true ) {
            while( true ) {
              *(undefined2 *)(unaff_r8 + iVar6 * 2 + 2) = *(undefined2 *)(iVar4 + 10);
              *(ushort *)(unaff_r8 + iVar6 * 2 + 0x82) = (ushort)*(byte *)(iVar4 + 9);
              bVar1 = *(byte *)(iVar4 + 1);
              puVar18[0x101] = bVar1;
              bVar14 = bVar16;
              if (bVar16 < bVar1) {
                bVar14 = bVar1;
              }
              if (bVar16 < bVar1) {
                uVar15 = uVar9;
              }
              *(ushort *)(unaff_r8 + iVar6 * 2 + 0x1ca) = (ushort)*(byte *)(iVar4 + 3);
              *(undefined2 *)(unaff_r8 + iVar6 * 2 + 0x24a) = *(undefined2 *)(iVar4 + 0xc);
              *(undefined2 *)(unaff_r8 + iVar6 * 2 + 0x2ca) = *(undefined2 *)(iVar4 + 0xe);
              *(undefined2 *)(unaff_r8 + iVar6 * 2 + 0x34a) = *(undefined2 *)(iVar4 + 0x10);
              *(ushort *)(unaff_r8 + iVar6 * 2 + 0x3ca) =
                   (ushort)*(byte *)(iVar4 + 6) << 3 | (ushort)(*(byte *)(iVar4 + 5) >> 5) |
                   (ushort)((*(byte *)(iVar4 + 7) & 3) << 0xb);
              bVar16 = bVar14;
              if ((*(int *)(unaff_r7 + 0x2c) == 0) &&
                 (uVar9 != *(uint *)(unaff_r7 + 0x20) * (uVar9 / *(uint *)(unaff_r7 + 0x20))))
              break;
              uVar12 = uVar12 + 1 & 0xff;
              if (*(uint *)(unaff_r7 + 0x24) <= uVar12) {
                uVar12 = *(uint *)(unaff_r7 + 0x1c);
                *(undefined4 *)(unaff_r7 + 0x2c) = 1;
              }
              if (**(uint **)(unaff_r7 + 0x28) <= uVar17 + 1) goto LAB_0c600e72;
              iVar4 = iVar4 + 0x12;
              iVar6 = (int)(short)uVar12;
              puVar18 = unaff_r8 + uVar12;
              uVar9 = uVar9 + 1;
              uVar17 = uVar17 + 1;
            }
            uVar13 = uVar9 + 1;
            iVar4 = iVar4 + 0x12;
            if (**(uint **)(unaff_r7 + 0x28) <= uVar17 + 1) break;
            uVar9 = uVar13;
            uVar17 = uVar17 + 1;
            if (*(uint *)(unaff_r7 + 0x24) <= uVar12) goto LAB_0c600dd4;
          }
LAB_0c600e72:
          uVar13 = uVar9 + 1;
          *(uint *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + (uVar17 + 1) * 0x12;
        }
        iVar4 = *(int *)(unaff_r7 + 0x18);
        if ((*(int *)(unaff_r7 + 8) <= iVar4) || (*(uint *)(unaff_r7 + 0x24) <= uVar12))
        goto LAB_0c600e90;
      } while( true );
    }
    uVar13 = 0;
    bVar14 = 0;
    uVar15 = 0;
  }
LAB_0c600dd6:
  uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
  uVar2 = (undefined1)*(undefined4 *)(unaff_r7 + 0x24);
  unaff_r8[0x80] = uVar2;
  unaff_r8[0x100] = uVar2;
  *unaff_r8 = uVar2;
  unaff_r8[0x1c8] = uVar2;
  unaff_r8[0x248] = uVar2;
  unaff_r8[0x2c8] = uVar2;
  unaff_r8[0x348] = uVar2;
  unaff_r8[0x3c8] = uVar2;
  *(uint *)(unaff_r8 + 0x140) = uVar13;
  *(uint *)(unaff_r8 + 0xfc) = uVar13;
  *(uint *)(unaff_r8 + 0x7c) = uVar13;
  unaff_r8[0x144] = 0xff;
  FUN_0c5fd878(unaff_r8 + 0x100,uVar3,uVar15,bVar14);
  lv_dropdown_get_selected_str(*(undefined4 *)(unaff_r7 + 0x38));
  return;
LAB_0c600e90:
  if (*(int *)(unaff_r7 + 0x2c) == 0) {
LAB_0c600dd4:
    *(uint *)(unaff_r7 + 0x24) = uVar12;
  }
  goto LAB_0c600dd6;
}


