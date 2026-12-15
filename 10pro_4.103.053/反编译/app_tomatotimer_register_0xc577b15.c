// app_tomatotimer_register @ 0xc577b15  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int app_tomatotimer_register(int *param_1,int *param_2)

{
  longlong lVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  uint extraout_r1;
  uint uVar9;
  undefined4 *extraout_r1_00;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined4 *puVar20;
  uint uVar21;
  undefined4 *puVar22;
  int iVar23;
  int iVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  undefined1 *puVar28;
  undefined1 *puStack_3c;
  uint uStack_30;
  
  iVar23 = *param_2;
  if (2 < *(byte *)(iVar23 + 2)) {
    uVar3 = (**(code **)(*param_1 + 0xc))();
    if (uVar3 == *(byte *)(*param_2 + 2)) {
      return 1;
    }
    func_0x0ca4ef40(6,0,_DAT_0c577e1c,_DAT_0c577e18,(uint)*(byte *)(*param_2 + 2),uVar3);
    iVar13 = param_2[3];
    iVar23 = iVar13;
    if (0x18 < iVar13) {
      iVar23 = *param_2;
    }
    if (iVar13 < 0x19) {
      return 0;
    }
    *(char *)(iVar23 + 2) = (char)uVar3;
    return 0;
  }
  if (*(byte *)(iVar23 + 2) != 2) {
    iVar23 = func_0x0c577750();
    return iVar23;
  }
  iVar13 = param_2[3];
  if (iVar13 < 0x19) {
    func_0x0ca4ef40(3,0,0x2cc31fe0,0x2cc31fd8);
    return -1;
  }
  if ((uint)(iVar23 + iVar13) < iVar23 + 0x4c0U) {
LAB_0c577f30:
    func_0x0ca4ef40(3,0,0x2cc31ff8,0x2cc31fd8);
    return -1;
  }
  iVar24 = 0;
  uVar3 = iVar23 + 0x4c0U;
  do {
    uVar21 = uVar3;
    iVar4 = func_0x0c57a578(*(undefined4 *)(uVar21 - 0x4a0),*(undefined4 *)(uVar21 - 0x49c));
    iVar5 = 0;
    if (iVar4 != 0) {
      iVar5 = 0;
      if (*(uint *)(iVar4 + 8) != 0) {
        if ((uint)(*(int *)(uVar21 - 0x49c) - *(int *)(uVar21 - 0x4a0)) < 0x1c20) {
          iVar5 = 0;
        }
        else {
          iVar5 = (*(uint *)(iVar4 + 8) & 0xffff) * 0xc;
        }
      }
    }
    iVar24 = iVar24 + iVar5 + 0x160;
    uVar3 = uVar21 + 0x4a8;
  } while (uVar21 + 0x4a8 <= (uint)(iVar23 + iVar13));
  if (iVar24 == 0) goto LAB_0c577f30;
  iVar23 = (uVar21 - iVar23) + -0x18;
  if (iVar13 + -0x18 != iVar23) {
    func_0x0ca4ef40(4,0,_DAT_0c577e20,_DAT_0c577e18,iVar23,iVar13 + -0x18);
  }
  puVar10 = (undefined1 *)*param_2;
  puVar14 = (undefined1 *)param_2[1];
  uVar3 = iVar24 + 0x18;
  uVar21 = (int)puVar14 - (int)puVar10;
  if (uVar3 <= uVar21) goto LAB_0c577c34;
  uVar19 = param_2[2] - (int)puVar14;
  if (uVar19 < uVar3 - uVar21) {
    if ((int)uVar3 < 0) {
      func_0x0ca47fd4();
      uVar12 = extraout_r1_00[2];
      uVar18 = extraout_r1_00[3];
      uVar6 = extraout_r1_00[1];
      *(undefined4 *)(uVar19 + 5) = *extraout_r1_00;
      *(undefined4 *)(uVar19 + 9) = uVar6;
      *(undefined4 *)(uVar19 + 0xd) = uVar12;
      *(undefined4 *)(uVar19 + 0x11) = uVar18;
      uVar6 = extraout_r1_00[5];
      *(undefined4 *)(uVar19 + 0x15) = extraout_r1_00[4];
      *(undefined4 *)(uVar19 + 0x19) = uVar6;
      return 0;
    }
    uVar19 = param_2[2] - (int)puVar10;
    if (uVar19 < 0x3fffffff) {
      uVar19 = uVar19 * 2;
      uVar9 = uVar3;
      if (uVar3 < uVar19) {
        uVar9 = uVar19;
      }
    }
    else {
      uVar9 = 0x7fffffff;
    }
    iVar23 = func_0x0c9c1e5c(uVar9);
    puVar10 = (undefined1 *)(iVar23 + uVar21);
    puVar14 = (undefined1 *)(iVar23 + uVar3);
    if (puVar10 != puVar14) {
      puVar7 = puVar10;
      do {
        if (puVar7 != (undefined1 *)0x0) {
          *puVar7 = 0;
        }
        puVar7 = puVar7 + 1;
      } while (puVar14 != puVar7);
    }
    puVar7 = (undefined1 *)*param_2;
    puVar28 = (undefined1 *)param_2[1];
    if (puVar28 != puVar7) {
      puVar11 = puVar10;
      puVar17 = puVar28;
      do {
        puVar17 = puVar17 + -1;
        puVar11 = puVar11 + -1;
        *puVar11 = *puVar17;
      } while (puVar7 != puVar17);
      puVar10 = puVar10 + ((int)puVar7 - (int)puVar28);
    }
    iVar13 = param_2[2];
    *param_2 = (int)puVar10;
    param_2[1] = (int)puVar14;
    param_2[2] = uVar9 + iVar23;
    if (puVar7 != (undefined1 *)0x0) {
      func_0x0c9c1eac(puVar7,iVar13 - (int)puVar7);
      puVar10 = (undefined1 *)*param_2;
      puVar14 = (undefined1 *)param_2[1];
    }
    uVar21 = (int)puVar14 - (int)puVar10;
    goto LAB_0c577c34;
  }
  puVar7 = puVar14 + (uVar3 - uVar21);
  if (puVar14 == (undefined1 *)0x0) {
    if (puVar7 != (undefined1 *)0x1) {
      puVar14 = (undefined1 *)0x1;
      goto LAB_0c577c20;
    }
  }
  else {
LAB_0c577c20:
    do {
      puVar10 = puVar14 + 1;
      *puVar14 = 0;
      puVar14 = puVar10;
    } while (puVar7 != puVar10);
    puVar10 = (undefined1 *)*param_2;
  }
  param_2[1] = (int)puVar7;
  uVar21 = (int)puVar7 - (int)puVar10;
LAB_0c577c34:
  if (uVar21 < 0x18) {
    uVar21 = 0x18;
  }
  puStack_3c = puVar10;
  if ((0x18 < param_2[3]) && (uVar19 = param_2[3] - 0x18, uVar19 <= uVar21 - 0x18)) {
    func_0x0c595c58(puVar10 + ((uVar21 - 0x18) - uVar19) + 0x18);
    puStack_3c = (undefined1 *)*param_2;
    puVar14 = puVar10 + ((uVar21 - 0x18) - uVar19) + 0x18 + 0x4a8;
    puVar22 = (undefined4 *)(puStack_3c + 0x18);
    puVar8 = (undefined4 *)((int)puVar22 + iVar24);
    if ((puVar14 <= puVar10 + uVar21) && (puStack_3c + 0x178 <= puVar8)) {
      puVar25 = (undefined4 *)0x0;
      puVar20 = (undefined4 *)0x0;
      uStack_30 = 0;
      do {
        uVar19 = (int)puVar25 - (int)puVar20;
        if (uVar19 < 0x4a8) {
          if (uStack_30 - (int)puVar25 < 0x4a8 - uVar19) {
            uVar9 = uStack_30 - (int)puVar20;
            if (uVar9 < 0x3fffffff) {
              uStack_30 = uVar9 * 2;
              if (uStack_30 < 0x4a8) {
                uStack_30 = 0x4a8;
              }
            }
            else {
              uStack_30 = 0x7fffffff;
            }
            iVar23 = func_0x0c9c1e5c(uStack_30);
            puVar26 = (undefined4 *)(uVar19 + iVar23);
            for (puVar15 = puVar26; puVar15 != (undefined4 *)(iVar23 + 0x4a8);
                puVar15 = (undefined4 *)((int)puVar15 + 1)) {
              if (puVar15 != (undefined4 *)0x0) {
                *(undefined1 *)puVar15 = 0;
              }
            }
            if (puVar25 != puVar20) {
              puVar15 = puVar25;
              puVar27 = puVar26;
              do {
                puVar15 = (undefined4 *)((int)puVar15 + -1);
                puVar27 = (undefined4 *)((int)puVar27 + -1);
                *(undefined1 *)puVar27 = *(undefined1 *)puVar15;
              } while (puVar15 != puVar20);
              puVar26 = (undefined4 *)((int)puVar26 + ((int)puVar20 - (int)puVar25));
            }
            if (puVar20 != (undefined4 *)0x0) {
              func_0x0c9c1eac(puVar20,uVar9);
            }
            uStack_30 = uStack_30 + iVar23;
            puVar20 = puVar26;
            puVar25 = (undefined4 *)(iVar23 + 0x4a8);
          }
          else {
            puVar15 = (undefined4 *)((0x4a8 - uVar19) + (int)puVar25);
            if (puVar25 == (undefined4 *)0x0) {
              if (puVar15 != (undefined4 *)0x1) {
                puVar25 = (undefined4 *)0x1;
                goto LAB_0c577cdc;
              }
            }
            else {
LAB_0c577cdc:
              do {
                puVar26 = (undefined4 *)((int)puVar25 + 1);
                *(undefined1 *)puVar25 = 0;
                puVar25 = puVar26;
              } while (puVar15 != puVar26);
            }
            puVar25 = puVar15;
          }
        }
        else if (uVar19 != 0x4a8) {
          puVar25 = puVar20 + 0x12a;
        }
        func_0x0c595e30(puVar20,puVar14 + -0x4a8,0x4a8);
        func_0x0c596e18(puVar22,0,0x160);
        *puVar22 = *puVar20;
        puVar22[1] = puVar20[1];
        puVar22[2] = puVar20[2];
        puVar22[3] = puVar20[3];
        *(undefined1 *)(puVar22 + 4) = *(undefined1 *)(puVar20 + 4);
        *(undefined1 *)((int)puVar22 + 0x11) = *(undefined1 *)((int)puVar20 + 0x11);
        *(undefined1 *)((int)puVar22 + 0x12) = *(undefined1 *)((int)puVar20 + 0x12);
        *(undefined1 *)((int)puVar22 + 0x13) = *(undefined1 *)((int)puVar20 + 0x13);
        *(undefined1 *)(puVar22 + 5) = *(undefined1 *)(puVar20 + 5);
        *(undefined1 *)((int)puVar22 + 0x15) = *(undefined1 *)((int)puVar20 + 0x15);
        *(undefined2 *)((int)puVar22 + 0x16) = *(undefined2 *)((int)puVar20 + 0x16);
        puVar22[6] = puVar20[6];
        uVar19 = puVar20[6];
        if (uVar19 < (uint)puVar20[2]) {
          lVar1 = (ulonglong)_DAT_0c577e24 * (ulonglong)(puVar20[2] - uVar19);
          uVar19 = (uint)lVar1;
          *(short *)(puVar22 + 7) = (short)((ulonglong)lVar1 >> 0x25);
        }
        *(undefined2 *)((int)puVar22 + 0x2a) = *(undefined2 *)(puVar20 + 7);
        *(undefined2 *)(puVar22 + 0xb) = *(undefined2 *)((int)puVar20 + 0x26);
        *(undefined2 *)((int)puVar22 + 0x2e) = *(undefined2 *)(puVar20 + 9);
        *(char *)(puVar22 + 0x55) = (char)*(undefined2 *)((int)puVar20 + 0x22);
        uVar9 = extraout_r1;
        if ((*(short *)((int)puVar20 + 0x22) != 0) &&
           (puVar22[0xc] = puVar20[0xb], *(short *)((int)puVar20 + 0x22) != 0)) {
          uVar16 = 1;
          do {
            *(undefined2 *)((int)puVar22 + uVar16 * 2 + 0x32) =
                 *(undefined2 *)(puVar20 + (uVar16 + 3) * 2 + 2);
            uVar9 = (uint)*(ushort *)((int)puVar20 + 0x22);
            uVar19 = uVar16 & 0xffff;
            if (uVar9 <= uVar19) break;
            uVar16 = uVar16 + 1;
          } while (uVar16 != 0x91);
        }
        puVar14 = puVar14 + 0x4a8;
        func_0x0c57a5c4(puVar22,uVar9,uVar19);
      } while ((puVar14 <= puVar10 + uVar21) &&
              (puVar15 = puVar22 + (uint)*(ushort *)((int)puVar22 + 0x1e) * 3 + 0xb0,
              puVar22 = puVar22 + (uint)*(ushort *)((int)puVar22 + 0x1e) * 3 + 0x58,
              puVar15 <= puVar8));
      func_0x0c9c1eac(puVar20,uStack_30 - (int)puVar20);
    }
  }
  uVar2 = (**(code **)(*param_1 + 0xc))(param_1);
  puStack_3c[0xe] = 0x60;
  uVar21 = uVar3 & ~((int)uVar3 >> 0x1f);
  puStack_3c[2] = uVar2;
  puStack_3c[0xf] = 1;
  param_2[3] = uVar21;
  uVar6 = (**(code **)(*param_1 + 0xc))(param_1);
  func_0x0ca4ef40(6,0,_DAT_0c577e28,_DAT_0c577e18,uVar6,iVar24,uVar21);
  return -(uint)((int)uVar3 < 1);
}


