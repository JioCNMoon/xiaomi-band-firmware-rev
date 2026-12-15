// app_tomatotimer_register_10 @ 0xc577b14  (thumb)

int app_tomatotimer_register_10(int *param_1,int *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  uint extraout_r1;
  undefined4 *extraout_r1_00;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined1 *puVar25;
  undefined1 *puStack_3c;
  uint uStack_30;
  
  iVar20 = *param_2;
  if (2 < *(byte *)(iVar20 + 2)) {
    uVar2 = (**(code **)(*param_1 + 0xc))();
    if (uVar2 == *(byte *)(*param_2 + 2)) {
      return 1;
    }
    FUN_0ca4ef40(6,0,0x2cc32060,0x2cc31fd8,(uint)*(byte *)(*param_2 + 2),uVar2);
    iVar10 = param_2[3];
    iVar20 = iVar10;
    if (0x18 < iVar10) {
      iVar20 = *param_2;
    }
    if (0x18 < iVar10) {
      *(char *)(iVar20 + 2) = (char)uVar2;
      return 0;
    }
    return 0;
  }
  if (*(byte *)(iVar20 + 2) != 2) {
    iVar20 = FUN_0c577750();
    return iVar20;
  }
  iVar10 = param_2[3];
  if (iVar10 < 0x19) {
    FUN_0ca4ef40(3,0,0x2cc31fe0,0x2cc31fd8);
    return -1;
  }
  if ((uint)(iVar20 + iVar10) < iVar20 + 0x4c0U) {
LAB_0c577f30:
    FUN_0ca4ef40(3,0,0x2cc31ff8,0x2cc31fd8);
    return -1;
  }
  iVar21 = 0;
  uVar2 = iVar20 + 0x4c0U;
  do {
    uVar18 = uVar2;
    uVar2 = FUN_0c57a578(*(undefined4 *)(uVar18 - 0x4a0),*(undefined4 *)(uVar18 - 0x49c));
    if ((uVar2 != 0) && (uVar2 = *(uint *)(uVar2 + 8), uVar2 != 0)) {
      if ((uint)(*(int *)(uVar18 - 0x49c) - *(int *)(uVar18 - 0x4a0)) < 0x1c20) {
        uVar2 = 0;
      }
      else {
        uVar2 = (uVar2 & 0xffff) * 0xc;
      }
    }
    iVar21 = iVar21 + uVar2 + 0x160;
    uVar2 = uVar18 + 0x4a8;
  } while (uVar18 + 0x4a8 <= (uint)(iVar20 + iVar10));
  if (iVar21 == 0) goto LAB_0c577f30;
  iVar20 = (uVar18 - iVar20) + -0x18;
  if (iVar10 + -0x18 != iVar20) {
    FUN_0ca4ef40(4,0,0x2cc32010,0x2cc31fd8,iVar20,iVar10 + -0x18);
  }
  puVar7 = (undefined1 *)*param_2;
  puVar11 = (undefined1 *)param_2[1];
  uVar2 = iVar21 + 0x18;
  uVar18 = (int)puVar11 - (int)puVar7;
  if (uVar2 <= uVar18) goto LAB_0c577c34;
  uVar16 = param_2[2] - (int)puVar11;
  if (uVar16 < uVar2 - uVar18) {
    if ((int)uVar2 < 0) {
      FUN_0ca47fd4();
      uVar9 = extraout_r1_00[2];
      uVar15 = extraout_r1_00[3];
      uVar3 = extraout_r1_00[1];
      *(undefined4 *)(uVar16 + 5) = *extraout_r1_00;
      *(undefined4 *)(uVar16 + 9) = uVar3;
      *(undefined4 *)(uVar16 + 0xd) = uVar9;
      *(undefined4 *)(uVar16 + 0x11) = uVar15;
      uVar3 = extraout_r1_00[5];
      *(undefined4 *)(uVar16 + 0x15) = extraout_r1_00[4];
      *(undefined4 *)(uVar16 + 0x19) = uVar3;
      return 0;
    }
    uVar16 = param_2[2] - (int)puVar7;
    if (uVar16 < 0x3fffffff) {
      uVar16 = uVar16 * 2;
      uVar13 = uVar2;
      if (uVar2 < uVar16) {
        uVar13 = uVar16;
      }
    }
    else {
      uVar13 = 0x7fffffff;
    }
    iVar20 = FUN_0c9c1e5c(uVar13);
    puVar5 = (undefined1 *)(iVar20 + uVar2);
    puVar7 = (undefined1 *)(iVar20 + uVar18);
    for (puVar11 = puVar7; puVar11 != puVar5; puVar11 = puVar11 + 1) {
      if (puVar11 != (undefined1 *)0x0) {
        *puVar11 = 0;
      }
    }
    puVar4 = (undefined1 *)*param_2;
    puVar25 = (undefined1 *)param_2[1];
    puVar8 = puVar7;
    puVar11 = puVar25;
    if (puVar25 != puVar4) {
      do {
        puVar11 = puVar11 + -1;
        puVar8[-1] = *puVar11;
        puVar8 = puVar8 + -1;
      } while (puVar4 != puVar11);
      puVar7 = puVar7 + ((int)puVar4 - (int)puVar25);
    }
    iVar10 = param_2[2];
    *param_2 = (int)puVar7;
    param_2[1] = (int)puVar5;
    param_2[2] = uVar13 + iVar20;
    if (puVar4 != (undefined1 *)0x0) {
      FUN_0c9c1eac(puVar4,iVar10 - (int)puVar4);
      puVar7 = (undefined1 *)*param_2;
      puVar5 = (undefined1 *)param_2[1];
    }
    uVar18 = (int)puVar5 - (int)puVar7;
    goto LAB_0c577c34;
  }
  puVar5 = puVar11 + (uVar2 - uVar18);
  if (puVar11 == (undefined1 *)0x0) {
    if (puVar5 != (undefined1 *)0x1) {
      puVar11 = (undefined1 *)0x1;
      goto LAB_0c577c20;
    }
  }
  else {
LAB_0c577c20:
    do {
      puVar7 = puVar11 + 1;
      *puVar11 = 0;
      puVar11 = puVar7;
    } while (puVar5 != puVar7);
    puVar7 = (undefined1 *)*param_2;
  }
  param_2[1] = (int)puVar5;
  uVar18 = (int)puVar5 - (int)puVar7;
LAB_0c577c34:
  if (uVar18 < 0x18) {
    uVar18 = 0x18;
  }
  puStack_3c = puVar7;
  if ((0x18 < param_2[3]) && (uVar16 = param_2[3] - 0x18, uVar16 <= uVar18 - 0x18)) {
    func_0x0c595c58(puVar7 + ((uVar18 - 0x18) - uVar16) + 0x18);
    puStack_3c = (undefined1 *)*param_2;
    puVar11 = puVar7 + ((uVar18 - 0x18) - uVar16) + 0x18 + 0x4a8;
    puVar19 = (undefined4 *)(puStack_3c + 0x18);
    puVar6 = (undefined4 *)((int)puVar19 + iVar21);
    if ((puVar11 <= puVar7 + uVar18) && (puStack_3c + 0x178 <= puVar6)) {
      puVar17 = (undefined4 *)0x0;
      uStack_30 = 0;
      puVar22 = (undefined4 *)0x0;
      do {
        uVar16 = (int)puVar22 - (int)puVar17;
        if (uVar16 < 0x4a8) {
          if (uStack_30 - (int)puVar22 < 0x4a8 - uVar16) {
            uVar13 = uStack_30 - (int)puVar17;
            if (uVar13 < 0x3fffffff) {
              uStack_30 = uVar13 * 2;
              if (uStack_30 < 0x4a8) {
                uStack_30 = 0x4a8;
              }
            }
            else {
              uStack_30 = 0x7fffffff;
            }
            iVar20 = FUN_0c9c1e5c(uStack_30);
            puVar23 = (undefined4 *)(uVar16 + iVar20);
            for (puVar12 = puVar23; puVar12 != (undefined4 *)(iVar20 + 0x4a8);
                puVar12 = (undefined4 *)((int)puVar12 + 1)) {
              if (puVar12 != (undefined4 *)0x0) {
                *(undefined1 *)puVar12 = 0;
              }
            }
            puVar12 = puVar22;
            puVar24 = puVar23;
            if (puVar22 != puVar17) {
              do {
                puVar12 = (undefined4 *)((int)puVar12 + -1);
                *(undefined1 *)((int)puVar24 + -1) = *(undefined1 *)puVar12;
                puVar24 = (undefined4 *)((int)puVar24 + -1);
              } while (puVar12 != puVar17);
              puVar23 = (undefined4 *)((int)puVar23 + ((int)puVar17 - (int)puVar22));
            }
            if (puVar17 != (undefined4 *)0x0) {
              FUN_0c9c1eac(puVar17,uVar13);
            }
            uStack_30 = uStack_30 + iVar20;
            puVar17 = puVar23;
            puVar12 = (undefined4 *)(iVar20 + 0x4a8);
          }
          else {
            puVar12 = (undefined4 *)((0x4a8 - uVar16) + (int)puVar22);
            if (puVar22 == (undefined4 *)0x0) {
              if (puVar12 == (undefined4 *)0x1) goto LAB_0c577cea;
              puVar22 = (undefined4 *)0x1;
            }
            do {
              puVar23 = (undefined4 *)((int)puVar22 + 1);
              *(undefined1 *)puVar22 = 0;
              puVar22 = puVar23;
            } while (puVar12 != puVar23);
          }
        }
        else {
          puVar12 = puVar22;
          if (uVar16 != 0x4a8) {
            puVar12 = puVar17 + 0x12a;
          }
        }
LAB_0c577cea:
        func_0x0c595e30(puVar17,puVar11 + -0x4a8,0x4a8);
        func_0x0c596e18(puVar19,0,0x160);
        *puVar19 = *puVar17;
        puVar19[1] = puVar17[1];
        puVar19[2] = puVar17[2];
        puVar19[3] = puVar17[3];
        *(undefined1 *)(puVar19 + 4) = *(undefined1 *)(puVar17 + 4);
        *(undefined1 *)((int)puVar19 + 0x11) = *(undefined1 *)((int)puVar17 + 0x11);
        *(undefined1 *)((int)puVar19 + 0x12) = *(undefined1 *)((int)puVar17 + 0x12);
        *(undefined1 *)((int)puVar19 + 0x13) = *(undefined1 *)((int)puVar17 + 0x13);
        *(undefined1 *)(puVar19 + 5) = *(undefined1 *)(puVar17 + 5);
        *(undefined1 *)((int)puVar19 + 0x15) = *(undefined1 *)((int)puVar17 + 0x15);
        *(undefined2 *)((int)puVar19 + 0x16) = *(undefined2 *)((int)puVar17 + 0x16);
        puVar19[6] = puVar17[6];
        uVar16 = puVar17[6];
        if (uVar16 < (uint)puVar17[2]) {
          uVar13 = puVar17[2] - uVar16;
          uVar16 = uVar13 * -0x77777777;
          *(short *)(puVar19 + 7) = (short)(uVar13 / 0x3c);
        }
        *(undefined2 *)((int)puVar19 + 0x2a) = *(undefined2 *)(puVar17 + 7);
        *(undefined2 *)(puVar19 + 0xb) = *(undefined2 *)((int)puVar17 + 0x26);
        *(undefined2 *)((int)puVar19 + 0x2e) = *(undefined2 *)(puVar17 + 9);
        *(char *)(puVar19 + 0x55) = (char)*(undefined2 *)((int)puVar17 + 0x22);
        uVar13 = extraout_r1;
        if ((*(short *)((int)puVar17 + 0x22) != 0) &&
           (puVar19[0xc] = puVar17[0xb], *(short *)((int)puVar17 + 0x22) != 0)) {
          uVar14 = 1;
          do {
            *(undefined2 *)((int)puVar19 + uVar14 * 2 + 0x32) =
                 *(undefined2 *)(puVar17 + (uVar14 + 3) * 2 + 2);
            uVar13 = (uint)*(ushort *)((int)puVar17 + 0x22);
            uVar16 = uVar14 & 0xffff;
            if (uVar13 <= uVar16) break;
            uVar14 = uVar14 + 1;
          } while (uVar14 != 0x91);
        }
        puVar11 = puVar11 + 0x4a8;
        FUN_0c57a5c4(puVar19,uVar13,uVar16);
      } while ((puVar11 <= puVar7 + uVar18) &&
              (puVar23 = puVar19 + (uint)*(ushort *)((int)puVar19 + 0x1e) * 3 + 0xb0,
              puVar19 = puVar19 + (uint)*(ushort *)((int)puVar19 + 0x1e) * 3 + 0x58,
              puVar22 = puVar12, puVar23 <= puVar6));
      FUN_0c9c1eac(puVar17,uStack_30 - (int)puVar17);
    }
  }
  uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
  puStack_3c[0xe] = 0x60;
  uVar18 = uVar2 & ~((int)uVar2 >> 0x1f);
  puStack_3c[2] = uVar1;
  puStack_3c[0xf] = 1;
  param_2[3] = uVar18;
  uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
  FUN_0ca4ef40(6,0,0x2cc3203c,0x2cc31fd8,uVar3,iVar21,uVar18);
  return -(uint)((int)uVar2 < 1);
}


