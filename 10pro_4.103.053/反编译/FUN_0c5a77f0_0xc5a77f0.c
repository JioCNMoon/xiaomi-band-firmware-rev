// FUN_0c5a77f0 @ 0xc5a77f0  (thumb)

undefined4 * FUN_0c5a77f0(undefined4 *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  undefined2 uVar3;
  short sVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined1 uVar16;
  undefined4 *puVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  int *piVar25;
  bool bVar26;
  longlong lVar27;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  *param_1 = 0x2cdbe4ac;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[10] = 0xffffffff;
  func_0x0c596e18(param_1 + 0xc,0,0x20);
  piVar22 = param_1 + 0x1a;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x14] = 0;
  param_1[0x19] = piVar22;
  func_0x0c596e18(param_1 + 0x1c,0,0xe0);
  func_0x0c596e18(param_1 + 0x92,0,0xe4);
  func_0x0c596e18(param_1 + 0xcc,0,0xd0);
  *(undefined1 *)(param_1 + 0x101) = 1;
  param_1[0x100] = 0;
  param_1[0x102] = 0;
  param_1[0x103] = 0;
  param_1[0x104] = 0;
  param_1[0x105] = 0;
  param_1[0x106] = 0;
  param_1[0x107] = 0;
  param_1[0x108] = param_1 + 0xcf;
  param_1[0x109] = 0;
  func_0x0c596e18(param_1 + 0x10a,0,0xe4);
  func_0x0c596e18(param_1 + 0x144,0,0xd0);
  param_1[0x178] = 1000;
  param_1[0x179] = 0;
  param_1[0x17a] = 0;
  param_1[0x17b] = 0;
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  param_1[0x182] = 0;
  param_1[0x183] = 0;
  param_1[0x184] = 0;
  param_1[0x185] = 0;
  param_1[0x186] = 0;
  param_1[0x187] = 0;
  param_1[0x188] = 0;
  param_1[0x189] = 0;
  func_0x0c596e18(param_1 + 0x54,0,0xf8);
  uVar3 = *(undefined2 *)(param_2 + 8);
  param_1[0x6d] = 0xc77fff00;
  *(undefined2 *)(param_1 + 0x76) = 0xffff;
  *(undefined2 *)(param_1 + 0x56) = uVar3;
  *(undefined1 *)((int)param_1 + 0x176) = 0xff;
  param_1[0x6e] = 0x477fff00;
  iVar5 = FUN_0c924c18(uVar3,0xe);
  if (iVar5 != 0) {
    *(undefined4 *)((int)param_1 + 0x1f6) = 0xffffffff;
    *(undefined2 *)((int)param_1 + 0x1fa) = 0xffff;
  }
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0ca61a5c(2,&uStack_38);
  sVar4 = *(short *)(param_2 + 8);
  param_1[0xac] = uStack_38;
  *(undefined2 *)(param_1 + 0xaa) = 1;
  if ((sVar4 == 1) || (sVar4 == 0xd0)) {
    cVar2 = *(char *)(param_2 + 0x48);
    *(char *)(param_1 + 0x17e) = cVar2;
    if (cVar2 == '\x01') {
      *(short *)((int)param_1 + 0x2ea) = (short)*(undefined4 *)(param_2 + 0x4c);
    }
    else if (cVar2 == '\x02') {
      *(undefined1 *)(param_1 + 0xb8) = 1;
    }
  }
  uVar9 = *(undefined4 *)(param_2 + 0x54);
  param_1[0x180] = *(undefined4 *)(param_2 + 0x58);
  param_1[0x17f] = uVar9;
  puVar17 = (undefined4 *)param_1[0x17];
  puVar10 = (undefined4 *)param_1[0x18];
  *(undefined2 *)((int)param_1 + 0x5f9) = *(undefined2 *)(param_2 + 0x50);
  if (puVar17 < puVar10) {
    puVar23 = puVar17 + 1;
    puVar11 = puVar10;
    if (puVar17 != (undefined4 *)0x0) {
      *puVar17 = 4;
      puVar11 = (undefined4 *)param_1[0x18];
    }
    param_1[0x17] = puVar23;
    if (puVar11 <= puVar23) goto LAB_0c5a7a46;
    puVar17 = puVar17 + 2;
LAB_0c5a7988:
    *puVar23 = 0x13;
    puVar11 = (undefined4 *)param_1[0x18];
LAB_0c5a7990:
    param_1[0x17] = puVar17;
    puVar7 = puVar11;
    if (puVar11 <= puVar17) goto LAB_0c5a7ba2;
LAB_0c5a7998:
    puVar24 = puVar17 + 1;
LAB_0c5a799a:
    *puVar17 = 0x2d;
LAB_0c5a799e:
    param_1[0x17] = puVar24;
  }
  else {
    puVar7 = (undefined4 *)param_1[0x16];
    iVar5 = (int)puVar17 - (int)puVar7;
    uVar18 = (iVar5 >> 2) + 1;
    if (0x3fffffff < uVar18) goto LAB_0c5a874c;
    uVar1 = (int)puVar10 - (int)puVar7 >> 2;
    if ((uint)((int)puVar10 - (int)puVar7) < 0x7ffffff9) {
      if (uVar1 * 2 < uVar18) {
        iVar14 = iVar5 + 4;
        goto LAB_0c5a84d0;
      }
      if ((uVar1 & 0x7fffffff) != 0) {
        iVar14 = uVar1 << 3;
        goto LAB_0c5a84d0;
      }
      iVar8 = 0;
      puVar11 = (undefined4 *)0x0;
    }
    else {
      iVar14 = -4;
LAB_0c5a84d0:
      iVar8 = FUN_0c9c1e5c(iVar14);
      puVar7 = (undefined4 *)param_1[0x16];
      puVar17 = (undefined4 *)param_1[0x17];
      puVar10 = (undefined4 *)param_1[0x18];
      puVar11 = (undefined4 *)(iVar14 + iVar8);
    }
    puVar24 = (undefined4 *)(iVar8 + iVar5);
    if (puVar24 != (undefined4 *)0x0) {
      uVar18 = 4;
    }
    if (puVar24 != (undefined4 *)0x0) {
      *(uint *)(iVar8 + iVar5) = uVar18;
    }
    puVar23 = puVar24 + 1;
    puVar15 = puVar17;
    puVar12 = puVar24;
    if (puVar17 != puVar7) {
      do {
        puVar15 = puVar15 + -1;
        puVar12[-1] = *puVar15;
        puVar12 = puVar12 + -1;
      } while (puVar15 != puVar7);
      puVar12 = (undefined4 *)
                (~((int)puVar17 + (-4 - (int)puVar7) & 0xfffffffcU ^ 3) + (int)puVar24);
    }
    param_1[0x16] = puVar12;
    param_1[0x17] = puVar23;
    param_1[0x18] = puVar11;
    if (puVar7 == (undefined4 *)0x0) {
      if (puVar23 < puVar11) {
        puVar17 = puVar24 + 2;
        goto LAB_0c5a7988;
      }
    }
    else {
      FUN_0c9c1eac(puVar7,(int)puVar10 - (int)puVar7);
      puVar23 = (undefined4 *)param_1[0x17];
      puVar11 = (undefined4 *)param_1[0x18];
      if (puVar23 < puVar11) {
        puVar17 = (undefined4 *)0x4;
        if (puVar23 != (undefined4 *)0x0) {
          puVar17 = puVar23 + 1;
          goto LAB_0c5a7988;
        }
        goto LAB_0c5a7990;
      }
    }
LAB_0c5a7a46:
    puVar10 = (undefined4 *)param_1[0x16];
    iVar5 = (int)puVar23 - (int)puVar10;
    uVar18 = (iVar5 >> 2) + 1;
    if (0x3fffffff < uVar18) goto LAB_0c5a874c;
    uVar1 = (int)puVar11 - (int)puVar10 >> 2;
    if ((uint)((int)puVar11 - (int)puVar10) < 0x7ffffff9) {
      if (uVar1 * 2 < uVar18) {
        iVar14 = iVar5 + 4;
        goto LAB_0c5a84b8;
      }
      if ((uVar1 & 0x7fffffff) != 0) {
        iVar14 = uVar1 << 3;
        goto LAB_0c5a84b8;
      }
      iVar8 = 0;
      puVar7 = (undefined4 *)0x0;
    }
    else {
      iVar14 = -4;
LAB_0c5a84b8:
      iVar8 = FUN_0c9c1e5c(iVar14);
      puVar10 = (undefined4 *)param_1[0x16];
      puVar23 = (undefined4 *)param_1[0x17];
      puVar11 = (undefined4 *)param_1[0x18];
      puVar7 = (undefined4 *)(iVar8 + iVar14);
    }
    puVar24 = (undefined4 *)(iVar8 + iVar5);
    if (puVar24 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar8 + iVar5) = 0x13;
    }
    puVar17 = puVar24 + 1;
    puVar12 = puVar24;
    puVar15 = puVar23;
    if (puVar23 != puVar10) {
      do {
        puVar15 = puVar15 + -1;
        puVar12[-1] = *puVar15;
        puVar12 = puVar12 + -1;
      } while (puVar15 != puVar10);
      puVar12 = (undefined4 *)
                (~((int)puVar23 + (-4 - (int)puVar10) & 0xfffffffcU ^ 3) + (int)puVar24);
    }
    param_1[0x16] = puVar12;
    param_1[0x17] = puVar17;
    param_1[0x18] = puVar7;
    if (puVar10 == (undefined4 *)0x0) {
      if (puVar7 <= puVar17) goto LAB_0c5a7ba2;
      puVar24 = puVar24 + 2;
      goto LAB_0c5a799a;
    }
    FUN_0c9c1eac(puVar10,(int)puVar11 - (int)puVar10);
    puVar17 = (undefined4 *)param_1[0x17];
    puVar7 = (undefined4 *)param_1[0x18];
    if (puVar17 < puVar7) {
      puVar24 = (undefined4 *)0x4;
      if (puVar17 != (undefined4 *)0x0) goto LAB_0c5a7998;
      goto LAB_0c5a799e;
    }
