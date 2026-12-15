// FUN_0c38aab4 @ 0xc38aab4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c38aab4(int param_1,ushort *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  
  uVar1 = *param_2;
  uVar9 = (uint)uVar1;
  piVar11 = *(int **)(param_1 + 0x28);
  *(int **)(param_1 + 0x2c) = piVar11;
  *(ushort *)(param_1 + 0x10) = uVar1;
  if (uVar9 == 0x100) {
LAB_0c38abae:
    if (piVar11 != *(int **)(param_1 + 0x30)) {
      if (piVar11 != (int *)0x0) {
        *piVar11 = *(int *)(param_2 + 2);
      }
      *(int **)(param_1 + 0x2c) = piVar11 + 1;
      return;
    }
    piVar11 = (int *)FUN_0c9c1e5c(4);
    piVar8 = piVar11 + 1;
    if (piVar11 != (int *)0x0) {
      *piVar11 = *(int *)(param_2 + 2);
    }
    piVar15 = *(int **)(param_1 + 0x28);
    piVar7 = *(int **)(param_1 + 0x2c);
    piVar16 = piVar11;
    piVar5 = piVar7;
    if (piVar7 != piVar15) {
      do {
        piVar5 = piVar5 + -1;
        piVar16[-1] = *piVar5;
        piVar16 = piVar16 + -1;
      } while (piVar5 != piVar15);
      piVar11 = (int *)((int)piVar11 + ~((int)piVar7 + (-4 - (int)piVar15) & 0xfffffffcU ^ 3));
    }
    iVar13 = *(int *)(param_1 + 0x30);
    *(int **)(param_1 + 0x28) = piVar11;
    *(int **)(param_1 + 0x2c) = piVar8;
    *(int **)(param_1 + 0x30) = piVar8;
    if (piVar15 == (int *)0x0) {
      return;
    }
    iVar13 = iVar13 - (int)piVar15;
    goto LAB_0c38ae8e;
  }
  if (uVar9 < 0x101) {
    if (uVar9 == 0x1f) {
      piVar15 = *(int **)(param_1 + 0x30);
      if (piVar11 != piVar15) {
        piVar8 = piVar11 + 1;
        if (piVar11 != (int *)0x0) {
          *piVar11 = *(int *)(param_2 + 2);
          piVar15 = *(int **)(param_1 + 0x30);
        }
        *(int **)(param_1 + 0x2c) = piVar8;
        if (piVar8 == piVar15) goto LAB_0c38ad6e;
        piVar11 = piVar11 + 2;
LAB_0c38abde:
        *piVar8 = *(int *)(param_2 + 4);
        piVar15 = *(int **)(param_1 + 0x30);
LAB_0c38abe4:
        *(int **)(param_1 + 0x2c) = piVar11;
        if (piVar11 == piVar15) goto LAB_0c38ae9e;
LAB_0c38abec:
        piVar8 = piVar11 + 1;
LAB_0c38abee:
        *piVar11 = *(int *)(param_2 + 6);
        piVar15 = *(int **)(param_1 + 0x30);
LAB_0c38abf4:
        *(int **)(param_1 + 0x2c) = piVar8;
        if (piVar8 != piVar15) goto LAB_0c38abfc;
        goto LAB_0c38af38;
      }
      puVar2 = (undefined4 *)FUN_0c9c1e5c(4);
      piVar15 = puVar2 + 1;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *(undefined4 *)(param_2 + 2);
      }
      puVar3 = *(undefined4 **)(param_1 + 0x28);
      puVar6 = *(undefined4 **)(param_1 + 0x2c);
      puVar12 = puVar6;
      puVar10 = puVar2;
      if (puVar6 != puVar3) {
        do {
          puVar12 = puVar12 + -1;
          puVar10[-1] = *puVar12;
          puVar10 = puVar10 + -1;
        } while (puVar12 != puVar3);
        puVar2 = (undefined4 *)((int)puVar2 + ~((int)puVar6 + (-4 - (int)puVar3) & 0xfffffffcU ^ 3))
        ;
      }
      iVar13 = *(int *)(param_1 + 0x30);
      *(undefined4 **)(param_1 + 0x28) = puVar2;
      *(int **)(param_1 + 0x2c) = piVar15;
      *(int **)(param_1 + 0x30) = piVar15;
      if (puVar3 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puVar3,iVar13 - (int)puVar3);
        piVar8 = *(int **)(param_1 + 0x2c);
        piVar15 = *(int **)(param_1 + 0x30);
        if (piVar8 != piVar15) {
          piVar11 = (int *)0x4;
          if (piVar8 != (int *)0x0) {
            piVar11 = piVar8 + 1;
            goto LAB_0c38abde;
          }
          goto LAB_0c38abe4;
        }
      }
