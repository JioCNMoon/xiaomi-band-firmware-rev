// FUN_0c60049c @ 0xc60049c  (thumb)

void FUN_0c60049c(int param_1,undefined1 *param_2,int param_3,byte *param_4)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 uVar11;
  uint uVar12;
  undefined2 uVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int *piVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  bool bVar27;
  int iVar28;
  int iStack_458;
  uint uStack_448;
  undefined1 *puStack_444;
  uint uStack_43c;
  byte bStack_431;
  int iStack_430;
  uint uStack_42c;
  undefined1 auStack_428 [256];
  undefined1 auStack_328 [772];
  
  FUN_0c5fcf88(param_1 + 0xc,auStack_428);
  if (param_3 != 0) {
    uStack_42c = 0;
    iVar5 = FUN_0c5fd550(auStack_328,&uStack_42c);
    if (-1 < iVar5) {
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(uStack_42c + 7);
      *(undefined4 *)(param_3 + 6) = *(undefined4 *)(uStack_42c + 0xb);
      *(undefined4 *)(param_3 + 10) = *(undefined4 *)(uStack_42c + 0xf);
      *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(uStack_42c + 0x13);
      *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(uStack_42c + 0x15);
      *(undefined1 *)(param_3 + 0x2b) = *(undefined1 *)(uStack_42c + 0x16);
      *(undefined1 *)(param_3 + 0x2c) = *(undefined1 *)(uStack_42c + 0x17);
      *(undefined4 *)(param_3 + 0x85) = *(undefined4 *)(uStack_42c + 0x18);
      *(undefined1 *)(param_3 + 0x8e) = *(undefined1 *)(uStack_42c + 0x1d);
      *(undefined2 *)(param_3 + 0x8f) = *(undefined2 *)(uStack_42c + 0x1e);
      *(undefined4 *)(param_3 + 0x41) = *(undefined4 *)(uStack_42c + 0x20);
      *(undefined4 *)(param_3 + 0x45) = *(undefined4 *)(uStack_42c + 0x24);
      *(undefined4 *)(param_3 + 0x49) = *(undefined4 *)(uStack_42c + 0x28);
      *(undefined4 *)(param_3 + 0x4d) = *(undefined4 *)(uStack_42c + 0x2c);
      *(undefined4 *)(param_3 + 0x51) = *(undefined4 *)(uStack_42c + 0x30);
      *(undefined2 *)(param_3 + 0x57) = *(undefined2 *)(uStack_42c + 0x39);
      *(undefined4 *)(param_3 + 0x6d) = *(undefined4 *)(uStack_42c + 0x4f);
      *(uint *)(param_3 + 0x69) = (uint)*(byte *)(uStack_42c + 0x53);
      *(undefined4 *)(param_3 + 0x61) = *(undefined4 *)(uStack_42c + 0x54);
      *(undefined4 *)(param_3 + 0x91) = *(undefined4 *)(uStack_42c + 0x58);
      *(undefined1 *)(param_3 + 0x56) = *(undefined1 *)(uStack_42c + 0x62);
      *(undefined1 *)(param_3 + 0x55) = *(undefined1 *)(uStack_42c + 99);
      *(undefined4 *)(param_3 + 0x79) = *(undefined4 *)(uStack_42c + 0x3f);
      *(undefined4 *)(param_3 + 0x75) = *(undefined4 *)(uStack_42c + 0x3b);
      *(undefined4 *)(param_3 + 0xe2) = *(undefined4 *)(uStack_42c + 0x3b);
      *(undefined4 *)(param_3 + 0xe6) = *(undefined4 *)(uStack_42c + 0x3f);
      *(undefined4 *)(param_3 + 0xea) = *(undefined4 *)(uStack_42c + 0x43);
      *(undefined4 *)(param_3 + 0xee) = *(undefined4 *)(uStack_42c + 0x47);
      *(undefined4 *)(param_3 + 0xf2) = *(undefined4 *)(uStack_42c + 0x4b);
      *(undefined4 *)(param_3 + 0x1d6) = *(undefined4 *)(uStack_42c + 100);
      *(undefined2 *)(param_3 + 0x1da) = *(undefined2 *)(uStack_42c + 0x68);
      *(undefined2 *)(param_3 + 0x1ec) = *(undefined2 *)(uStack_42c + 0x6a);
      *(uint *)(param_3 + 0x89) = (uint)*(byte *)(uStack_42c + 0x1c);
      *(uint *)(param_3 + 0x95) = (uint)*(byte *)(uStack_42c + 0x5c);
      *(undefined2 *)(param_3 + 0x99) = *(undefined2 *)(uStack_42c + 0x6c);
      *(uint *)(param_3 + 0x9f) = (uint)*(byte *)(uStack_42c + 0x6f);
      *(undefined1 *)(param_3 + 0xb6) = *(undefined1 *)(uStack_42c + 0x34);
      *(undefined1 *)(param_3 + 0xb7) = *(undefined1 *)(uStack_42c + 0x35);
      *(undefined1 *)(param_3 + 0xb8) = *(undefined1 *)(uStack_42c + 0x36);
      *(undefined1 *)(param_3 + 0xb9) = *(undefined1 *)(uStack_42c + 0x37);
      *(undefined1 *)(param_3 + 0xba) = *(undefined1 *)(uStack_42c + 0x38);
      *(undefined4 *)(param_3 + 0xb1) = *(undefined4 *)(uStack_42c + 0x5d);
      *(undefined1 *)(param_3 + 0xb5) = *(undefined1 *)(uStack_42c + 0x61);
      *(undefined2 *)(param_3 + 0xd4) = *(undefined2 *)(uStack_42c + 0x71);
      *(undefined1 *)(param_3 + 0x1ee) = *(undefined1 *)(uStack_42c + 0x70);
      lv_dropdown_get_selected_str();
    }
  }
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  iVar14 = 0;
  iStack_430 = 0;
  iVar6 = FUN_0c5fd550(auStack_428,&iStack_430);
  iVar5 = iStack_430;
  if (iVar6 < 0) {
    return;
  }
  iVar6 = iVar6 + -3;
  piVar16 = (int *)(iStack_430 + 3);
  if (iVar6 < 1) {
    bStack_431 = 0;
    uStack_42c = 0;
    FUN_0c5fd4d4(0,&bStack_431,&uStack_42c);
    *param_4 = 0;
  }
  else {
    iVar17 = 0;
    piVar22 = piVar16;
    do {
      iVar7 = *piVar22;
      iVar17 = iVar17 + iVar7;
      iVar14 = iVar14 + iVar7 * 3 + 0xd;
      iVar28 = iVar17;
      FUN_0c130d20(6,0x2cc02d1c,0x2cb3d264,0x2cd4573c,iVar7,iVar17);
      piVar22 = (int *)((int)piVar16 + iVar14);
      if ((iVar14 < 0) || (iVar6 < iVar14)) {
        FUN_0c130d20(3,0x2cc02924,0x2cbb0254,0x2cd4573c,iVar14,iVar28);
        return;
      }
      FUN_0c130d20(6,0x2cc02d58,0x2cb3d264,0x2cd4573c,iVar7,iVar28);
    } while (iVar14 < iVar6);
    bStack_431 = 0;
    uStack_42c = 0;
    FUN_0c5fd4d4(iVar17,&bStack_431,&uStack_42c);
    uVar12 = (uint)bStack_431;
    *param_4 = 0;
    if (uVar12 != 0) {
      bVar4 = false;
      uVar23 = 0;
      uVar15 = 0xffff;
      uVar21 = 0;
      uVar24 = 0;
      uVar9 = 0;
      uVar8 = 0;
      iStack_458 = 0;
      uVar25 = 0;
      bVar3 = false;
      uStack_448 = 0;
      do {
        puVar18 = (uint *)((int)piVar16 + iStack_458);
        iVar14 = iStack_458 + 0xd;
        if ((*(int *)((int)piVar16 + iStack_458) != 0) && (uVar8 < uVar12)) {
          iStack_458 = iVar5 + iStack_458;
          iVar17 = uVar8 + 0x24;
          puStack_444 = param_2 + uVar8;
          uStack_43c = 0;
          uVar19 = uStack_448;
          uVar20 = uVar24;
          uVar26 = uStack_43c;
          while( true ) {
            while( true ) {
              uStack_43c = uVar26;
              uVar10 = uVar9;
              uVar9 = (uint)*(byte *)(iStack_458 + 0x12);
              uVar24 = uVar20;
              if (uVar20 < uVar9) {
                uVar24 = uVar9;
              }
              *(ushort *)(param_2 + iVar17 * 2 + 2) = (ushort)*(byte *)(iStack_458 + 0x12);
              if (uVar20 < uVar9) {
                uVar25 = uVar10;
              }
              bVar27 = uVar9 < uVar15;
              if (bVar27) {
                uVar15 = uVar9;
              }
              uVar9 = (uint)*(byte *)(iStack_458 + 0x10);
              if (bVar27) {
                uVar23 = uVar10;
              }
              uStack_448 = uVar19;
              if (uVar19 < uVar9) {
                uStack_448 = uVar9;
              }
              puStack_444[1] = *(byte *)(iStack_458 + 0x10);
              if (uVar19 < uVar9) {
                uVar21 = uVar10;
              }
              uVar19 = uStack_448;
              uVar20 = uVar24;
              if ((bVar4) || (uVar10 == uStack_42c * (uVar10 / uStack_42c))) break;
              iStack_458 = iStack_458 + 3;
              if ((*puVar18 <= uStack_43c + 1) ||
                 (uVar9 = uVar10 + 1, uVar26 = uStack_43c + 1, uVar12 <= uVar8)) goto LAB_0c600796;
            }
            uVar8 = uVar8 + 1 & 0xff;
            if (uVar12 <= uVar8) {
              bVar4 = true;
              uVar8 = uVar12 - 1 & 0xff;
            }
            iStack_458 = iStack_458 + 3;
            if (*puVar18 <= uStack_43c + 1) break;
            iVar17 = uVar8 + 0x24;
            puStack_444 = param_2 + uVar8;
            uVar9 = uVar10 + 1;
            uVar26 = uStack_43c + 1;
          }
LAB_0c600796:
          uVar9 = uVar10 + 1;
          iVar14 = iVar14 + (uStack_43c + 1) * 3;
        }
        iStack_458 = iVar14;
        uVar13 = (undefined2)uVar15;
        bVar2 = (byte)puVar18[2];
        if ((bVar2 & 0x7f) < 0x22) {
          uVar19 = (uint)*param_4;
          if ((bVar2 & 0x80) == 0) {
            *(int *)(param_4 + uVar19 * 4 + 0x644) =
                 *(int *)(param_4 + uVar19 * 4 + 0x644) + *(int *)((int)puVar18 + 9);
            *(uint *)(param_4 + uVar19 * 4 + 0x194) =
                 *(int *)(param_4 + uVar19 * 4 + 0x194) + *puVar18;
            bVar3 = true;
          }
          else {
            uStack_43c = *(uint *)(param_4 + uVar19 * 4 + 0x194);
            uVar20 = uVar19;
            if ((bVar2 & 0x7f) == 2) {
              if (bVar3) {
                uVar26 = uVar19 + 1;
                *(uint *)(param_4 + uVar19 * 4 + 4) = uVar26;
                if (uStack_43c != 0) {
                  uStack_43c = (uint)(*(int *)(param_4 + uVar19 * 4 + 0x644) * 0x3c) / uStack_43c;
                }
                uVar20 = uVar26 & 0xff;
                *(uint *)(param_4 + uVar19 * 4 + 0x4b4) = uStack_43c;
                *param_4 = (byte)uVar26;
              }
              iVar14 = uVar20 + 1;
              pbVar1 = param_4 + uVar20 * 4 + 4;
              pbVar1[0] = 0;
              pbVar1[1] = 0;
              pbVar1[2] = 0;
              pbVar1[3] = 0;
            }
            else {
              iVar14 = uVar19 + 1;
              *(int *)(param_4 + uVar19 * 4 + 4) = iVar14;
            }
            iVar17 = *(int *)(param_4 + uVar20 * 4 + 0x644) + *(int *)((int)puVar18 + 9);
            *(int *)(param_4 + uVar20 * 4 + 0x644) = iVar17;
            uVar19 = *puVar18 + *(int *)(param_4 + uVar20 * 4 + 0x194);
            *(uint *)(param_4 + uVar20 * 4 + 0x194) = uVar19;
            if (uVar19 != 0) {
              uVar19 = (uint)(iVar17 * 0x3c) / uVar19;
            }
            *(uint *)(param_4 + uVar20 * 4 + 0x4b4) = uVar19;
            *param_4 = (byte)iVar14;
            bVar3 = false;
          }
        }
      } while ((iStack_458 < iVar6) && (uVar8 < uVar12));
      if (!bVar4) {
        uVar12 = uVar8;
      }
      uVar11 = (undefined1)uVar12;
      goto LAB_0c600802;
    }
  }
  uVar23 = 0;
  uVar9 = 0;
  uVar13 = 0xffff;
  uVar25 = 0;
  uVar21 = 0;
  uVar11 = 0;
  uStack_448 = uVar9;
  uVar24 = uVar9;
LAB_0c600802:
  uVar12 = uStack_42c;
  *(uint *)(param_2 + 0x40) = uVar9;
  *(uint *)(param_2 + 0xc4) = uVar9;
  *param_2 = uVar11;
  param_2[0x48] = uVar11;
  param_2[0x44] = 0xff;
  FUN_0c5fd878(param_2,uStack_42c,uVar21,uStack_448);
  uVar8 = uVar25 / uVar12 & 0xff;
  uVar12 = uVar23 / uVar12 & 0xff;
  if (0x3a < uVar8) {
    uVar8 = 0x3b;
  }
  if (0x3a < uVar12) {
    uVar12 = 0x3b;
  }
  *(short *)(param_2 + uVar8 * 2 + 0x4a) = (short)uVar24;
  *(undefined2 *)(param_2 + uVar12 * 2 + 0x4a) = uVar13;
  lv_dropdown_get_selected_str(iStack_430);
  return;
}


