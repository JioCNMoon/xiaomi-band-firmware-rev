// app_tomatotimer_register_7 @ 0xc571fac  (thumb)

int app_tomatotimer_register_7(int *param_1,int *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined1 *puVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined4 uStack_58;
  undefined1 uStack_54;
  int *piStack_4c;
  int *piStack_48;
  uint uStack_44;
  undefined4 *puStack_40;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  int iStack_34;
  undefined1 *puStack_30;
  undefined4 *puStack_2c;
  undefined1 uStack_28;
  undefined1 auStack_27 [3];
  
  puVar12 = (undefined1 *)*param_2;
  bVar1 = puVar12[2];
  if (2 < bVar1) {
    uVar4 = (**(code **)(*param_1 + 0xc))();
    if (uVar4 == *(byte *)(*param_2 + 2)) {
      return 1;
    }
    FUN_0ca4ef40(6,0,0x2cc32060,0x2cc31fd8);
    iVar13 = param_2[3];
    iVar14 = iVar13;
    if (0x18 < iVar13) {
      iVar14 = *param_2;
    }
    if (0x18 < iVar13) {
      *(char *)(iVar14 + 2) = (char)uVar4;
      return 0;
    }
    return 0;
  }
  if (bVar1 != 2) {
    if (bVar1 == 0) {
      return -1;
    }
    if (param_2[3] < 0x19) goto LAB_0c57261e;
    uVar4 = param_2[3] - 0x18;
    uVar8 = uVar4 / 0x15c;
    iStack_34 = uVar8 * 0x1fc;
    if (iStack_34 == 0) goto LAB_0c572630;
    if (uVar4 != uVar8 * 0x15c) {
      FUN_0ca4ef40(4,0,0x2cc32010,0x2cc31fd8);
      puVar12 = (undefined1 *)*param_2;
    }
    uVar4 = iStack_34 + 0x18;
    puVar9 = (undefined1 *)param_2[1];
    uVar8 = (int)puVar9 - (int)puVar12;
    if (uVar4 <= uVar8) goto LAB_0c57230e;
    if ((uint)(param_2[2] - (int)puVar9) < uVar4 - uVar8) {
      if ((int)uVar4 < 0) goto LAB_0c572642;
      uVar10 = param_2[2] - (int)puVar12;
      if (uVar10 < 0x3fffffff) {
        uVar10 = uVar10 * 2;
        if (uVar10 < uVar4) {
          uVar10 = uVar4;
        }
      }
      else {
        uVar10 = 0x7fffffff;
      }
      iVar14 = FUN_0c9c1e5c(uVar10);
      puVar7 = (undefined1 *)(iVar14 + uVar4);
      puVar12 = (undefined1 *)(iVar14 + uVar8);
      for (puVar9 = puVar12; puVar9 != puVar7; puVar9 = puVar9 + 1) {
        if (puVar9 != (undefined1 *)0x0) {
          *puVar9 = 0;
        }
      }
      puVar5 = (undefined1 *)*param_2;
      puVar21 = (undefined1 *)param_2[1];
      puVar11 = puVar12;
      puVar9 = puVar21;
      if (puVar21 != puVar5) {
        do {
          puVar9 = puVar9 + -1;
          puVar11[-1] = *puVar9;
          puVar11 = puVar11 + -1;
        } while (puVar9 != puVar5);
        puVar12 = puVar12 + ((int)puVar5 - (int)puVar21);
      }
      iVar13 = param_2[2];
      *param_2 = (int)puVar12;
      param_2[1] = (int)puVar7;
      param_2[2] = uVar10 + iVar14;
      if (puVar5 != (undefined1 *)0x0) {
        FUN_0c9c1eac(puVar5,iVar13 - (int)puVar5);
        puVar12 = (undefined1 *)*param_2;
        puVar7 = (undefined1 *)param_2[1];
      }
      uVar8 = (int)puVar7 - (int)puVar12;
      goto LAB_0c57230e;
    }
    puVar7 = puVar9 + (uVar4 - uVar8);
    if (puVar9 == (undefined1 *)0x0) {
      if (puVar7 != (undefined1 *)0x1) {
        puVar9 = (undefined1 *)0x1;
        goto LAB_0c5722fa;
      }
    }
    else {
LAB_0c5722fa:
      do {
        puVar12 = puVar9 + 1;
        *puVar9 = 0;
        puVar9 = puVar12;
      } while (puVar7 != puVar12);
      puVar12 = (undefined1 *)*param_2;
    }
    param_2[1] = (int)puVar7;
    uVar8 = (int)puVar7 - (int)puVar12;
LAB_0c57230e:
    if (uVar8 < 0x18) {
      uVar8 = 0x18;
    }
    puStack_3c = puVar12;
    if ((0x18 < param_2[3]) && (uVar10 = param_2[3] - 0x18, uVar10 <= uVar8 - 0x18)) {
      puVar9 = puVar12 + ((uVar8 - 0x18) - uVar10) + 0x18;
      func_0x0c595c58(puVar9);
      puStack_3c = (undefined1 *)*param_2;
      puStack_30 = puVar12 + uVar8;
      puVar16 = (undefined4 *)(puStack_3c + 0x18);
      if ((puVar9 + 0x15c <= puStack_30) &&
         (puStack_3c + 0x214 <= (undefined4 *)((int)puVar16 + iStack_34))) {
        puVar17 = (undefined4 *)0x0;
        iVar14 = 0;
        puVar9 = puVar9 + 0x2b8;
        puVar19 = (undefined4 *)0x0;
        piStack_4c = param_2;
        piStack_48 = param_1;
        uStack_44 = uVar4;
        puStack_2c = (undefined4 *)((int)puVar16 + iStack_34);
        do {
          uVar4 = (int)puVar19 - (int)puVar17;
          if (uVar4 < 0x15c) {
            if ((uint)(iVar14 - (int)puVar19) < 0x15c - uVar4) {
              puStack_40 = (undefined4 *)(iVar14 - (int)puVar17);
              if (puStack_40 < (undefined4 *)0x3fffffff) {
                puStack_38 = (undefined1 *)((int)puStack_40 * 2);
                if (puStack_38 < 0x15c) {
                  puStack_38 = (undefined1 *)0x15c;
                }
              }
              else {
                puStack_38 = (undefined1 *)0x7fffffff;
              }
              uVar23 = FUN_0c9c1e5c(puStack_38);
              puVar2 = puStack_40;
              iVar14 = (int)uVar23;
              puVar20 = (undefined4 *)(uVar4 + iVar14);
              puVar15 = (undefined4 *)(iVar14 + 0x15c);
              bVar22 = puVar20 != puVar15;
              puVar18 = (undefined4 *)((ulonglong)uVar23 >> 0x20);
              if (bVar22) {
                puVar18 = puVar20;
              }
              while (bVar22) {
                if (puVar18 != (undefined4 *)0x0) {
                  *(undefined1 *)puVar18 = 0;
                }
                bVar22 = (undefined4 *)((int)puVar18 + 1) != puVar15;
                puVar18 = (undefined4 *)((int)puVar18 + 1);
              }
              puVar6 = puVar20;
              puVar18 = puVar19;
              if (puVar17 != puVar19) {
                do {
                  puVar18 = (undefined4 *)((int)puVar18 + -1);
                  *(undefined1 *)((int)puVar6 + -1) = *(undefined1 *)puVar18;
                  puVar6 = (undefined4 *)((int)puVar6 + -1);
                } while (puVar18 != puVar17);
                puVar20 = (undefined4 *)((int)puVar20 + ((int)puVar17 - (int)puVar19));
              }
              if (puVar17 != (undefined4 *)0x0) {
                puStack_40 = puVar15;
                FUN_0c9c1eac(puVar17,puVar2);
                puVar15 = puStack_40;
              }
              iVar14 = iVar14 + (int)puStack_38;
              puVar17 = puVar20;
            }
            else {
              puVar15 = (undefined4 *)((0x15c - uVar4) + (int)puVar19);
              if (puVar19 == (undefined4 *)0x0) {
                if (puVar15 == (undefined4 *)0x1) goto LAB_0c572498;
                puVar19 = (undefined4 *)0x1;
              }
              do {
                puVar18 = (undefined4 *)((int)puVar19 + 1);
                *(undefined1 *)puVar19 = 0;
                puVar19 = puVar18;
              } while (puVar15 != puVar18);
            }
          }
          else {
            puVar15 = puVar19;
            if (uVar4 != 0x15c) {
              puVar15 = puVar17 + 0x57;
            }
          }
LAB_0c572498:
          func_0x0c595e30(puVar17,puVar9 + -0x2b8,0x15c);
          func_0x0c596e18(puVar16,0,0x1fc);
          *puVar16 = *puVar17;
          puVar16[1] = puVar17[1];
          *(undefined1 *)(puVar16 + 2) = *(undefined1 *)(puVar17 + 2);
          *(undefined1 *)((int)puVar16 + 9) = *(undefined1 *)((int)puVar17 + 9);
          *(undefined1 *)((int)puVar16 + 10) = *(undefined1 *)((int)puVar17 + 10);
          *(undefined4 *)((int)puVar16 + 0xd) = 0;
          puVar16[4] = 0;
          puVar16[5] = puVar17[5];
          puVar16[6] = puVar17[6];
          func_0x0c595e30(puVar16 + 7,puVar17 + 7,0x140);
          uVar4 = uStack_44;
          param_1 = piStack_48;
          param_2 = piStack_4c;
          if (puStack_30 < puVar9) break;
          puVar18 = puVar16 + 0xfe;
          puVar9 = puVar9 + 0x15c;
          puVar16 = puVar16 + 0x7f;
          puVar19 = puVar15;
        } while (puVar18 <= puStack_2c);
        FUN_0c9c1eac(puVar17,iVar14 - (int)puVar17);
      }
    }
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    uVar8 = uVar4 & ~((int)uVar4 >> 0x1f);
    puStack_3c[0xe] = 0xfc;
    puStack_3c[2] = uVar3;
    puStack_3c[0xf] = 1;
    param_2[3] = uVar8;
    (**(code **)(*param_1 + 0xc))(param_1);
    uStack_58 = uVar8;
    FUN_0ca4ef40(6,0,0x2cc3203c,0x2cc31fd8);
    return -(uint)((int)uVar4 < 1);
  }
  if (param_2[3] < 0x19) {
LAB_0c57261e:
    FUN_0ca4ef40(3,0,0x2cc31fe0,0x2cc31fd8);
    return -1;
  }
  uVar4 = param_2[3] - 0x18;
  uVar8 = uVar4 / 0x15c;
  iStack_34 = uVar8 * 0x1fc;
  if (iStack_34 == 0) {
LAB_0c572630:
    FUN_0ca4ef40(3,0,0x2cc31ff8,0x2cc31fd8);
    return -1;
  }
  if (uVar4 != uVar8 * 0x15c) {
    FUN_0ca4ef40(4,0,0x2cc32010,0x2cc31fd8);
    puVar12 = (undefined1 *)*param_2;
  }
  uVar4 = iStack_34 + 0x18;
  puVar9 = (undefined1 *)param_2[1];
  uVar8 = (int)puVar9 - (int)puVar12;
  if (uVar4 <= uVar8) goto LAB_0c572074;
  if ((uint)(param_2[2] - (int)puVar9) < uVar4 - uVar8) {
    if ((int)uVar4 < 0) {
LAB_0c572642:
      FUN_0ca47fd4();
      FUN_0c56ff9c((int)&uStack_58 + 1,0x2cc32858);
      uStack_44 = CONCAT31(0xffffff,(undefined1)uStack_44);
      puStack_40 = (undefined4 *)0xff;
      uStack_58 = CONCAT31(0xdbc99c,(undefined1)uStack_58);
      uStack_54 = 0x2c;
      puStack_3c = (undefined1 *)0x0;
      puStack_38 = (undefined1 *)0x0;
      iStack_34 = 0;
      puStack_30 = (undefined1 *)0x0;
      puStack_2c = (undefined4 *)0x0;
      uStack_28 = 0;
      func_0x0c596e18(auStack_27,0,0x20);
      func_0x0c596e18(&stack0xfffffff9,0,0x61c);
      func_0x0c596e18(&stack0x00000615,0,0x200);
      func_0x0c596e18(&stack0x00000815,0,0x200);
      func_0x0c596e18(&stack0x00000a15,0,0x200);
      func_0x0c596e18(&stack0x00000c29,0,0x58);
      func_0x0c596e18(&stack0x00000c89,0,0x20);
      return (int)&uStack_58 + 1;
    }
    uVar10 = param_2[2] - (int)puVar12;
    if (uVar10 < 0x3fffffff) {
      uVar10 = uVar10 * 2;
      if (uVar10 < uVar4) {
        uVar10 = uVar4;
      }
    }
    else {
      uVar10 = 0x7fffffff;
    }
    iVar14 = FUN_0c9c1e5c(uVar10);
    puVar7 = (undefined1 *)(iVar14 + uVar4);
    puVar12 = (undefined1 *)(iVar14 + uVar8);
    for (puVar9 = puVar12; puVar9 != puVar7; puVar9 = puVar9 + 1) {
      if (puVar9 != (undefined1 *)0x0) {
        *puVar9 = 0;
      }
    }
    puVar5 = (undefined1 *)*param_2;
    puVar21 = (undefined1 *)param_2[1];
    puVar11 = puVar12;
    puVar9 = puVar21;
    if (puVar21 != puVar5) {
      do {
        puVar9 = puVar9 + -1;
        puVar11[-1] = *puVar9;
        puVar11 = puVar11 + -1;
      } while (puVar9 != puVar5);
      puVar12 = puVar12 + ((int)puVar5 - (int)puVar21);
    }
    iVar13 = param_2[2];
    *param_2 = (int)puVar12;
    param_2[1] = (int)puVar7;
    param_2[2] = uVar10 + iVar14;
    if (puVar5 != (undefined1 *)0x0) {
      FUN_0c9c1eac(puVar5,iVar13 - (int)puVar5);
      puVar12 = (undefined1 *)*param_2;
      puVar7 = (undefined1 *)param_2[1];
    }
    uVar8 = (int)puVar7 - (int)puVar12;
    goto LAB_0c572074;
  }
  puVar7 = puVar9 + (uVar4 - uVar8);
  if (puVar9 == (undefined1 *)0x0) {
    if (puVar7 != (undefined1 *)0x1) {
      puVar9 = (undefined1 *)0x1;
      goto LAB_0c572060;
    }
  }
  else {
LAB_0c572060:
    do {
      puVar12 = puVar9 + 1;
      *puVar9 = 0;
      puVar9 = puVar12;
    } while (puVar7 != puVar12);
    puVar12 = (undefined1 *)*param_2;
  }
  param_2[1] = (int)puVar7;
  uVar8 = (int)puVar7 - (int)puVar12;
LAB_0c572074:
  if (uVar8 < 0x18) {
    uVar8 = 0x18;
  }
  puStack_38 = puVar12;
  if ((0x18 < param_2[3]) && (uVar10 = param_2[3] - 0x18, uVar10 <= uVar8 - 0x18)) {
    func_0x0c595c58(puVar12 + ((uVar8 - 0x18) - uVar10) + 0x18);
    puStack_38 = (undefined1 *)*param_2;
    puStack_30 = puVar12 + uVar8;
    puVar16 = (undefined4 *)(puStack_38 + 0x18);
    puVar12 = puVar12 + ((uVar8 - 0x18) - uVar10) + 0x18 + 0x15c;
    puStack_2c = (undefined4 *)((int)puVar16 + iStack_34);
    if ((puVar12 <= puStack_30) && (puStack_38 + 0x214 <= puStack_2c)) {
      puVar17 = (undefined4 *)0x0;
      iVar14 = 0;
      puVar19 = (undefined4 *)0x0;
      piStack_4c = param_2;
      piStack_48 = param_1;
      uStack_44 = uVar4;
      do {
        uVar4 = (int)puVar19 - (int)puVar17;
        if (uVar4 < 0x15c) {
          if ((uint)(iVar14 - (int)puVar19) < 0x15c - uVar4) {
            puStack_40 = (undefined4 *)(iVar14 - (int)puVar17);
            if (puStack_40 < (undefined4 *)0x3fffffff) {
              puStack_3c = (undefined1 *)((int)puStack_40 * 2);
              if (puStack_3c < 0x15c) {
                puStack_3c = (undefined1 *)0x15c;
              }
            }
            else {
              puStack_3c = (undefined1 *)0x7fffffff;
            }
            iVar14 = FUN_0c9c1e5c(puStack_3c);
            puVar2 = puStack_40;
            puVar15 = (undefined4 *)(iVar14 + 0x15c);
            puVar20 = (undefined4 *)(uVar4 + iVar14);
            for (puVar18 = puVar20; puVar18 != puVar15; puVar18 = (undefined4 *)((int)puVar18 + 1))
            {
              if (puVar18 != (undefined4 *)0x0) {
                *(undefined1 *)puVar18 = 0;
              }
            }
            puVar18 = puVar19;
            puVar6 = puVar20;
            if (puVar17 != puVar19) {
              do {
                puVar18 = (undefined4 *)((int)puVar18 + -1);
                *(undefined1 *)((int)puVar6 + -1) = *(undefined1 *)puVar18;
                puVar6 = (undefined4 *)((int)puVar6 + -1);
              } while (puVar18 != puVar17);
              puVar20 = (undefined4 *)((int)puVar20 + ((int)puVar17 - (int)puVar19));
            }
            if (puVar17 != (undefined4 *)0x0) {
              puStack_40 = puVar15;
              FUN_0c9c1eac(puVar17,puVar2);
              puVar15 = puStack_40;
            }
            iVar14 = iVar14 + (int)puStack_3c;
            puVar17 = puVar20;
          }
          else {
            puVar15 = (undefined4 *)((0x15c - uVar4) + (int)puVar19);
            if (puVar19 == (undefined4 *)0x0) {
              if (puVar15 == (undefined4 *)0x1) goto LAB_0c572126;
              puVar19 = (undefined4 *)0x1;
            }
            do {
              puVar18 = (undefined4 *)((int)puVar19 + 1);
              *(undefined1 *)puVar19 = 0;
              puVar19 = puVar18;
            } while (puVar15 != puVar18);
          }
        }
        else {
          puVar15 = puVar19;
          if (uVar4 != 0x15c) {
            puVar15 = puVar17 + 0x57;
          }
        }
LAB_0c572126:
        func_0x0c595e30(puVar17,puVar12 + -0x15c,0x15c);
        func_0x0c596e18(puVar16,0,0x1fc);
        *puVar16 = *puVar17;
        puVar16[1] = puVar17[1];
        puVar12 = puVar12 + 0x15c;
        *(undefined1 *)(puVar16 + 2) = *(undefined1 *)(puVar17 + 2);
        *(undefined1 *)((int)puVar16 + 9) = *(undefined1 *)((int)puVar17 + 9);
        *(undefined1 *)((int)puVar16 + 10) = *(undefined1 *)((int)puVar17 + 10);
        *(undefined1 *)((int)puVar16 + 0xb) = *(undefined1 *)((int)puVar17 + 0xb);
        *(undefined1 *)(puVar16 + 3) = *(undefined1 *)(puVar17 + 3);
        *(undefined4 *)((int)puVar16 + 0xd) = *(undefined4 *)((int)puVar17 + 0xd);
        uVar3 = *(undefined1 *)((int)puVar17 + 0x13);
        *(undefined2 *)((int)puVar16 + 0x11) = *(undefined2 *)((int)puVar17 + 0x11);
        *(undefined1 *)((int)puVar16 + 0x13) = uVar3;
        puVar16[5] = puVar17[5];
        puVar16[6] = puVar17[6];
        func_0x0c595e30(puVar16 + 7,puVar17 + 7,0x140);
        uVar4 = uStack_44;
        param_1 = piStack_48;
        param_2 = piStack_4c;
      } while ((puVar12 <= puStack_30) &&
              (puVar18 = puVar16 + 0xfe, puVar16 = puVar16 + 0x7f, puVar19 = puVar15,
              puVar18 <= puStack_2c));
      FUN_0c9c1eac(puVar17,iVar14 - (int)puVar17);
    }
  }
  uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
  uVar8 = uVar4 & ~((int)uVar4 >> 0x1f);
  puStack_38[0xe] = 0xfc;
  puStack_38[2] = uVar3;
  puStack_38[0xf] = 1;
  param_2[3] = uVar8;
  (**(code **)(*param_1 + 0xc))(param_1);
  uStack_58 = uVar8;
  FUN_0ca4ef40(6,0,0x2cc3203c,0x2cc31fd8);
  return -(uint)((int)uVar4 < 1);
}


