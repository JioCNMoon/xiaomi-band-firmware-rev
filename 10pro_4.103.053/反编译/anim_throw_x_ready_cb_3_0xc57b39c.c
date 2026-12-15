// anim_throw_x_ready_cb_3 @ 0xc57b39c  (thumb)

undefined1 * anim_throw_x_ready_cb_3(int *param_1,int *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  uint uVar23;
  undefined4 uVar24;
  undefined1 *puVar25;
  undefined1 *puStack_4c;
  uint uStack_38;
  undefined4 *puStack_34;
  
  puVar15 = (undefined1 *)*param_2;
  if (1 < (byte)puVar15[2]) {
    uVar2 = (**(code **)(*param_1 + 0xc))();
    if (*(byte *)(*param_2 + 2) == uVar2) {
      return (undefined1 *)0x1;
    }
    FUN_0ca4ef40(6,0,0x2cc32060,0x2cc31fd8,(uint)*(byte *)(*param_2 + 2),uVar2);
    if (0x18 < param_2[3]) {
      *(char *)(*param_2 + 2) = (char)uVar2;
    }
    return (undefined1 *)0x0;
  }
  if (puVar15[2] == 0) {
    return (undefined1 *)0xffffffff;
  }
  if (param_2[3] < 0x19) {
    FUN_0ca4ef40(3,0,0x2cc31fe0,0x2cc31fd8);
    return (undefined1 *)0xffffffff;
  }
  uVar2 = param_2[3] - 0x18;
  iVar18 = (uVar2 / 0x32c) * 0x4a4;
  uVar10 = (uVar2 / 0x32c) * 0x32c;
  if (iVar18 == 0) {
    FUN_0ca4ef40(3,0,0x2cc31ff8,0x2cc31fd8);
    return (undefined1 *)0xffffffff;
  }
  if (uVar2 != uVar10) {
    FUN_0ca4ef40(4,0,0x2cc32010,0x2cc31fd8,uVar10,uVar2);
    puVar15 = (undefined1 *)*param_2;
  }
  uVar2 = iVar18 + 0x18;
  puVar11 = (undefined1 *)param_2[1];
  uVar10 = (int)puVar11 - (int)puVar15;
  if (uVar2 <= uVar10) goto LAB_0c57b46a;
  if ((uint)(param_2[2] - (int)puVar11) < uVar2 - uVar10) {
    if ((int)uVar2 < 0) {
      FUN_0ca47fd4();
      FUN_0c56ff9c(&stack0xffffffa1,0x2cc340e4);
      return &stack0xffffffa1;
    }
    uVar12 = param_2[2] - (int)puVar15;
    if (uVar12 < 0x3fffffff) {
      uVar12 = uVar12 * 2;
      uVar23 = uVar2;
      if (uVar2 < uVar12) {
        uVar23 = uVar12;
      }
    }
    else {
      uVar23 = 0x7fffffff;
    }
    iVar3 = FUN_0c9c1e5c(uVar23);
    puVar6 = (undefined1 *)(iVar3 + uVar2);
    puVar15 = (undefined1 *)(iVar3 + uVar10);
    for (puVar11 = puVar15; puVar11 != puVar6; puVar11 = puVar11 + 1) {
      if (puVar11 != (undefined1 *)0x0) {
        *puVar11 = 0;
      }
    }
    puVar5 = (undefined1 *)*param_2;
    puVar25 = (undefined1 *)param_2[1];
    puVar14 = puVar15;
    puVar11 = puVar25;
    if (puVar25 != puVar5) {
      do {
        puVar11 = puVar11 + -1;
        puVar14[-1] = *puVar11;
        puVar14 = puVar14 + -1;
      } while (puVar11 != puVar5);
      puVar15 = puVar15 + ((int)puVar5 - (int)puVar25);
    }
    iVar9 = param_2[2];
    *param_2 = (int)puVar15;
    param_2[1] = (int)puVar6;
    param_2[2] = uVar23 + iVar3;
    if (puVar5 != (undefined1 *)0x0) {
      FUN_0c9c1eac(puVar5,iVar9 - (int)puVar5);
      puVar15 = (undefined1 *)*param_2;
      puVar6 = (undefined1 *)param_2[1];
    }
    uVar10 = (int)puVar6 - (int)puVar15;
    goto LAB_0c57b46a;
  }
  puVar6 = puVar11 + (uVar2 - uVar10);
  if (puVar11 == (undefined1 *)0x0) {
    if (puVar6 != (undefined1 *)0x1) {
      puVar11 = (undefined1 *)0x1;
      goto LAB_0c57b456;
    }
  }
  else {
LAB_0c57b456:
    do {
      puVar15 = puVar11 + 1;
      *puVar11 = 0;
      puVar11 = puVar15;
    } while (puVar6 != puVar15);
    puVar15 = (undefined1 *)*param_2;
  }
  param_2[1] = (int)puVar6;
  uVar10 = (int)puVar6 - (int)puVar15;
LAB_0c57b46a:
  if (uVar10 < 0x18) {
    uVar10 = 0x18;
  }
  puStack_4c = puVar15;
  if ((0x18 < param_2[3]) && (uVar12 = param_2[3] - 0x18, uVar12 <= uVar10 - 0x18)) {
    iVar3 = func_0x0c595c58(puVar15 + ((uVar10 - 0x18) - uVar12) + 0x18);
    puStack_4c = (undefined1 *)*param_2;
    if (((undefined1 *)(iVar3 + 0x32c) <= puVar15 + uVar10) &&
       (puStack_4c + 0x4bc <= puStack_4c + uVar2)) {
      puVar11 = (undefined1 *)(iVar3 + 0x658);
      puVar21 = (undefined4 *)0x0;
      puVar19 = (undefined4 *)(puStack_4c + 0x33c);
      puVar20 = (undefined4 *)(puStack_4c + 0x3c);
      uStack_38 = 0;
      puVar16 = (undefined4 *)0x0;
      do {
        uVar12 = (int)puVar16 - (int)puVar21;
        if (uVar12 < 0x32c) {
          if (uStack_38 - (int)puVar16 < 0x32c - uVar12) {
            uVar23 = uStack_38 - (int)puVar21;
            if (uVar23 < 0x3fffffff) {
              uStack_38 = uVar23 * 2;
              if (uStack_38 < 0x32c) {
                uStack_38 = 0x32c;
              }
            }
            else {
              uStack_38 = 0x7fffffff;
            }
            iVar3 = FUN_0c9c1e5c();
            puStack_34 = (undefined4 *)(iVar3 + uVar12);
            for (puVar13 = puStack_34; puVar13 != (undefined4 *)(iVar3 + 0x32c);
                puVar13 = (undefined4 *)((int)puVar13 + 1)) {
              if (puVar13 != (undefined4 *)0x0) {
                *(undefined1 *)puVar13 = 0;
              }
            }
            puVar13 = puVar16;
            puVar22 = puStack_34;
            if (puVar16 != puVar21) {
              do {
                puVar13 = (undefined4 *)((int)puVar13 + -1);
                *(undefined1 *)((int)puVar22 + -1) = *(undefined1 *)puVar13;
                puVar22 = (undefined4 *)((int)puVar22 + -1);
              } while (puVar13 != puVar21);
              puStack_34 = (undefined4 *)((int)puStack_34 + ((int)puVar21 - (int)puVar16));
            }
            if (puVar21 != (undefined4 *)0x0) {
              FUN_0c9c1eac(puVar21,uVar23);
            }
            uStack_38 = iVar3 + uStack_38;
            puVar21 = puStack_34;
            puVar13 = (undefined4 *)(iVar3 + 0x32c);
          }
          else {
            puVar13 = (undefined4 *)((int)puVar16 + (0x32c - uVar12));
            if (puVar16 == (undefined4 *)0x0) {
              if (puVar13 == (undefined4 *)0x1) goto LAB_0c57b53a;
              puVar16 = (undefined4 *)0x1;
            }
            do {
              puVar22 = (undefined4 *)((int)puVar16 + 1);
              *(undefined1 *)puVar16 = 0;
              puVar16 = puVar22;
            } while (puVar13 != puVar22);
          }
        }
        else {
          puVar13 = puVar16;
          if (uVar12 != 0x32c) {
            puVar13 = puVar21 + 0xcb;
          }
        }
LAB_0c57b53a:
        func_0x0c595e30(puVar21,puVar11 + -0x658,0x32c);
        func_0x0c596e18(puVar20 + -9,0,0x4a4);
        puVar20[-9] = *puVar21;
        uVar1 = *(undefined1 *)(puVar21 + 1);
        *(undefined1 *)((int)puVar20 + -0x1d) = 0;
        *(undefined1 *)(puVar20 + -8) = uVar1;
        puVar20[-7] = puVar21[2];
        uVar12 = puVar21[3];
        uVar23 = (uint)*(char *)(puVar21 + 1);
        if (uVar12 != 0) {
          iVar3 = (int)uVar23 >> 0x1f;
          uVar7 = uVar23 * -900 + uVar12;
          if ((int)(uint)(uVar7 == 0) <=
              (int)(((((((iVar3 - (iVar3 << 3 | uVar23 >> 0x1d)) - (uint)(uVar23 < uVar23 * 8)) *
                        0x20 | uVar23 * -7 >> 0x1b) - iVar3) - (uint)(uVar23 * -0xe0 < uVar23)) * 4
                    | uVar23 * -0xe1 >> 0x1e) + (uint)CARRY4(uVar23 * -900,uVar12))) {
            uVar12 = uVar7;
          }
        }
        puVar20[-6] = uVar12;
        *(undefined1 *)(puVar20 + -5) = *(undefined1 *)(puVar21 + 4);
        *(undefined1 *)((int)puVar20 + -0x13) = *(undefined1 *)((int)puVar21 + 0x11);
        *(undefined1 *)((int)puVar20 + -0x12) = *(undefined1 *)((int)puVar21 + 0x12);
        *(undefined1 *)((int)puVar20 + -0x11) = *(undefined1 *)((int)puVar21 + 0x13);
        puVar20[-4] = puVar21[5];
        *(undefined1 *)((int)puVar20 + -0x1f) = 1;
        puVar20[-3] = 0;
        puVar20[-2] = 0;
        puVar20[-1] = 0;
        *(undefined1 *)((int)puVar20 + -0x1e) = *(undefined1 *)(puVar21 + 1);
        func_0x0c596e18(puVar20,0,0x300);
        puVar22 = puVar21 + 0xb;
        puVar16 = puVar20;
        do {
          uVar24 = puVar22[1];
          uVar4 = puVar22[2];
          uVar8 = puVar22[3];
          puVar17 = puVar16 + 8;
          *puVar16 = *puVar22;
          puVar16[1] = uVar24;
          puVar16[2] = uVar4;
          puVar16[3] = uVar8;
          puVar22 = puVar22 + 4;
          puVar16 = puVar17;
        } while (puVar17 != puVar19);
        func_0x0c595e30(puVar19,puVar21 + 0x6b,0x180);
        if (puVar15 + uVar10 < puVar11) break;
        puVar22 = puVar20 + 0x249;
        puVar11 = puVar11 + 0x32c;
        puVar19 = puVar19 + 0x129;
        puVar20 = puVar20 + 0x129;
        puVar16 = puVar13;
      } while (puVar22 <= puStack_4c + uVar2);
      FUN_0c9c1eac(puVar21,uStack_38 - (int)puVar21);
    }
  }
  uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
  puStack_4c[0xe] = 0xa4;
  uVar10 = uVar2 & ~((int)uVar2 >> 0x1f);
  puStack_4c[2] = uVar1;
  puStack_4c[0xf] = 4;
  param_2[3] = uVar10;
  uVar4 = (**(code **)(*param_1 + 0xc))(param_1);
  FUN_0ca4ef40(6,0,0x2cc3203c,0x2cc31fd8,uVar4,iVar18,uVar10);
  return (undefined1 *)-(uint)((int)uVar2 < 1);
}


