// app_tomatotimer_register @ 0xc571fad  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int app_tomatotimer_register(int *param_1,int *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined1 *puVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined1 auStack_7ffffffe [2147483534];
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
  
  puVar10 = (undefined1 *)*param_2;
  bVar1 = puVar10[2];
  if (2 < bVar1) {
    uVar3 = (**(code **)(*param_1 + 0xc))();
    if (uVar3 == *(byte *)(*param_2 + 2)) {
      return 1;
    }
    func_0x0ca4ef40(6,0,_DAT_0c57228c,_DAT_0c572288);
    iVar11 = param_2[3];
    iVar12 = iVar11;
    if (0x18 < iVar11) {
      iVar12 = *param_2;
    }
    if (iVar11 < 0x19) {
      return 0;
    }
    *(char *)(iVar12 + 2) = (char)uVar3;
    return 0;
  }
  if (bVar1 != 2) {
    if (bVar1 == 0) {
      return -1;
    }
    if (param_2[3] < 0x19) goto LAB_0c57261e;
    uVar3 = param_2[3] - 0x18;
    uVar6 = (uint)((ulonglong)_DAT_0c57258c * (ulonglong)uVar3 >> 0x26);
    iStack_34 = uVar6 * 0x1fc;
    if (iStack_34 == 0) goto LAB_0c572630;
    if (uVar3 != uVar6 * 0x15c) {
      func_0x0ca4ef40(4,0,_DAT_0c572598,_DAT_0c572590);
      puVar10 = (undefined1 *)*param_2;
    }
    uVar3 = iStack_34 + 0x18;
    puVar7 = (undefined1 *)param_2[1];
    uVar6 = (int)puVar7 - (int)puVar10;
    if (uVar3 <= uVar6) goto LAB_0c57230e;
    if ((uint)(param_2[2] - (int)puVar7) < uVar3 - uVar6) {
      if ((int)uVar3 < 0) goto LAB_0c572642;
      uVar8 = param_2[2] - (int)puVar10;
      if (uVar8 < 0x3fffffff) {
        uVar8 = uVar8 * 2;
        if (uVar8 < uVar3) {
          uVar8 = uVar3;
        }
      }
      else {
        uVar8 = 0x7fffffff;
      }
      iVar12 = func_0x0c9c1e5c(uVar8);
      puVar10 = (undefined1 *)(iVar12 + uVar6);
      puVar7 = (undefined1 *)(iVar12 + uVar3);
      if (puVar10 != puVar7) {
        puVar5 = puVar10;
        do {
          if (puVar5 != (undefined1 *)0x0) {
            *puVar5 = 0;
          }
          puVar5 = puVar5 + 1;
        } while (puVar5 != puVar7);
      }
      puVar5 = (undefined1 *)*param_2;
      puVar21 = (undefined1 *)param_2[1];
      if (puVar21 != puVar5) {
        puVar9 = puVar10;
        puVar15 = puVar21;
        do {
          puVar15 = puVar15 + -1;
          puVar9 = puVar9 + -1;
          *puVar9 = *puVar15;
        } while (puVar15 != puVar5);
        puVar10 = puVar10 + ((int)puVar5 - (int)puVar21);
      }
      iVar11 = param_2[2];
      *param_2 = (int)puVar10;
      param_2[1] = (int)puVar7;
      param_2[2] = uVar8 + iVar12;
      if (puVar5 != (undefined1 *)0x0) {
        func_0x0c9c1eac(puVar5,iVar11 - (int)puVar5);
        puVar10 = (undefined1 *)*param_2;
        puVar7 = (undefined1 *)param_2[1];
      }
      uVar6 = (int)puVar7 - (int)puVar10;
      goto LAB_0c57230e;
    }
    puVar5 = puVar7 + (uVar3 - uVar6);
    if (puVar7 == (undefined1 *)0x0) {
      if (puVar5 != (undefined1 *)0x1) {
        puVar7 = (undefined1 *)0x1;
        goto LAB_0c5722fa;
      }
    }
    else {
LAB_0c5722fa:
      do {
        puVar10 = puVar7 + 1;
        *puVar7 = 0;
        puVar7 = puVar10;
      } while (puVar5 != puVar10);
      puVar10 = (undefined1 *)*param_2;
    }
    param_2[1] = (int)puVar5;
    uVar6 = (int)puVar5 - (int)puVar10;
LAB_0c57230e:
    if (uVar6 < 0x18) {
      uVar6 = 0x18;
    }
    puStack_3c = puVar10;
    if ((0x18 < param_2[3]) && (uVar8 = param_2[3] - 0x18, uVar8 <= uVar6 - 0x18)) {
      puVar7 = puVar10 + ((uVar6 - 0x18) - uVar8) + 0x18;
      func_0x0c595c58(puVar7);
      puStack_3c = (undefined1 *)*param_2;
      puStack_30 = puVar10 + uVar6;
      puVar16 = (undefined4 *)(puStack_3c + 0x18);
      if ((puVar7 + 0x15c <= puStack_30) &&
         (puStack_3c + 0x214 <= (undefined4 *)((int)puVar16 + iStack_34))) {
        puVar18 = (undefined4 *)0x0;
        puVar17 = (undefined4 *)0x0;
        iVar12 = 0;
        puVar7 = puVar7 + 0x2b8;
        piStack_4c = param_2;
        piStack_48 = param_1;
        uStack_44 = uVar3;
        puStack_2c = (undefined4 *)((int)puVar16 + iStack_34);
        do {
          uVar3 = (int)puVar18 - (int)puVar17;
          if (uVar3 < 0x15c) {
            if ((uint)(iVar12 - (int)puVar18) < 0x15c - uVar3) {
              puStack_40 = (undefined4 *)(iVar12 - (int)puVar17);
              if (puStack_40 < (undefined4 *)0x3fffffff) {
                puStack_38 = (undefined1 *)((int)puStack_40 * 2);
                if (puStack_38 < 0x15c) {
                  puStack_38 = (undefined1 *)0x15c;
                }
              }
              else {
                puStack_38 = (undefined1 *)0x7fffffff;
              }
              uVar23 = func_0x0c9c1e5c(puStack_38);
              puVar19 = puStack_40;
              iVar12 = (int)uVar23;
              puVar20 = (undefined4 *)(uVar3 + iVar12);
              puVar14 = (undefined4 *)(iVar12 + 0x15c);
              bVar22 = puVar20 != puVar14;
              puVar13 = (undefined4 *)((ulonglong)uVar23 >> 0x20);
              if (bVar22) {
                puVar13 = puVar20;
              }
              while (bVar22) {
                if (puVar13 != (undefined4 *)0x0) {
                  *(undefined1 *)puVar13 = 0;
                }
                bVar22 = (undefined4 *)((int)puVar13 + 1) != puVar14;
                puVar13 = (undefined4 *)((int)puVar13 + 1);
              }
              if (puVar17 != puVar18) {
                puVar4 = puVar20;
                puVar13 = puVar18;
                do {
                  puVar13 = (undefined4 *)((int)puVar13 + -1);
                  puVar4 = (undefined4 *)((int)puVar4 + -1);
                  *(undefined1 *)puVar4 = *(undefined1 *)puVar13;
                } while (puVar13 != puVar17);
                puVar20 = (undefined4 *)((int)puVar20 + ((int)puVar17 - (int)puVar18));
              }
              puVar18 = puVar14;
              if (puVar17 != (undefined4 *)0x0) {
                puStack_40 = puVar14;
                func_0x0c9c1eac(puVar17,puVar19);
                puVar18 = puStack_40;
              }
              iVar12 = iVar12 + (int)puStack_38;
              puVar17 = puVar20;
            }
            else {
              puVar13 = (undefined4 *)((0x15c - uVar3) + (int)puVar18);
              if (puVar18 == (undefined4 *)0x0) {
                if (puVar13 != (undefined4 *)0x1) {
                  puVar18 = (undefined4 *)0x1;
                  goto LAB_0c57248a;
                }
              }
              else {
LAB_0c57248a:
                do {
                  puVar19 = (undefined4 *)((int)puVar18 + 1);
                  *(undefined1 *)puVar18 = 0;
                  puVar18 = puVar19;
                } while (puVar13 != puVar19);
              }
              puVar18 = puVar13;
            }
          }
          else if (uVar3 != 0x15c) {
            puVar18 = puVar17 + 0x57;
          }
          func_0x0c595e30(puVar17,puVar7 + -0x2b8,0x15c);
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
          uVar3 = uStack_44;
          param_1 = piStack_48;
          param_2 = piStack_4c;
          if (puStack_30 < puVar7) break;
          puVar13 = puVar16 + 0xfe;
          puVar7 = puVar7 + 0x15c;
          puVar16 = puVar16 + 0x7f;
        } while (puVar13 <= puStack_2c);
        func_0x0c9c1eac(puVar17,iVar12 - (int)puVar17);
      }
    }
    uVar2 = (**(code **)(*param_1 + 0xc))(param_1);
    uVar6 = uVar3 & ~((int)uVar3 >> 0x1f);
    puStack_3c[0xe] = 0xfc;
    puStack_3c[2] = uVar2;
    puStack_3c[0xf] = 1;
    param_2[3] = uVar6;
    (**(code **)(*param_1 + 0xc))(param_1);
    uStack_58 = uVar6;
    func_0x0ca4ef40(6,0,_DAT_0c572594,_DAT_0c572590);
    return -(uint)((int)uVar3 < 1);
  }
  if (param_2[3] < 0x19) {
LAB_0c57261e:
    func_0x0ca4ef40(3,0,0x2cc31fe0,0x2cc31fd8);
    return -1;
  }
  uVar3 = param_2[3] - 0x18;
  uVar6 = (uint)((ulonglong)_DAT_0c572290 * (ulonglong)uVar3 >> 0x26);
  iStack_34 = uVar6 * 0x1fc;
  if (iStack_34 == 0) {
LAB_0c572630:
    func_0x0ca4ef40(3,0,0x2cc31ff8,0x2cc31fd8);
    return -1;
  }
  if (uVar3 != uVar6 * 0x15c) {
    func_0x0ca4ef40(4,0,_DAT_0c572294,_DAT_0c572288);
    puVar10 = (undefined1 *)*param_2;
  }
  uVar3 = iStack_34 + 0x18;
  puVar7 = (undefined1 *)param_2[1];
  uVar6 = (int)puVar7 - (int)puVar10;
  if (uVar3 <= uVar6) goto LAB_0c572074;
  if ((uint)(param_2[2] - (int)puVar7) < uVar3 - uVar6) {
    if ((int)uVar3 < 0) {
LAB_0c572642:
      func_0x0ca47fd4();
      func_0x0c56ff9c((int)&uStack_58 + 1,_DAT_0c572700);
      uStack_44 = CONCAT31(0xffffff,(undefined1)uStack_44);
      puStack_40 = (undefined4 *)0xff;
      uStack_58._1_3_ = (undefined3)_DAT_0c572704;
      uStack_54 = (undefined1)((uint)_DAT_0c572704 >> 0x18);
      puStack_3c = (undefined1 *)0x0;
      puStack_38 = (undefined1 *)0x0;
      iStack_34 = 0;
      puStack_30 = (undefined1 *)0x0;
      puStack_2c = (undefined4 *)0x0;
      uStack_28 = 0;
      func_0x0c596e18(auStack_27,0,0x20);
      func_0x0c596e18(auStack_27 + 0x20,0,0x61c);
      func_0x0c596e18((int)register0x00000054 + 0x615,0,0x200);
      func_0x0c596e18((int)register0x00000054 + 0x815,0,0x200);
      func_0x0c596e18((int)register0x00000054 + 0xa15,0,0x200);
      func_0x0c596e18((int)register0x00000054 + 0xc29,0,0x58);
      func_0x0c596e18((int)register0x00000054 + 0xc89,0,0x20);
      return (int)&uStack_58 + 1;
    }
    uVar8 = param_2[2] - (int)puVar10;
    if (uVar8 < 0x3fffffff) {
      uVar8 = uVar8 * 2;
      if (uVar8 < uVar3) {
        uVar8 = uVar3;
      }
    }
    else {
      uVar8 = 0x7fffffff;
    }
    iVar12 = func_0x0c9c1e5c(uVar8);
    puVar10 = (undefined1 *)(iVar12 + uVar6);
    puVar7 = (undefined1 *)(iVar12 + uVar3);
    if (puVar10 != puVar7) {
      puVar5 = puVar10;
      do {
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = 0;
        }
        puVar5 = puVar5 + 1;
      } while (puVar7 != puVar5);
    }
    puVar5 = (undefined1 *)*param_2;
    puVar21 = (undefined1 *)param_2[1];
    if (puVar21 != puVar5) {
      puVar9 = puVar10;
      puVar15 = puVar21;
      do {
        puVar15 = puVar15 + -1;
        puVar9 = puVar9 + -1;
        *puVar9 = *puVar15;
      } while (puVar15 != puVar5);
      puVar10 = puVar10 + ((int)puVar5 - (int)puVar21);
    }
    iVar11 = param_2[2];
    *param_2 = (int)puVar10;
    param_2[1] = (int)puVar7;
    param_2[2] = uVar8 + iVar12;
    if (puVar5 != (undefined1 *)0x0) {
      func_0x0c9c1eac(puVar5,iVar11 - (int)puVar5);
      puVar10 = (undefined1 *)*param_2;
      puVar7 = (undefined1 *)param_2[1];
    }
    uVar6 = (int)puVar7 - (int)puVar10;
    goto LAB_0c572074;
  }
  puVar5 = puVar7 + (uVar3 - uVar6);
  if (puVar7 == (undefined1 *)0x0) {
    if (puVar5 != (undefined1 *)0x1) {
      puVar7 = (undefined1 *)0x1;
      goto LAB_0c572060;
    }
  }
  else {
LAB_0c572060:
    do {
      puVar10 = puVar7 + 1;
      *puVar7 = 0;
      puVar7 = puVar10;
    } while (puVar5 != puVar10);
    puVar10 = (undefined1 *)*param_2;
  }
  param_2[1] = (int)puVar5;
  uVar6 = (int)puVar5 - (int)puVar10;
