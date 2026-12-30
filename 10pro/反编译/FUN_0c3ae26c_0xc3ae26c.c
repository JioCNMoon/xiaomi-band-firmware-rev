// FUN_0c3ae26c @ 0xc3ae26c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3ae26c(int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined1 uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  undefined4 *puVar17;
  int *piVar18;
  undefined4 *unaff_r4;
  int *piVar19;
  int *piVar20;
  int *unaff_r6;
  int unaff_r8;
  undefined4 *puVar21;
  undefined4 unaff_r10;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 uVar24;
  bool bVar25;
  longlong lVar26;
  int aiStack_c8 [4];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [104];
  int *piStack_34;
  undefined4 *puStack_30;
  int *piStack_2c;
  uint *puStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  
  *(undefined4 *)(param_1 + 0x14) = unaff_r10;
  puVar3 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    *(undefined1 *)(puVar3 + 6) = 0;
    *puVar3 = 0x2cd13250;
  }
  piVar19 = (int *)unaff_r4[0x18];
  piVar4 = unaff_r6;
  piVar20 = unaff_r6;
  if (piVar19 != (int *)0x0) {
    uVar13 = piVar19[4];
    do {
      piVar4 = piVar19;
      if (uVar13 < 0x2cd112f5) {
        if (0x2cd112f3 < uVar13) {
          if (*piVar20 != 0) {
            *(undefined4 **)(*piVar20 + 0x14) = puVar3;
            uVar1 = *(ushort *)(unaff_r8 + 8);
            goto joined_r0x0c3ae440;
          }
          break;
        }
        piVar14 = (int *)piVar19[1];
        piVar20 = piVar19 + 1;
      }
      else {
        piVar14 = (int *)*piVar19;
        piVar20 = piVar19;
      }
      if (piVar14 == (int *)0x0) break;
      uVar13 = piVar14[4];
      piVar19 = piVar14;
    } while( true );
  }
  piVar19 = (int *)FUN_0c689664(0x18);
  if (piVar19 != (int *)0xfffffff0) {
    piVar19[4] = 0x2cd112f4;
    piVar19[5] = 0;
  }
  piVar19[2] = (int)piVar4;
  *piVar19 = 0;
  piVar19[1] = 0;
  *piVar20 = (int)piVar19;
  iVar15 = *(int *)unaff_r4[0x17];
  piVar4 = piVar19;
  if (iVar15 != 0) {
    unaff_r4[0x17] = iVar15;
    piVar4 = (int *)*piVar20;
  }
  piVar20 = (int *)unaff_r4[0x18];
  bVar25 = piVar20 == piVar4;
  if (bVar25) {
    iVar15 = 1;
  }
  uVar12 = (undefined1)iVar15;
  if (!bVar25) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar4 + 3) = uVar12;
  if (!bVar25) {
    do {
      piVar14 = (int *)piVar4[2];
      if ((char)piVar14[3] != '\0') break;
      piVar16 = (int *)piVar14[2];
      piVar7 = (int *)*piVar16;
      if (piVar14 == piVar7) {
        piVar7 = (int *)piVar16[1];
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if (piVar4 != (int *)*piVar14) {
            piVar20 = (int *)piVar14[1];
            iVar15 = *piVar20;
            piVar14[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar14;
              piVar16 = (int *)piVar14[2];
            }
            piVar20[2] = (int)piVar16;
            piVar4 = (int *)*piVar16;
            if (piVar14 == piVar4) {
              *piVar16 = (int)piVar20;
            }
            if (piVar14 != piVar4) {
              piVar16[1] = (int)piVar20;
            }
            *piVar20 = (int)piVar14;
            piVar14[2] = (int)piVar20;
            piVar16 = (int *)piVar20[2];
            piVar14 = piVar20;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          iVar15 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar8 = *(int *)(iVar15 + 4);
          *piVar16 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar16;
          }
          piVar20 = (int *)piVar16[2];
          *(int **)(iVar15 + 8) = piVar20;
          piVar4 = (int *)*piVar20;
          if (piVar4 == piVar16) {
            *piVar20 = iVar15;
          }
          if (piVar4 != piVar16) {
            piVar20[1] = iVar15;
          }
          *(int **)(iVar15 + 4) = piVar16;
          piVar16[2] = iVar15;
          break;
        }
      }
      else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
        piVar20 = (int *)*piVar14;
        if (piVar4 == piVar20) {
          iVar15 = piVar20[1];
          *piVar14 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar14;
            piVar16 = (int *)piVar14[2];
          }
          piVar20[2] = (int)piVar16;
          piVar4 = (int *)*piVar16;
          if (piVar14 == piVar4) {
            *piVar16 = (int)piVar20;
          }
          if (piVar14 != piVar4) {
            piVar16[1] = (int)piVar20;
          }
          piVar20[1] = (int)piVar14;
          piVar14[2] = (int)piVar20;
          piVar16 = (int *)piVar20[2];
          piVar14 = piVar20;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        piVar20 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar15 = *piVar20;
        piVar16[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar16;
        }
        puVar22 = (undefined4 *)piVar16[2];
        piVar20[2] = (int)puVar22;
        piVar4 = (int *)*puVar22;
        if (piVar4 == piVar16) {
          *puVar22 = piVar20;
        }
        if (piVar4 != piVar16) {
          puVar22[1] = piVar20;
        }
        *piVar20 = (int)piVar16;
        piVar16[2] = (int)piVar20;
        break;
      }
      *(undefined1 *)(piVar14 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar20 == piVar16;
      *(undefined1 *)(piVar7 + 3) = 1;
      piVar4 = piVar16;
    } while (piVar20 != piVar16);
  }
  unaff_r4[0x19] = unaff_r4[0x19] + 1;
  piVar19[5] = (int)puVar3;
  uVar1 = *(ushort *)(unaff_r8 + 8);