LAB_0c5a7ba2:
    puVar10 = (undefined4 *)param_1[0x16];
    iVar5 = (int)puVar17 - (int)puVar10;
    uVar18 = (iVar5 >> 2) + 1;
    if (0x3fffffff < uVar18) goto LAB_0c5a874c;
    uVar1 = (int)puVar7 - (int)puVar10 >> 2;
    if ((uint)((int)puVar7 - (int)puVar10) < 0x7ffffff9) {
      if (uVar1 * 2 < uVar18) {
        iVar14 = iVar5 + 4;
        goto LAB_0c5a84e6;
      }
      if ((uVar1 & 0x7fffffff) != 0) {
        iVar14 = uVar1 << 3;
        goto LAB_0c5a84e6;
      }
      lVar27 = (ulonglong)uVar1 << 0x20;
      iVar14 = 0;
    }
    else {
      iVar14 = -4;
LAB_0c5a84e6:
      lVar27 = FUN_0c9c1e5c(iVar14);
      puVar10 = (undefined4 *)param_1[0x16];
      puVar17 = (undefined4 *)param_1[0x17];
      puVar7 = (undefined4 *)param_1[0x18];
      iVar14 = iVar14 + (int)lVar27;
    }
    uVar9 = (undefined4)((ulonglong)lVar27 >> 0x20);
    puVar11 = (undefined4 *)((int)lVar27 + iVar5);
    if (puVar11 != (undefined4 *)0x0) {
      uVar9 = 0x2d;
    }
    if (puVar11 != (undefined4 *)0x0) {
      *(undefined4 *)((int)lVar27 + iVar5) = uVar9;
    }
    puVar12 = puVar11 + 1;
    puVar24 = puVar17;
    puVar15 = puVar11;
    if (puVar17 != puVar10) {
      do {
        puVar24 = puVar24 + -1;
        puVar15[-1] = *puVar24;
        puVar15 = puVar15 + -1;
      } while (puVar24 != puVar10);
      puVar11 = (undefined4 *)
                ((int)puVar11 + ~((int)puVar17 + (-4 - (int)puVar10) & 0xfffffffcU ^ 3));
    }
    param_1[0x16] = puVar11;
    param_1[0x17] = puVar12;
    param_1[0x18] = iVar14;
    if (puVar10 != (undefined4 *)0x0) {
      FUN_0c9c1eac(puVar10,(int)puVar7 - (int)puVar10);
    }
  }
  puVar10 = (undefined4 *)FUN_0c9c1e5c(0x70);
  if (puVar10 != (undefined4 *)0x0) {
    FUN_0c5acb4c(puVar10,param_1);
    puVar10[8] = 0;
    puVar10[9] = 0;
    puVar10[10] = 0;
    puVar10[0xb] = 0;
    puVar10[0x11] = 0;
    puVar10[0x12] = 0;
    puVar10[0xc] = 0;
    puVar10[0xd] = 0;
    puVar10[0x16] = 0;
    puVar10[0x17] = 0;
    puVar10[0x18] = 0;
    puVar10[0x19] = 0;
    puVar10[0x13] = 0;
    puVar10[0x14] = 0;
    *puVar10 = 0x2cdbe68c;
    puVar10[0xe] = 0;
    *(undefined2 *)(puVar10 + 0xf) = 0;
    *(undefined1 *)((int)puVar10 + 0x3e) = 0;
    *(undefined4 *)((int)puVar10 + 0x53) = 0;
    *(undefined1 *)(puVar10 + 0x1a) = 0;
  }
  piVar21 = (int *)param_1[0x1a];
  piVar6 = piVar22;
  piVar25 = piVar22;
  if (piVar21 != (int *)0x0) {
    uVar18 = piVar21[4];
    do {
      piVar6 = piVar21;
      if (uVar18 < 0x2cd80e49) {
        if (0x2cd80e47 < uVar18) {
          if (*piVar25 != 0) {
            piVar21 = (int *)(*piVar25 + 0x10);
            goto LAB_0c5a7d18;
          }
          break;
        }
        piVar19 = (int *)piVar21[1];
        piVar25 = piVar21 + 1;
      }
      else {
        piVar19 = (int *)*piVar21;
        piVar25 = piVar21;
      }
      if (piVar19 == (int *)0x0) break;
      uVar18 = piVar19[4];
      piVar21 = piVar19;
    } while( true );
  }
  piVar19 = (int *)FUN_0c9c1e5c(0x18);
  piVar21 = piVar19 + 4;
  if (piVar21 != (int *)0x0) {
    piVar19[4] = 0x2cd80e48;
    piVar19[5] = 0;
  }
  piVar19[2] = (int)piVar6;
  *piVar19 = 0;
  piVar19[1] = 0;
  *piVar25 = (int)piVar19;
  iVar5 = *(int *)param_1[0x19];
  if (iVar5 != 0) {
    param_1[0x19] = iVar5;
    piVar19 = (int *)*piVar25;
  }
  piVar25 = (int *)param_1[0x1a];
  bVar26 = piVar25 == piVar19;
  if (bVar26) {
    iVar5 = 1;
  }
  uVar16 = (undefined1)iVar5;
  if (!bVar26) {
    uVar16 = 0;
  }
  *(undefined1 *)(piVar19 + 3) = uVar16;
  if (!bVar26) {
    do {
      piVar6 = (int *)piVar19[2];
      if ((char)piVar6[3] != '\0') break;
      piVar20 = (int *)piVar6[2];
      piVar13 = (int *)*piVar20;
      if (piVar6 == piVar13) {
        piVar13 = (int *)piVar20[1];
        if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          if ((int *)*piVar6 != piVar19) {
            piVar25 = (int *)piVar6[1];
            iVar5 = *piVar25;
            piVar6[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar6;
              piVar20 = (int *)piVar6[2];
            }
            piVar25[2] = (int)piVar20;
            piVar19 = (int *)*piVar20;
            if (piVar6 == piVar19) {
              *piVar20 = (int)piVar25;
            }
            if (piVar6 != piVar19) {
              piVar20[1] = (int)piVar25;
            }
            *piVar25 = (int)piVar6;
            piVar6[2] = (int)piVar25;
            piVar20 = (int *)piVar25[2];
            piVar6 = piVar25;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar5 = *piVar20;
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar14 = *(int *)(iVar5 + 4);
          *piVar20 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar20;
          }
          piVar6 = (int *)piVar20[2];
          *(int **)(iVar5 + 8) = piVar6;
          piVar25 = (int *)*piVar6;
          if (piVar25 == piVar20) {
            *piVar6 = iVar5;
          }
          if (piVar25 != piVar20) {
            piVar6[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar20;
          piVar20[2] = iVar5;
          break;
        }
      }
      else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
        if ((int *)*piVar6 == piVar19) {
          iVar5 = piVar19[1];
          *piVar6 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar6;
            piVar20 = (int *)piVar6[2];
          }
          piVar19[2] = (int)piVar20;
          piVar25 = (int *)*piVar20;
          if (piVar6 == piVar25) {
            *piVar20 = (int)piVar19;
          }
          if (piVar6 != piVar25) {
            piVar20[1] = (int)piVar19;
          }
          piVar19[1] = (int)piVar6;
          piVar6[2] = (int)piVar19;
          piVar20 = (int *)piVar19[2];
          piVar6 = piVar19;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar25 = (int *)piVar20[1];
        *(undefined1 *)(piVar20 + 3) = 0;
        iVar5 = *piVar25;
        piVar20[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar20;
        }
        puVar17 = (undefined4 *)piVar20[2];
        piVar25[2] = (int)puVar17;
        piVar6 = (int *)*puVar17;
        if (piVar6 == piVar20) {
          *puVar17 = piVar25;
        }
        if (piVar6 != piVar20) {
          puVar17[1] = piVar25;
        }
        *piVar25 = (int)piVar20;
        piVar20[2] = (int)piVar25;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar20 + 3) = piVar25 == piVar20;
      *(undefined1 *)(piVar13 + 3) = 1;
      piVar19 = piVar20;
    } while (piVar25 != piVar20);
  }
  param_1[0x1b] = param_1[0x1b] + 1;
