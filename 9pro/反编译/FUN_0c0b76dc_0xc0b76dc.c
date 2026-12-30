// FUN_0c0b76dc @ 0xc0b76dc  (thumb)

int FUN_0c0b76dc(int param_1,int *param_2)

{
  undefined2 uVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint *puVar19;
  ushort *puVar20;
  undefined2 *puVar21;
  undefined4 *puVar22;
  uint uVar23;
  bool bVar24;
  int iStack_60;
  undefined1 auStack_5c [4];
  int iStack_58;
  undefined1 auStack_54 [4];
  ushort uStack_50;
  ushort uStack_4e;
  ushort uStack_4a;
  ushort uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined2 uStack_34;
  ushort uStack_32;
  
  iVar16 = 0;
  uVar8 = *(undefined4 *)(param_1 + 100);
  iVar15 = *(int *)(param_1 + 0x68);
  iStack_60 = 0;
  func_0x0c4349c0(auStack_54,0,0x10);
  puVar19 = *(uint **)(param_1 + 0x2e0);
  if (puVar19 == (uint *)0x0) {
    iStack_60 = (**(code **)(param_1 + 0x204))(param_1,0x67766172,iVar15,auStack_5c);
    if ((iStack_60 != 0) &&
       (iStack_60 = (**(code **)(param_1 + 0x204))(param_1,0x43464632,iVar15,auStack_5c),
       iStack_60 != 0)) {
      return iStack_60;
    }
    iStack_60 = (**(code **)(param_1 + 0x204))(param_1,0x66766172,iVar15,auStack_5c);
    if (iStack_60 != 0) {
      return iStack_60;
    }
    iVar16 = *(int *)(iVar15 + 8);
    iStack_60 = FUN_0c0b6de8(iVar15,0x2c636d84,auStack_54);
    if (iStack_60 != 0) {
      return iStack_60;
    }
    uVar17 = (uint)uStack_4e;
    puVar2 = (uint *)lv_chart_get_point_pos_by_id(uVar8,0x50,&iStack_60);
    *(uint **)(param_1 + 0x2e0) = puVar2;
    if (iStack_60 != 0) {
      return iStack_60;
    }
    uVar23 = (uint)uStack_4e;
    bVar24 = uVar17 * 4 + 6 == (uint)uStack_48;
    *puVar2 = uVar23;
  }
  else {
    uVar23 = *puVar19;
    bVar24 = false;
  }
  uVar17 = (uint)*(ushort *)(param_1 + 0xe);
  uVar9 = uVar23 * 2 + 3 & 0xfffffffc;
  iVar10 = uVar17 * 0xc;
  iVar11 = uVar17 * uVar23 * 4;
  if (puVar19 != (uint *)0x0) goto LAB_0c0b7a96;
  iVar6 = uVar23 * 4;
  *(uint *)(*(int *)(param_1 + 0x2e0) + 0x10) = iVar10 + 0x14 + uVar23 * 0x1d + uVar9 + iVar11;
  puVar19 = (uint *)lv_chart_get_point_pos_by_id
                              (uVar8,*(undefined4 *)(*(int *)(param_1 + 0x2e0) + 0x10),&iStack_60);
  if (iStack_60 != 0) {
    return iStack_60;
  }
  *(uint **)(*(int *)(param_1 + 0x2e0) + 0xc) = puVar19;
  puVar19[1] = 0xffffffff;
  *puVar19 = uVar23;
  puVar19[2] = uVar17;
  uVar12 = uVar9 + 0x14 + (int)puVar19;
  puVar19[3] = uVar12;
  uVar12 = uVar12 + uVar23 * 0x18;
  puVar19[4] = uVar12;
  iVar13 = uVar12 + iVar10;
  for (uVar12 = 0; uVar7 = puVar19[4], uVar12 != uVar17; uVar12 = uVar12 + 1) {
    *(int *)(uVar7 + uVar12 * 0xc) = iVar13;
    iVar13 = iVar13 + iVar6;
  }
  for (uVar12 = 0; uVar12 != uVar23; uVar12 = uVar12 + 1) {
    *(uint *)(puVar19[3] + uVar12 * 0x18) = uVar12 * 5 + uVar7 + iVar10 + iVar11;
  }
  iVar16 = FUN_0c0b61a8(iVar15,(uint)uStack_50 + iVar16);
  if (iVar16 != 0) {
    return iVar16;
  }
  puVar21 = (undefined2 *)((int)puVar19 + 0x12);
  piVar14 = (int *)puVar19[3];
  for (uVar12 = 0; iStack_60 = 0, uVar12 != uVar23; uVar12 = uVar12 + 1) {
    iVar16 = FUN_0c0b6de8(iVar15,0x2c636da8,&iStack_44);
    if (iVar16 != 0) {
      return iVar16;
    }
    piVar14[4] = iStack_44;
    piVar14[1] = iStack_40;
    piVar14[2] = iStack_3c;
    piVar14[3] = iStack_38;
    piVar14[5] = (uint)uStack_32;
    *(char *)*piVar14 = (char)((uint)iStack_44 >> 0x18);
    *(char *)(*piVar14 + 1) = (char)*(undefined2 *)((int)piVar14 + 0x12);
    *(char *)(*piVar14 + 2) = (char)((uint)piVar14[4] >> 8);
    *(char *)(*piVar14 + 3) = (char)piVar14[4];
    *(undefined1 *)(*piVar14 + 4) = 0;
    puVar21 = puVar21 + 1;
    *puVar21 = uStack_34;
    iVar16 = piVar14[2];
    if ((iVar16 < piVar14[1]) || (piVar14[3] < iVar16)) {
      piVar14[1] = iVar16;
      piVar14[3] = iVar16;
    }
    piVar14 = piVar14 + 6;
  }
  iVar16 = *(int *)(param_1 + 0x2e0);
  uVar3 = FUN_0c0b6396(uVar8,4,0,uVar17 * uVar23,0,&iStack_60);
  *(undefined4 *)(iVar16 + 0x14) = uVar3;
  if (iStack_60 != 0) {
    return iStack_60;
  }
  if ((uStack_4a != 0) && (*(char *)(*(int *)(param_1 + 0x2e0) + 0x18) == '\0')) {
    uVar3 = *(undefined4 *)(iVar15 + 8);
    FUN_0c0b6fc8(param_1);
    iStack_60 = FUN_0c0b61a8(iVar15,uVar3);
    if (iStack_60 != 0) {
      return iStack_60;
    }
  }
  uVar12 = 0;
  iVar16 = *(int *)(*(int *)(param_1 + 0x2e0) + 0x14);
  if (bVar24) {
    iVar13 = 6;
  }
  else {
    iVar13 = 4;
  }
  piVar14 = (int *)puVar19[4];
  while( true ) {
    if (uStack_4a <= uVar12) break;
    iStack_60 = FUN_0c0b6cf8(iVar15,iVar13 + iVar6);
    if (iStack_60 != 0) {
      return iStack_60;
    }
    iVar5 = FUN_0c0b624c(iVar15);
    piVar14[1] = iVar5;
    FUN_0c0b624c(iVar15);
    iVar5 = *piVar14;
    for (uVar7 = 0; uVar7 != uVar23; uVar7 = uVar7 + 1) {
      uVar3 = FUN_0c0b626c(iVar15);
      *(undefined4 *)(iVar5 + uVar7 * 4) = uVar3;
    }
    if (bVar24) {
      iVar5 = FUN_0c0b624c(iVar15);
    }
    else {
      iVar5 = 0xffff;
    }
    piVar14[2] = iVar5;
    FUN_0c476cc6(*(undefined4 *)(param_1 + 0x2e0),uVar23,*piVar14,iVar16);
    iVar16 = iVar16 + iVar6;
    uVar12 = uVar12 + 1;
    FUN_0c0b6dca(iVar15);
    piVar14 = piVar14 + 3;
  }
  if (uStack_4a != uVar17) {
    iVar16 = *(int *)(param_1 + 0x21c);
    iVar15 = (**(code **)(iVar16 + 0xa4))(param_1,0x11,&iStack_44,&iStack_58);
    if (iVar15 == 0) {
      iVar15 = (**(code **)(iVar16 + 0xa4))(param_1,2,&iStack_44,&iStack_58);
      if (iVar15 == 0) goto LAB_0c0b790c;
      uVar3 = 2;
    }
    else {
      uVar3 = 0x11;
    }
    iVar15 = (**(code **)(iVar16 + 0xa4))(param_1,6,&iStack_44,&iStack_58);
    if (iVar15 != 0) {
      uVar17 = puVar19[4];
      iVar15 = uVar17 + (uint)uStack_4a * 0xc;
      *(undefined4 *)(iVar15 + 4) = uVar3;
      *(undefined4 *)(iVar15 + 8) = 6;
      iVar15 = *(int *)(uVar17 + (uint)uStack_4a * 0xc);
      uVar17 = puVar19[3];
      for (uVar12 = 0; uVar12 != uVar23; uVar12 = uVar12 + 1) {
        puVar18 = (undefined4 *)(uVar17 + 8);
        uVar17 = uVar17 + 0x18;
        *(undefined4 *)(iVar15 + uVar12 * 4) = *puVar18;
      }
    }
  }
LAB_0c0b790c:
  iVar15 = *(int *)(param_1 + 0x68);
  uVar3 = *(undefined4 *)(iVar15 + 0x1c);
  iVar16 = *(int *)(param_1 + 0x2e0);
  iStack_58 = (**(code **)(param_1 + 0x204))(param_1,0x4d564152,iVar15,&iStack_44);
  if (iStack_58 == 0) {
    iVar13 = *(int *)(iVar15 + 8);
    iVar6 = FUN_0c0b62d2(iVar15,&iStack_58);
    if (((iStack_58 == 0) && (iStack_58 = FUN_0c0b61cc(iVar15,2), iStack_58 == 0)) && (iVar6 == 1))
    {
      uVar4 = lv_chart_get_point_pos_by_id(uVar3,0x1c,&iStack_58);
      *(undefined4 *)(iVar16 + 0x38) = uVar4;
      if ((iStack_58 == 0) && (iStack_58 = FUN_0c0b61cc(iVar15,4), iStack_58 == 0)) {
        puVar21 = *(undefined2 **)(iVar16 + 0x38);
        uVar1 = FUN_0c0b62d2(iVar15,&iStack_58);
        *puVar21 = uVar1;
        if ((iStack_58 == 0) && (iVar6 = FUN_0c0b62d2(iVar15,&iStack_58), iStack_58 == 0)) {
          uVar4 = *(undefined4 *)(iVar15 + 8);
          iStack_58 = FUN_0c0b70fc(param_1,iVar13 + iVar6,*(int *)(iVar16 + 0x38) + 4);
          if (iStack_58 == 0) {
            puVar21 = *(undefined2 **)(iVar16 + 0x38);
            uVar3 = FUN_0c0b6396(uVar3,0xc,0,*puVar21,0,&iStack_58);
            *(undefined4 *)(puVar21 + 0xc) = uVar3;
            if (((iStack_58 == 0) && (iStack_58 = FUN_0c0b61a8(iVar15,uVar4), iStack_58 == 0)) &&
               (iStack_58 = FUN_0c0b6cf8(iVar15,(uint)**(ushort **)(iVar16 + 0x38) << 3),
               iStack_58 == 0)) {
              puVar20 = *(ushort **)(iVar16 + 0x38);
              puVar18 = *(undefined4 **)(puVar20 + 0xc);
              puVar22 = puVar18 + (uint)*puVar20 * 3;
              for (; puVar18 < puVar22; puVar18 = puVar18 + 3) {
                uVar3 = FUN_0c0b626c(iVar15);
                *puVar18 = uVar3;
                uVar1 = FUN_0c0b624c(iVar15);
                *(undefined2 *)(puVar18 + 1) = uVar1;
                uVar17 = FUN_0c0b624c(iVar15);
                *(short *)((int)puVar18 + 6) = (short)uVar17;
                if ((*(uint *)(puVar20 + 2) <= (uint)*(ushort *)(puVar18 + 1)) ||
                   (*(uint *)(*(int *)(puVar20 + 4) + (uint)*(ushort *)(puVar18 + 1) * 0x10) <=
                    uVar17)) {
                  iStack_58 = 8;
                  break;
                }
              }
              FUN_0c0b6dca(iVar15);
              if (iStack_58 == 0) {
                puVar18 = *(undefined4 **)(*(ushort **)(iVar16 + 0x38) + 0xc);
                puVar22 = puVar18 + (uint)**(ushort **)(iVar16 + 0x38) * 3;
                for (; puVar18 < puVar22; puVar18 = puVar18 + 3) {
                  puVar21 = (undefined2 *)FUN_0c0b431c(param_1,*puVar18);
                  if (puVar21 != (undefined2 *)0x0) {
                    *(undefined2 *)(puVar18 + 2) = *puVar21;
                  }
                }
                *(uint *)(param_1 + 0x2e4) = *(uint *)(param_1 + 0x2e4) | 0x100;
              }
            }
          }
        }
      }
    }
  }
LAB_0c0b7a96:
  if ((param_2 != (int *)0x0) &&
     (iVar15 = lv_chart_get_point_pos_by_id
                         (uVar8,*(undefined4 *)(*(int *)(param_1 + 0x2e0) + 0x10),&iStack_60),
     iStack_60 == 0)) {
    func_0x0c4349f0(iVar15,*(undefined4 *)(*(int *)(param_1 + 0x2e0) + 0xc),
                    *(undefined4 *)(*(int *)(param_1 + 0x2e0) + 0x10));
    iVar16 = uVar9 + 0x14 + iVar15;
    *(int *)(iVar15 + 0xc) = iVar16;
    iVar16 = iVar16 + uVar23 * 0x18;
    *(int *)(iVar15 + 0x10) = iVar16;
    iVar16 = iVar16 + iVar10;
    for (uVar17 = 0; uVar17 < *(uint *)(iVar15 + 8); uVar17 = uVar17 + 1) {
      *(int *)(*(int *)(iVar15 + 0x10) + uVar17 * 0xc) = iVar16;
      iVar16 = iVar16 + uVar23 * 4;
    }
    iVar10 = *(int *)(iVar15 + 0x10) + iVar10 + iVar11;
    iVar16 = uVar23 * 5 + iVar10;
    piVar14 = *(int **)(iVar15 + 0xc);
    for (; iVar10 != iVar16; iVar10 = iVar10 + 5) {
      iVar11 = piVar14[4];
      *piVar14 = iVar10;
      if (iVar11 == 0x77676874) {
        *piVar14 = 0x2c740ef8;
      }
      else if (iVar11 == 0x77647468) {
        *piVar14 = 0x2c7410d1;
      }
      else if (iVar11 == 0x6f70737a) {
        *piVar14 = 0x2c6361c5;
      }
      else if (iVar11 == 0x736c6e74) {
        *piVar14 = 0x2c6361d1;
      }
      piVar14 = piVar14 + 6;
    }
    *param_2 = iVar15;
  }
  return iStack_60;
}