joined_r0x0c3ae440:
  if ((uVar1 != 0xb) && (1 < uVar1 - 0xd)) goto LAB_0c3ae448;
  puVar22 = (undefined4 *)unaff_r4[0x15];
  puVar3 = (undefined4 *)unaff_r4[0x16];
  if (puVar22 < puVar3) {
    if (puVar22 != (undefined4 *)0x0) {
      *puVar22 = 0x16;
    }
    unaff_r4[0x15] = puVar22 + 1;
  }
  else {
    puVar5 = (undefined4 *)unaff_r4[0x14];
    iVar15 = (int)puVar22 - (int)puVar5;
    uVar13 = (iVar15 >> 2) + 1;
    if (0x3fffffff < uVar13) {
      puVar3 = (undefined4 *)heapcheck();
      uStack_20 = uVar13;
      FUN_0c3a40a8();
      puVar3[0x192] = 0;
      *puVar3 = 0x2cd135f0;
      puVar3[400] = 0xffffffff;
      *(undefined1 *)(puVar3 + 0x191) = 1;
      puVar3[0x193] = puVar3;
      FUN_0c36f824(0x2cb79498);
      piVar19 = (int *)puVar3[0x15];
      piVar20 = (int *)puVar3[0x16];
      if (piVar20 <= piVar19) {
        piVar4 = (int *)puVar3[0x14];
        piVar14 = (int *)((int)piVar19 - (int)piVar4);
        uVar13 = ((int)piVar14 >> 2) + 1;
        if (0x3fffffff < uVar13) goto LAB_0c3afa5e;
        uVar9 = (int)piVar20 - (int)piVar4 >> 2;
        if ((uint)((int)piVar20 - (int)piVar4) < 0x7ffffff9) {
          if (uVar9 * 2 < uVar13) {
            unaff_r6 = piVar14 + 1;
            goto LAB_0c3af73e;
          }
          if ((uVar9 & 0x7fffffff) != 0) {
            unaff_r6 = (int *)(uVar9 << 3);
            goto LAB_0c3af73e;
          }
          lVar26 = (ulonglong)uVar9 << 0x20;
          unaff_r6 = (int *)0x0;
          piVar7 = (int *)0x0;
        }
        else {
          unaff_r6 = (int *)0xfffffffc;
LAB_0c3af73e:
          lVar26 = FUN_0c689664(unaff_r6);
          piVar19 = (int *)puVar3[0x15];
          piVar4 = (int *)puVar3[0x14];
          piVar20 = (int *)puVar3[0x16];
          piVar7 = (int *)((int)lVar26 + (int)unaff_r6);
        }
        uVar24 = (undefined4)((ulonglong)lVar26 >> 0x20);
        piVar16 = (int *)((int)lVar26 + (int)piVar14);
        if (piVar16 != (int *)0x0) {
          uVar24 = 2;
        }
        if (piVar16 != (int *)0x0) {
          *(undefined4 *)((int)lVar26 + (int)piVar14) = uVar24;
        }
        piVar14 = piVar16 + 1;
        piVar18 = piVar19;
        piVar11 = piVar16;
        if (piVar19 != piVar4) {
          do {
            piVar18 = piVar18 + -1;
            unaff_r6 = piVar11 + -1;
            *unaff_r6 = *piVar18;
            piVar11 = unaff_r6;
          } while (piVar18 != piVar4);
          piVar11 = (int *)(~((int)piVar19 + (-4 - (int)piVar4) & 0xfffffffcU ^ 3) + (int)piVar16);
        }
        puVar3[0x14] = piVar11;
        puVar3[0x15] = piVar14;
        puVar3[0x16] = piVar7;
        if (piVar4 == (int *)0x0) {
          if (piVar14 < piVar7) {
            piVar19 = piVar16 + 2;
            goto LAB_0c3aec44;
          }
        }
        else {
          FUN_0c688864(piVar4,(int)piVar20 - (int)piVar4);
          piVar14 = (int *)puVar3[0x15];
          piVar7 = (int *)puVar3[0x16];
          if (piVar14 < piVar7) {
            piVar19 = (int *)0x4;
            if (piVar14 != (int *)0x0) {
              piVar19 = piVar14 + 1;
              goto LAB_0c3aec44;
            }
            goto LAB_0c3aec4c;
          }
        }
LAB_0c3aed02:
        piVar20 = (int *)puVar3[0x14];
        unaff_r6 = (int *)((int)piVar14 - (int)piVar20);
        uVar13 = ((int)unaff_r6 >> 2) + 1;
        if (0x3fffffff < uVar13) goto LAB_0c3afa5e;
        uVar9 = (int)piVar7 - (int)piVar20 >> 2;
        if ((uint)((int)piVar7 - (int)piVar20) < 0x7ffffff9) {
          if (uVar9 * 2 < uVar13) {
            piVar4 = unaff_r6 + 1;
            goto LAB_0c3af70c;
          }
          if ((uVar9 & 0x7fffffff) != 0) {
            piVar4 = (int *)(uVar9 << 3);
            goto LAB_0c3af70c;
          }
          iVar15 = 0;
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)0xfffffffc;
LAB_0c3af70c:
          iVar15 = FUN_0c689664(piVar4);
          piVar14 = (int *)puVar3[0x15];
          piVar20 = (int *)puVar3[0x14];
          piVar7 = (int *)puVar3[0x16];
          piVar4 = (int *)(iVar15 + (int)piVar4);
        }
        piVar16 = (int *)(iVar15 + (int)unaff_r6);
        if (piVar16 != (int *)0x0) {
          uVar9 = 7;
        }
        if (piVar16 != (int *)0x0) {
          *(uint *)(iVar15 + (int)unaff_r6) = uVar9;
        }
        piVar19 = piVar16 + 1;
        piVar11 = piVar16;
        piVar18 = piVar14;
        if (piVar14 != piVar20) {
          do {
            piVar18 = piVar18 + -1;
            unaff_r6 = piVar11 + -1;
            *unaff_r6 = *piVar18;
            piVar11 = unaff_r6;
          } while (piVar18 != piVar20);
          piVar11 = (int *)(~((int)piVar14 + (-4 - (int)piVar20) & 0xfffffffcU ^ 3) + (int)piVar16);
        }
        puVar3[0x14] = piVar11;
        puVar3[0x15] = piVar19;
        puVar3[0x16] = piVar4;
        if (piVar20 == (int *)0x0) {
          if (piVar4 <= piVar19) goto LAB_0c3aeee2;
          piVar14 = piVar16 + 2;
          goto LAB_0c3aec56;
        }
        FUN_0c688864(piVar20,(int)piVar7 - (int)piVar20);
        piVar19 = (int *)puVar3[0x15];
        piVar20 = (int *)puVar3[0x16];
        piVar4 = piVar20;
        if (piVar19 < piVar20) {
          piVar14 = (int *)0x4;
          if (piVar19 != (int *)0x0) goto LAB_0c3aec54;
          puVar3[0x15] = 4;
          if (piVar20 < (int *)0x5) goto LAB_0c3aed9e;
          goto LAB_0c3aec66;
        }
LAB_0c3aeee2:
        piVar7 = (int *)puVar3[0x14];
        piVar14 = (int *)((int)piVar19 - (int)piVar7);
        uVar13 = ((int)piVar14 >> 2) + 1;
        if (0x3fffffff < uVar13) goto LAB_0c3afa5e;
        uVar9 = (int)piVar4 - (int)piVar7 >> 2;
        if ((uint)((int)piVar4 - (int)piVar7) < 0x7ffffff9) {
          if (uVar9 * 2 < uVar13) {
            unaff_r6 = piVar14 + 1;
            goto LAB_0c3aef12;
          }
          if ((uVar9 & 0x7fffffff) != 0) {
            unaff_r6 = (int *)(uVar9 << 3);
            goto LAB_0c3aef12;
          }
          lVar26 = (ulonglong)uVar9 << 0x20;
          unaff_r6 = (int *)0x0;
          piVar20 = (int *)0x0;
        }
        else {
          unaff_r6 = (int *)0xfffffffc;
LAB_0c3aef12:
          lVar26 = FUN_0c689664(unaff_r6);
          piVar19 = (int *)puVar3[0x15];
          piVar7 = (int *)puVar3[0x14];
          piVar4 = (int *)puVar3[0x16];
          piVar20 = (int *)((int)lVar26 + (int)unaff_r6);
        }
        uVar24 = (undefined4)((ulonglong)lVar26 >> 0x20);
        piVar16 = (int *)((int)lVar26 + (int)piVar14);
        if (piVar16 != (int *)0x0) {
          uVar24 = 0x1c;
        }
        if (piVar16 != (int *)0x0) {
          *(undefined4 *)((int)lVar26 + (int)piVar14) = uVar24;
        }
        piVar14 = piVar16 + 1;
        piVar18 = piVar19;
        piVar11 = piVar16;
        if (piVar19 != piVar7) {
          do {
            piVar18 = piVar18 + -1;
            unaff_r6 = piVar11 + -1;
            *unaff_r6 = *piVar18;
            piVar11 = unaff_r6;
          } while (piVar18 != piVar7);
          piVar11 = (int *)(~((int)piVar19 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3) + (int)piVar16);
        }
        puVar3[0x14] = piVar11;
        puVar3[0x15] = piVar14;
        puVar3[0x16] = piVar20;
        if (piVar7 == (int *)0x0) {
          if (piVar20 <= piVar14) goto LAB_0c3aed9e;
          piVar16 = piVar16 + 2;
          goto LAB_0c3aec68;
        }
        FUN_0c688864(piVar7,(int)piVar4 - (int)piVar7);
        piVar14 = (int *)puVar3[0x15];
        piVar20 = (int *)puVar3[0x16];
        if (piVar20 <= piVar14) goto LAB_0c3aed9e;
        piVar16 = (int *)0x4;
        if (piVar14 != (int *)0x0) goto LAB_0c3aec66;
        puVar3[0x15] = 4;
        if ((int *)0x4 < piVar20) goto LAB_0c3aec78;
        goto LAB_0c3aef8a;
      }
      piVar14 = piVar19 + 1;
      piVar7 = piVar20;
      if (piVar19 != (int *)0x0) {
        *piVar19 = 2;
        piVar7 = (int *)puVar3[0x16];
      }
      puVar3[0x15] = piVar14;
      if (piVar7 <= piVar14) goto LAB_0c3aed02;
      piVar19 = piVar19 + 2;
LAB_0c3aec44:
      *piVar14 = 7;
      piVar7 = (int *)puVar3[0x16];
LAB_0c3aec4c:
      puVar3[0x15] = piVar19;
      piVar4 = piVar7;
      if (piVar7 <= piVar19) goto LAB_0c3aeee2;
LAB_0c3aec54:
      piVar14 = piVar19 + 1;
LAB_0c3aec56:
      *piVar19 = 0x1c;
      piVar20 = (int *)puVar3[0x16];
      puVar3[0x15] = piVar14;
      if (piVar14 < piVar20) {
LAB_0c3aec66:
        piVar16 = piVar14 + 1;
LAB_0c3aec68:
        *piVar14 = 0x2c;
        puVar3[0x15] = piVar16;
        piVar20 = (int *)puVar3[0x16];
        if ((int *)puVar3[0x16] <= piVar16) goto LAB_0c3aef8a;
LAB_0c3aec78:
        piVar7 = piVar16 + 1;
LAB_0c3aec7a:
        *piVar16 = 0x28;
LAB_0c3aec7e:
        puVar3[0x15] = piVar7;
        goto LAB_0c3aec80;
      }
LAB_0c3aed9e:
      piVar19 = (int *)puVar3[0x14];
      unaff_r6 = (int *)((int)piVar14 - (int)piVar19);
      uVar13 = ((int)unaff_r6 >> 2) + 1;
      if (0x3fffffff < uVar13) goto LAB_0c3afa5e;
      uVar9 = (int)piVar20 - (int)piVar19 >> 2;
      if ((uint)((int)piVar20 - (int)piVar19) < 0x7ffffff9) {
        if (uVar9 * 2 < uVar13) {
          piVar4 = unaff_r6 + 1;
          goto LAB_0c3af75a;
        }
        if ((uVar9 & 0x7fffffff) != 0) {
          piVar4 = (int *)(uVar9 << 3);
          goto LAB_0c3af75a;
        }
        iVar15 = 0;
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)0xfffffffc;
LAB_0c3af75a:
        iVar15 = FUN_0c689664(piVar4);
        piVar14 = (int *)puVar3[0x15];
        piVar19 = (int *)puVar3[0x14];
        piVar20 = (int *)puVar3[0x16];
        piVar4 = (int *)(iVar15 + (int)piVar4);
      }
      piVar7 = (int *)(iVar15 + (int)unaff_r6);
      if (piVar7 != (int *)0x0) {
        uVar9 = 0x2c;
      }
      if (piVar7 != (int *)0x0) {
        *(uint *)(iVar15 + (int)unaff_r6) = uVar9;
      }
      piVar16 = piVar7 + 1;
      piVar11 = piVar7;
      piVar18 = piVar14;
      if (piVar14 != piVar19) {
        do {
          piVar18 = piVar18 + -1;
          unaff_r6 = piVar11 + -1;
          *unaff_r6 = *piVar18;
          piVar11 = unaff_r6;
        } while (piVar18 != piVar19);
        piVar11 = (int *)(~((int)piVar14 + (-4 - (int)piVar19) & 0xfffffffcU ^ 3) + (int)piVar7);
      }
      puVar3[0x14] = piVar11;
      puVar3[0x15] = piVar16;
      puVar3[0x16] = piVar4;
      if (piVar19 == (int *)0x0) {
        piVar20 = piVar4;
        if (piVar16 < piVar4) {
          piVar7 = piVar7 + 2;
          goto LAB_0c3aec7a;
        }
      }
      else {
        FUN_0c688864(piVar19,(int)piVar20 - (int)piVar19);
        piVar16 = (int *)puVar3[0x15];
        piVar20 = (int *)puVar3[0x16];
        if (piVar16 < (int *)puVar3[0x16]) {
          piVar7 = (int *)0x4;
          if (piVar16 != (int *)0x0) goto LAB_0c3aec78;
          goto LAB_0c3aec7e;
        }
      }
