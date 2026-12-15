// anim_throw_x_ready_cb @ 0xc57b39d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * anim_throw_x_ready_cb(int *param_1,int *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined4 *puVar24;
  undefined1 *puVar25;
  undefined1 auStack_5a [14];
  undefined1 *puStack_4c;
  uint uStack_38;
  undefined4 *puStack_34;
  
  puVar14 = (undefined1 *)*param_2;
  if (1 < (byte)puVar14[2]) {
    uVar2 = (**(code **)(*param_1 + 0xc))();
    if (*(byte *)(*param_2 + 2) == uVar2) {
      return (undefined1 *)0x1;
    }
    func_0x0ca4ef40(6,0,_DAT_0c57b6c4,_DAT_0c57b6c0,(uint)*(byte *)(*param_2 + 2),uVar2);
    if (0x18 < param_2[3]) {
      *(char *)(*param_2 + 2) = (char)uVar2;
    }
    return (undefined1 *)0x0;
  }
  if (puVar14[2] == 0) {
    return (undefined1 *)0xffffffff;
  }
  if (param_2[3] < 0x19) {
    func_0x0ca4ef40(3,0,0x2cc31fe0,0x2cc31fd8);
    return (undefined1 *)0xffffffff;
  }
  uVar2 = param_2[3] - 0x18;
  uVar9 = (uint)((ulonglong)_DAT_0c57b6c8 * (ulonglong)uVar2 >> 0x29);
  iVar16 = uVar9 * 0x4a4;
  uVar9 = uVar9 * 0x32c;
  if (iVar16 == 0) {
    func_0x0ca4ef40(3,0,0x2cc31ff8,0x2cc31fd8);
    return (undefined1 *)0xffffffff;
  }
  if (uVar2 != uVar9) {
    func_0x0ca4ef40(4,0,_DAT_0c57b6cc,_DAT_0c57b6c0,uVar9,uVar2);
    puVar14 = (undefined1 *)*param_2;
  }
  uVar2 = iVar16 + 0x18;
  puVar10 = (undefined1 *)param_2[1];
  uVar9 = (int)puVar10 - (int)puVar14;
  if (uVar2 <= uVar9) goto LAB_0c57b46a;
  if ((uint)(param_2[2] - (int)puVar10) < uVar2 - uVar9) {
    if ((int)uVar2 < 0) {
      func_0x0ca47fd4();
      func_0x0c56ff9c(auStack_5a + -5,_DAT_0c57b8b0);
      return auStack_5a + -5;
    }
    uVar11 = param_2[2] - (int)puVar14;
    if (uVar11 < 0x3fffffff) {
      uVar11 = uVar11 * 2;
      uVar22 = uVar2;
      if (uVar2 < uVar11) {
        uVar22 = uVar11;
      }
    }
    else {
      uVar22 = 0x7fffffff;
    }
    iVar3 = func_0x0c9c1e5c(uVar22);
    puVar14 = (undefined1 *)(iVar3 + uVar9);
    puVar10 = (undefined1 *)(iVar3 + uVar2);
    if (puVar14 != puVar10) {
      puVar5 = puVar14;
      do {
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = 0;
        }
        puVar5 = puVar5 + 1;
      } while (puVar5 != puVar10);
    }
    puVar5 = (undefined1 *)*param_2;
    puVar25 = (undefined1 *)param_2[1];
    if (puVar25 != puVar5) {
      puVar13 = puVar14;
      puVar15 = puVar25;
      do {
        puVar15 = puVar15 + -1;
        puVar13 = puVar13 + -1;
        *puVar13 = *puVar15;
      } while (puVar15 != puVar5);
      puVar14 = puVar14 + ((int)puVar5 - (int)puVar25);
    }
    iVar8 = param_2[2];
    *param_2 = (int)puVar14;
    param_2[1] = (int)puVar10;
    param_2[2] = uVar22 + iVar3;
    if (puVar5 != (undefined1 *)0x0) {
      func_0x0c9c1eac(puVar5,iVar8 - (int)puVar5);
      puVar14 = (undefined1 *)*param_2;
      puVar10 = (undefined1 *)param_2[1];
    }
    uVar9 = (int)puVar10 - (int)puVar14;
    goto LAB_0c57b46a;
  }
  puVar5 = puVar10 + (uVar2 - uVar9);
  if (puVar10 == (undefined1 *)0x0) {
    if (puVar5 != (undefined1 *)0x1) {
      puVar10 = (undefined1 *)0x1;
      goto LAB_0c57b456;
    }
  }
  else {
LAB_0c57b456:
    do {
      puVar14 = puVar10 + 1;
      *puVar10 = 0;
      puVar10 = puVar14;
    } while (puVar5 != puVar14);
    puVar14 = (undefined1 *)*param_2;
  }
  param_2[1] = (int)puVar5;
  uVar9 = (int)puVar5 - (int)puVar14;