LAB_0c38ad6e:
      uVar9 = (int)piVar15 - *(int *)(param_1 + 0x28);
      iVar13 = (int)uVar9 >> 2;
      if (0x3fffffff < iVar13 + 1U) goto LAB_0c38afcc;
      if (uVar9 < 0x7ffffff9) {
        if ((uint)(iVar13 * 2) < iVar13 + 1U) {
          iVar17 = uVar9 + 4;
        }
        else {
          iVar17 = iVar13 << 3;
        }
      }
      else {
        iVar17 = -4;
      }
      iVar4 = FUN_0c9c1e5c(iVar17);
      piVar15 = (int *)(iVar4 + iVar17);
      piVar8 = (int *)(iVar4 + uVar9);
      if (piVar8 != (int *)0x0) {
        iVar13 = *(int *)(param_2 + 4);
      }
      piVar16 = *(int **)(param_1 + 0x2c);
      piVar5 = *(int **)(param_1 + 0x28);
      if (piVar8 != (int *)0x0) {
        *piVar8 = iVar13;
      }
      iVar13 = *(int *)(param_1 + 0x30);
      piVar11 = piVar8 + 1;
      piVar14 = piVar8;
      piVar7 = piVar16;
      if (piVar16 != piVar5) {
        do {
          piVar7 = piVar7 + -1;
          piVar14[-1] = *piVar7;
          piVar14 = piVar14 + -1;
        } while (piVar7 != piVar5);
        piVar14 = (int *)(~((int)piVar16 + (-4 - (int)piVar5) & 0xfffffffcU ^ 3) + (int)piVar8);
      }
      *(int **)(param_1 + 0x28) = piVar14;
      *(int **)(param_1 + 0x2c) = piVar11;
      *(int **)(param_1 + 0x30) = piVar15;
      if (piVar5 == (int *)0x0) {
        if (piVar11 != piVar15) {
          piVar8 = piVar8 + 2;
          goto LAB_0c38abee;
        }
      }
      else {
        FUN_0c9c1eac(piVar5,iVar13 - (int)piVar5);
        piVar11 = *(int **)(param_1 + 0x2c);
        piVar15 = *(int **)(param_1 + 0x30);
        if (piVar11 != piVar15) {
          piVar8 = (int *)0x4;
          if (piVar11 != (int *)0x0) goto LAB_0c38abec;
          goto LAB_0c38abf4;
        }
      }