LAB_0c3aef8a:
      piVar19 = (int *)puVar3[0x14];
      piVar14 = (int *)((int)piVar16 - (int)piVar19);
      uVar13 = ((int)piVar14 >> 2) + 1;
      if (0x3fffffff < uVar13) {
LAB_0c3afa5e:
        uVar24 = 0xc3afa63;
        piVar19 = (int *)heapcheck();
        uStack_b8 = uRam2cb79498;
        uStack_b4 = uRam2cb7949c;
        uStack_b0 = uRam2cb794a0;
        uStack_ac = uRam2cb794a4;
        uStack_a8 = uRam2cb794a8;
        uStack_a4 = uRam2cb794ac;
        uStack_a0 = uRam2cb794b0;
        piStack_34 = piVar14;
        puStack_30 = puVar3;
        piStack_2c = unaff_r6;
        puStack_28 = &uStack_20;
        uStack_24 = uVar24;
        func_0x0c4c8980(auStack_9c,0,100);
        FUN_0c36f824(&uStack_b8);
        iVar15 = func_0x0c4c85b0(&uStack_b8);
        aiStack_c8[0] = 0;
        aiStack_c8[1] = 0;
        aiStack_c8[2] = 0;
        aiStack_c8[3] = 0;
        FUN_0c141fe0(0,aiStack_c8);
        piVar19[2] = aiStack_c8[0];
        *(int *)(piVar19[3] + 0xc4) = aiStack_c8[0];
        FUN_0c12a8bc((int)&uStack_b8 + iVar15,0x80 - iVar15,0x2cb794b4);
        FUN_0c130d20(6,0x2cb79574,0x2cb794c0,&uStack_b8);
        iVar15 = FUN_0c110a98(&uStack_b8,0x16,0x1b6);
        *piVar19 = iVar15;
        if (iVar15 < 0) {
          puVar3 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb7958c,0x2cb794c0,*puVar3);
          return (undefined4 *)0x0;
        }
        *(undefined1 *)(piVar19 + 1) = 0;
        return (undefined4 *)0x1;
      }
      uVar9 = (int)piVar20 - (int)piVar19 >> 2;
      if ((uint)((int)piVar20 - (int)piVar19) < 0x7ffffff9) {
        if (uVar9 * 2 < uVar13) {
          piVar4 = piVar14 + 1;
          goto LAB_0c3af726;
        }
        if ((uVar9 & 0x7fffffff) != 0) {
          piVar4 = (int *)(uVar9 << 3);
          goto LAB_0c3af726;
        }
        iVar15 = 0;
        piVar4 = (int *)0x0;
        iVar8 = 0;
      }
      else {
        piVar4 = (int *)0xfffffffc;
LAB_0c3af726:
        iVar15 = FUN_0c689664(piVar4);
        piVar16 = (int *)puVar3[0x15];
        piVar19 = (int *)puVar3[0x14];
        piVar20 = (int *)puVar3[0x16];
        iVar8 = iVar15 + (int)piVar4;
      }
      piVar7 = (int *)(iVar15 + (int)piVar14);
      if (piVar7 != (int *)0x0) {
        piVar4 = (int *)0x28;
      }
      if (piVar7 != (int *)0x0) {
        *(int **)(iVar15 + (int)piVar14) = piVar4;
      }
      piVar18 = piVar7 + 1;
      piVar4 = piVar16;
      piVar14 = piVar7;
      if (piVar16 != piVar19) {
        do {
          piVar4 = piVar4 + -1;
          piVar14[-1] = *piVar4;
          piVar14 = piVar14 + -1;
        } while (piVar4 != piVar19);
        piVar7 = (int *)((int)piVar7 + ~((int)piVar16 + (-4 - (int)piVar19) & 0xfffffffcU ^ 3));
      }
      puVar3[0x14] = piVar7;
      puVar3[0x15] = piVar18;
      puVar3[0x16] = iVar8;
      if (piVar19 != (int *)0x0) {
        FUN_0c688864(piVar19,(int)piVar20 - (int)piVar19);
      }
LAB_0c3aec80:
      puVar22 = (undefined4 *)FUN_0c689664(0x70);
      if (puVar22 != (undefined4 *)0x0) {
        FUN_0c3a8454(puVar22,puVar3);
        puVar22[0xc] = 0;
        puVar22[0xd] = 0;
        puVar22[8] = 0;
        puVar22[9] = 0;
        puVar22[10] = 0;
        puVar22[0xb] = 0;
        puVar22[0xe] = 0;
        puVar22[0xf] = 0;
        puVar22[0x12] = 0;
        puVar22[0x13] = 0;
        puVar22[0x18] = 0;
        puVar22[0x19] = 0;
        puVar22[0x1a] = 0;
        puVar22[0x1b] = 0;
        puVar22[0x14] = 0;
        puVar22[0x15] = 0;
        *puVar22 = 0x2cd13330;
        *(undefined2 *)(puVar22 + 0x10) = 0;
        *(undefined4 *)((int)puVar22 + 0x57) = 0;
      }
      piVar19 = puVar3 + 0x18;
      piVar20 = (int *)*piVar19;
      piVar4 = piVar19;
      piVar14 = piVar19;
      if (piVar20 != (int *)0x0) {
        bVar25 = _FUN_0c3aeed8 <= (uint)piVar20[4];
        if (!bVar25 || piVar20[4] == _FUN_0c3aeed8) goto LAB_0c3aecec;
        while (piVar7 = (int *)*piVar20, piVar4 = piVar20, piVar14 = piVar20, piVar7 != (int *)0x0)
        {
          while (bVar25 = _FUN_0c3aeed8 <= (uint)piVar7[4], piVar20 = piVar7,
                (uint)piVar7[4] <= _FUN_0c3aeed8) {
LAB_0c3aecec:
            piVar4 = piVar20;
            if (bVar25) {
              if (*piVar14 == 0) goto LAB_0c3af00e;
              piVar20 = (int *)(*piVar14 + 0x10);
              goto LAB_0c3af0f8;
            }
            piVar7 = (int *)piVar20[1];
            piVar14 = piVar20 + 1;
            if (piVar7 == (int *)0x0) goto LAB_0c3af00e;
          }
        }
      }