LAB_0c5a7d18:
  piVar21[1] = (int)puVar10;
  puVar10 = (undefined4 *)FUN_0c9c1e5c(0x24);
  if (puVar10 != (undefined4 *)0x0) {
    FUN_0c5acb4c(puVar10,param_1);
    *(undefined1 *)(puVar10 + 8) = 0;
    *puVar10 = 0x2cdbe538;
  }
  piVar21 = (int *)param_1[0x1a];
  piVar6 = piVar22;
  piVar25 = piVar22;
  if (piVar21 != (int *)0x0) {
    uVar18 = piVar21[4];
    do {
      piVar6 = piVar21;
      if (uVar18 < 0x2cd80e59) {
        if (0x2cd80e57 < uVar18) {
          if (*piVar25 != 0) {
            *(undefined4 **)(*piVar25 + 0x14) = puVar10;
            cVar2 = *(char *)(param_2 + 0xe);
            *(char *)((int)param_1 + 0x5f7) = cVar2;
            goto joined_r0x0c5a7f02;
          }
          break;
        }
        piVar19 = (int *)piVar21[1];
        piVar25 = piVar21 + 1;
      }
      else {
        piVar19 = (int *)*piVar21;
        piVar25 = piVar21;
      }
      if (piVar19 == (int *)0x0) break;
      uVar18 = piVar19[4];
      piVar21 = piVar19;
    } while( true );
  }
  piVar21 = (int *)FUN_0c9c1e5c(0x18);
  if (piVar21 != (int *)0xfffffff0) {
    piVar21[4] = 0x2cd80e58;
    piVar21[5] = 0;
  }
  piVar21[2] = (int)piVar6;
  *piVar21 = 0;
  piVar21[1] = 0;
  *piVar25 = (int)piVar21;
  iVar5 = *(int *)param_1[0x19];
  piVar6 = piVar21;
  if (iVar5 != 0) {
    param_1[0x19] = iVar5;
    piVar6 = (int *)*piVar25;
  }
  piVar25 = (int *)param_1[0x1a];
  bVar26 = piVar25 == piVar6;
  if (bVar26) {
    iVar5 = 1;
  }
  uVar16 = (undefined1)iVar5;
  if (!bVar26) {
    uVar16 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar16;
  if (!bVar26) {
    do {
      piVar19 = (int *)piVar6[2];
      if ((char)piVar19[3] != '\0') break;
      piVar20 = (int *)piVar19[2];
      piVar13 = (int *)*piVar20;
      if (piVar19 == piVar13) {
        piVar13 = (int *)piVar20[1];
        if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          if (piVar6 != (int *)*piVar19) {
            piVar25 = (int *)piVar19[1];
            iVar5 = *piVar25;
            piVar19[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar19;
              piVar20 = (int *)piVar19[2];
            }
            piVar25[2] = (int)piVar20;
            piVar6 = (int *)*piVar20;
            if (piVar19 == piVar6) {
              *piVar20 = (int)piVar25;
            }
            if (piVar19 != piVar6) {
              piVar20[1] = (int)piVar25;
            }
            *piVar25 = (int)piVar19;
            piVar19[2] = (int)piVar25;
            piVar20 = (int *)piVar25[2];
            piVar19 = piVar25;
          }
          *(undefined1 *)(piVar19 + 3) = 1;
          iVar5 = *piVar20;
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar14 = *(int *)(iVar5 + 4);
          *piVar20 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar20;
          }
          piVar25 = (int *)piVar20[2];
          *(int **)(iVar5 + 8) = piVar25;
          piVar6 = (int *)*piVar25;
          if (piVar6 == piVar20) {
            *piVar25 = iVar5;
          }
          if (piVar6 != piVar20) {
            piVar25[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar20;
          piVar20[2] = iVar5;
          break;
        }
      }
      else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
        piVar25 = (int *)*piVar19;
        if (piVar6 == piVar25) {
          iVar5 = piVar25[1];
          *piVar19 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar19;
            piVar20 = (int *)piVar19[2];
          }
          piVar25[2] = (int)piVar20;
          piVar6 = (int *)*piVar20;
          if (piVar19 == piVar6) {
            *piVar20 = (int)piVar25;
          }
          if (piVar19 != piVar6) {
            piVar20[1] = (int)piVar25;
          }
          piVar25[1] = (int)piVar19;
          piVar19[2] = (int)piVar25;
          piVar20 = (int *)piVar25[2];
          piVar19 = piVar25;
        }
        *(undefined1 *)(piVar19 + 3) = 1;
        piVar25 = (int *)piVar20[1];
        *(undefined1 *)(piVar20 + 3) = 0;
        iVar5 = *piVar25;
        piVar20[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar20;
        }
        puVar17 = (undefined4 *)piVar20[2];
        piVar25[2] = (int)puVar17;
        piVar6 = (int *)*puVar17;
        if (piVar6 == piVar20) {
          *puVar17 = piVar25;
        }
        if (piVar6 != piVar20) {
          puVar17[1] = piVar25;
        }
        *piVar25 = (int)piVar20;
        piVar20[2] = (int)piVar25;
        break;
      }
      *(undefined1 *)(piVar19 + 3) = 1;
      *(bool *)(piVar20 + 3) = piVar25 == piVar20;
      *(undefined1 *)(piVar13 + 3) = 1;
      piVar6 = piVar20;
    } while (piVar25 != piVar20);
  }
  param_1[0x1b] = param_1[0x1b] + 1;
  piVar21[5] = (int)puVar10;
  cVar2 = *(char *)(param_2 + 0xe);
  *(char *)((int)param_1 + 0x5f7) = cVar2;