LAB_0c38ae9e:
      uVar9 = (int)piVar15 - *(int *)(param_1 + 0x28);
      iVar13 = (int)uVar9 >> 2;
      if (0x3fffffff < iVar13 + 1U) goto LAB_0c38afcc;
      if (uVar9 < 0x7ffffff9) {
        if ((uint)(iVar13 * 2) < iVar13 + 1U) {
          iVar17 = uVar9 + 4;
        }
        else {
          iVar17 = iVar13 << 3;
        }
      }
      else {
        iVar17 = -4;
      }
      iVar4 = FUN_0c9c1e5c(iVar17);
      piVar15 = (int *)(iVar4 + iVar17);
      piVar11 = (int *)(iVar4 + uVar9);
      if (piVar11 != (int *)0x0) {
        iVar13 = *(int *)(param_2 + 6);
      }
      piVar16 = *(int **)(param_1 + 0x2c);
      piVar5 = *(int **)(param_1 + 0x28);
      if (piVar11 != (int *)0x0) {
        *piVar11 = iVar13;
      }
      iVar13 = *(int *)(param_1 + 0x30);
      piVar8 = piVar11 + 1;
      piVar14 = piVar11;
      piVar7 = piVar16;
      if (piVar16 != piVar5) {
        do {
          piVar7 = piVar7 + -1;
          piVar14[-1] = *piVar7;
          piVar14 = piVar14 + -1;
        } while (piVar7 != piVar5);
        piVar14 = (int *)(~((int)piVar16 + (-4 - (int)piVar5) & 0xfffffffcU ^ 3) + (int)piVar11);
      }
      *(int **)(param_1 + 0x28) = piVar14;
      *(int **)(param_1 + 0x2c) = piVar8;
      *(int **)(param_1 + 0x30) = piVar15;
      if (piVar5 == (int *)0x0) {
        if (piVar8 != piVar15) {
          piVar11 = piVar11 + 2;
          goto LAB_0c38abfe;
        }
      }
      else {
        FUN_0c9c1eac(piVar5,iVar13 - (int)piVar5);
        piVar8 = *(int **)(param_1 + 0x2c);
        piVar15 = *(int **)(param_1 + 0x30);
        if (piVar8 != piVar15) {
          piVar11 = (int *)0x4;
          if (piVar8 == (int *)0x0) goto LAB_0c38ac02;
LAB_0c38abfc:
          piVar11 = piVar8 + 1;
LAB_0c38abfe:
          *piVar8 = *(int *)(param_2 + 8);
LAB_0c38ac02:
          *(int **)(param_1 + 0x2c) = piVar11;
          return;
        }
      }