LAB_0c3af00e:
      piVar7 = (int *)FUN_0c689664(0x18);
      piVar20 = piVar7 + 4;
      if (piVar20 != (int *)0x0) {
        piVar7[4] = 0x2ccdb8c0;
        piVar7[5] = 0;
      }
      piVar7[2] = (int)piVar4;
      *piVar7 = 0;
      piVar7[1] = 0;
      *piVar14 = (int)piVar7;
      iVar15 = *(int *)puVar3[0x17];
      if (iVar15 != 0) {
        puVar3[0x17] = iVar15;
        piVar7 = (int *)*piVar14;
      }
      piVar4 = (int *)puVar3[0x18];
      bVar25 = piVar4 == piVar7;
      if (bVar25) {
        iVar15 = 1;
      }
      uVar12 = (undefined1)iVar15;
      if (!bVar25) {
        uVar12 = 0;
      }
      *(undefined1 *)(piVar7 + 3) = uVar12;
      if (!bVar25) {
        do {
          piVar14 = (int *)piVar7[2];
          if ((char)piVar14[3] != '\0') break;
          piVar18 = (int *)piVar14[2];
          piVar16 = (int *)*piVar18;
          if (piVar14 == piVar16) {
            piVar16 = (int *)piVar18[1];
            if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
              if ((int *)*piVar14 != piVar7) {
                piVar4 = (int *)piVar14[1];
                iVar15 = *piVar4;
                piVar14[1] = iVar15;
                if (iVar15 != 0) {
                  *(int **)(iVar15 + 8) = piVar14;
                  piVar18 = (int *)piVar14[2];
                }
                piVar4[2] = (int)piVar18;
                piVar7 = (int *)*piVar18;
                if (piVar14 == piVar7) {
                  *piVar18 = (int)piVar4;
                }
                if (piVar14 != piVar7) {
                  piVar18[1] = (int)piVar4;
                }
                *piVar4 = (int)piVar14;
                piVar14[2] = (int)piVar4;
                piVar18 = (int *)piVar4[2];
                piVar14 = piVar4;
              }
              *(undefined1 *)(piVar14 + 3) = 1;
              iVar8 = *piVar18;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar15 = *(int *)(iVar8 + 4);
              *piVar18 = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar18;
              }
              piVar4 = (int *)piVar18[2];
              *(int **)(iVar8 + 8) = piVar4;
              piVar14 = (int *)*piVar4;
              if (piVar14 == piVar18) {
                *piVar4 = iVar8;
              }
              if (piVar14 != piVar18) {
                piVar4[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar18;
              piVar18[2] = iVar8;
              break;
            }
          }
          else if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
            if ((int *)*piVar14 == piVar7) {
              iVar15 = piVar7[1];
              *piVar14 = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar14;
                piVar18 = (int *)piVar14[2];
              }
              piVar7[2] = (int)piVar18;
              piVar4 = (int *)*piVar18;
              if (piVar14 == piVar4) {
                *piVar18 = (int)piVar7;
              }
              if (piVar14 != piVar4) {
                piVar18[1] = (int)piVar7;
              }
              piVar7[1] = (int)piVar14;
              piVar14[2] = (int)piVar7;
              piVar18 = (int *)piVar7[2];
              piVar14 = piVar7;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            piVar4 = (int *)piVar18[1];
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar15 = *piVar4;
            piVar18[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar18;
            }
            puVar5 = (undefined4 *)piVar18[2];
            piVar4[2] = (int)puVar5;
            piVar14 = (int *)*puVar5;
            if (piVar14 == piVar18) {
              *puVar5 = piVar4;
            }
            if (piVar14 != piVar18) {
              puVar5[1] = piVar4;
            }
            *piVar4 = (int)piVar18;
            piVar18[2] = (int)piVar4;
            break;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar4 == piVar18;
          *(undefined1 *)(piVar16 + 3) = 1;
          piVar7 = piVar18;
        } while (piVar4 != piVar18);
      }
      puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af0f8:
      piVar20[1] = (int)puVar22;
      puVar22 = (undefined4 *)FUN_0c689664(0x20);
      if (puVar22 != (undefined4 *)0x0) {
        FUN_0c3a8454(puVar22,puVar3);
        *puVar22 = 0x2cd133a0;
      }
      piVar4 = (int *)puVar3[0x18];
      piVar14 = piVar19;
      piVar20 = piVar19;
      if (piVar4 != (int *)0x0) {
        uVar13 = piVar4[4];
        do {
          piVar14 = piVar4;
          if (uVar13 < 0x2cd113b5) {
            if (0x2cd113b3 < uVar13) {
              if (*piVar20 != 0) {
                piVar4 = (int *)(*piVar20 + 0x10);
                goto LAB_0c3af22a;
              }
              break;
            }
            piVar7 = (int *)piVar4[1];
            piVar20 = piVar4 + 1;
          }
          else {
            piVar7 = (int *)*piVar4;
            piVar20 = piVar4;
          }
          if (piVar7 == (int *)0x0) break;
          uVar13 = piVar7[4];
          piVar4 = piVar7;
        } while( true );
      }
      piVar7 = (int *)FUN_0c689664(0x18);
      piVar4 = piVar7 + 4;
      if (piVar4 != (int *)0x0) {
        piVar7[4] = 0x2cd113b4;
        piVar7[5] = 0;
      }
      piVar7[2] = (int)piVar14;
      *piVar7 = 0;
      piVar7[1] = 0;
      *piVar20 = (int)piVar7;
      iVar15 = *(int *)puVar3[0x17];
      if (iVar15 != 0) {
        puVar3[0x17] = iVar15;
        piVar7 = (int *)*piVar20;
      }
      piVar20 = (int *)puVar3[0x18];
      bVar25 = piVar20 == piVar7;
      if (bVar25) {
        iVar15 = 1;
      }
      uVar12 = (undefined1)iVar15;
      if (!bVar25) {
        uVar12 = 0;
      }
      *(undefined1 *)(piVar7 + 3) = uVar12;
      if (!bVar25) {
        do {
          piVar14 = (int *)piVar7[2];
          if ((char)piVar14[3] != '\0') break;
          piVar18 = (int *)piVar14[2];
          piVar16 = (int *)*piVar18;
          if (piVar14 == piVar16) {
            piVar16 = (int *)piVar18[1];
            if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
              if ((int *)*piVar14 != piVar7) {
                piVar20 = (int *)piVar14[1];
                iVar15 = *piVar20;
                piVar14[1] = iVar15;
                if (iVar15 != 0) {
                  *(int **)(iVar15 + 8) = piVar14;
                  piVar18 = (int *)piVar14[2];
                }
                piVar20[2] = (int)piVar18;
                piVar7 = (int *)*piVar18;
                if (piVar14 == piVar7) {
                  *piVar18 = (int)piVar20;
                }
                if (piVar14 != piVar7) {
                  piVar18[1] = (int)piVar20;
                }
                *piVar20 = (int)piVar14;
                piVar14[2] = (int)piVar20;
                piVar18 = (int *)piVar20[2];
                piVar14 = piVar20;
              }
              *(undefined1 *)(piVar14 + 3) = 1;
              iVar8 = *piVar18;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar15 = *(int *)(iVar8 + 4);
              *piVar18 = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar18;
              }
              piVar20 = (int *)piVar18[2];
              *(int **)(iVar8 + 8) = piVar20;
              piVar14 = (int *)*piVar20;
              if (piVar14 == piVar18) {
                *piVar20 = iVar8;
              }
              if (piVar14 != piVar18) {
                piVar20[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar18;
              piVar18[2] = iVar8;
              break;
            }
          }
          else if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
            if ((int *)*piVar14 == piVar7) {
              iVar15 = piVar7[1];
              *piVar14 = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar14;
                piVar18 = (int *)piVar14[2];
              }
              piVar7[2] = (int)piVar18;
              piVar20 = (int *)*piVar18;
              if (piVar14 == piVar20) {
                *piVar18 = (int)piVar7;
              }
              if (piVar14 != piVar20) {
                piVar18[1] = (int)piVar7;
              }
              piVar7[1] = (int)piVar14;
              piVar14[2] = (int)piVar7;
              piVar18 = (int *)piVar7[2];
              piVar14 = piVar7;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            piVar20 = (int *)piVar18[1];
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar15 = *piVar20;
            piVar18[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar18;
            }
            puVar5 = (undefined4 *)piVar18[2];
            piVar20[2] = (int)puVar5;
            piVar14 = (int *)*puVar5;
            if (piVar14 == piVar18) {
              *puVar5 = piVar20;
            }
            if (piVar14 != piVar18) {
              puVar5[1] = piVar20;
            }
            *piVar20 = (int)piVar18;
            piVar18[2] = (int)piVar20;
            break;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar20 == piVar18;
          *(undefined1 *)(piVar16 + 3) = 1;
          piVar7 = piVar18;
        } while (piVar20 != piVar18);
      }
      puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af22a:
      piVar4[1] = (int)puVar22;
      puVar22 = (undefined4 *)FUN_0c689664(0x20);
      if (puVar22 != (undefined4 *)0x0) {
        FUN_0c3a8454(puVar22,puVar3);
        *puVar22 = 0x2cd133d8;
      }
      piVar4 = (int *)puVar3[0x18];
      piVar14 = piVar19;
      piVar20 = piVar19;
      if (piVar4 != (int *)0x0) {
        uVar13 = piVar4[4];
        do {
          piVar14 = piVar4;
          if (uVar13 < 0x2cd113bd) {
            if (0x2cd113bb < uVar13) {
              if (*piVar20 != 0) {
                piVar4 = (int *)(*piVar20 + 0x10);
                goto LAB_0c3af376;
              }
              break;
            }
            piVar7 = (int *)piVar4[1];
            piVar20 = piVar4 + 1;
          }
          else {
            piVar7 = (int *)*piVar4;
            piVar20 = piVar4;
          }
          if (piVar7 == (int *)0x0) break;
          uVar13 = piVar7[4];
          piVar4 = piVar7;
        } while( true );
      }
      piVar7 = (int *)FUN_0c689664(0x18);
      piVar4 = piVar7 + 4;
      if (piVar4 != (int *)0x0) {
        piVar7[4] = 0x2cd113bc;
        piVar7[5] = 0;
      }
      piVar7[2] = (int)piVar14;
      *piVar7 = 0;
      piVar7[1] = 0;
      *piVar20 = (int)piVar7;
      iVar15 = *(int *)puVar3[0x17];
      if (iVar15 != 0) {
        puVar3[0x17] = iVar15;
        piVar7 = (int *)*piVar20;
      }
      piVar20 = (int *)puVar3[0x18];
      bVar25 = piVar20 == piVar7;
      if (bVar25) {
        iVar15 = 1;
      }
      uVar12 = (undefined1)iVar15;
      if (!bVar25) {
        uVar12 = 0;
      }
      *(undefined1 *)(piVar7 + 3) = uVar12;
      if (!bVar25) {
        do {
          piVar14 = (int *)piVar7[2];
          if ((char)piVar14[3] != '\0') break;
          piVar18 = (int *)piVar14[2];
          piVar16 = (int *)*piVar18;
          if (piVar14 == piVar16) {
            piVar16 = (int *)piVar18[1];
            if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
              if (piVar7 != (int *)*piVar14) {
                piVar20 = (int *)piVar14[1];
                iVar15 = *piVar20;
                piVar14[1] = iVar15;
                if (iVar15 != 0) {
                  *(int **)(iVar15 + 8) = piVar14;
                  piVar18 = (int *)piVar14[2];
                }
                piVar20[2] = (int)piVar18;
                piVar7 = (int *)*piVar18;
                if (piVar14 == piVar7) {
                  *piVar18 = (int)piVar20;
                }
                if (piVar14 != piVar7) {
                  piVar18[1] = (int)piVar20;
                }
                *piVar20 = (int)piVar14;
                piVar14[2] = (int)piVar20;
                piVar18 = (int *)piVar20[2];
                piVar14 = piVar20;
              }
              *(undefined1 *)(piVar14 + 3) = 1;
              iVar8 = *piVar18;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar15 = *(int *)(iVar8 + 4);
              *piVar18 = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar18;
              }
              piVar20 = (int *)piVar18[2];
              *(int **)(iVar8 + 8) = piVar20;
              piVar14 = (int *)*piVar20;
              if (piVar14 == piVar18) {
                *piVar20 = iVar8;
              }
              if (piVar14 != piVar18) {
                piVar20[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar18;
              piVar18[2] = iVar8;
              break;
            }
          }
          else if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
            piVar20 = (int *)*piVar14;
            if (piVar7 == piVar20) {
              iVar15 = piVar20[1];
              *piVar14 = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar14;
                piVar18 = (int *)piVar14[2];
              }
              piVar20[2] = (int)piVar18;
              piVar7 = (int *)*piVar18;
              if (piVar14 == piVar7) {
                *piVar18 = (int)piVar20;
              }
              if (piVar14 != piVar7) {
                piVar18[1] = (int)piVar20;
              }
              piVar20[1] = (int)piVar14;
              piVar14[2] = (int)piVar20;
              piVar18 = (int *)piVar20[2];
              piVar14 = piVar20;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            piVar20 = (int *)piVar18[1];
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar15 = *piVar20;
            piVar18[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar18;
            }
            puVar5 = (undefined4 *)piVar18[2];
            piVar20[2] = (int)puVar5;
            piVar14 = (int *)*puVar5;
            if (piVar14 == piVar18) {
              *puVar5 = piVar20;
            }
            if (piVar14 != piVar18) {
              puVar5[1] = piVar20;
            }
            *piVar20 = (int)piVar18;
            piVar18[2] = (int)piVar20;
            break;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar20 == piVar18;
          *(undefined1 *)(piVar16 + 3) = 1;
          piVar7 = piVar18;
        } while (piVar20 != piVar18);
      }
      puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af376:
      piVar4[1] = (int)puVar22;
      puVar22 = (undefined4 *)FUN_0c689664(0x20);
      if (puVar22 != (undefined4 *)0x0) {
        FUN_0c3a8454(puVar22,puVar3);
        *(undefined1 *)(puVar22 + 6) = 0;
        *puVar22 = 0x2cd13410;
      }
      piVar4 = (int *)puVar3[0x18];
      piVar14 = piVar19;
      piVar20 = piVar19;
      if (piVar4 != (int *)0x0) {
        uVar13 = piVar4[4];
        do {
          piVar14 = piVar4;
          if (uVar13 < 0x2cd113c5) {
            if (0x2cd113c3 < uVar13) {
              if (*piVar20 != 0) {
                piVar4 = (int *)(*piVar20 + 0x10);
                goto LAB_0c3af4ae;
              }
              break;
            }
            piVar7 = (int *)piVar4[1];
            piVar20 = piVar4 + 1;
          }
          else {
            piVar7 = (int *)*piVar4;
            piVar20 = piVar4;
          }
          if (piVar7 == (int *)0x0) break;
          uVar13 = piVar7[4];
          piVar4 = piVar7;
        } while( true );
      }
      piVar7 = (int *)FUN_0c689664(0x18);
      piVar4 = piVar7 + 4;
      if (piVar4 != (int *)0x0) {
        piVar7[4] = 0x2cd113c4;
        piVar7[5] = 0;
      }
      piVar7[2] = (int)piVar14;
      *piVar7 = 0;
      piVar7[1] = 0;
      *piVar20 = (int)piVar7;
      iVar15 = *(int *)puVar3[0x17];
      if (iVar15 != 0) {
        puVar3[0x17] = iVar15;
        piVar7 = (int *)*piVar20;
      }
      piVar20 = (int *)puVar3[0x18];
      bVar25 = piVar20 == piVar7;
      if (bVar25) {
        iVar15 = 1;
      }
      uVar12 = (undefined1)iVar15;
      if (!bVar25) {
        uVar12 = 0;
      }
      *(undefined1 *)(piVar7 + 3) = uVar12;
      if (!bVar25) {
        do {
          piVar14 = (int *)piVar7[2];
          if ((char)piVar14[3] != '\0') break;
          piVar18 = (int *)piVar14[2];
          piVar16 = (int *)*piVar18;
          if (piVar14 == piVar16) {
            piVar16 = (int *)piVar18[1];
            if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
              if ((int *)*piVar14 != piVar7) {
                piVar20 = (int *)piVar14[1];
                iVar15 = *piVar20;
                piVar14[1] = iVar15;
                if (iVar15 != 0) {
                  *(int **)(iVar15 + 8) = piVar14;
                  piVar18 = (int *)piVar14[2];
                }
                piVar20[2] = (int)piVar18;
                piVar7 = (int *)*piVar18;
                if (piVar14 == piVar7) {
                  *piVar18 = (int)piVar20;
                }
                if (piVar14 != piVar7) {
                  piVar18[1] = (int)piVar20;
                }
                *piVar20 = (int)piVar14;
                piVar14[2] = (int)piVar20;
                piVar18 = (int *)piVar20[2];
                piVar14 = piVar20;
              }
              *(undefined1 *)(piVar14 + 3) = 1;
              iVar8 = *piVar18;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar15 = *(int *)(iVar8 + 4);
              *piVar18 = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar18;
              }
              piVar20 = (int *)piVar18[2];
              *(int **)(iVar8 + 8) = piVar20;
              piVar14 = (int *)*piVar20;
              if (piVar14 == piVar18) {
                *piVar20 = iVar8;
              }
              if (piVar14 != piVar18) {
                piVar20[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar18;
              piVar18[2] = iVar8;
              break;
            }
          }
          else if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
            if ((int *)*piVar14 == piVar7) {
              iVar15 = piVar7[1];
              *piVar14 = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar14;
                piVar18 = (int *)piVar14[2];
              }
              piVar7[2] = (int)piVar18;
              piVar20 = (int *)*piVar18;
              if (piVar14 == piVar20) {
                *piVar18 = (int)piVar7;
              }
              if (piVar14 != piVar20) {
                piVar18[1] = (int)piVar7;
              }
              piVar7[1] = (int)piVar14;
              piVar14[2] = (int)piVar7;
              piVar18 = (int *)piVar7[2];
              piVar14 = piVar7;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            piVar20 = (int *)piVar18[1];
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar15 = *piVar20;
            piVar18[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar18;
            }
            puVar5 = (undefined4 *)piVar18[2];
            piVar20[2] = (int)puVar5;
            piVar14 = (int *)*puVar5;
            if (piVar14 == piVar18) {
              *puVar5 = piVar20;
            }
            if (piVar14 != piVar18) {
              puVar5[1] = piVar20;
            }
            *piVar20 = (int)piVar18;
            piVar18[2] = (int)piVar20;
            break;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar20 == piVar18;
          *(undefined1 *)(piVar16 + 3) = 1;
          piVar7 = piVar18;
        } while (piVar20 != piVar18);
      }
      puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af4ae:
      piVar4[1] = (int)puVar22;
      puVar22 = (undefined4 *)FUN_0c689664(0x2c);
      if (puVar22 != (undefined4 *)0x0) {
        FUN_0c3a8454(puVar22,puVar3);
        puVar22[9] = 0;
        *puVar22 = 0x2cd134f0;
        puVar22[10] = 0;
        *(undefined1 *)(puVar22 + 8) = 1;
        *(undefined1 *)(puVar22 + 6) = 0;
      }
      piVar4 = (int *)puVar3[0x18];
      piVar14 = piVar19;
      piVar20 = piVar19;
      if (piVar4 != (int *)0x0) {
        uVar13 = piVar4[4];
        do {
          piVar14 = piVar4;
          if (uVar13 < 0x2cd4644d) {
            if (0x2cd4644b < uVar13) {
              if (*piVar20 != 0) {
                piVar4 = (int *)(*piVar20 + 0x10);
                goto LAB_0c3af60e;
              }
              break;
            }
            piVar7 = (int *)piVar4[1];
            piVar20 = piVar4 + 1;
          }
          else {
            piVar7 = (int *)*piVar4;
            piVar20 = piVar4;
          }
          if (piVar7 == (int *)0x0) break;
          uVar13 = piVar7[4];
          piVar4 = piVar7;
        } while( true );
      }
      piVar7 = (int *)FUN_0c689664(0x18);
      piVar4 = piVar7 + 4;
      if (piVar4 != (int *)0x0) {
        piVar7[4] = 0x2cd4644c;
        piVar7[5] = 0;
      }
      piVar7[2] = (int)piVar14;
      *piVar7 = 0;
      piVar7[1] = 0;
      *piVar20 = (int)piVar7;
      iVar15 = *(int *)puVar3[0x17];
      if (iVar15 != 0) {
        puVar3[0x17] = iVar15;
        piVar7 = (int *)*piVar20;
      }
      piVar20 = (int *)puVar3[0x18];
      bVar25 = piVar20 == piVar7;
      if (bVar25) {
        iVar15 = 1;
      }
      uVar12 = (undefined1)iVar15;
      if (!bVar25) {
        uVar12 = 0;
      }
      *(undefined1 *)(piVar7 + 3) = uVar12;
      if (!bVar25) {
        do {
          piVar14 = (int *)piVar7[2];
          if ((char)piVar14[3] != '\0') break;
          piVar18 = (int *)piVar14[2];
          piVar16 = (int *)*piVar18;
          if (piVar14 == piVar16) {
            piVar16 = (int *)piVar18[1];
            if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
              if ((int *)*piVar14 != piVar7) {
                piVar20 = (int *)piVar14[1];
                iVar15 = *piVar20;
                piVar14[1] = iVar15;
                if (iVar15 != 0) {
                  *(int **)(iVar15 + 8) = piVar14;
                  piVar18 = (int *)piVar14[2];
                }
                piVar20[2] = (int)piVar18;
                piVar7 = (int *)*piVar18;
                if (piVar14 == piVar7) {
                  *piVar18 = (int)piVar20;
                }
                if (piVar14 != piVar7) {
                  piVar18[1] = (int)piVar20;
                }
                *piVar20 = (int)piVar14;
                piVar14[2] = (int)piVar20;
                piVar18 = (int *)piVar20[2];
                piVar14 = piVar20;
              }
              *(undefined1 *)(piVar14 + 3) = 1;
              iVar8 = *piVar18;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar15 = *(int *)(iVar8 + 4);
              *piVar18 = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar18;
              }
              piVar20 = (int *)piVar18[2];
              *(int **)(iVar8 + 8) = piVar20;
              piVar14 = (int *)*piVar20;
              if (piVar14 == piVar18) {
                *piVar20 = iVar8;
              }
              if (piVar14 != piVar18) {
                piVar20[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar18;
              piVar18[2] = iVar8;
              break;
            }
          }
          else if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
            if ((int *)*piVar14 == piVar7) {
              iVar15 = piVar7[1];
              *piVar14 = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar14;
                piVar18 = (int *)piVar14[2];
              }
              piVar7[2] = (int)piVar18;
              piVar20 = (int *)*piVar18;
              if (piVar14 == piVar20) {
                *piVar18 = (int)piVar7;
              }
              if (piVar14 != piVar20) {
                piVar18[1] = (int)piVar7;
              }
              piVar7[1] = (int)piVar14;
              piVar14[2] = (int)piVar7;
              piVar18 = (int *)piVar7[2];
              piVar14 = piVar7;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            piVar20 = (int *)piVar18[1];
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar15 = *piVar20;
            piVar18[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar18;
            }
            puVar5 = (undefined4 *)piVar18[2];
            piVar20[2] = (int)puVar5;
            piVar14 = (int *)*puVar5;
            if (piVar14 == piVar18) {
              *puVar5 = piVar20;
            }
            if (piVar14 != piVar18) {
              puVar5[1] = piVar20;
            }
            *piVar20 = (int)piVar18;
            piVar18[2] = (int)piVar20;
            break;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar20 == piVar18;
          *(undefined1 *)(piVar16 + 3) = 1;
          piVar7 = piVar18;
        } while (piVar20 != piVar18);
      }
      puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af60e:
      piVar4[1] = (int)puVar22;
      puVar22 = (undefined4 *)FUN_0c689664(0x20);
      if (puVar22 != (undefined4 *)0x0) {
        FUN_0c3a8454(puVar22,puVar3);
        *(undefined1 *)(puVar22 + 6) = 0;
        *puVar22 = 0x2cd13250;
      }
      piVar4 = (int *)puVar3[0x18];
      piVar20 = piVar19;
      if (piVar4 != (int *)0x0) {
        uVar13 = piVar4[4];
        piVar19 = piVar4;
        do {
          if (uVar13 < 0x2cd112f5) {
            if (0x2cd112f3 < uVar13) {
              if (*piVar20 != 0) {
                *(undefined4 **)(*piVar20 + 0x14) = puVar22;
                return puVar3;
              }
              break;
            }
            piVar4 = (int *)piVar19[1];
            piVar20 = piVar19 + 1;
          }
          else {
            piVar4 = (int *)*piVar19;
            piVar20 = piVar19;
          }
          if (piVar4 == (int *)0x0) break;
          uVar13 = piVar4[4];
          piVar19 = piVar4;
        } while( true );
      }
      piVar4 = (int *)FUN_0c689664(0x18);
      if (piVar4 != (int *)0xfffffff0) {
        piVar4[4] = 0x2cd112f4;
        piVar4[5] = 0;
      }
      piVar4[2] = (int)piVar19;
      *piVar4 = 0;
      piVar4[1] = 0;
      *piVar20 = (int)piVar4;
      iVar15 = *(int *)puVar3[0x17];
      piVar19 = piVar4;
      if (iVar15 != 0) {
        puVar3[0x17] = iVar15;
        piVar19 = (int *)*piVar20;
      }
      piVar20 = (int *)puVar3[0x18];
      bVar25 = piVar20 == piVar19;
      if (bVar25) {
        iVar15 = 1;
      }
      uVar12 = (undefined1)iVar15;
      if (!bVar25) {
        uVar12 = 0;
      }
      *(undefined1 *)(piVar19 + 3) = uVar12;
      if (!bVar25) {
        do {
          piVar14 = (int *)piVar19[2];
          if ((char)piVar14[3] != '\0') break;
          piVar16 = (int *)piVar14[2];
          piVar7 = (int *)*piVar16;
          if (piVar14 == piVar7) {
            iVar15 = piVar16[1];
            if ((iVar15 == 0) || (*(char *)(iVar15 + 0xc) != '\0')) {
              if ((int *)*piVar14 != piVar19) {
                piVar19 = (int *)piVar14[1];
                iVar15 = *piVar19;
                piVar14[1] = iVar15;
                if (iVar15 != 0) {
                  *(int **)(iVar15 + 8) = piVar14;
                  piVar16 = (int *)piVar14[2];
                }
                piVar19[2] = (int)piVar16;
                piVar20 = (int *)*piVar16;
                if (piVar14 == piVar20) {
                  *piVar16 = (int)piVar19;
                }
                if (piVar14 != piVar20) {
                  piVar16[1] = (int)piVar19;
                }
                *piVar19 = (int)piVar14;
                piVar14[2] = (int)piVar19;
                piVar16 = (int *)piVar19[2];
                piVar14 = piVar19;
              }
              *(undefined1 *)(piVar14 + 3) = 1;
              iVar8 = *piVar16;
              *(undefined1 *)(piVar16 + 3) = 0;
              iVar15 = *(int *)(iVar8 + 4);
              *piVar16 = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar16;
              }
              piVar20 = (int *)piVar16[2];
              *(int **)(iVar8 + 8) = piVar20;
              piVar19 = (int *)*piVar20;
              if (piVar19 == piVar16) {
                *piVar20 = iVar8;
              }
              if (piVar19 != piVar16) {
                piVar20[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar16;
              piVar16[2] = iVar8;
              break;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            *(bool *)(piVar16 + 3) = piVar20 == piVar16;
            *(undefined1 *)(iVar15 + 0xc) = 1;
          }
          else {
            if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
              if ((int *)*piVar14 == piVar19) {
                iVar15 = piVar19[1];
                *piVar14 = iVar15;
                if (iVar15 != 0) {
                  *(int **)(iVar15 + 8) = piVar14;
                  piVar16 = (int *)piVar14[2];
                }
                piVar19[2] = (int)piVar16;
                piVar20 = (int *)*piVar16;
                if (piVar14 == piVar20) {
                  *piVar16 = (int)piVar19;
                }
                if (piVar14 != piVar20) {
                  piVar16[1] = (int)piVar19;
                }
                piVar19[1] = (int)piVar14;
                piVar14[2] = (int)piVar19;
                piVar16 = (int *)piVar19[2];
                piVar14 = piVar19;
              }
              *(undefined1 *)(piVar14 + 3) = 1;
              piVar19 = (int *)piVar16[1];
              *(undefined1 *)(piVar16 + 3) = 0;
              iVar15 = *piVar19;
              piVar16[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar16;
              }
              puVar5 = (undefined4 *)piVar16[2];
              piVar19[2] = (int)puVar5;
              piVar20 = (int *)*puVar5;
              if (piVar20 == piVar16) {
                *puVar5 = piVar19;
              }
              if (piVar20 != piVar16) {
                puVar5[1] = piVar19;
              }
              *piVar19 = (int)piVar16;
              piVar16[2] = (int)piVar19;
              break;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            *(bool *)(piVar16 + 3) = piVar20 == piVar16;
            *(undefined1 *)(piVar7 + 3) = 1;
          }
          piVar19 = piVar16;
        } while (piVar20 != piVar16);
      }
      puVar3[0x19] = puVar3[0x19] + 1;
      piVar4[5] = (int)puVar22;
      return puVar3;
    }
    uVar9 = (int)puVar3 - (int)puVar5 >> 2;
    if ((uint)((int)puVar3 - (int)puVar5) < 0x7ffffff9) {
      if (uVar9 * 2 < uVar13) {
        iVar8 = iVar15 + 4;
        goto LAB_0c3ae4d6;
      }
      if ((uVar9 & 0x7fffffff) != 0) {
        iVar8 = uVar9 << 3;
        goto LAB_0c3ae4d6;
      }
      iVar6 = 0;
      iVar8 = 0;
    }
    else {
      iVar8 = -4;
LAB_0c3ae4d6:
      iVar6 = FUN_0c689664(iVar8);
      puVar22 = (undefined4 *)unaff_r4[0x15];
      puVar5 = (undefined4 *)unaff_r4[0x14];
      puVar3 = (undefined4 *)unaff_r4[0x16];
      iVar8 = iVar6 + iVar8;
    }
    puVar23 = (undefined4 *)(iVar6 + iVar15);
    if (puVar23 != (undefined4 *)0x0) {
      uVar9 = 0x16;
    }
    if (puVar23 != (undefined4 *)0x0) {
      *(uint *)(iVar6 + iVar15) = uVar9;
    }
    puVar21 = puVar23 + 1;
    puVar10 = puVar23;
    puVar2 = puVar22;
    if (puVar22 != puVar5) {
      do {
        puVar17 = puVar2;
        puVar2 = puVar17 + -1;
        puVar10[-1] = *puVar2;
        puVar10 = puVar10 + -1;
      } while (puVar5 != puVar2);
      puVar23 = (undefined4 *)((int)puVar23 + ~((int)puVar22 - (int)puVar17 & 0xfffffffcU ^ 3));
    }
    unaff_r4[0x14] = puVar23;
    unaff_r4[0x15] = puVar21;
    unaff_r4[0x16] = iVar8;
    if (puVar5 != (undefined4 *)0x0) {
      FUN_0c688864(puVar5,(int)puVar3 - (int)puVar5);
    }
  }
  puVar3 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar3[8] = 0;
    puVar3[9] = 0;
    *puVar3 = 0x2cd132f8;
    puVar3[10] = 0;
  }
  piVar19 = (int *)unaff_r4[0x18];
  piVar4 = unaff_r6;
  piVar20 = unaff_r6;
  if (piVar19 != (int *)0x0) {
    uVar13 = piVar19[4];
    do {
      piVar4 = piVar19;
      if (uVar13 < 0x2cd11315) {
        if (0x2cd11313 < uVar13) {
          if (*piVar20 != 0) {
            piVar19 = (int *)(*piVar20 + 0x10);
            goto LAB_0c3ae864;
          }
          break;
        }
        piVar14 = (int *)piVar19[1];
        piVar20 = piVar19 + 1;
      }
      else {
        piVar14 = (int *)*piVar19;
        piVar20 = piVar19;
      }
      if (piVar14 == (int *)0x0) break;
      uVar13 = piVar14[4];
      piVar19 = piVar14;
    } while( true );
  }
  piVar14 = (int *)FUN_0c689664(0x18);
  piVar19 = piVar14 + 4;
  if (piVar19 != (int *)0x0) {
    piVar14[4] = 0x2cd11314;
    piVar14[5] = 0;
  }
  piVar14[2] = (int)piVar4;
  *piVar14 = 0;
  piVar14[1] = 0;
  *piVar20 = (int)piVar14;
  iVar15 = *(int *)unaff_r4[0x17];
  if (iVar15 != 0) {
    unaff_r4[0x17] = iVar15;
    piVar14 = (int *)*piVar20;
  }
  piVar20 = (int *)unaff_r4[0x18];
  bVar25 = piVar20 == piVar14;
  if (bVar25) {
    iVar15 = 1;
  }
  uVar12 = (undefined1)iVar15;
  if (!bVar25) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar14 + 3) = uVar12;
  if (!bVar25) {
    do {
      piVar4 = (int *)piVar14[2];
      if ((char)piVar4[3] != '\0') break;
      piVar16 = (int *)piVar4[2];
      piVar7 = (int *)*piVar16;
      if (piVar4 == piVar7) {
        piVar7 = (int *)piVar16[1];
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar4 != piVar14) {
            piVar20 = (int *)piVar4[1];
            iVar15 = *piVar20;
            piVar4[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar4;
              piVar16 = (int *)piVar4[2];
            }
            piVar20[2] = (int)piVar16;
            piVar14 = (int *)*piVar16;
            if (piVar4 == piVar14) {
              *piVar16 = (int)piVar20;
            }
            if (piVar4 != piVar14) {
              piVar16[1] = (int)piVar20;
            }
            *piVar20 = (int)piVar4;
            piVar4[2] = (int)piVar20;
            piVar16 = (int *)piVar20[2];
            piVar4 = piVar20;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar8 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar15 = *(int *)(iVar8 + 4);
          *piVar16 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar16;
          }
          piVar20 = (int *)piVar16[2];
          *(int **)(iVar8 + 8) = piVar20;
          piVar4 = (int *)*piVar20;
          if (piVar4 == piVar16) {
            *piVar20 = iVar8;
          }
          if (piVar4 != piVar16) {
            piVar20[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar16;
          piVar16[2] = iVar8;
          break;
        }
      }
      else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
        if ((int *)*piVar4 == piVar14) {
          iVar15 = piVar14[1];
          *piVar4 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar4;
            piVar16 = (int *)piVar4[2];
          }
          piVar14[2] = (int)piVar16;
          piVar20 = (int *)*piVar16;
          if (piVar4 == piVar20) {
            *piVar16 = (int)piVar14;
          }
          if (piVar4 != piVar20) {
            piVar16[1] = (int)piVar14;
          }
          piVar14[1] = (int)piVar4;
          piVar4[2] = (int)piVar14;
          piVar16 = (int *)piVar14[2];
          piVar4 = piVar14;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar20 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar15 = *piVar20;
        piVar16[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar16;
        }
        puVar22 = (undefined4 *)piVar16[2];
        piVar20[2] = (int)puVar22;
        piVar4 = (int *)*puVar22;
        if (piVar4 == piVar16) {
          *puVar22 = piVar20;
        }
        if (piVar4 != piVar16) {
          puVar22[1] = piVar20;
        }
        *piVar20 = (int)piVar16;
        piVar16[2] = (int)piVar20;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar20 == piVar16;
      *(undefined1 *)(piVar7 + 3) = 1;
      piVar14 = piVar16;
    } while (piVar20 != piVar16);
  }
  unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae864:
  piVar19[1] = (int)puVar3;
