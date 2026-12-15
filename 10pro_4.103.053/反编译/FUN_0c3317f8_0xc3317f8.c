// FUN_0c3317f8 @ 0xc3317f8  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c3317f8(int param_1)

{
  longlong lVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 **ppuVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 **ppuVar18;
  int iStack_100;
  int iStack_f4;
  undefined4 auStack_f0 [9];
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  
  iStack_f4 = 0;
  iVar13 = *(int *)(param_1 + 0x1b0);
  if (2 < *(int *)(param_1 + 0x1a4)) {
    if (iVar13 != 0) goto LAB_0c331956;
    if (*(int *)(param_1 + 0x1b4) != 0) {
      FUN_0c331134(*(undefined4 *)(param_1 + 4),0x2cbf7eb8);
      iStack_100 = -0x4b;
      goto LAB_0c331aea;
    }
    iVar13 = FUN_0c331538(param_1,&iStack_f4,1);
    iStack_100 = iVar13;
    if (iVar13 != 0) goto LAB_0c331aea;
    puVar16 = *(undefined4 **)(param_1 + 0x1c8);
    if (puVar16 != (undefined4 *)0x0) {
      ppuVar18 = (undefined4 **)&uStack_a8;
      uStack_a8 = (undefined4 *)((uint)uStack_a8 & 0xff000000);
      ppuVar5 = ppuVar18;
      do {
        *(undefined1 *)((int)ppuVar5 + 3) = 0;
        if (&puStack_2c == ppuVar5) break;
        *(undefined1 *)(ppuVar5 + 1) = 0;
        *(undefined1 *)((int)ppuVar5 + 5) = 0;
        *(undefined1 *)((int)ppuVar5 + 6) = 0;
        ppuVar5 = ppuVar5 + 1;
      } while (&puStack_28 != ppuVar5);
      bVar2 = false;
      puVar14 = puStack_2c;
      do {
        puVar4 = (undefined4 *)puVar16[10];
        iVar15 = 0;
        puVar16[10] = 0;
        ppuVar5 = ppuVar18;
        do {
          puVar17 = *ppuVar5;
          if (puVar17 == (undefined4 *)0x0) {
            (&uStack_a8)[iVar15] = puVar16;
            goto LAB_0c331bf0;
          }
          puVar12 = auStack_f0;
          puStack_c8 = (undefined4 *)0x0;
          puVar9 = puVar12;
          while (puVar3 = puVar17, puVar16 != (undefined4 *)0x0) {
            while (puVar17 = puVar3,
                  (uint)puVar17[3] <= (uint)puVar16[3] &&
                  (uint)((uint)puVar16[2] <= (uint)puVar17[2]) <= (uint)(puVar17[3] - puVar16[3])) {
              puVar9[10] = puVar17;
              puVar17[9] = puVar9;
              puVar9 = puVar17;
              puVar3 = (undefined4 *)puVar17[10];
              if ((undefined4 *)puVar17[10] == (undefined4 *)0x0) {
                puVar17[10] = puVar16;
                puVar16[9] = puVar17;
                goto LAB_0c331b86;
              }
            }
            puVar9[10] = puVar16;
            puVar16[9] = puVar9;
            puVar9 = puVar16;
            puVar16 = (undefined4 *)puVar16[10];
          }
          puVar9[10] = puVar17;
          puVar17[9] = puVar9;
LAB_0c331b86:
          puVar16 = puStack_c8;
          iVar15 = iVar15 + 1;
          *ppuVar5 = (undefined4 *)0x0;
          ppuVar5 = ppuVar5 + 1;
        } while (iVar15 != 0x1f);
        puStack_c8 = (undefined4 *)0x0;
        puVar17 = puVar12;
        if (puVar14 == (undefined4 *)0x0) {
LAB_0c331c76:
          if (puVar16 == (undefined4 *)0x0) {
            puVar12[9] = 0;
            puVar12[10] = 0;
          }
          else {
            puVar12[10] = puVar16;
            puVar16[9] = puVar12;
          }
        }
        else {
          while (puVar16 != (undefined4 *)0x0) {
            while (puVar12 = puVar14,
                  (uint)puVar12[3] <= (uint)puVar16[3] &&
                  (uint)((uint)puVar16[2] <= (uint)puVar12[2]) <= (uint)(puVar12[3] - puVar16[3])) {
              puVar17[10] = puVar12;
              puVar12[9] = puVar17;
              puVar14 = (undefined4 *)puVar12[10];
              puVar17 = puVar12;
              if ((undefined4 *)puVar12[10] == (undefined4 *)0x0) goto LAB_0c331c76;
            }
            puVar17[10] = puVar16;
            puVar16[9] = puVar17;
            puVar17 = puVar16;
            puVar14 = puVar12;
            puVar16 = (undefined4 *)puVar16[10];
          }
          puVar17[10] = puVar14;
          puVar14[9] = puVar17;
        }
        bVar2 = true;
        puVar14 = puStack_c8;
LAB_0c331bf0:
        puVar16 = puVar4;
      } while (puVar4 != (undefined4 *)0x0);
      puVar16 = uStack_a8;
      if (bVar2) {
        puStack_2c = puVar14;
      }
      do {
        uStack_cc = 0;
        puStack_c8 = (undefined4 *)0x0;
        ppuVar18 = ppuVar18 + 1;
        puVar14 = *ppuVar18;
        if (puVar16 == (undefined4 *)0x0) {
          if (puVar14 != (undefined4 *)0x0) {
            puVar16 = auStack_f0;
LAB_0c331c52:
            puVar16[10] = puVar14;
            puVar14[9] = puVar16;
          }
        }
        else {
          if (puVar14 == (undefined4 *)0x0) {
            puVar14 = auStack_f0;
          }
          else {
            puVar4 = auStack_f0;
            puVar17 = puVar14;
            puVar9 = puVar16;
            do {
              while (puVar16 = puVar9, puVar14 = puVar17,
                    (uint)puVar16[3] <= (uint)puVar14[3] &&
                    (uint)((uint)puVar14[2] <= (uint)puVar16[2]) <= (uint)(puVar16[3] - puVar14[3]))
              {
                puVar4[10] = puVar16;
                puVar16[9] = puVar4;
                puVar4 = puVar16;
                puVar17 = puVar14;
                puVar9 = (undefined4 *)puVar16[10];
                if ((undefined4 *)puVar16[10] == (undefined4 *)0x0) goto LAB_0c331c52;
              }
              puVar4[10] = puVar14;
              puVar14[9] = puVar4;
              puVar4 = puVar14;
              puVar17 = (undefined4 *)puVar14[10];
              puVar9 = puVar16;
            } while ((undefined4 *)puVar14[10] != (undefined4 *)0x0);
          }
          puVar14[10] = puVar16;
          puVar16[9] = puVar14;
        }
        puVar16 = puStack_c8;
      } while (ppuVar18 != &puStack_2c);
      puStack_c8[9] = 0;
    }
    if ((iStack_f4 != 0) && (iStack_100 = FUN_0c330bd4(param_1,4), iStack_100 != 0)) {
      FUN_0c331134(*(undefined4 *)(param_1 + 4),0x2cbf7ecc);
      goto LAB_0c331aea;
    }
    if (*(int *)(param_1 + 0x1ac) << 0x1e < 0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x14))(*(int **)(param_1 + 0x18),2);
    }
    puVar14 = puVar16;
    if (*(int *)(param_1 + 0x204) != 0) {
      (**(code **)(*(int *)(param_1 + 0x200) + 0x10))();
    }
    for (; puVar14 != (undefined4 *)0x0; puVar14 = (undefined4 *)puVar14[10]) {
      puVar14[5] = puVar14[5] | 0x200;
    }
    *(undefined4 *)(param_1 + 0x1c8) = 0;
    *(undefined4 *)(param_1 + 0x1cc) = 0;
    *(undefined4 *)(param_1 + 0x1d4) = 0;
    *(undefined4 *)(param_1 + 0x1d8) = 0;
    *(undefined4 *)(param_1 + 0x1dc) = 0;
    *(undefined4 *)(param_1 + 0x1fc) = 1;
    if (*(int *)(param_1 + 0x204) != 0) {
      (**(code **)(*(int *)(param_1 + 0x200) + 0x18))();
    }
    if (*(int *)(*(int *)(param_1 + 4) + 0x68) != 0) {
      iVar15 = FUN_0c32ec0c();
      (**(code **)(*(int *)(iVar15 + 0x44) + 0x18))(*(undefined4 *)(*(int *)(param_1 + 4) + 0x68));
      puVar14 = puVar16;
      goto joined_r0x0c331a02;
    }
    puVar4 = puVar16;
    if (puVar16 == (undefined4 *)0x0) {
      iStack_100 = iVar13;
      if (*(int *)(param_1 + 0x204) != 0) {
        iVar15 = 0;
LAB_0c331a72:
        (**(code **)(*(int *)(param_1 + 0x200) + 0x10))();
        goto LAB_0c331a7a;
      }
    }
    else {
      do {
        puVar14 = (undefined4 *)puVar4[10];
        if (-1 < (int)(puVar4[5] << 0x1c)) {
          uVar11 = *(uint *)(param_1 + 0x1bc);
          lVar1 = (ulonglong)(uint)puVar4[2] * (ulonglong)uVar11;
          iVar15 = (**(code **)(**(int **)(param_1 + 0x18) + 0xc))
                             (*(int **)(param_1 + 0x18),*puVar4,uVar11,(int)uVar11 >> 0x1f,
                              (int)lVar1,
                              ((int)uVar11 >> 0x1f) * puVar4[2] + uVar11 * puVar4[3] +
                              (int)((ulonglong)lVar1 >> 0x20));
          if (iVar15 != 0) goto LAB_0c331a54;
        }
joined_r0x0c331a02:
        puVar4 = puVar14;
      } while (puVar14 != (undefined4 *)0x0);
      iVar15 = 0;
      puVar4 = (undefined4 *)0x0;
LAB_0c331a54:
      if (*(int *)(*(int *)(param_1 + 4) + 0x68) != 0) {
        iVar6 = FUN_0c32ec0c();
        (**(code **)(*(int *)(iVar6 + 0x44) + 0x10))(*(undefined4 *)(*(int *)(param_1 + 4) + 0x68));
      }
      if (*(int *)(param_1 + 0x204) != 0) goto LAB_0c331a72;
LAB_0c331a7a:
      iStack_100 = iVar15;
      if (puVar16 != (undefined4 *)0x0) {
        puVar14 = puVar16;
        if (puVar4 != (undefined4 *)0x0) {
          puVar14 = (undefined4 *)puVar16[10];
          puVar17 = puVar16;
          if ((puVar16 != puVar4) && (puVar9 = puVar16, iVar15 == 0)) {
            do {
              puVar17 = puVar14;
              puVar9[0xd] = 0;
              puVar9[0xe] = 0;
              puVar9[5] = puVar9[5] & 0xfffffd91;
              puVar9[10] = 0;
              puVar9[9] = 0;
              if ((puVar9[0x10] == 0) && (puVar9[0xf] == 0)) {
                iVar6 = *(int *)(param_1 + 500);
                puVar9[0xf] = iVar6;
                if (iVar6 != 0) {
                  *(undefined4 **)(iVar6 + 0x40) = puVar9;
                }
                *(undefined4 **)(param_1 + 500) = puVar9;
                if (*(int *)(param_1 + 0x1f8) == 0) {
                  *(undefined4 **)(param_1 + 0x1f8) = puVar9;
                }
              }
              iStack_100 = iVar13;
              if (puVar17 == (undefined4 *)0x0) goto LAB_0c3318da;
              puVar14 = (undefined4 *)puVar17[10];
              puVar9 = puVar17;
            } while (puVar17 != puVar4);
          }
          do {
            puVar4 = puVar14;
            puVar17[0xe] = 0;
            puVar17[5] = puVar17[5] & 0xfffffdbf;
            puVar17[0xd] = 0;
            puVar17[10] = 0;
            iVar13 = *(int *)(param_1 + 0x1cc);
            puVar17[9] = iVar13;
            if (iVar13 != 0) {
              *(undefined4 **)(iVar13 + 0x28) = puVar17;
            }
            *(undefined4 **)(param_1 + 0x1cc) = puVar17;
            if (*(int *)(param_1 + 0x1c8) == 0) {
              *(undefined4 **)(param_1 + 0x1c8) = puVar17;
              if (iVar15 == 0) goto LAB_0c331d26;
LAB_0c331d14:
              iStack_100 = iVar15;
              if (puVar4 == (undefined4 *)0x0) goto LAB_0c3318da;
            }
            else {
              if (iVar15 != 0) goto LAB_0c331d14;
LAB_0c331d26:
              if (puVar4 == (undefined4 *)0x0) {
                iStack_100 = -2;
                goto LAB_0c3318da;
              }
              iVar15 = -2;
            }
            puVar14 = (undefined4 *)puVar4[10];
            puVar17 = puVar4;
          } while( true );
        }
        do {
          puVar4 = (undefined4 *)puVar14[10];
          puVar14[5] = puVar14[5] & 0xfffffd91;
          puVar14[0xd] = 0;
          puVar14[0xe] = 0;
          puVar14[10] = 0;
          puVar14[9] = 0;
          if ((puVar14[0x10] == 0) && (puVar14[0xf] == 0)) {
            iVar13 = *(int *)(param_1 + 500);
            puVar14[0xf] = iVar13;
            if (iVar13 != 0) {
              *(undefined4 **)(iVar13 + 0x40) = puVar14;
            }
            *(undefined4 **)(param_1 + 500) = puVar14;
            if (*(int *)(param_1 + 0x1f8) == 0) {
              *(undefined4 **)(param_1 + 0x1f8) = puVar14;
            }
          }
          puVar14 = puVar4;
        } while (puVar4 != (undefined4 *)0x0);
      }
    }