LAB_0c38af38:
      uVar9 = (int)piVar15 - *(int *)(param_1 + 0x28);
      iVar13 = (int)uVar9 >> 2;
      if (0x3fffffff < iVar13 + 1U) {
LAB_0c38afcc:
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (uVar9 < 0x7ffffff9) {
        if ((uint)(iVar13 * 2) < iVar13 + 1U) {
          iVar17 = uVar9 + 4;
        }
        else {
          iVar17 = iVar13 << 3;
        }
      }
      else {
        iVar17 = -4;
      }
      iVar4 = FUN_0c9c1e5c(iVar17);
      iVar17 = iVar4 + iVar17;
      piVar11 = (int *)(iVar4 + uVar9);
      if (piVar11 != (int *)0x0) {
        iVar13 = *(int *)(param_2 + 8);
      }
      piVar8 = *(int **)(param_1 + 0x2c);
      piVar15 = *(int **)(param_1 + 0x28);
      if (piVar11 != (int *)0x0) {
        *piVar11 = iVar13;
      }
      iVar13 = *(int *)(param_1 + 0x30);
      piVar7 = piVar11 + 1;
      piVar16 = piVar11;
      piVar5 = piVar8;
      if (piVar8 != piVar15) {
        do {
          piVar14 = piVar5;
          piVar5 = piVar14 + -1;
          piVar16[-1] = *piVar5;
          piVar16 = piVar16 + -1;
        } while (piVar15 != piVar5);
        goto LAB_0c38ae6c;
      }
    }
    else {
      if (0x1f < uVar9) {
        return;
      }
      if (uVar9 < 4) {
        if (uVar9 == 0) {
          return;
        }
        goto LAB_0c38abae;
      }
      if (2 < uVar9 - 0xd) {
        return;
      }
LAB_0c38aade:
      piVar15 = *(int **)(param_1 + 0x30);
      if (piVar11 == piVar15) {
        puVar2 = (undefined4 *)FUN_0c9c1e5c(4);
        piVar15 = puVar2 + 1;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *(undefined4 *)(param_2 + 2);
        }
        puVar3 = *(undefined4 **)(param_1 + 0x28);
        puVar6 = *(undefined4 **)(param_1 + 0x2c);
        puVar10 = puVar2;
        puVar12 = puVar6;
        if (puVar6 != puVar3) {
          do {
            puVar12 = puVar12 + -1;
            puVar10[-1] = *puVar12;
            puVar10 = puVar10 + -1;
          } while (puVar12 != puVar3);
          puVar2 = (undefined4 *)
                   ((int)puVar2 + ~((int)puVar6 + (-4 - (int)puVar3) & 0xfffffffcU ^ 3));
        }
        iVar13 = *(int *)(param_1 + 0x30);
        *(undefined4 **)(param_1 + 0x28) = puVar2;
        *(int **)(param_1 + 0x2c) = piVar15;
        *(int **)(param_1 + 0x30) = piVar15;
        if (puVar3 != (undefined4 *)0x0) {
          FUN_0c9c1eac(puVar3,iVar13 - (int)puVar3);
          piVar8 = *(int **)(param_1 + 0x2c);
          piVar15 = *(int **)(param_1 + 0x30);
          if (piVar8 != piVar15) {
LAB_0c38acbe:
            piVar11 = (int *)0x4;
            if (piVar8 == (int *)0x0) goto LAB_0c38aafe;
            piVar11 = piVar8 + 1;
            goto LAB_0c38aafa;
          }
        }
      }
      else {
        if (piVar11 != (int *)0x0) {
          *piVar11 = *(int *)(param_2 + 2);
          piVar15 = *(int **)(param_1 + 0x30);
        }
        *(int **)(param_1 + 0x2c) = piVar11 + 1;
        if (piVar11 + 1 != piVar15) goto LAB_0c38aaf8;
      }
      uVar9 = (int)piVar15 - *(int *)(param_1 + 0x28);
      iVar13 = (int)uVar9 >> 2;
      if (0x3fffffff < iVar13 + 1U) goto LAB_0c38afcc;
      if (uVar9 < 0x7ffffff9) {
        if ((uint)(iVar13 * 2) < iVar13 + 1U) {
          iVar17 = uVar9 + 4;
        }
        else {
          iVar17 = iVar13 << 3;
        }
      }
      else {
        iVar17 = -4;
      }
      iVar4 = FUN_0c9c1e5c(iVar17);
      iVar17 = iVar4 + iVar17;
      piVar11 = (int *)(iVar4 + uVar9);
      if (piVar11 != (int *)0x0) {
        iVar13 = *(int *)(param_2 + 4);
      }
      piVar8 = *(int **)(param_1 + 0x2c);
      piVar15 = *(int **)(param_1 + 0x28);
      if (piVar11 != (int *)0x0) {
        *piVar11 = iVar13;
      }
      iVar13 = *(int *)(param_1 + 0x30);
      piVar7 = piVar11 + 1;
      piVar16 = piVar11;
      piVar5 = piVar8;
      if (piVar8 != piVar15) {
        do {
          piVar14 = piVar5;
          piVar5 = piVar14 + -1;
          piVar16[-1] = *piVar5;
          piVar16 = piVar16 + -1;
        } while (piVar15 != piVar5);
LAB_0c38ae6c:
        piVar11 = (int *)((int)piVar11 + ~((int)piVar8 - (int)piVar14 & 0xfffffffcU ^ 3));
      }
    }
    *(int **)(param_1 + 0x28) = piVar11;
    *(int **)(param_1 + 0x2c) = piVar7;
    *(int *)(param_1 + 0x30) = iVar17;
  }
  else {
    if (uVar9 == 0x101) goto LAB_0c38aade;
    if (uVar9 != 0x102) {
      return;
    }
    piVar15 = *(int **)(param_1 + 0x30);
    if (piVar11 != piVar15) {
      if (piVar11 != (int *)0x0) {
        *piVar11 = *(int *)(param_2 + 2);
        piVar15 = *(int **)(param_1 + 0x30);
      }
      *(int **)(param_1 + 0x2c) = piVar11 + 1;
      if (piVar11 + 1 == piVar15) goto LAB_0c38ab2a;
LAB_0c38aaf8:
      piVar8 = piVar11 + 1;
      piVar11 = piVar11 + 2;
LAB_0c38aafa:
      *piVar8 = *(int *)(param_2 + 4);
LAB_0c38aafe:
      *(int **)(param_1 + 0x2c) = piVar11;
      return;
    }
    puVar2 = (undefined4 *)FUN_0c9c1e5c(4);
    piVar15 = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *(undefined4 *)(param_2 + 2);
    }
    puVar3 = *(undefined4 **)(param_1 + 0x28);
    puVar6 = *(undefined4 **)(param_1 + 0x2c);
    puVar10 = puVar2;
    puVar12 = puVar6;
    if (puVar6 != puVar3) {
      do {
        puVar12 = puVar12 + -1;
        puVar10[-1] = *puVar12;
        puVar10 = puVar10 + -1;
      } while (puVar12 != puVar3);
      puVar2 = (undefined4 *)((int)puVar2 + ~((int)puVar6 + (-4 - (int)puVar3) & 0xfffffffcU ^ 3));
    }
    iVar13 = *(int *)(param_1 + 0x30);
    *(undefined4 **)(param_1 + 0x28) = puVar2;
    *(int **)(param_1 + 0x2c) = piVar15;
    *(int **)(param_1 + 0x30) = piVar15;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c9c1eac(puVar3,iVar13 - (int)puVar3);
      piVar8 = *(int **)(param_1 + 0x2c);
      piVar15 = *(int **)(param_1 + 0x30);
      if (piVar8 != piVar15) goto LAB_0c38acbe;
    }
