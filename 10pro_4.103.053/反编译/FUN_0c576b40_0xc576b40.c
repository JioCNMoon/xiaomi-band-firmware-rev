// FUN_0c576b40 @ 0xc576b40  (thumb)

int FUN_0c576b40(int *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *extraout_r1;
  uint uVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar17;
  int iVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined4 in_stack_ffffffa0;
  undefined1 uStack_5c;
  undefined1 auStack_58 [4];
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  int *piStack_4c;
  uint uStack_48;
  undefined1 *puStack_44;
  undefined1 *puStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined1 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *puVar16;
  
  puVar2 = (undefined1 *)*param_2;
  puVar19 = auStack_58;
  if (puVar2[2] == '\0') {
    return -1;
  }
  if ((int)param_2[3] < 0x19) {
    FUN_0ca4ef40(3,0,0x2cc31fe0,0x2cc31fd8);
    return -1;
  }
  uVar7 = param_2[3] - 0x18;
  iStack_34 = (uVar7 / 0xc4) * 0x114;
  uVar9 = (uVar7 / 0xc4) * 0xc4;
  if (iStack_34 == 0) {
    FUN_0ca4ef40(3,0,0x2cc31ff8,0x2cc31fd8);
    return -1;
  }
  if (uVar7 != uVar9) {
    FUN_0ca4ef40(4,0,0x2cc32010,0x2cc31fd8,uVar9,uVar7);
    puVar2 = (undefined1 *)*param_2;
  }
  uStack_38 = iStack_34 + 0x18;
  puVar12 = (undefined1 *)param_2[1];
  uVar7 = (int)puVar12 - (int)puVar2;
  if (uStack_38 <= uVar7) goto LAB_0c576b96;
  uVar9 = param_2[2] - (int)puVar12;
  if (uVar9 < uStack_38 - uVar7) {
    if ((int)uStack_38 < 0) {
      uVar3 = 0xc576e8b;
      FUN_0ca47fd4();
      if (*(byte *)(*extraout_r1 + 2) < 2) {
        iVar18 = FUN_0c576b40();
        return iVar18;
      }
      uVar6 = (**(code **)(CONCAT13(uStack_5c,(int3)((uint)in_stack_ffffffa0 >> 8)) + 0xc))();
      if (*(byte *)(*extraout_r1 + 2) != uVar6) {
        FUN_0ca4ef40(6,0,0x2cc32060,0x2cc31fd8,(uint)*(byte *)(*extraout_r1 + 2),uVar6,uVar9,uVar7,
                     puVar19,uVar3);
        if (0x18 < extraout_r1[3]) {
          *(char *)(*extraout_r1 + 2) = (char)uVar6;
        }
        return 0;
      }
      return 1;
    }
    uVar9 = param_2[2] - (int)puVar2;
    if (uVar9 < 0x3fffffff) {
      uVar9 = uVar9 * 2;
      if (uVar9 < uStack_38) {
        uVar9 = uStack_38;
      }
    }
    else {
      uVar9 = 0x7fffffff;
    }
    iVar18 = FUN_0c9c1e5c(uVar9);
    puVar12 = (undefined1 *)(iVar18 + uStack_38);
    puVar2 = (undefined1 *)(iVar18 + uVar7);
    for (puVar19 = puVar2; puVar19 != puVar12; puVar19 = puVar19 + 1) {
      if (puVar19 != (undefined1 *)0x0) {
        *puVar19 = 0;
      }
    }
    puVar5 = (undefined1 *)*param_2;
    puVar20 = (undefined1 *)param_2[1];
    puVar11 = puVar2;
    puVar19 = puVar20;
    if (puVar20 != puVar5) {
      do {
        puVar19 = puVar19 + -1;
        puVar11[-1] = *puVar19;
        puVar11 = puVar11 + -1;
      } while (puVar5 != puVar19);
      puVar2 = puVar2 + ((int)puVar5 - (int)puVar20);
    }
    iVar8 = param_2[2];
    *param_2 = puVar2;
    param_2[1] = puVar12;
    param_2[2] = uVar9 + iVar18;
    if (puVar5 != (undefined1 *)0x0) {
      FUN_0c9c1eac(puVar5,iVar8 - (int)puVar5);
      puVar2 = (undefined1 *)*param_2;
      puVar12 = (undefined1 *)param_2[1];
    }
    uVar7 = (int)puVar12 - (int)puVar2;
    goto LAB_0c576b96;
  }
  puVar19 = puVar12 + (uStack_38 - uVar7);
  if (puVar12 == (undefined1 *)0x0) {
    if (puVar19 != (undefined1 *)0x1) {
      puVar12 = (undefined1 *)0x1;
      goto LAB_0c576c1c;
    }
  }
  else {
LAB_0c576c1c:
    do {
      puVar2 = puVar12 + 1;
      *puVar12 = 0;
      puVar12 = puVar2;
    } while (puVar19 != puVar2);
    puVar2 = (undefined1 *)*param_2;
  }
  param_2[1] = puVar19;
  uVar7 = (int)puVar19 - (int)puVar2;
LAB_0c576b96:
  if (uVar7 < 0x18) {
    uVar7 = 0x18;
  }
  puStack_40 = puVar2;
  if ((0x18 < (int)param_2[3]) && (uVar9 = param_2[3] - 0x18, uVar9 <= uVar7 - 0x18)) {
    puVar19 = puVar2 + ((uVar7 - 0x18) - uVar9) + 0x18;
    func_0x0c595c58(puVar19);
    puStack_40 = (undefined1 *)*param_2;
    puStack_30 = puVar2 + uVar7;
    puVar13 = (undefined4 *)(puStack_40 + 0x18);
    puStack_2c = (undefined4 *)((int)puVar13 + iStack_34);
    if ((puVar19 + 0xc4 <= puStack_30) && (puStack_40 + 300 <= puStack_2c)) {
      puVar14 = (undefined4 *)0x0;
      iVar18 = 0;
      puVar19 = puVar19 + 0x188;
      puVar16 = (undefined4 *)0x0;
      puStack_50 = param_2;
      piStack_4c = param_1;
      do {
        uVar7 = (int)puVar16 - (int)puVar14;
        puVar2 = puVar19 + -0x188;
        if (uVar7 < 0xc4) {
          if ((uint)(iVar18 - (int)puVar16) < 0xc4 - uVar7) {
            uStack_48 = iVar18 - (int)puVar14;
            if (uStack_48 < 0x3fffffff) {
              uStack_3c = uStack_48 * 2;
              if (uStack_3c < 0xc4) {
                uStack_3c = 0xc4;
              }
            }
            else {
              uStack_3c = 0x7fffffff;
            }
            puStack_44 = puVar2;
            uVar22 = FUN_0c9c1e5c(uStack_3c);
            iVar18 = (int)uVar22;
            puVar17 = (undefined4 *)(uVar7 + iVar18);
            puVar10 = (undefined4 *)(iVar18 + 0xc4);
            bVar21 = puVar17 != puVar10;
            puVar15 = (undefined4 *)((ulonglong)uVar22 >> 0x20);
            if (bVar21) {
              puVar15 = puVar17;
            }
            while (bVar21) {
              if (puVar15 != (undefined4 *)0x0) {
                *(undefined1 *)puVar15 = 0;
              }
              bVar21 = (undefined4 *)((int)puVar15 + 1) != puVar10;
              puVar15 = (undefined4 *)((int)puVar15 + 1);
            }
            puVar4 = puVar17;
            puVar15 = puVar16;
            if (puVar16 != puVar14) {
              do {
                puVar15 = (undefined4 *)((int)puVar15 + -1);
                *(undefined1 *)((int)puVar4 + -1) = *(undefined1 *)puVar15;
                puVar4 = (undefined4 *)((int)puVar4 + -1);
              } while (puVar15 != puVar14);
              puVar17 = (undefined4 *)((int)puVar17 + ((int)puVar14 - (int)puVar16));
            }
            if (puVar14 != (undefined4 *)0x0) {
              puStack_54 = puVar10;
              FUN_0c9c1eac(puVar14,uStack_48);
              puVar10 = puStack_54;
            }
            iVar18 = iVar18 + uStack_3c;
            puVar2 = puStack_44;
            puVar14 = puVar17;
          }
          else {
            puVar10 = (undefined4 *)((0xc4 - uVar7) + (int)puVar16);
            if (puVar16 == (undefined4 *)0x0) {
              if (puVar10 == (undefined4 *)0x1) goto LAB_0c576cd0;
              puVar16 = (undefined4 *)0x1;
            }
            do {
              puVar15 = (undefined4 *)((int)puVar16 + 1);
              *(undefined1 *)puVar16 = 0;
              puVar16 = puVar15;
            } while (puVar10 != puVar15);
          }
        }
        else {
          puVar10 = puVar16;
          if (uVar7 != 0xc4) {
            puVar10 = puVar14 + 0x31;
          }
        }
LAB_0c576cd0:
        func_0x0c595e30(puVar14,puVar2,0xc4);
        func_0x0c596e18(puVar13,0,0x114);
        *puVar13 = *puVar14;
        *(undefined1 *)(puVar13 + 1) = *(undefined1 *)(puVar14 + 1);
        uVar1 = *(undefined1 *)((int)puVar14 + 5);
        *(undefined2 *)((int)puVar13 + 6) = 0;
        *(undefined1 *)((int)puVar13 + 5) = uVar1;
        puVar13[2] = puVar14[2];
        puVar13[3] = puVar14[3];
        uVar3 = puVar14[4];
        puVar13[5] = 0;
        puVar13[4] = uVar3;
        puVar13[6] = 0;
        puVar13[7] = 0;
        puVar13[8] = 0;
        uVar3 = func_0x0c596e18(puVar13 + 9,0,0xf0);
        func_0x0c595e30(uVar3,puVar14 + 9,0xa0);
        param_1 = piStack_4c;
        param_2 = puStack_50;
        if (puStack_30 < puVar19) break;
        puVar15 = puVar13 + 0x8a;
        puVar19 = puVar19 + 0xc4;
        puVar13 = puVar13 + 0x45;
        puVar16 = puVar10;
      } while (puVar15 <= puStack_2c);
      FUN_0c9c1eac(puVar14,iVar18 - (int)puVar14);
    }
  }
  uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
  uVar7 = uStack_38;
  puStack_40[0xe] = 0x14;
  uVar9 = uStack_38 & ~((int)uStack_38 >> 0x1f);
  puStack_40[2] = uVar1;
  puStack_40[0xf] = 1;
  param_2[3] = uVar9;
  uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
  FUN_0ca4ef40(6,0,0x2cc3203c,0x2cc31fd8,uVar3,iStack_34,uVar9);
  return -(uint)((int)uVar7 < 1);
}


