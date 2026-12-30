// FUN_0c7f2f70 @ 0xc7f2f70  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c7f2f70(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  int *piVar12;
  uint uVar13;
  uint *puVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  ushort *puVar19;
  uint *unaff_r6;
  uint *puVar20;
  uint unaff_r8;
  uint *unaff_r9;
  int iVar21;
  uint *unaff_r10;
  uint *unaff_r11;
  int *piVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  char acStack_69 [5];
  uint uStack_64;
  ushort *puStack_60;
  uint *puStack_5c;
  undefined1 *puStack_58;
  uint uStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  uint *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  uint uStack_2c;
  
  piVar2 = (int *)FUN_0c7f833c();
  if (piVar2 == (int *)0x0) {
    param_1 = 0x2cc98e68;
    uStack_38 = 0x2cb343d8;
    uStack_34 = 0x2cc98af4;
    uStack_3c = 0x2cc98e38;
    iVar7 = 0x1b4;
    uStack_40 = 0x2cc98e68;
    FUN_0c85475c(3,0x2cc960e0,0x2cc98e20);
    uVar24 = FUN_0c124180(0x2cc987ac,0x1b4,0);
    goto LAB_0c7f3286;
  }
  if (*(code **)(*piVar2 + 0x48) == (code *)&UNK_0c8a138d) {
    piVar12 = (int *)piVar2[0x4f];
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0x48))();
    piVar12 = piVar2;
  }
  if (piVar12 == (int *)0x0) {
    param_1 = 0x2cc98ea8;
    uStack_38 = 0x2cb343d8;
    uStack_34 = 0x2cc96114;
    uStack_3c = 0x2cc98e38;
    uStack_40 = 0x2cc98ea8;
    FUN_0c85475c(3,0x2cc960e0,0x2cc98e20,0x1b6);
    piVar2 = (int *)FUN_0c124180(0x2cc987ac,0x1b6,0);
    puVar11 = unaff_r11;
    goto LAB_0c7f3190;
  }
  puVar11 = *(uint **)(param_1 + 0x54);
  if ((puVar11 != (uint *)0x0) && (uVar18 = 0, *(short *)((int)puVar11 + 6) != 0)) {
    do {
      while( true ) {
        unaff_r8 = *puVar11;
        unaff_r9 = *(uint **)(param_1 + 0x5c);
        piVar2 = (int *)FUN_0c840790(unaff_r9,*(ushort *)(unaff_r8 + uVar18 * 8) & 0xfff,0xb4);
        if ((-1 < (int)piVar2) && (*unaff_r9 + (int)piVar2 * 8 != 0)) break;
        piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x28) + 100))
                                  (*(int **)(param_1 + 0x28),
                                   *(ushort *)(unaff_r8 + uVar18 * 8) & 0xfff);
        puVar11 = *(uint **)(param_1 + 0x54);
        uVar18 = uVar18 + 1;
        if (*(ushort *)((int)puVar11 + 6) <= uVar18) goto LAB_0c7f2ff8;
      }
      puVar11 = *(uint **)(param_1 + 0x54);
      uVar18 = uVar18 + 1;
    } while (uVar18 < *(ushort *)((int)puVar11 + 6));
  }
LAB_0c7f2ff8:
  piVar12 = *(int **)(param_1 + 0x5c);
  if (*(short *)((int)piVar12 + 6) == 0) {
    unaff_r9 = (uint *)0x0;
    unaff_r10 = (uint *)0x0;
LAB_0c7f30aa:
    iVar7 = *(int *)(param_1 + 0x60);
    if (iVar7 != 0) {
      piVar5 = (int *)(iVar7 + 4);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
        if (bVar1) {
          *piVar5 = *piVar5 + 1;
        }
        piVar2 = (int *)(uint)!bVar1;
      } while (piVar2 != (int *)0x0);
    }
    piVar5 = *(int **)(param_1 + 0x58);
    *(int **)(param_1 + 0x54) = piVar12;
    *(int *)(param_1 + 0x58) = iVar7;
    if (piVar5 != (int *)0x0) {
      iVar7 = piVar5[1];
      piVar5[1] = iVar7 + -1;
      piVar2 = (int *)0x0;
      if (iVar7 == 0) {
        (**(code **)(*piVar5 + 8))(piVar5);
        piVar2 = (int *)FUN_0c15ca60(piVar5);
      }
    }
    if (unaff_r9 != (uint *)0x0) {
      piVar2 = (int *)FUN_0c688864(unaff_r9,(int)unaff_r10 - (int)unaff_r9);
    }
    return piVar2;
  }
  puVar19 = (ushort *)*piVar12;
  if (puVar19 == (ushort *)0x0) {
    param_1 = 0x2cc98efc;
    uStack_38 = 0x2cb343d8;
    uStack_34 = 0x2cc98ee8;
    uStack_3c = 0x2cc98e38;
    uStack_40 = 0x2cc98efc;
    FUN_0c85475c(3,0x2cc960e0,0x2cc98e20,0x1cc);
    piVar2 = (int *)FUN_0c124180(0x2cc987ac,0x1cc,0);
    goto LAB_0c7f3132;
  }
  unaff_r9 = (uint *)0x0;
  unaff_r11 = *(uint **)(param_1 + 0x80);
  unaff_r6 = (uint *)0x0;
  unaff_r10 = (uint *)0x0;
  unaff_r8 = 0;
  uVar6 = *puVar19;
  puVar20 = unaff_r6;
  if (unaff_r11 == (uint *)0x0) goto LAB_0c7f306e;