joined_r0x0c5a7f02:
  if (cVar2 != '\0') {
    puVar17 = (undefined4 *)param_1[0x17];
    puVar10 = (undefined4 *)param_1[0x18];
    if (puVar17 < puVar10) {
      if (puVar17 != (undefined4 *)0x0) {
        *puVar17 = 0x25;
      }
      param_1[0x17] = puVar17 + 1;
    }
    else {
      puVar7 = (undefined4 *)param_1[0x16];
      iVar5 = (int)puVar17 - (int)puVar7;
      uVar18 = (iVar5 >> 2) + 1;
      if (0x3fffffff < uVar18) goto LAB_0c5a874c;
      uVar1 = (int)puVar10 - (int)puVar7 >> 2;
      if ((uint)((int)puVar10 - (int)puVar7) < 0x7ffffff9) {
        if (uVar1 * 2 < uVar18) {
          iVar14 = iVar5 + 4;
          goto LAB_0c5a8212;
        }
        if ((uVar1 & 0x7fffffff) != 0) {
          iVar14 = uVar1 << 3;
          goto LAB_0c5a8212;
        }
        iVar8 = 0;
        iVar14 = 0;
      }
      else {
        iVar14 = -4;
LAB_0c5a8212:
        iVar8 = FUN_0c9c1e5c(iVar14);
        puVar7 = (undefined4 *)param_1[0x16];
        puVar17 = (undefined4 *)param_1[0x17];
        puVar10 = (undefined4 *)param_1[0x18];
        iVar14 = iVar8 + iVar14;
      }
      puVar11 = (undefined4 *)(iVar8 + iVar5);
      if (puVar11 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar8 + iVar5) = 0x25;
      }
      puVar12 = puVar11 + 1;
      puVar24 = puVar17;
      puVar15 = puVar11;
      if (puVar17 != puVar7) {
        do {
          puVar24 = puVar24 + -1;
          puVar15[-1] = *puVar24;
          puVar15 = puVar15 + -1;
        } while (puVar24 != puVar7);
        puVar11 = (undefined4 *)
                  ((int)puVar11 + ~((int)puVar17 + (-4 - (int)puVar7) & 0xfffffffcU ^ 3));
      }
      param_1[0x16] = puVar11;
      param_1[0x17] = puVar12;
      param_1[0x18] = iVar14;
      if (puVar7 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puVar7,(int)puVar10 - (int)puVar7);
      }
    }
    puVar10 = (undefined4 *)FUN_0c9c1e5c(0x20);
    if (puVar10 != (undefined4 *)0x0) {
      FUN_0c5acb4c(puVar10,param_1);
      *puVar10 = 0x2cdbe57c;
    }
    piVar21 = (int *)param_1[0x1a];
    piVar6 = piVar22;
    piVar25 = piVar22;
    if (piVar21 != (int *)0x0) {
      uVar18 = piVar21[4];
      do {
        piVar6 = piVar21;
        if (uVar18 < 0x2cdbc21d) {
          if (0x2cdbc21b < uVar18) {
            if (*piVar25 != 0) {
              piVar21 = (int *)(*piVar25 + 0x10);
              goto LAB_0c5a855a;
            }
            break;
          }
          piVar19 = (int *)piVar21[1];
          piVar25 = piVar21 + 1;
        }
        else {
          piVar19 = (int *)*piVar21;
          piVar25 = piVar21;
        }
        if (piVar19 == (int *)0x0) break;
        uVar18 = piVar19[4];
        piVar21 = piVar19;
      } while( true );
    }
    piVar19 = (int *)FUN_0c9c1e5c(0x18);
    piVar21 = piVar19 + 4;
    if (piVar21 != (int *)0x0) {
      piVar19[4] = 0x2cdbc21c;
      piVar19[5] = 0;
    }
    piVar19[2] = (int)piVar6;
    *piVar19 = 0;
    piVar19[1] = 0;
    *piVar25 = (int)piVar19;
    iVar5 = *(int *)param_1[0x19];
    if (iVar5 != 0) {
      param_1[0x19] = iVar5;
      piVar19 = (int *)*piVar25;
    }
    piVar25 = (int *)param_1[0x1a];
    bVar26 = piVar25 == piVar19;
    if (bVar26) {
      iVar5 = 1;
    }
    uVar16 = (undefined1)iVar5;
    if (!bVar26) {
      uVar16 = 0;
    }
    *(undefined1 *)(piVar19 + 3) = uVar16;
    if (!bVar26) {
      do {
        piVar6 = (int *)piVar19[2];
        if ((char)piVar6[3] != '\0') break;
        piVar20 = (int *)piVar6[2];
        piVar13 = (int *)*piVar20;
        if (piVar6 == piVar13) {
          piVar13 = (int *)piVar20[1];
          if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
            if ((int *)*piVar6 != piVar19) {
              piVar25 = (int *)piVar6[1];
              iVar5 = *piVar25;
              piVar6[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar6;
                piVar20 = (int *)piVar6[2];
              }
              piVar25[2] = (int)piVar20;
              piVar19 = (int *)*piVar20;
              if (piVar6 == piVar19) {
                *piVar20 = (int)piVar25;
              }
              if (piVar6 != piVar19) {
                piVar20[1] = (int)piVar25;
              }
              *piVar25 = (int)piVar6;
              piVar6[2] = (int)piVar25;
              piVar20 = (int *)piVar25[2];
              piVar6 = piVar25;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            iVar5 = *piVar20;
            *(undefined1 *)(piVar20 + 3) = 0;
            iVar14 = *(int *)(iVar5 + 4);
            *piVar20 = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar20;
            }
            piVar25 = (int *)piVar20[2];
            *(int **)(iVar5 + 8) = piVar25;
            piVar6 = (int *)*piVar25;
            if (piVar6 == piVar20) {
              *piVar25 = iVar5;
            }
            if (piVar6 != piVar20) {
              piVar25[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar20;
            piVar20[2] = iVar5;
            break;
          }
        }
        else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          if ((int *)*piVar6 == piVar19) {
            iVar5 = piVar19[1];
            *piVar6 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar6;
              piVar20 = (int *)piVar6[2];
            }
            piVar19[2] = (int)piVar20;
            piVar25 = (int *)*piVar20;
            if (piVar6 == piVar25) {
              *piVar20 = (int)piVar19;
            }
            if (piVar6 != piVar25) {
              piVar20[1] = (int)piVar19;
            }
            piVar19[1] = (int)piVar6;
            piVar6[2] = (int)piVar19;
            piVar20 = (int *)piVar19[2];
            piVar6 = piVar19;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar25 = (int *)piVar20[1];
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar5 = *piVar25;
          piVar20[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar20;
          }
          puVar17 = (undefined4 *)piVar20[2];
          piVar25[2] = (int)puVar17;
          piVar6 = (int *)*puVar17;
          if (piVar6 == piVar20) {
            *puVar17 = piVar25;
          }
          if (piVar6 != piVar20) {
            puVar17[1] = piVar25;
          }
          *piVar25 = (int)piVar20;
          piVar20[2] = (int)piVar25;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar20 + 3) = piVar25 == piVar20;
        *(undefined1 *)(piVar13 + 3) = 1;
        piVar19 = piVar20;
      } while (piVar25 != piVar20);
    }
    param_1[0x1b] = param_1[0x1b] + 1;