LAB_0c3ae448:
  puVar3 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar3[9] = 0;
    *puVar3 = 0x2cd134f0;
    puVar3[10] = 0;
    *(undefined1 *)(puVar3 + 8) = 1;
    *(undefined1 *)(puVar3 + 6) = 0;
  }
  piVar20 = (int *)unaff_r4[0x18];
  piVar19 = unaff_r6;
  if (piVar20 != (int *)0x0) {
    uVar13 = piVar20[4];
    do {
      unaff_r6 = piVar20;
      if (uVar13 < 0x2cd4644d) {
        if (0x2cd4644b < uVar13) {
          if (*piVar19 != 0) {
            *(undefined4 **)(*piVar19 + 0x14) = puVar3;
            return unaff_r4;
          }
          break;
        }
        piVar20 = (int *)unaff_r6[1];
        piVar19 = unaff_r6 + 1;
      }
      else {
        piVar20 = (int *)*unaff_r6;
        piVar19 = unaff_r6;
      }
      if (piVar20 == (int *)0x0) break;
      uVar13 = piVar20[4];
    } while( true );
  }
  piVar20 = (int *)FUN_0c689664(0x18);
  if (piVar20 != (int *)0xfffffff0) {
    piVar20[4] = 0x2cd4644c;
    piVar20[5] = 0;
  }
  piVar20[2] = (int)unaff_r6;
  *piVar20 = 0;
  piVar20[1] = 0;
  *piVar19 = (int)piVar20;
  iVar15 = *(int *)unaff_r4[0x17];
  piVar4 = piVar20;
  if (iVar15 != 0) {
    unaff_r4[0x17] = iVar15;
    piVar4 = (int *)*piVar19;
  }
  piVar19 = (int *)unaff_r4[0x18];
  bVar25 = piVar19 == piVar4;
  if (bVar25) {
    iVar15 = 1;
  }
  uVar12 = (undefined1)iVar15;
  if (!bVar25) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar4 + 3) = uVar12;
  if (!bVar25) {
    do {
      piVar14 = (int *)piVar4[2];
      if ((char)piVar14[3] != '\0') break;
      piVar16 = (int *)piVar14[2];
      piVar7 = (int *)*piVar16;
      if (piVar14 == piVar7) {
        iVar15 = piVar16[1];
        if ((iVar15 == 0) || (*(char *)(iVar15 + 0xc) != '\0')) {
          if ((int *)*piVar14 != piVar4) {
            piVar19 = (int *)piVar14[1];
            iVar15 = *piVar19;
            piVar14[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar14;
              piVar16 = (int *)piVar14[2];
            }
            piVar19[2] = (int)piVar16;
            piVar4 = (int *)*piVar16;
            if (piVar14 == piVar4) {
              *piVar16 = (int)piVar19;
            }
            if (piVar14 != piVar4) {
              piVar16[1] = (int)piVar19;
            }
            *piVar19 = (int)piVar14;
            piVar14[2] = (int)piVar19;
            piVar16 = (int *)piVar19[2];
            piVar14 = piVar19;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          iVar8 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar15 = *(int *)(iVar8 + 4);
          *piVar16 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar16;
          }
          piVar4 = (int *)piVar16[2];
          *(int **)(iVar8 + 8) = piVar4;
          piVar19 = (int *)*piVar4;
          if (piVar19 == piVar16) {
            *piVar4 = iVar8;
          }
          if (piVar19 != piVar16) {
            piVar4[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar16;
          piVar16[2] = iVar8;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar19 == piVar16;
        *(undefined1 *)(iVar15 + 0xc) = 1;
      }
      else {
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar14 == piVar4) {
            iVar15 = piVar4[1];
            *piVar14 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar14;
              piVar16 = (int *)piVar14[2];
            }
            piVar4[2] = (int)piVar16;
            piVar19 = (int *)*piVar16;
            if (piVar14 == piVar19) {
              *piVar16 = (int)piVar4;
            }
            if (piVar14 != piVar19) {
              piVar16[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar14;
            piVar14[2] = (int)piVar4;
            piVar16 = (int *)piVar4[2];
            piVar14 = piVar4;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar19 = (int *)piVar16[1];
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar15 = *piVar19;
          piVar16[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar16;
          }
          puVar22 = (undefined4 *)piVar16[2];
          piVar19[2] = (int)puVar22;
          piVar4 = (int *)*puVar22;
          if (piVar4 == piVar16) {
            *puVar22 = piVar19;
          }
          if (piVar4 != piVar16) {
            puVar22[1] = piVar19;
          }
          *piVar19 = (int)piVar16;
          piVar16[2] = (int)piVar19;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar19 == piVar16;
        *(undefined1 *)(piVar7 + 3) = 1;
      }
      piVar4 = piVar16;
    } while (piVar19 != piVar16);
  }
  unaff_r4[0x19] = unaff_r4[0x19] + 1;
  piVar20[5] = (int)puVar3;
  return unaff_r4;
}


