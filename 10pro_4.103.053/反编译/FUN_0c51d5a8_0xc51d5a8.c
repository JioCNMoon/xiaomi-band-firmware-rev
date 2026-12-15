// FUN_0c51d5a8 @ 0xc51d5a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c51d5a8(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  ushort uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  uint uStack_a4;
  uint uStack_9c;
  int *piStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar5 = *(ushort *)(param_1 + 0xc);
  piVar1 = *(int **)(param_1 + 0x10);
  uVar11 = uVar5 | 0x800;
  piVar14 = piVar1;
  if (*(int **)(param_1 + 0x14) == piVar1) {
    piVar14 = (int *)(param_1 + 0x1c);
  }
  *(ushort *)(param_1 + 0xc) = uVar11;
  iVar13 = piVar14[1];
  iVar19 = *(int *)(param_1 + 4);
  if (iVar13 == *piVar14) {
    if (iVar13 == iVar19) goto LAB_0c51d936;
    iStack_48 = 0;
    iStack_44 = 0;
    piStack_60 = (int *)0x0;
    iStack_5c = 0;
    iStack_58 = 0;
    iStack_54 = 0;
    iStack_50 = 0;
    uStack_4c = 0;
    uStack_40 = 0;
    iStack_3c = 0;
    iStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    iVar9 = FUN_0c3bbd70(*(undefined4 *)(param_1 + 8),iVar13,iVar19,&piStack_60,uVar5 | 0x860);
    iVar2 = iStack_48;
    piVar14 = piStack_60;
    uStack_a4 = iStack_5c - (int)piStack_60;
    puVar3 = *(undefined4 **)(param_1 + 0x10);
    puVar12 = *(undefined4 **)(param_1 + 0x14);
    uVar16 = (int)puVar12 - (int)puVar3;
    uVar18 = ((int)uStack_a4 >> 2) * -0x55555555;
    if (uVar16 < uStack_a4) {
      iStack_a8 = *(int *)(param_1 + 0x18);
      uVar15 = uVar18 + ((int)uVar16 >> 2) * 0x55555555;
      if ((uint)((iStack_a8 - (int)puVar12 >> 2) * -0x55555555) < uVar15) {
        if ((int)uStack_a4 < 0) goto LAB_0c51dbae;
        iVar10 = iStack_a8 - (int)puVar3 >> 2;
        if ((uint)(iStack_a8 - (int)puVar3) < 0x7fffffed) {
          if ((uint)(iVar10 * 0x55555556) <= uVar18 && uVar18 + iVar10 * -0x55555556 != 0)
          goto LAB_0c51daca;
          if (iVar10 * 0x55555556 != 0) {
            uStack_a4 = iVar10 * 8;
            goto LAB_0c51daca;
          }
          iVar10 = 0;
          uStack_a4 = 0;
          puVar20 = puVar3;
          puStack_ac = puVar12;
        }
        else {
          uStack_a4 = 0xfffffffc;
LAB_0c51daca:
          iVar10 = FUN_0c9c1e5c(uStack_a4);
          iStack_a8 = *(int *)(param_1 + 0x18);
          uStack_a4 = uStack_a4 + iVar10;
          puVar20 = *(undefined4 **)(param_1 + 0x10);
          puStack_ac = *(undefined4 **)(param_1 + 0x14);
        }
        puVar3 = (undefined4 *)(iVar10 + uVar16);
        puVar12 = puVar3;
        do {
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = 0;
            puVar12[1] = 0;
            *(undefined1 *)(puVar12 + 2) = 0;
          }
          puVar12 = puVar12 + 3;
        } while (puVar3 + uVar15 * 3 != puVar12);
        puVar12 = puVar3 + (((uVar15 * 0xc - 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
        puVar17 = puVar3;
        puVar21 = puStack_ac;
        if (puStack_ac != puVar20) {
          do {
            puVar7 = puVar21 + -3;
            uVar6 = puVar21[-2];
            uVar4 = puVar21[-1];
            puVar17[-3] = *puVar7;
            puVar17[-2] = uVar6;
            puVar17[-1] = uVar4;
            puVar17 = puVar17 + -3;
            puVar21 = puVar7;
          } while (puVar20 != puVar7);
          puVar3 = puVar3 + ((((uint)((int)puStack_ac + (-0xc - (int)puVar20)) >> 2) * 0x2aaaaaab &
                             0x3fffffff) + 1) * -3;
        }
        *(undefined4 **)(param_1 + 0x10) = puVar3;
        *(undefined4 **)(param_1 + 0x14) = puVar12;
        *(uint *)(param_1 + 0x18) = uStack_a4;
        if (puVar20 != (undefined4 *)0x0) {
          FUN_0c9c1eac(puVar20,iStack_a8 - (int)puVar20);
          puVar3 = *(undefined4 **)(param_1 + 0x10);
          puVar12 = *(undefined4 **)(param_1 + 0x14);
        }
      }
      else {
        puVar17 = puVar12 + uVar15 * 3;
        puVar20 = puVar12;
        if (puVar12 == (undefined4 *)0x0) {
          if (puVar17 != (undefined4 *)0xc) {
            puVar20 = (undefined4 *)0xc;
            goto LAB_0c51d9e8;
          }
        }
        else {
LAB_0c51d9e8:
          do {
            *(undefined1 *)(puVar20 + 2) = 0;
            *puVar20 = 0;
            puVar20[1] = 0;
            puVar20 = puVar20 + 3;
          } while (puVar17 != puVar20);
          puVar3 = *(undefined4 **)(param_1 + 0x10);
        }
        puVar12 = puVar12 + ((((uint)((int)puVar17 + (-0xc - (int)puVar12)) >> 2) * 0x2aaaaaab &
                             0x3fffffff) + 1) * 3;
        *(undefined4 **)(param_1 + 0x14) = puVar12;
      }
    }
    else if (uStack_a4 < uVar16) {
      puVar12 = (undefined4 *)((int)puVar3 + uStack_a4);
      *(undefined4 **)(param_1 + 0x14) = puVar12;
    }
    if (puVar12 != puVar3) {
      uVar16 = 0;
      piVar1 = piVar14;
      do {
        iVar10 = uVar16 * 0xc;
        if (uVar18 < uVar16 || uVar18 - uVar16 == 0) {
          puVar3[uVar16 * 3] = iVar13 + (iStack_54 - iVar2);
          *(int *)(*(int *)(param_1 + 0x10) + iVar10 + 4) = iVar13 + (iStack_50 - iVar2);
          *(undefined1 *)(*(int *)(param_1 + 0x10) + iVar10 + 8) = (undefined1)uStack_4c;
        }
        else {
          puVar3[uVar16 * 3] = (*piVar1 - iVar2) + iVar13;
          *(int *)(*(int *)(param_1 + 0x10) + iVar10 + 4) = (piVar1[1] - iVar2) + iVar13;
          *(char *)(*(int *)(param_1 + 0x10) + iVar10 + 8) = (char)piVar1[2];
        }
        uVar16 = uVar16 + 1;
        piVar1 = piVar1 + 3;
        puVar3 = *(undefined4 **)(param_1 + 0x10);
      } while (uVar16 < (uint)((*(int *)(param_1 + 0x14) - (int)puVar3 >> 2) * -0x55555555));
    }
    *(int *)(param_1 + 0x1c) = iVar19;
    *(int *)(param_1 + 0x20) = iVar19;
    *(int *)(param_1 + 0x2c) = (iStack_44 - iVar2) + iVar13;
    *(int *)(param_1 + 0x28) = iVar13;
    *(int *)(param_1 + 0x34) = (iStack_3c - iVar2) + iVar13;
    *(undefined1 *)(param_1 + 0x24) = 0;
    *(int *)(param_1 + 0x38) = (iStack_38 - iVar2) + iVar13;
    *(undefined1 *)(param_1 + 0x3c) = (undefined1)uStack_34;
    *(undefined1 *)(param_1 + 0x40) = (undefined1)uStack_30;
    *(undefined1 *)(param_1 + 0x30) = (undefined1)uStack_40;
    if (piVar14 != (int *)0x0) {
      FUN_0c9c1eac(piVar14,iStack_58 - (int)piVar14);
    }
    if (iVar9 != 0) {
      return;
    }
    uVar11 = *(ushort *)(param_1 + 0xc);
    iVar13 = iVar13 + 1;
    uVar5 = uVar11 & 0x800;
  }
  else {
    uVar5 = 0x800;
  }
  uVar6 = *(undefined4 *)(param_1 + 4);
  *(ushort *)(param_1 + 0xc) = uVar11 | 0x80;
  iStack_80 = 0;
  iStack_7c = 0;
  piStack_98 = (int *)0x0;
  iStack_94 = 0;
  iStack_90 = 0;
  iStack_8c = 0;
  iStack_88 = 0;
  uStack_84 = 0;
  uStack_78 = 0;
  iStack_74 = 0;
  iStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  iVar2 = FUN_0c3bbd70(*(undefined4 *)(param_1 + 8),iVar13,uVar6,&piStack_98,uVar11 | 0x80);
  iVar19 = iStack_80;
  piVar14 = piStack_98;
  uStack_9c = iStack_94 - (int)piStack_98;
  puVar3 = *(undefined4 **)(param_1 + 0x10);
  puVar12 = *(undefined4 **)(param_1 + 0x14);
  uVar16 = (int)puVar12 - (int)puVar3;
  uVar18 = ((int)uStack_9c >> 2) * -0x55555555;
  if (uVar16 < uStack_9c) {
    puStack_ac = *(undefined4 **)(param_1 + 0x18);
    uVar15 = uVar18 + ((int)uVar16 >> 2) * 0x55555555;
    if ((uint)(((int)puStack_ac - (int)puVar12 >> 2) * -0x55555555) < uVar15) {
      if ((int)uStack_9c < 0) {
LAB_0c51dbae:
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar9 = (int)puStack_ac - (int)puVar3 >> 2;
      if ((uint)((int)puStack_ac - (int)puVar3) < 0x7fffffed) {
        if ((uint)(iVar9 * 0x55555556) <= uVar18 && uVar18 + iVar9 * -0x55555556 != 0)
        goto LAB_0c51da88;
        if (iVar9 * 0x55555556 != 0) {
          uStack_9c = iVar9 * 8;
          goto LAB_0c51da88;
        }
        iVar9 = 0;
        uStack_9c = 0;
        puVar20 = puVar3;
        puStack_b0 = puVar12;
      }
      else {
        uStack_9c = 0xfffffffc;
LAB_0c51da88:
        iVar9 = FUN_0c9c1e5c(uStack_9c);
        puStack_b0 = *(undefined4 **)(param_1 + 0x14);
        puStack_ac = *(undefined4 **)(param_1 + 0x18);
        uStack_9c = uStack_9c + iVar9;
        puVar20 = *(undefined4 **)(param_1 + 0x10);
      }
      puVar3 = (undefined4 *)(iVar9 + uVar16);
      puVar12 = puVar3;
      do {
        if (puVar12 != (undefined4 *)0x0) {
          *puVar12 = 0;
          puVar12[1] = 0;
          *(undefined1 *)(puVar12 + 2) = 0;
        }
        puVar12 = puVar12 + 3;
      } while (puVar3 + uVar15 * 3 != puVar12);
      puVar12 = puVar3 + (((uVar15 * 0xc - 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
      puVar17 = puVar3;
      puVar21 = puStack_b0;
      if (puStack_b0 != puVar20) {
        do {
          puVar7 = puVar21 + -3;
          uVar4 = puVar21[-2];
          uVar8 = puVar21[-1];
          puVar17[-3] = *puVar7;
          puVar17[-2] = uVar4;
          puVar17[-1] = uVar8;
          puVar17 = puVar17 + -3;
          puVar21 = puVar7;
        } while (puVar20 != puVar7);
        puVar3 = puVar3 + ((((uint)((int)puStack_b0 + (-0xc - (int)puVar20)) >> 2) * 0x2aaaaaab &
                           0x3fffffff) + 1) * -3;
      }
      *(undefined4 **)(param_1 + 0x10) = puVar3;
      *(undefined4 **)(param_1 + 0x14) = puVar12;
      *(uint *)(param_1 + 0x18) = uStack_9c;
      if (puVar20 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puVar20,(int)puStack_ac - (int)puVar20);
        puVar3 = *(undefined4 **)(param_1 + 0x10);
        puVar12 = *(undefined4 **)(param_1 + 0x14);
      }
    }
    else {
      puVar17 = puVar12 + uVar15 * 3;
      puVar20 = puVar12;
      if (puVar12 == (undefined4 *)0x0) {
        if (puVar17 != (undefined4 *)0xc) {
          puVar20 = (undefined4 *)0xc;
          goto LAB_0c51d986;
        }
      }
      else {
LAB_0c51d986:
        do {
          *(undefined1 *)(puVar20 + 2) = 0;
          *puVar20 = 0;
          puVar20[1] = 0;
          puVar20 = puVar20 + 3;
        } while (puVar17 != puVar20);
        puVar3 = *(undefined4 **)(param_1 + 0x10);
      }
      puVar12 = puVar12 + ((((uint)((int)puVar17 + (-0xc - (int)puVar12)) >> 2) * 0x2aaaaaab &
                           0x3fffffff) + 1) * 3;
      *(undefined4 **)(param_1 + 0x14) = puVar12;
    }
  }
  else if (uStack_9c < uVar16) {
    puVar12 = (undefined4 *)((int)puVar3 + uStack_9c);
    *(undefined4 **)(param_1 + 0x14) = puVar12;
  }
  if (puVar12 != puVar3) {
    uVar16 = 0;
    piVar1 = piVar14;
    do {
      iVar9 = uVar16 * 0xc;
      if (uVar16 < uVar18) {
        puVar3[uVar16 * 3] = (*piVar1 - iVar19) + iVar13;
        *(int *)(*(int *)(param_1 + 0x10) + iVar9 + 4) = (piVar1[1] - iVar19) + iVar13;
        *(char *)(*(int *)(param_1 + 0x10) + iVar9 + 8) = (char)piVar1[2];
      }
      else {
        puVar3[uVar16 * 3] = iVar13 + (iStack_8c - iVar19);
        *(int *)(*(int *)(param_1 + 0x10) + iVar9 + 4) = iVar13 + (iStack_88 - iVar19);
        *(undefined1 *)(*(int *)(param_1 + 0x10) + iVar9 + 8) = (undefined1)uStack_84;
      }
      uVar16 = uVar16 + 1;
      piVar1 = piVar1 + 3;
      puVar3 = *(undefined4 **)(param_1 + 0x10);
    } while (uVar16 < (uint)((*(int *)(param_1 + 0x14) - (int)puVar3 >> 2) * -0x55555555));
  }
  *(int *)(param_1 + 0x28) = iVar13;
  *(undefined4 *)(param_1 + 0x1c) = uVar6;
  *(undefined4 *)(param_1 + 0x20) = uVar6;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(int *)(param_1 + 0x2c) = (iStack_7c - iVar19) + iVar13;
  *(int *)(param_1 + 0x34) = (iStack_74 - iVar19) + iVar13;
  *(int *)(param_1 + 0x38) = (iStack_70 - iVar19) + iVar13;
  *(undefined1 *)(param_1 + 0x3c) = (undefined1)uStack_6c;
  *(undefined1 *)(param_1 + 0x30) = (undefined1)uStack_78;
  if (uVar5 == 0) {
    *(int *)(param_1 + 0x44) = iVar13;
  }
  *(undefined1 *)(param_1 + 0x40) = (undefined1)uStack_68;
  if (piVar14 != (int *)0x0) {
    FUN_0c9c1eac(piVar14,iStack_90 - (int)piVar14);
  }
  if (iVar2 != 0) {
    return;
  }
  piVar1 = *(int **)(param_1 + 0x10);
LAB_0c51d936:
  if (piVar1 != (int *)0x0) {
    *(int **)(param_1 + 0x14) = piVar1;
    FUN_0c9c1eac(piVar1,*(int *)(param_1 + 0x18) - (int)piVar1);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  return;
}