LAB_0c5a855a:
    piVar21[1] = (int)puVar10;
  }
  puVar17 = (undefined4 *)param_1[0x17];
  puVar10 = (undefined4 *)param_1[0x18];
  if (puVar17 < puVar10) {
    if (puVar17 != (undefined4 *)0x0) {
      *puVar17 = 0x2c;
    }
    param_1[0x17] = puVar17 + 1;
  }
  else {
    puVar7 = (undefined4 *)param_1[0x16];
    iVar5 = (int)puVar17 - (int)puVar7;
    uVar18 = (iVar5 >> 2) + 1;
    if (0x3fffffff < uVar18) goto LAB_0c5a874c;
    uVar1 = (int)puVar10 - (int)puVar7 >> 2;
    if ((uint)((int)puVar10 - (int)puVar7) < 0x7ffffff9) {
      if (uVar1 * 2 < uVar18) {
        iVar14 = iVar5 + 4;
        goto LAB_0c5a8486;
      }
      if ((uVar1 & 0x7fffffff) != 0) {
        iVar14 = uVar1 << 3;
        goto LAB_0c5a8486;
      }
      iVar8 = 0;
      iVar14 = 0;
    }
    else {
      iVar14 = -4;
LAB_0c5a8486:
      iVar8 = FUN_0c9c1e5c(iVar14);
      puVar7 = (undefined4 *)param_1[0x16];
      puVar17 = (undefined4 *)param_1[0x17];
      puVar10 = (undefined4 *)param_1[0x18];
      iVar14 = iVar8 + iVar14;
    }
    puVar11 = (undefined4 *)(iVar8 + iVar5);
    if (puVar11 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar8 + iVar5) = 0x2c;
    }
    puVar12 = puVar11 + 1;
    puVar15 = puVar11;
    puVar24 = puVar17;
    if (puVar17 != puVar7) {
      do {
        puVar23 = puVar24;
        puVar24 = puVar23 + -1;
        puVar15[-1] = *puVar24;
        puVar15 = puVar15 + -1;
      } while (puVar7 != puVar24);
      puVar11 = (undefined4 *)((int)puVar11 + ~((int)puVar17 - (int)puVar23 & 0xfffffffcU ^ 3));
    }
    param_1[0x16] = puVar11;
    param_1[0x17] = puVar12;
    param_1[0x18] = iVar14;
    if (puVar7 != (undefined4 *)0x0) {
      FUN_0c9c1eac(puVar7,(int)puVar10 - (int)puVar7);
    }
  }
  puVar10 = (undefined4 *)FUN_0c9c1e5c(0x2c);
  if (puVar10 != (undefined4 *)0x0) {
    FUN_0c5acb4c(puVar10,param_1);
    puVar10[9] = 0;
    puVar10[10] = 0;
    *(undefined1 *)(puVar10 + 8) = 1;
    *puVar10 = 0x2cdbe8ac;
    *(undefined1 *)(puVar10 + 6) = 0;
  }
  piVar21 = (int *)param_1[0x1a];
  piVar6 = piVar22;
  piVar25 = piVar22;
  if (piVar21 != (int *)0x0) {
    uVar18 = piVar21[4];
    do {
      piVar6 = piVar21;
      if (uVar18 < 0x2ce0a789) {
        if (0x2ce0a787 < uVar18) {
          if (*piVar25 != 0) {
            *(undefined4 **)(*piVar25 + 0x14) = puVar10;
            sVar4 = *(short *)(param_2 + 8);
            goto joined_r0x0c5a828c;
          }
          break;
        }
        piVar19 = (int *)piVar21[1];
        piVar25 = piVar21 + 1;
      }
      else {
        piVar19 = (int *)*piVar21;
        piVar25 = piVar21;
      }
      if (piVar19 == (int *)0x0) break;
      uVar18 = piVar19[4];
      piVar21 = piVar19;
    } while( true );
  }
  piVar21 = (int *)FUN_0c9c1e5c(0x18);
  if (piVar21 != (int *)0xfffffff0) {
    piVar21[4] = 0x2ce0a788;
    piVar21[5] = 0;
  }
  piVar21[2] = (int)piVar6;
  *piVar21 = 0;
  piVar21[1] = 0;
  *piVar25 = (int)piVar21;
  iVar5 = *(int *)param_1[0x19];
  piVar6 = piVar21;
  if (iVar5 != 0) {
    param_1[0x19] = iVar5;
    piVar6 = (int *)*piVar25;
  }
  piVar25 = (int *)param_1[0x1a];
  bVar26 = piVar25 == piVar6;
  if (bVar26) {
    iVar5 = 1;
  }
  uVar16 = (undefined1)iVar5;
  if (!bVar26) {
    uVar16 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar16;
  if (!bVar26) {
    do {
      piVar19 = (int *)piVar6[2];
      if ((char)piVar19[3] != '\0') break;
      piVar20 = (int *)piVar19[2];
      piVar13 = (int *)*piVar20;
      if (piVar19 == piVar13) {
        piVar13 = (int *)piVar20[1];
        if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          if (piVar6 != (int *)*piVar19) {
            piVar25 = (int *)piVar19[1];
            iVar5 = *piVar25;
            piVar19[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar19;
              piVar20 = (int *)piVar19[2];
            }
            piVar25[2] = (int)piVar20;
            piVar6 = (int *)*piVar20;
            if (piVar19 == piVar6) {
              *piVar20 = (int)piVar25;
            }
            if (piVar19 != piVar6) {
              piVar20[1] = (int)piVar25;
            }
            *piVar25 = (int)piVar19;
            piVar19[2] = (int)piVar25;
            piVar20 = (int *)piVar25[2];
            piVar19 = piVar25;
          }
          *(undefined1 *)(piVar19 + 3) = 1;
          iVar5 = *piVar20;
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar14 = *(int *)(iVar5 + 4);
          *piVar20 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar20;
          }
          piVar25 = (int *)piVar20[2];
          *(int **)(iVar5 + 8) = piVar25;
          piVar6 = (int *)*piVar25;
          if (piVar6 == piVar20) {
            *piVar25 = iVar5;
          }
          if (piVar6 != piVar20) {
            piVar25[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar20;
          piVar20[2] = iVar5;
          break;
        }
      }
      else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
        piVar25 = (int *)*piVar19;
        if (piVar6 == piVar25) {
          iVar5 = piVar25[1];
          *piVar19 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar19;
            piVar20 = (int *)piVar19[2];
          }
          piVar25[2] = (int)piVar20;
          piVar6 = (int *)*piVar20;
          if (piVar19 == piVar6) {
            *piVar20 = (int)piVar25;
          }
          if (piVar19 != piVar6) {
            piVar20[1] = (int)piVar25;
          }
          piVar25[1] = (int)piVar19;
          piVar19[2] = (int)piVar25;
          piVar20 = (int *)piVar25[2];
          piVar19 = piVar25;
        }
        *(undefined1 *)(piVar19 + 3) = 1;
        piVar25 = (int *)piVar20[1];
        *(undefined1 *)(piVar20 + 3) = 0;
        iVar5 = *piVar25;
        piVar20[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar20;
        }
        puVar17 = (undefined4 *)piVar20[2];
        piVar25[2] = (int)puVar17;
        piVar6 = (int *)*puVar17;
        if (piVar6 == piVar20) {
          *puVar17 = piVar25;
        }
        if (piVar6 != piVar20) {
          puVar17[1] = piVar25;
        }
        *piVar25 = (int)piVar20;
        piVar20[2] = (int)piVar25;
        break;
      }
      *(undefined1 *)(piVar19 + 3) = 1;
      *(bool *)(piVar20 + 3) = piVar25 == piVar20;
      *(undefined1 *)(piVar13 + 3) = 1;
      piVar6 = piVar20;
    } while (piVar25 != piVar20);
  }
  param_1[0x1b] = param_1[0x1b] + 1;
  piVar21[5] = (int)puVar10;
  sVar4 = *(short *)(param_2 + 8);