LAB_0c57b46a:
  if (uVar9 < 0x18) {
    uVar9 = 0x18;
  }
  puStack_4c = puVar14;
  if ((0x18 < param_2[3]) && (uVar11 = param_2[3] - 0x18, uVar11 <= uVar9 - 0x18)) {
    iVar3 = func_0x0c595c58(puVar14 + ((uVar9 - 0x18) - uVar11) + 0x18);
    puStack_4c = (undefined1 *)*param_2;
    if (((undefined1 *)(iVar3 + 0x32c) <= puVar14 + uVar9) &&
       (puStack_4c + 0x4bc <= puStack_4c + uVar2)) {
      puVar10 = (undefined1 *)(iVar3 + 0x658);
      puVar20 = (undefined4 *)0x0;
      puVar19 = (undefined4 *)0x0;
      puVar17 = (undefined4 *)(puStack_4c + 0x33c);
      puVar18 = (undefined4 *)(puStack_4c + 0x3c);
      uStack_38 = 0;
      do {
        uVar11 = (int)puVar20 - (int)puVar19;
        if (uVar11 < 0x32c) {
          if (uStack_38 - (int)puVar20 < 0x32c - uVar11) {
            uVar22 = uStack_38 - (int)puVar19;
            if (uVar22 < 0x3fffffff) {
              uStack_38 = uVar22 * 2;
              if (uStack_38 < 0x32c) {
                uStack_38 = 0x32c;
              }
            }
            else {
              uStack_38 = 0x7fffffff;
            }
            iVar3 = func_0x0c9c1e5c();
            puStack_34 = (undefined4 *)(iVar3 + uVar11);
            puVar12 = (undefined4 *)(iVar3 + 0x32c);
            if (puStack_34 != puVar12) {
              puVar21 = puStack_34;
              do {
                if (puVar21 != (undefined4 *)0x0) {
                  *(undefined1 *)puVar21 = 0;
                }
                puVar21 = (undefined4 *)((int)puVar21 + 1);
              } while (puVar21 != puVar12);
            }
            if (puVar20 != puVar19) {
              puVar21 = puVar20;
              puVar24 = puStack_34;
              do {
                puVar21 = (undefined4 *)((int)puVar21 + -1);
                puVar24 = (undefined4 *)((int)puVar24 + -1);
                *(undefined1 *)puVar24 = *(undefined1 *)puVar21;
              } while (puVar21 != puVar19);
              puStack_34 = (undefined4 *)((int)puStack_34 + ((int)puVar19 - (int)puVar20));
            }
            if (puVar19 != (undefined4 *)0x0) {
              func_0x0c9c1eac(puVar19,uVar22);
            }
            uStack_38 = iVar3 + uStack_38;
            puVar19 = puStack_34;
            puVar20 = puVar12;
          }
          else {
            puVar12 = (undefined4 *)((int)puVar20 + (0x32c - uVar11));
            if (puVar20 == (undefined4 *)0x0) {
              if (puVar12 != (undefined4 *)0x1) {
                puVar20 = (undefined4 *)0x1;
                goto LAB_0c57b530;
              }
            }
            else {
LAB_0c57b530:
              do {
                puVar21 = (undefined4 *)((int)puVar20 + 1);
                *(undefined1 *)puVar20 = 0;
                puVar20 = puVar21;
              } while (puVar12 != puVar21);
            }
            puVar20 = puVar12;
          }
        }
        else if (uVar11 != 0x32c) {
          puVar20 = puVar19 + 0xcb;
        }
        func_0x0c595e30(puVar19,puVar10 + -0x658,0x32c);
        func_0x0c596e18(puVar18 + -9,0,0x4a4);
        puVar18[-9] = *puVar19;
        uVar1 = *(undefined1 *)(puVar19 + 1);
        *(undefined1 *)((int)puVar18 + -0x1d) = 0;
        *(undefined1 *)(puVar18 + -8) = uVar1;
        puVar18[-7] = puVar19[2];
        uVar11 = puVar19[3];
        uVar22 = (uint)*(char *)(puVar19 + 1);
        if (uVar11 != 0) {
          iVar3 = (int)uVar22 >> 0x1f;
          uVar6 = uVar22 * -900 + uVar11;
          if ((int)(uint)(uVar6 == 0) <=
              (int)(((((((iVar3 - (iVar3 << 3 | uVar22 >> 0x1d)) - (uint)(uVar22 < uVar22 * 8)) *
                        0x20 | uVar22 * -7 >> 0x1b) - iVar3) - (uint)(uVar22 * -0xe0 < uVar22)) * 4
                    | uVar22 * -0xe1 >> 0x1e) + (uint)CARRY4(uVar22 * -900,uVar11))) {
            uVar11 = uVar6;
          }
        }
        puVar18[-6] = uVar11;
        *(undefined1 *)(puVar18 + -5) = *(undefined1 *)(puVar19 + 4);
        *(undefined1 *)((int)puVar18 + -0x13) = *(undefined1 *)((int)puVar19 + 0x11);
        *(undefined1 *)((int)puVar18 + -0x12) = *(undefined1 *)((int)puVar19 + 0x12);
        *(undefined1 *)((int)puVar18 + -0x11) = *(undefined1 *)((int)puVar19 + 0x13);
        puVar18[-4] = puVar19[5];
        *(undefined1 *)((int)puVar18 + -0x1f) = 1;
        puVar18[-3] = 0;
        puVar18[-2] = 0;
        puVar18[-1] = 0;
        *(undefined1 *)((int)puVar18 + -0x1e) = *(undefined1 *)(puVar19 + 1);
        func_0x0c596e18(puVar18,0,0x300);
        puVar21 = puVar19 + 0xb;
        puVar12 = puVar18;
        do {
          uVar23 = puVar21[1];
          uVar4 = puVar21[2];
          uVar7 = puVar21[3];
          puVar24 = puVar12 + 8;
          *puVar12 = *puVar21;
          puVar12[1] = uVar23;
          puVar12[2] = uVar4;
          puVar12[3] = uVar7;
          puVar21 = puVar21 + 4;
          puVar12 = puVar24;
        } while (puVar24 != puVar17);
        func_0x0c595e30(puVar17,puVar19 + 0x6b,0x180);
        if (puVar14 + uVar9 < puVar10) break;
        puVar12 = puVar18 + 0x249;
        puVar10 = puVar10 + 0x32c;
        puVar17 = puVar17 + 0x129;
        puVar18 = puVar18 + 0x129;
      } while (puVar12 <= puStack_4c + uVar2);
      func_0x0c9c1eac(puVar19,uStack_38 - (int)puVar19);
    }
  }
  uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
  puStack_4c[0xe] = 0xa4;
  uVar9 = uVar2 & ~((int)uVar2 >> 0x1f);
  puStack_4c[2] = uVar1;
  puStack_4c[0xf] = 4;
  param_2[3] = uVar9;
  uVar4 = (**(code **)(*param_1 + 0xc))(param_1);
  func_0x0ca4ef40(6,0,_DAT_0c57b6d0,_DAT_0c57b6c0,uVar4,iVar16,uVar9);
  return (undefined1 *)-(uint)((int)uVar2 < 1);
}


