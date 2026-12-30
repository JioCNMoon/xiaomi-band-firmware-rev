// FUN_0c600974 @ 0xc600974  (thumb)

void FUN_0c600974(int param_1,byte *param_2,undefined2 *param_3,byte *param_4)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  byte bVar16;
  uint uVar17;
  byte bVar18;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  float fVar22;
  float fVar23;
  int iStack_458;
  uint uStack_450;
  byte bStack_44c;
  byte bStack_439;
  int iStack_438;
  uint uStack_434;
  undefined1 auStack_430 [256];
  undefined1 auStack_330 [772];
  
  FUN_0c5fcf88(param_1 + 0xc,auStack_430);
  if (param_3 != (undefined2 *)0x0) {
    uStack_434 = 0;
    iVar5 = FUN_0c5fd550(auStack_330,&uStack_434);
    uVar4 = uStack_434;
    if (-1 < iVar5) {
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(uStack_434 + 0xd);
      *(undefined4 *)(param_3 + 3) = *(undefined4 *)(uStack_434 + 0x11);
      uVar9 = *(undefined4 *)(uStack_434 + 0x15);
      *(undefined4 *)(param_3 + 5) = uVar9;
      uVar6 = *(uint *)(uStack_434 + 0x19);
      *(uint *)(param_3 + 7) = uVar6;
      param_3[9] = *(undefined2 *)(uStack_434 + 0x1d);
      *(undefined4 *)(param_3 + 10) = *(undefined4 *)(uStack_434 + 0x23);
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(uStack_434 + 0x27);
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(uStack_434 + 0x2b);
      param_3[0x13] = *(undefined2 *)(uStack_434 + 0x33);
      param_3[0x14] = *(undefined2 *)(uStack_434 + 0x31);
      *(undefined1 *)(param_3 + 0x15) = *(undefined1 *)(uStack_434 + 0x35);
      *(undefined1 *)((int)param_3 + 0x2b) = *(undefined1 *)(uStack_434 + 0x36);
      *(undefined1 *)(param_3 + 0x16) = *(undefined1 *)(uStack_434 + 0x37);
      *(undefined4 *)((int)param_3 + 0x85) = *(undefined4 *)(uStack_434 + 0x38);
      *(undefined1 *)((int)param_3 + 0x8d) = *(undefined1 *)(uStack_434 + 0x3d);
      *(undefined1 *)(param_3 + 0x47) = *(undefined1 *)(uStack_434 + 0x3f);
      *(undefined2 *)((int)param_3 + 0x8f) = *(undefined2 *)(uStack_434 + 0x40);
      *(undefined4 *)((int)param_3 + 0x41) = *(undefined4 *)(uStack_434 + 0x42);
      *(undefined4 *)((int)param_3 + 0x45) = *(undefined4 *)(uStack_434 + 0x46);
      *(undefined4 *)((int)param_3 + 0x49) = *(undefined4 *)(uStack_434 + 0x4a);
      *(undefined4 *)((int)param_3 + 0x4d) = *(undefined4 *)(uStack_434 + 0x4e);
      *(undefined4 *)((int)param_3 + 0x51) = *(undefined4 *)(uStack_434 + 0x52);
      *(undefined2 *)((int)param_3 + 0x57) = *(undefined2 *)(uStack_434 + 0x6f);
      *(undefined4 *)((int)param_3 + 0x61) = *(undefined4 *)(uStack_434 + 0x71);
      *(undefined4 *)((int)param_3 + 0x91) = *(undefined4 *)(uStack_434 + 0x75);
      *param_3 = *(undefined2 *)(uStack_434 + 0x7f);
      *(undefined1 *)(param_3 + 0x2b) = *(undefined1 *)(uStack_434 + 0x81);
      *(undefined1 *)((int)param_3 + 0x55) = *(undefined1 *)(uStack_434 + 0x82);
      uVar12 = *(uint *)(uStack_434 + 0x97);
      *(uint *)((int)param_3 + 0x65) = uVar12;
      if (uVar12 == 0) {
        fVar23 = 1.0;
      }
      else {
        if (uVar6 == 0) {
          fVar23 = 1.0;
        }
        else {
          fVar23 = (float)uVar12 / (float)uVar6;
          fVar22 = (float)*(uint *)(uStack_434 + 0x23) / fVar23;
          *(uint *)(param_3 + 10) = (uint)(0.0 < fVar22) * (int)fVar22;
        }
        *(uint *)(param_3 + 7) = uVar12;
        uVar6 = uVar12;
      }
      *(undefined4 *)(param_3 + 0xeb) = *(undefined4 *)(uStack_434 + 0x83);
      param_3[0xed] = *(undefined2 *)(uStack_434 + 0x87);
      *(undefined4 *)(param_3 + 0xee) = *(undefined4 *)(uStack_434 + 0x89);
      *(undefined4 *)(param_3 + 0xf0) = *(undefined4 *)(uStack_434 + 0x8d);
      *(undefined4 *)(param_3 + 0xf2) = *(undefined4 *)(uStack_434 + 0x91);
      param_3[0xf4] = *(undefined2 *)(uStack_434 + 0x95);
      *(uint *)((int)param_3 + 0x89) = (uint)*(byte *)(uStack_434 + 0x3c);
      *(uint *)((int)param_3 + 0x95) = (uint)*(byte *)(uStack_434 + 0x79);
      *(undefined2 *)((int)param_3 + 0x99) = *(undefined2 *)(uStack_434 + 0x9b);
      *(uint *)((int)param_3 + 0x9f) = (uint)*(byte *)(uStack_434 + 0xac);
      uVar9 = FUN_0c5fd818(uVar6,uVar9,1000);
      *(undefined4 *)((int)param_3 + 0x7d) = uVar9;
      fVar22 = (float)*(ushort *)(uVar4 + 0x2f) * fVar23;
      *(ushort *)((int)param_3 + 0xaf) = (ushort)(0.0 < fVar22) * (short)(int)fVar22;
      fVar23 = (float)*(ushort *)(uVar4 + 0x2f) * fVar23;
      param_3[0x12] = (ushort)(0.0 < fVar23) * (short)(int)fVar23;
      *(undefined1 *)(param_3 + 0x5b) = *(undefined1 *)(uVar4 + 0x56);
      *(undefined1 *)((int)param_3 + 0xb7) = *(undefined1 *)(uVar4 + 0x57);
      *(undefined1 *)(param_3 + 0x5c) = *(undefined1 *)(uVar4 + 0x58);
      *(undefined1 *)((int)param_3 + 0xb9) = *(undefined1 *)(uVar4 + 0x59);
      *(undefined1 *)(param_3 + 0x5d) = *(undefined1 *)(uVar4 + 0x5a);
      *(undefined4 *)((int)param_3 + 0xcb) = *(undefined4 *)(uVar4 + 0x6b);
      *(undefined4 *)((int)param_3 + 199) = *(undefined4 *)(uVar4 + 0x67);
      *(undefined4 *)((int)param_3 + 0xc3) = *(undefined4 *)(uVar4 + 99);
      *(undefined4 *)((int)param_3 + 0xbf) = *(undefined4 *)(uVar4 + 0x5f);
      *(undefined4 *)((int)param_3 + 0xbb) = *(undefined4 *)(uVar4 + 0x5b);
      *(undefined4 *)((int)param_3 + 0xb1) = *(undefined4 *)(uVar4 + 0x7a);
      *(undefined1 *)((int)param_3 + 0xb5) = *(undefined1 *)(uVar4 + 0x7e);
      param_3[0x6a] = *(undefined2 *)(uVar4 + 0xd8);
      param_3[0x6b] = *(undefined2 *)(uVar4 + 0xda);
      param_3[0x6c] = *(undefined2 *)(uVar4 + 0xdc);
      *(undefined2 *)((int)param_3 + 0x1f1) = *(undefined2 *)(uVar4 + 0xbf);
      *(undefined2 *)((int)param_3 + 0x1fd) = *(undefined2 *)(uVar4 + 0xc1);
      *(undefined2 *)((int)param_3 + 0x1f7) = *(undefined2 *)(uVar4 + 0xd5);
      *(undefined2 *)((int)param_3 + 0x1ef) = *(undefined2 *)(uVar4 + 0xc9);
      *(undefined2 *)((int)param_3 + 0x1fb) = *(undefined2 *)(uVar4 + 0xcb);
      *(undefined2 *)((int)param_3 + 0x1f5) = *(undefined2 *)(uVar4 + 0xcd);
      *(undefined2 *)((int)param_3 + 499) = *(undefined2 *)(uVar4 + 0xcf);
      *(undefined2 *)((int)param_3 + 0x1ff) = *(undefined2 *)(uVar4 + 0xd1);
      *(undefined2 *)((int)param_3 + 0x1f9) = *(undefined2 *)(uVar4 + 0xd3);
      *(undefined1 *)(param_3 + 0xf7) = *(undefined1 *)(uVar4 + 0xd7);
      lv_dropdown_get_selected_str(uStack_434);
    }
  }
  if (param_2 == (byte *)0x0) {
    return;
  }
  iStack_438 = 0;
  iVar7 = FUN_0c5fd550(auStack_430,&iStack_438);
  iVar5 = iStack_438;
  if (iVar7 < 0) {
    return;
  }
  iVar7 = iVar7 + -7;
  iVar10 = iStack_438 + 7;
  if (iVar7 < 1) {
    bStack_439 = 0;
    uStack_434 = 0;
    FUN_0c5fd4d4(0,&bStack_439,&uStack_434);
    uStack_450 = uStack_434;
    uVar17 = 0;
    bVar16 = 0;
    uVar15 = 0;
    *param_4 = 0;
    bStack_44c = 0;
  }
  else {
    iVar8 = *(int *)(iStack_438 + 7);
    iVar14 = iVar8 * 0x12;
    while( true ) {
      iVar14 = iVar14 + 0x13;
      if ((iVar14 < 0) || (iVar7 < iVar14)) {
        FUN_0c130d20(3,0x2cc02924,0x2cbb0254,0x2cd45754,iVar14);
        return;
      }
      if (iVar7 <= iVar14) break;
      iVar11 = *(int *)(iVar10 + iVar14);
      iVar14 = iVar14 + iVar11 * 0x12;
      iVar8 = iVar8 + iVar11;
    }
    uVar6 = 0;
    bStack_439 = 0;
    uStack_434 = 0;
    FUN_0c5fd4d4(iVar8,&bStack_439,&uStack_434);
    uVar4 = uStack_434;
    uVar12 = (uint)bStack_439;
    bStack_44c = bStack_439;
    uStack_450 = uStack_434;
    *param_4 = 0;
    if (uVar12 != 0) {
      uVar17 = 0;
      bVar16 = 0;
      uVar15 = 0;
      iStack_458 = 0;
      bVar3 = false;
      bVar2 = false;
      do {
        puVar13 = (uint *)(iVar10 + iStack_458);
        FUN_0c5fd7c0(0,0,1);
        FUN_0c5fd6bc(0,0,1);
        if ((char)puVar13[2] < '\0') {
          if ((0x21 < ((byte)puVar13[2] & 0x7f)) && (!bVar2)) goto LAB_0c600d26;
          bVar18 = *param_4;
          uVar20 = (uint)bVar18;
          if (uVar20 < 100) {
            if (((byte)puVar13[2] & 0x7f) == 2) {
              iVar8 = 0;
            }
            else {
              iVar8 = uVar20 + 1;
            }
            *(int *)(param_4 + uVar20 * 4 + 4) = iVar8;
            iVar14 = *(int *)((int)puVar13 + 0xd) + *(int *)(param_4 + uVar20 * 4 + 0x194);
            *(int *)(param_4 + uVar20 * 4 + 0x194) = iVar14;
            iVar8 = *(int *)((int)puVar13 + 9) + *(int *)(param_4 + uVar20 * 4 + 0x4b4);
            *(int *)(param_4 + uVar20 * 4 + 0x4b4) = iVar8;
            if (*(ushort *)((int)puVar13 + 0x11) == 0) {
              uVar9 = FUN_0c5fd818(iVar8,iVar14,1000);
              *(undefined4 *)(param_4 + uVar20 * 4 + 0x324) = uVar9;
              bVar18 = *param_4;
            }
            else {
              *(uint *)(param_4 + uVar20 * 4 + 0x324) = (uint)*(ushort *)((int)puVar13 + 0x11);
            }
            *param_4 = bVar18 + 1;
          }
          bVar2 = true;
        }
        else {
          bVar18 = *param_4;
          *(int *)(param_4 + (uint)bVar18 * 4 + 0x194) =
               *(int *)(param_4 + (uint)bVar18 * 4 + 0x194) + *(int *)((int)puVar13 + 0xd);
          *(int *)(param_4 + (uint)bVar18 * 4 + 0x4b4) =
               *(int *)(param_4 + (uint)bVar18 * 4 + 0x4b4) + *(int *)((int)puVar13 + 9);
LAB_0c600d26:
          bVar2 = false;
        }
        iVar8 = iStack_458 + 0x13;
        if (*puVar13 != 0) {
          if (uVar12 <= uVar6) goto LAB_0c600e90;
          iVar8 = iStack_458 + 0x1a + iVar5;
          iVar14 = (int)(short)uVar6;
          pbVar21 = param_2 + uVar6;
          uVar20 = uVar15;
          uVar19 = 0;
          bVar18 = bVar16;
          while( true ) {
            while( true ) {
              *(undefined2 *)(param_2 + iVar14 * 2 + 2) = *(undefined2 *)(iVar8 + 10);
              *(ushort *)(param_2 + iVar14 * 2 + 0x82) = (ushort)*(byte *)(iVar8 + 9);
              bVar1 = *(byte *)(iVar8 + 1);
              pbVar21[0x101] = bVar1;
              bVar16 = bVar18;
              if (bVar18 < bVar1) {
                bVar16 = bVar1;
              }
              if (bVar18 < bVar1) {
                uVar17 = uVar20;
              }
              *(ushort *)(param_2 + iVar14 * 2 + 0x1ca) = (ushort)*(byte *)(iVar8 + 3);
              *(undefined2 *)(param_2 + iVar14 * 2 + 0x24a) = *(undefined2 *)(iVar8 + 0xc);
              *(undefined2 *)(param_2 + iVar14 * 2 + 0x2ca) = *(undefined2 *)(iVar8 + 0xe);
              *(undefined2 *)(param_2 + iVar14 * 2 + 0x34a) = *(undefined2 *)(iVar8 + 0x10);
              *(ushort *)(param_2 + iVar14 * 2 + 0x3ca) =
                   (ushort)*(byte *)(iVar8 + 6) << 3 | (ushort)(*(byte *)(iVar8 + 5) >> 5) |
                   (ushort)((*(byte *)(iVar8 + 7) & 3) << 0xb);
              bVar18 = bVar16;
              if ((!bVar3) && (uVar20 != uVar4 * (uVar20 / uVar4))) break;
              uVar6 = uVar6 + 1 & 0xff;
              if (uVar12 <= uVar6) {
                bVar3 = true;
                uVar6 = uVar12 - 1 & 0xff;
              }
              if (*puVar13 <= uVar19 + 1) goto LAB_0c600e72;
              iVar8 = iVar8 + 0x12;
              iVar14 = (int)(short)uVar6;
              pbVar21 = param_2 + uVar6;
              uVar20 = uVar20 + 1;
              uVar19 = uVar19 + 1;
            }
            uVar15 = uVar20 + 1;
            iVar8 = iVar8 + 0x12;
            if (*puVar13 <= uVar19 + 1) break;
            uVar20 = uVar15;
            uVar19 = uVar19 + 1;
            if (uVar12 <= uVar6) goto LAB_0c600dd4;
          }
LAB_0c600e72:
          uVar15 = uVar20 + 1;
          iVar8 = iStack_458 + 0x13 + (uVar19 + 1) * 0x12;
        }
        iStack_458 = iVar8;
        if ((iVar7 <= iStack_458) || (uVar12 <= uVar6)) goto LAB_0c600e90;
      } while( true );
    }
    uVar15 = 0;
    bVar16 = 0;
    uVar17 = 0;
  }
LAB_0c600dd6:
  param_2[0x80] = bStack_44c;
  param_2[0x100] = bStack_44c;
  *param_2 = bStack_44c;
  param_2[0x1c8] = bStack_44c;
  param_2[0x248] = bStack_44c;
  param_2[0x2c8] = bStack_44c;
  param_2[0x348] = bStack_44c;
  param_2[0x3c8] = bStack_44c;
  *(uint *)(param_2 + 0x140) = uVar15;
  *(uint *)(param_2 + 0xfc) = uVar15;
  *(uint *)(param_2 + 0x7c) = uVar15;
  param_2[0x144] = 0xff;
  FUN_0c5fd878(param_2 + 0x100,uStack_450,uVar17,bVar16);
  lv_dropdown_get_selected_str(iStack_438);
  return;
LAB_0c600e90:
  if (!bVar3) {
LAB_0c600dd4:
    bStack_44c = (byte)uVar6;
  }
  goto LAB_0c600dd6;
}