joined_r0x0c5a828c:
  if (sVar4 == 0x32b) {
    FUN_0ca4ef40(6,0,0x2cc3787c,0x2cc37010);
    return param_1;
  }
  puVar17 = (undefined4 *)param_1[0x17];
  puVar10 = (undefined4 *)param_1[0x18];
  if (puVar17 < puVar10) {
    if (puVar17 != (undefined4 *)0x0) {
      *puVar17 = 8;
    }
    param_1[0x17] = puVar17 + 1;
    goto LAB_0c5a82a0;
  }
  puVar7 = (undefined4 *)param_1[0x16];
  iVar5 = (int)puVar17 - (int)puVar7;
  uVar18 = (iVar5 >> 2) + 1;
  if (0x3fffffff < uVar18) {
LAB_0c5a874c:
    iVar5 = FUN_0ca47fd4();
    piVar22 = *(int **)(iVar5 + 100);
    do {
      while( true ) {
        if ((int *)(iVar5 + 0x68) == piVar22) {
          return (undefined4 *)0x1;
        }
        if (piVar22[5] == 0) {
          FUN_0ca4ef40(4,0,0x2cc378c8,0x2cc37010,*(undefined4 *)piVar22[4]);
        }
        else {
          uVar9 = *(undefined4 *)piVar22[4];
          if (*(char *)(piVar22[5] + 0x18) == '\0') {
            FUN_0ca4ef40(6,0,0x2cc378e4,0x2cc37010,uVar9);
            return (undefined4 *)0x0;
          }
          FUN_0ca4ef40(6,0,0x2cc37900,0x2cc37010,uVar9);
        }
        piVar25 = (int *)piVar22[1];
        if ((int *)piVar22[1] == (int *)0x0) break;
        do {
          piVar22 = piVar25;
          piVar25 = (int *)*piVar22;
        } while (piVar25 != (int *)0x0);
      }
      do {
        piVar25 = (int *)piVar22[2];
        bVar26 = piVar22 == (int *)*piVar25;
        piVar22 = piVar25;
        if (bVar26) break;
        piVar22 = (int *)piVar25[2];
      } while (piVar25 != (int *)*piVar22);
    } while( true );
  }
  uVar1 = (int)puVar10 - (int)puVar7 >> 2;
  if ((uint)((int)puVar10 - (int)puVar7) < 0x7ffffff9) {
    if (uVar1 * 2 < uVar18) {
      iVar14 = iVar5 + 4;
      goto LAB_0c5a850c;
    }
    if ((uVar1 & 0x7fffffff) != 0) {
      iVar14 = uVar1 << 3;
      goto LAB_0c5a850c;
    }
    iVar8 = 0;
    iVar14 = 0;
  }
  else {
    iVar14 = -4;
LAB_0c5a850c:
    iVar8 = FUN_0c9c1e5c(iVar14);
    puVar7 = (undefined4 *)param_1[0x16];
    puVar17 = (undefined4 *)param_1[0x17];
    puVar10 = (undefined4 *)param_1[0x18];
    iVar14 = iVar8 + iVar14;
  }
  puVar11 = (undefined4 *)(iVar8 + iVar5);
  if (puVar11 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar8 + iVar5) = 8;
  }
  puVar12 = puVar11 + 1;
  puVar24 = puVar17;
  puVar15 = puVar11;
  if (puVar17 != puVar7) {
    do {
      puVar23 = puVar24;
      puVar24 = puVar23 + -1;
      puVar15[-1] = *puVar24;
      puVar15 = puVar15 + -1;
    } while (puVar7 != puVar24);
    puVar11 = (undefined4 *)((int)puVar11 + ~((int)puVar17 - (int)puVar23 & 0xfffffffcU ^ 3));
  }
  param_1[0x16] = puVar11;
  param_1[0x17] = puVar12;
  param_1[0x18] = iVar14;
  if (puVar7 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar7,(int)puVar10 - (int)puVar7);
  }