LAB_0c3318da:
    do {
      if (*(uint *)(param_1 + 0x1ec) < *(uint *)(param_1 + 0x1f0)) break;
      iVar13 = FUN_0c32f920(param_1);
    } while (iVar13 == 0);
    *(undefined4 *)(param_1 + 0x1fc) = 0;
    if (*(int *)(param_1 + 0x204) != 0) {
      (**(code **)(*(int *)(param_1 + 0x200) + 0x18))();
    }
    if (iStack_100 != 0) {
      *(uint *)(param_1 + 0x1ac) = *(uint *)(param_1 + 0x1ac) | 1;
      *(undefined4 **)(param_1 + 0x1c8) = puVar16;
      FUN_0c331134(*(undefined4 *)(param_1 + 4),0x2cbf7f04);
LAB_0c331aea:
      *(uint *)(*(int *)(param_1 + 4) + 0x78) = *(uint *)(*(int *)(param_1 + 4) + 0x78) | 1;
      return iStack_100;
    }
    uVar11 = *(uint *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x2c) || uVar11 != *(uint *)(param_1 + 0x28))
    {
      uVar10 = *(uint *)(param_1 + 0x1bc);
      pcVar8 = *(code **)(**(int **)(param_1 + 0x18) + 0x10);
      (*pcVar8)(*(int **)(param_1 + 0x18),pcVar8,(int)((ulonglong)uVar10 * (ulonglong)uVar11),
                uVar11 * ((int)uVar10 >> 0x1f) + uVar10 * *(int *)(param_1 + 0x24) +
                (int)((ulonglong)uVar10 * (ulonglong)uVar11 >> 0x20));
    }
    (**(code **)(**(int **)(param_1 + 0x18) + 0x14))(*(int **)(param_1 + 0x18),3);
    *(undefined4 *)(param_1 + 0x150) = 0;
    *(undefined4 *)(param_1 + 0x154) = 0;
    iVar13 = *(int *)(param_1 + 0x1b0);
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  if ((iVar13 == 0) && (1 < *(uint *)(param_1 + 0x1a4))) {
    if (*(int *)(param_1 + 0x1b8) == 0) {
      (**(code **)(*(int *)(param_1 + 0x14) + 0x14))
                (*(int *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10),1);
    }
    if ((*(int *)(param_1 + 0x1a8) != 0) &&
       (piVar7 = *(int **)(param_1 + 0x18), piVar7 != (int *)0x0)) {
      (**(code **)(*piVar7 + 0x20))(piVar7,1);
      *(undefined4 *)(param_1 + 0x1a8) = 1;
    }
    *(undefined4 *)(param_1 + 0x1a4) = 1;
    if (*(int *)(param_1 + 0x168) != 0) {
      FUN_0c3307c0();
      *(undefined4 *)(param_1 + 0x168) = 0;
    }
  }
LAB_0c331956:
  *(uint *)(param_1 + 0x1ac) = *(uint *)(param_1 + 0x1ac) & 0xfffffffe;
  return 0;
}