LAB_0c572074:
  if (uVar6 < 0x18) {
    uVar6 = 0x18;
  }
  puStack_38 = puVar10;
  if ((0x18 < param_2[3]) && (uVar8 = param_2[3] - 0x18, uVar8 <= uVar6 - 0x18)) {
    func_0x0c595c58(puVar10 + ((uVar6 - 0x18) - uVar8) + 0x18);
    puStack_38 = (undefined1 *)*param_2;
    puStack_30 = puVar10 + uVar6;
    puVar16 = (undefined4 *)(puStack_38 + 0x18);
    puVar10 = puVar10 + ((uVar6 - 0x18) - uVar8) + 0x18 + 0x15c;
    puStack_2c = (undefined4 *)((int)puVar16 + iStack_34);
    if ((puVar10 <= puStack_30) && (puStack_38 + 0x214 <= puStack_2c)) {
      puVar18 = (undefined4 *)0x0;
      puVar17 = (undefined4 *)0x0;
      iVar12 = 0;
      piStack_4c = param_2;
      piStack_48 = param_1;
      uStack_44 = uVar3;
      do {
        uVar3 = (int)puVar18 - (int)puVar17;
        if (uVar3 < 0x15c) {
          if ((uint)(iVar12 - (int)puVar18) < 0x15c - uVar3) {
            puStack_40 = (undefined4 *)(iVar12 - (int)puVar17);
            if (puStack_40 < (undefined4 *)0x3fffffff) {
              puStack_3c = (undefined1 *)((int)puStack_40 * 2);
              if (puStack_3c < 0x15c) {
                puStack_3c = (undefined1 *)0x15c;
              }
            }
            else {
              puStack_3c = (undefined1 *)0x7fffffff;
            }
            iVar12 = func_0x0c9c1e5c(puStack_3c);
            puVar19 = puStack_40;
            puVar14 = (undefined4 *)(iVar12 + 0x15c);
            puVar20 = (undefined4 *)(uVar3 + iVar12);
            for (puVar13 = puVar20; puVar13 != puVar14; puVar13 = (undefined4 *)((int)puVar13 + 1))
            {
              if (puVar13 != (undefined4 *)0x0) {
                *(undefined1 *)puVar13 = 0;
              }
            }
            if (puVar17 != puVar18) {
              puVar13 = puVar18;
              puVar4 = puVar20;
              do {
                puVar13 = (undefined4 *)((int)puVar13 + -1);
                puVar4 = (undefined4 *)((int)puVar4 + -1);
                *(undefined1 *)puVar4 = *(undefined1 *)puVar13;
              } while (puVar13 != puVar17);
              puVar20 = (undefined4 *)((int)puVar20 + ((int)puVar17 - (int)puVar18));
            }
            puVar18 = puVar14;
            if (puVar17 != (undefined4 *)0x0) {
              puStack_40 = puVar14;
              func_0x0c9c1eac(puVar17,puVar19);
              puVar18 = puStack_40;
            }
            iVar12 = iVar12 + (int)puStack_3c;
            puVar17 = puVar20;
          }
          else {
            puVar13 = (undefined4 *)((0x15c - uVar3) + (int)puVar18);
            if (puVar18 == (undefined4 *)0x0) {
              if (puVar13 != (undefined4 *)0x1) {
                puVar18 = (undefined4 *)0x1;
                goto LAB_0c572118;
              }
            }
            else {
LAB_0c572118:
              do {
                puVar19 = (undefined4 *)((int)puVar18 + 1);
                *(undefined1 *)puVar18 = 0;
                puVar18 = puVar19;
              } while (puVar13 != puVar19);
            }
            puVar18 = puVar13;
          }
        }
        else if (uVar3 != 0x15c) {
          puVar18 = puVar17 + 0x57;
        }
        func_0x0c595e30(puVar17,puVar10 + -0x15c,0x15c);
        func_0x0c596e18(puVar16,0,0x1fc);
        *puVar16 = *puVar17;
        puVar16[1] = puVar17[1];
        puVar10 = puVar10 + 0x15c;
        *(undefined1 *)(puVar16 + 2) = *(undefined1 *)(puVar17 + 2);
        *(undefined1 *)((int)puVar16 + 9) = *(undefined1 *)((int)puVar17 + 9);
        *(undefined1 *)((int)puVar16 + 10) = *(undefined1 *)((int)puVar17 + 10);
        *(undefined1 *)((int)puVar16 + 0xb) = *(undefined1 *)((int)puVar17 + 0xb);
        *(undefined1 *)(puVar16 + 3) = *(undefined1 *)(puVar17 + 3);
        *(undefined4 *)((int)puVar16 + 0xd) = *(undefined4 *)((int)puVar17 + 0xd);
        uVar2 = *(undefined1 *)((int)puVar17 + 0x13);
        *(undefined2 *)((int)puVar16 + 0x11) = *(undefined2 *)((int)puVar17 + 0x11);
        *(undefined1 *)((int)puVar16 + 0x13) = uVar2;
        puVar16[5] = puVar17[5];
        puVar16[6] = puVar17[6];
        func_0x0c595e30(puVar16 + 7,puVar17 + 7,0x140);
        uVar3 = uStack_44;
        param_1 = piStack_48;
        param_2 = piStack_4c;
      } while ((puVar10 <= puStack_30) &&
              (puVar13 = puVar16 + 0xfe, puVar16 = puVar16 + 0x7f, puVar13 <= puStack_2c));
      func_0x0c9c1eac(puVar17,iVar12 - (int)puVar17);
    }
  }
  uVar2 = (**(code **)(*param_1 + 0xc))(param_1);
  uVar6 = uVar3 & ~((int)uVar3 >> 0x1f);
  puStack_38[0xe] = 0xfc;
  puStack_38[2] = uVar2;
  puStack_38[0xf] = 1;
  param_2[3] = uVar6;
  (**(code **)(*param_1 + 0xc))(param_1);
  uStack_58 = uVar6;
  func_0x0ca4ef40(6,0,_DAT_0c572298,_DAT_0c572288);
  return -(uint)((int)uVar3 < 1);
}