LAB_0c7f301e:
  piVar2 = (int *)FUN_0c840790(unaff_r11,uVar6 & 0xfff,0xb4);
  puVar20 = unaff_r6;
  if ((int)piVar2 < 0) goto LAB_0c7f306e;
  unaff_r11 = (uint *)(*unaff_r11 + (int)piVar2 * 8);
  if (unaff_r11 == (uint *)0x0) goto LAB_0c7f306e;
  if ((*puVar19 & 0xfff) != 9) goto LAB_0c7f3050;
  if (unaff_r10 != unaff_r6) {
    if (unaff_r6 == (uint *)0x0) goto LAB_0c7f3132;
    puVar20 = unaff_r6 + 1;
    *unaff_r6 = (uint)unaff_r11;
    goto LAB_0c7f3050;
  }
  uVar18 = (int)unaff_r6 - (int)unaff_r9;
  iVar7 = (int)uVar18 >> 2;
  uVar8 = iVar7 + 1;
  if (uVar8 < 0x40000000) {
    if (uVar18 < 0x7ffffff9) {
      uVar24 = CONCAT44(uVar18,iVar7 << 1);
      if ((uint)(iVar7 * 2) < uVar8) {
        iVar7 = uVar18 + 4;
        goto LAB_0c7f31c8;
      }
LAB_0c7f3286:
      uVar18 = (uint)((ulonglong)uVar24 >> 0x20);
      if ((int)uVar24 != 0) {
        iVar7 = iVar7 << 3;
        goto LAB_0c7f31c8;
      }
      piVar2 = (int *)0x0;
      unaff_r10 = (uint *)0x0;
      puVar11 = unaff_r9;
    }
    else {
      iVar7 = -4;
LAB_0c7f31c8:
      uStack_2c = uVar18;
      piVar2 = (int *)FUN_0c689664(iVar7);
      unaff_r10 = (uint *)(iVar7 + (int)piVar2);
      uVar18 = uStack_2c;
      puVar11 = unaff_r9;
    }
    puVar20 = (uint *)((int)piVar2 + uVar18);
    if (puVar20 != (uint *)0x0) {
      *(uint **)((int)piVar2 + uVar18) = unaff_r11;
    }
    puVar9 = puVar20;
    puVar14 = unaff_r6;
    unaff_r9 = puVar20;
    if (puVar11 != unaff_r6) {
      do {
        puVar14 = puVar14 + -1;
        piVar2 = (int *)*puVar14;
        puVar9[-1] = (uint)piVar2;
        puVar9 = puVar9 + -1;
      } while (puVar14 != puVar11);
      unaff_r9 = (uint *)((int)puVar20 + ~((int)unaff_r6 + (-4 - (int)puVar11) & 0xfffffffcU ^ 3));
    }
    if (puVar11 != (uint *)0x0) {
      piVar2 = (int *)FUN_0c688864(puVar11);
    }
    puVar20 = puVar20 + 1;
LAB_0c7f3050:
    do {
      piVar12 = *(int **)(param_1 + 0x5c);
      unaff_r8 = unaff_r8 + 1;
      unaff_r6 = puVar20;
      if (*(ushort *)((int)piVar12 + 6) <= unaff_r8) {
LAB_0c7f3094:
        puVar11 = unaff_r9;
        if (unaff_r9 != unaff_r6) {
          do {
            puVar20 = puVar11 + 1;
            piVar2 = (int *)FUN_0c7f2f00(param_1,*puVar11);
            puVar11 = puVar20;
          } while (puVar20 != unaff_r6);
          piVar12 = *(int **)(param_1 + 0x5c);
        }
        goto LAB_0c7f30aa;
      }
      while( true ) {
        unaff_r11 = *(uint **)(param_1 + 0x80);
        puVar19 = (ushort *)(*piVar12 + unaff_r8 * 8);
        uVar6 = *puVar19;
        puVar20 = unaff_r6;
        if (unaff_r11 != (uint *)0x0) goto LAB_0c7f301e;
LAB_0c7f306e:
        if (((*puVar19 & 0xfff) == 0xac) || ((*puVar19 & 0xfff) == 8)) {
          piVar2 = (int *)FUN_0c7f2f00(param_1,puVar19);
          goto LAB_0c7f3050;
        }
        if (unaff_r10 == puVar20) break;
        if (puVar20 == (uint *)0x0) goto LAB_0c7f3132;
        unaff_r6 = puVar20 + 1;
        *puVar20 = (uint)puVar19;
        piVar12 = *(int **)(param_1 + 0x5c);
        unaff_r8 = unaff_r8 + 1;
        if (*(ushort *)((int)piVar12 + 6) <= unaff_r8) goto LAB_0c7f3094;
      }
      uVar18 = (int)puVar20 - (int)unaff_r9;
      uVar13 = (int)uVar18 >> 2;
      uVar8 = uVar13 + 1;
      unaff_r6 = puVar20;
      if (0x3fffffff < uVar8) break;
      if (uVar18 < 0x7ffffff9) {
        if (uVar13 * 2 < uVar8) {
          iVar7 = uVar18 + 4;
          goto LAB_0c7f3218;
        }
        if ((uVar13 & 0x7fffffff) != 0) {
          iVar7 = uVar13 << 3;
          goto LAB_0c7f3218;
        }
        piVar2 = (int *)0x0;
        unaff_r10 = (uint *)0x0;
      }
      else {
        iVar7 = -4;
LAB_0c7f3218:
        uStack_2c = uVar18;
        piVar2 = (int *)FUN_0c689664(iVar7);
        unaff_r10 = (uint *)(iVar7 + (int)piVar2);
        uVar18 = uStack_2c;
      }
      puVar11 = (uint *)((int)piVar2 + uVar18);
      if (puVar11 != (uint *)0x0) {
        *(ushort **)((int)piVar2 + uVar18) = puVar19;
      }
      puVar9 = puVar11;
      puVar14 = puVar20;
      unaff_r11 = puVar11;
      if (unaff_r9 != puVar20) {
        do {
          puVar14 = puVar14 + -1;
          piVar2 = (int *)*puVar14;
          puVar9[-1] = (uint)piVar2;
          puVar9 = puVar9 + -1;
        } while (puVar14 != unaff_r9);
        unaff_r11 = (uint *)((int)puVar11 + ~((int)puVar20 + (-4 - (int)unaff_r9) & 0xfffffffcU ^ 3)
                            );
      }
LAB_0c7f3190:
      if (unaff_r9 != (uint *)0x0) {
        piVar2 = (int *)FUN_0c688864(unaff_r9);
      }
      puVar20 = puVar11 + 1;
      unaff_r9 = unaff_r11;
    } while( true );
  }
  uVar23 = 0xc7f32d5;
  heapcheck();
  uVar6 = *(ushort *)((int)unaff_r6 + 0x16);
  uStack_64 = (uint)uVar6;
  *(uint *)(uStack_64 + 0xc) = (uint)*(ushort *)(uStack_64 + 0x30);
  puVar19[0x1e] = uVar6;
  *(uint *)(uVar8 + 0x10) = uStack_64;
  uVar18 = (uint)puVar19[0x1a];
  puStack_60 = puVar19;
  puStack_5c = unaff_r6;
  puStack_58 = auStack_30;
  uStack_54 = unaff_r8;
  puStack_50 = unaff_r9;
  puStack_4c = unaff_r10;
  puStack_48 = unaff_r11;
  uStack_44 = uVar23;
  FUN_0c85475c(1,0x2cc98f8c,0x2cc98f78,0x3ec,*(undefined4 *)(uVar18 + 0x80));
  if (*(int *)(uVar18 + 0x28) == 0) {
    FUN_0c85475c(2,0x2cc98f3c,0x2cc98f78,0x3ee,0x2cc98f78);
  }
  else {
    piVar2 = *(int **)(uVar18 + 0x80);
    if (piVar2 != (int *)0x0) {
      uVar8 = (uint)*(ushort *)((int)piVar2 + 6);
      if (uVar8 == 0) {
        return (int *)0x1;
      }
      piVar12 = (int *)0x0;
      uVar13 = 0;
      piVar16 = (int *)0x0;
      piVar5 = (int *)0x0;
      do {
        while( true ) {
          iVar7 = *piVar2 + uVar13 * 8;
          uVar6 = *(ushort *)(*piVar2 + uVar13 * 8) & 0xfff;
          piVar22 = piVar5;
          if ((uVar6 != 0xac) && (uVar6 != 8)) break;
          FUN_0c7f2f00(uVar18,iVar7);
          piVar2 = *(int **)(uVar18 + 0x80);
          uVar13 = uVar13 + 1;
          uVar8 = (uint)*(ushort *)((int)piVar2 + 6);
          piVar17 = piVar16;
          if (uVar8 <= uVar13) goto joined_r0x0c7f3386;
        }
        if (piVar16 == piVar12) {
          uVar8 = (int)piVar16 - (int)piVar5;
          uVar10 = (int)uVar8 >> 2;
          if (0x3fffffff < uVar10 + 1) {
            heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if (uVar8 < 0x7ffffff9) {
            if (uVar10 * 2 < uVar10 + 1) {
              iVar21 = uVar8 + 4;
              goto LAB_0c7f3440;
            }
            if ((uVar10 & 0x7fffffff) != 0) {
              iVar21 = uVar10 << 3;
              goto LAB_0c7f3440;
            }
            iVar3 = 0;
            piVar12 = (int *)0x0;
          }
          else {
            iVar21 = -4;
LAB_0c7f3440:
            iVar3 = FUN_0c689664(iVar21);
            piVar12 = (int *)(iVar21 + iVar3);
          }
          piVar22 = (int *)(iVar3 + uVar8);
          if (piVar22 != (int *)0x0) {
            *(int *)(iVar3 + uVar8) = iVar7;
          }
          piVar17 = piVar22 + 1;
          piVar4 = piVar22;
          piVar2 = piVar16;
          if (piVar16 != piVar5) {
            do {
              piVar15 = piVar2;
              piVar2 = piVar15 + -1;
              piVar4[-1] = *piVar2;
              piVar4 = piVar4 + -1;
            } while (piVar5 != piVar2);
            piVar22 = (int *)((int)piVar22 + ~((int)piVar16 - (int)piVar15 & 0xfffffffcU ^ 3));
          }
          if (piVar5 != (int *)0x0) {
            FUN_0c688864(piVar5);
          }
          piVar2 = *(int **)(uVar18 + 0x80);
          uVar8 = (uint)*(ushort *)((int)piVar2 + 6);
        }
        else if (piVar16 == (int *)0x0) {
          piVar17 = (int *)0x4;
        }
        else {
          piVar17 = piVar16 + 1;
          *piVar16 = iVar7;
          piVar2 = *(int **)(uVar18 + 0x80);
          uVar8 = (uint)*(ushort *)((int)piVar2 + 6);
        }
        uVar13 = uVar13 + 1;
        piVar16 = piVar17;
        piVar5 = piVar22;
      } while (uVar13 < uVar8);
joined_r0x0c7f3386:
      while (piVar5 != piVar17) {
        piVar2 = piVar5 + 1;
        puVar19 = (ushort *)*piVar5;
        piVar5 = piVar2;
        if (puVar19[1] == 0xb4) {
          acStack_69[0] = '\0';
          uVar23 = FUN_0c7f2590(uVar18,puVar19,acStack_69);
          (**(code **)(**(int **)(uVar18 + 0x28) + 0x50))
                    (*(int **)(uVar18 + 0x28),*puVar19 & 0xfff,uVar23);
          if (acStack_69[0] != '\0') {
            aod_alarm_cb(uVar23);
          }
        }
        else {
          uVar23 = FUN_0c81d000(*puVar19 & 0xfff);
          FUN_0c85475c(2,0x2cc98ddc,0x2cc98dd0,0x40b,uVar23,puVar19[1]);
        }
      }
      if (piVar22 == (int *)0x0) {
        return (int *)0x1;
      }
      FUN_0c688864(piVar22,(int)piVar12 - (int)piVar22);
      return (int *)0x1;
    }
  }
  return (int *)0x0;
LAB_0c7f3132:
  puVar20 = (uint *)0x4;
  goto LAB_0c7f3050;
}