LAB_0c5a82a0:
  puVar10 = (undefined4 *)FUN_0c9c1e5c(0x20);
  if (puVar10 != (undefined4 *)0x0) {
    FUN_0c5acb4c(puVar10,param_1);
    *(undefined1 *)(puVar10 + 6) = 0;
    *puVar10 = 0x2cdbe934;
  }
  piVar21 = (int *)param_1[0x1a];
  piVar25 = piVar22;
  if (piVar21 != (int *)0x0) {
    uVar18 = piVar21[4];
    piVar22 = piVar21;
    do {
      if (uVar18 < 0x2ce0a839) {
        if (0x2ce0a837 < uVar18) {
          if (*piVar25 != 0) {
            piVar21 = (int *)(*piVar25 + 0x10);
            goto LAB_0c5a8452;
          }
          break;
        }
        piVar21 = (int *)piVar22[1];
        piVar25 = piVar22 + 1;
      }
      else {
        piVar21 = (int *)*piVar22;
        piVar25 = piVar22;
      }
      if (piVar21 == (int *)0x0) break;
      uVar18 = piVar21[4];
      piVar22 = piVar21;
    } while( true );
  }
  piVar6 = (int *)FUN_0c9c1e5c(0x18);
  piVar21 = piVar6 + 4;
  if (piVar21 != (int *)0x0) {
    piVar6[4] = 0x2ce0a838;
    piVar6[5] = 0;
  }
  piVar6[2] = (int)piVar22;
  *piVar6 = 0;
  piVar6[1] = 0;
  *piVar25 = (int)piVar6;
  iVar5 = *(int *)param_1[0x19];
  if (iVar5 != 0) {
    param_1[0x19] = iVar5;
    piVar6 = (int *)*piVar25;
  }
  piVar22 = (int *)param_1[0x1a];
  bVar26 = piVar22 == piVar6;
  if (bVar26) {
    iVar5 = 1;
  }
  uVar16 = (undefined1)iVar5;
  if (!bVar26) {
    uVar16 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar16;
  if (!bVar26) {
    do {
      piVar25 = (int *)piVar6[2];
      if ((char)piVar25[3] != '\0') break;
      piVar13 = (int *)piVar25[2];
      piVar19 = (int *)*piVar13;
      if (piVar25 == piVar19) {
        piVar19 = (int *)piVar13[1];
        if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
          if ((int *)*piVar25 != piVar6) {
            piVar22 = (int *)piVar25[1];
            iVar5 = *piVar22;
            piVar25[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar25;
              piVar13 = (int *)piVar25[2];
            }
            piVar22[2] = (int)piVar13;
            piVar6 = (int *)*piVar13;
            if (piVar25 == piVar6) {
              *piVar13 = (int)piVar22;
            }
            if (piVar25 != piVar6) {
              piVar13[1] = (int)piVar22;
            }
            *piVar22 = (int)piVar25;
            piVar25[2] = (int)piVar22;
            piVar13 = (int *)piVar22[2];
            piVar25 = piVar22;
          }
          *(undefined1 *)(piVar25 + 3) = 1;
          iVar14 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar5 = *(int *)(iVar14 + 4);
          *piVar13 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar13;
          }
          piVar22 = (int *)piVar13[2];
          *(int **)(iVar14 + 8) = piVar22;
          piVar25 = (int *)*piVar22;
          if (piVar25 == piVar13) {
            *piVar22 = iVar14;
          }
          if (piVar25 != piVar13) {
            piVar22[1] = iVar14;
          }
          *(int **)(iVar14 + 4) = piVar13;
          piVar13[2] = iVar14;
          break;
        }
      }
      else if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
        if ((int *)*piVar25 == piVar6) {
          iVar5 = piVar6[1];
          *piVar25 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar25;
            piVar13 = (int *)piVar25[2];
          }
          piVar6[2] = (int)piVar13;
          piVar22 = (int *)*piVar13;
          if (piVar25 == piVar22) {
            *piVar13 = (int)piVar6;
          }
          if (piVar25 != piVar22) {
            piVar13[1] = (int)piVar6;
          }
          piVar6[1] = (int)piVar25;
          piVar25[2] = (int)piVar6;
          piVar13 = (int *)piVar6[2];
          piVar25 = piVar6;
        }
        *(undefined1 *)(piVar25 + 3) = 1;
        piVar22 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar5 = *piVar22;
        piVar13[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar13;
        }
        puVar17 = (undefined4 *)piVar13[2];
        piVar22[2] = (int)puVar17;
        piVar25 = (int *)*puVar17;
        if (piVar25 == piVar13) {
          *puVar17 = piVar22;
        }
        if (piVar25 != piVar13) {
          puVar17[1] = piVar22;
        }
        *piVar22 = (int)piVar13;
        piVar13[2] = (int)piVar22;
        break;
      }
      *(undefined1 *)(piVar25 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar22 == piVar13;
      *(undefined1 *)(piVar19 + 3) = 1;
      piVar6 = piVar13;
    } while (piVar22 != piVar13);
  }
  param_1[0x1b] = param_1[0x1b] + 1;
LAB_0c5a8452:
  piVar21[1] = (int)puVar10;
  if (*(short *)(param_2 + 8) == 6) {
    uVar18 = (uint)*(byte *)(param_2 + 0xc6) << 1;
    *(char *)(param_1 + 0x7a) = (char)uVar18;
    FUN_0ca4ef40(6,0,0x2cc378a4,0x2cc37010,uVar18 & 0xff);
  }
  return param_1;
}