LAB_0c38ab2a:
    uVar9 = (int)piVar15 - *(int *)(param_1 + 0x28);
    iVar13 = (int)uVar9 >> 2;
    if (0x3fffffff < iVar13 + 1U) goto LAB_0c38afcc;
    if (uVar9 < 0x7ffffff9) {
      if ((uint)(iVar13 * 2) < iVar13 + 1U) {
        iVar17 = uVar9 + 4;
      }
      else {
        iVar17 = iVar13 << 3;
      }
    }
    else {
      iVar17 = -4;
    }
    iVar4 = FUN_0c9c1e5c(iVar17);
    piVar11 = (int *)(iVar4 + uVar9);
    if (piVar11 != (int *)0x0) {
      iVar13 = *(int *)(param_2 + 4);
    }
    piVar8 = *(int **)(param_1 + 0x2c);
    piVar15 = *(int **)(param_1 + 0x28);
    if (piVar11 != (int *)0x0) {
      *piVar11 = iVar13;
    }
    iVar13 = *(int *)(param_1 + 0x30);
    piVar7 = piVar11 + 1;
    piVar16 = piVar11;
    piVar5 = piVar8;
    if (piVar8 != piVar15) {
      do {
        piVar5 = piVar5 + -1;
        piVar16[-1] = *piVar5;
        piVar16 = piVar16 + -1;
      } while (piVar5 != piVar15);
      piVar11 = (int *)((int)piVar11 + ~((int)piVar8 + (-4 - (int)piVar15) & 0xfffffffcU ^ 3));
    }
    *(int **)(param_1 + 0x28) = piVar11;
    *(int **)(param_1 + 0x2c) = piVar7;
    *(int *)(param_1 + 0x30) = iVar17 + iVar4;
  }
  if (piVar15 == (int *)0x0) {
    return;
  }
  iVar13 = iVar13 - (int)piVar15;
LAB_0c38ae8e:
  FUN_0c9c1e9c(piVar15,iVar13);
  return;
}


