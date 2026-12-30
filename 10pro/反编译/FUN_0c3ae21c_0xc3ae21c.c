// FUN_0c3ae21c @ 0xc3ae21c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3ae21c(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined1 uVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  undefined4 *puVar18;
  int *piVar19;
  undefined4 *unaff_r4;
  int *unaff_r5;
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
  
  iVar6 = *unaff_r5;
  *(int *)(param_1 + 4) = iVar6;
  if (iVar6 != 0) {
    *(int *)(iVar6 + 8) = param_1;
    param_4 = *(int **)(param_1 + 8);
  }
  unaff_r5[2] = (int)param_4;
  iVar6 = *param_4;
  if (param_1 == iVar6) {
    *param_4 = (int)unaff_r5;
  }
  if (param_1 != iVar6) {
    param_4[1] = (int)unaff_r5;
  }
  *unaff_r5 = param_1;
  *(int **)(param_1 + 8) = unaff_r5;
  piVar14 = (int *)unaff_r5[2];
  *(undefined1 *)(unaff_r5 + 3) = 1;
  iVar6 = *piVar14;
  *(undefined1 *)(piVar14 + 3) = 0;
  iVar7 = *(int *)(iVar6 + 4);
  *piVar14 = iVar7;
  if (iVar7 != 0) {
    *(int **)(iVar7 + 8) = piVar14;
  }
  piVar20 = (int *)piVar14[2];
  *(int **)(iVar6 + 8) = piVar20;
  piVar8 = (int *)*piVar20;
  if (piVar8 == piVar14) {
    *piVar20 = iVar6;
  }
  if (piVar8 != piVar14) {
    piVar20[1] = iVar6;
  }
  *(int **)(iVar6 + 4) = piVar14;
  piVar14[2] = iVar6;
  unaff_r4[0x19] = unaff_r4[0x19] + 1;
  *(undefined4 *)(param_2 + 4) = unaff_r10;
  puVar3 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    *(undefined1 *)(puVar3 + 6) = 0;
    *puVar3 = 0x2cd13250;
  }
  piVar14 = (int *)unaff_r4[0x18];
  piVar20 = unaff_r6;
  piVar8 = unaff_r6;
  if (piVar14 != (int *)0x0) {
    uVar15 = piVar14[4];
    do {
      piVar20 = piVar14;
      if (uVar15 < 0x2cd112f5) {
        if (0x2cd112f3 < uVar15) {
          if (*piVar8 != 0) {
            *(undefined4 **)(*piVar8 + 0x14) = puVar3;
            uVar1 = *(ushort *)(unaff_r8 + 8);
            goto joined_r0x0c3ae440;
          }
          break;
        }
        piVar16 = (int *)piVar14[1];
        piVar8 = piVar14 + 1;
      }
      else {
        piVar16 = (int *)*piVar14;
        piVar8 = piVar14;
      }
      if (piVar16 == (int *)0x0) break;
      uVar15 = piVar16[4];
      piVar14 = piVar16;
    } while( true );
  }
  piVar14 = (int *)FUN_0c689664(0x18);
  if (piVar14 != (int *)0xfffffff0) {
    piVar14[4] = 0x2cd112f4;
    piVar14[5] = 0;
  }
  piVar14[2] = (int)piVar20;
  *piVar14 = 0;
  piVar14[1] = 0;
  *piVar8 = (int)piVar14;
  iVar6 = *(int *)unaff_r4[0x17];
  piVar20 = piVar14;
  if (iVar6 != 0) {
    unaff_r4[0x17] = iVar6;
    piVar20 = (int *)*piVar8;
  }
  piVar8 = (int *)unaff_r4[0x18];
  bVar25 = piVar8 == piVar20;
  if (bVar25) {
    iVar6 = 1;
  }
  uVar13 = (undefined1)iVar6;
  if (!bVar25) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar20 + 3) = uVar13;
  if (!bVar25) {
    do {
      piVar16 = (int *)piVar20[2];
      if ((char)piVar16[3] != '\0') break;
      piVar17 = (int *)piVar16[2];
      piVar9 = (int *)*piVar17;
      if (piVar16 == piVar9) {
        piVar9 = (int *)piVar17[1];
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if (piVar20 != (int *)*piVar16) {
            piVar8 = (int *)piVar16[1];
            iVar6 = *piVar8;
            piVar16[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar16;
              piVar17 = (int *)piVar16[2];
            }
            piVar8[2] = (int)piVar17;
            piVar20 = (int *)*piVar17;
            if (piVar16 == piVar20) {
              *piVar17 = (int)piVar8;
            }
            if (piVar16 != piVar20) {
              piVar17[1] = (int)piVar8;
            }
            *piVar8 = (int)piVar16;
            piVar16[2] = (int)piVar8;
            piVar17 = (int *)piVar8[2];
            piVar16 = piVar8;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          iVar6 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar7 = *(int *)(iVar6 + 4);
          *piVar17 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar17;
          }
          piVar8 = (int *)piVar17[2];
          *(int **)(iVar6 + 8) = piVar8;
          piVar20 = (int *)*piVar8;
          if (piVar20 == piVar17) {
            *piVar8 = iVar6;
          }
          if (piVar20 != piVar17) {
            piVar8[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar17;
          piVar17[2] = iVar6;
          break;
        }
      }
      else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
        piVar8 = (int *)*piVar16;
        if (piVar20 == piVar8) {
          iVar6 = piVar8[1];
          *piVar16 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar16;
            piVar17 = (int *)piVar16[2];
          }
          piVar8[2] = (int)piVar17;
          piVar20 = (int *)*piVar17;
          if (piVar16 == piVar20) {
            *piVar17 = (int)piVar8;
          }
          if (piVar16 != piVar20) {
            piVar17[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar16;
          piVar16[2] = (int)piVar8;
          piVar17 = (int *)piVar8[2];
          piVar16 = piVar8;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        piVar8 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar6 = *piVar8;
        piVar17[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar17;
        }
        puVar22 = (undefined4 *)piVar17[2];
        piVar8[2] = (int)puVar22;
        piVar20 = (int *)*puVar22;
        if (piVar20 == piVar17) {
          *puVar22 = piVar8;
        }
        if (piVar20 != piVar17) {
          puVar22[1] = piVar8;
        }
        *piVar8 = (int)piVar17;
        piVar17[2] = (int)piVar8;
        break;
      }
      *(undefined1 *)(piVar16 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar8 == piVar17;
      *(undefined1 *)(piVar9 + 3) = 1;
      piVar20 = piVar17;
    } while (piVar8 != piVar17);
  }
  unaff_r4[0x19] = unaff_r4[0x19] + 1;
  piVar14[5] = (int)puVar3;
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
    puVar4 = (undefined4 *)unaff_r4[0x14];
    iVar6 = (int)puVar22 - (int)puVar4;
    uVar15 = (iVar6 >> 2) + 1;
    if (0x3fffffff < uVar15) {
      puVar3 = (undefined4 *)heapcheck();
      uStack_20 = uVar15;
      FUN_0c3a40a8();
      puVar3[0x192] = 0;
      *puVar3 = 0x2cd135f0;
      puVar3[400] = 0xffffffff;
      *(undefined1 *)(puVar3 + 0x191) = 1;
      puVar3[0x193] = puVar3;
      FUN_0c36f824(0x2cb79498);
      piVar14 = (int *)puVar3[0x15];
      piVar8 = (int *)puVar3[0x16];
      if (piVar8 <= piVar14) {
        piVar20 = (int *)puVar3[0x14];
        piVar16 = (int *)((int)piVar14 - (int)piVar20);
        uVar15 = ((int)piVar16 >> 2) + 1;
        if (0x3fffffff < uVar15) goto LAB_0c3afa5e;
        uVar10 = (int)piVar8 - (int)piVar20 >> 2;
        if ((uint)((int)piVar8 - (int)piVar20) < 0x7ffffff9) {
          if (uVar10 * 2 < uVar15) {
            unaff_r6 = piVar16 + 1;
            goto LAB_0c3af73e;
          }
          if ((uVar10 & 0x7fffffff) != 0) {
            unaff_r6 = (int *)(uVar10 << 3);
            goto LAB_0c3af73e;
          }
          lVar26 = (ulonglong)uVar10 << 0x20;
          unaff_r6 = (int *)0x0;
          piVar9 = (int *)0x0;
        }
        else {
          unaff_r6 = (int *)0xfffffffc;
LAB_0c3af73e:
          lVar26 = FUN_0c689664(unaff_r6);
          piVar14 = (int *)puVar3[0x15];
          piVar20 = (int *)puVar3[0x14];
          piVar8 = (int *)puVar3[0x16];
          piVar9 = (int *)((int)lVar26 + (int)unaff_r6);
        }
        uVar24 = (undefined4)((ulonglong)lVar26 >> 0x20);
        piVar17 = (int *)((int)lVar26 + (int)piVar16);
        if (piVar17 != (int *)0x0) {
          uVar24 = 2;
        }
        if (piVar17 != (int *)0x0) {
          *(undefined4 *)((int)lVar26 + (int)piVar16) = uVar24;
        }
        piVar16 = piVar17 + 1;
        piVar19 = piVar14;
        piVar12 = piVar17;
        if (piVar14 != piVar20) {
          do {
            piVar19 = piVar19 + -1;
            unaff_r6 = piVar12 + -1;
            *unaff_r6 = *piVar19;
            piVar12 = unaff_r6;
          } while (piVar19 != piVar20);
          piVar12 = (int *)(~((int)piVar14 + (-4 - (int)piVar20) & 0xfffffffcU ^ 3) + (int)piVar17);
        }
        puVar3[0x14] = piVar12;
        puVar3[0x15] = piVar16;
        puVar3[0x16] = piVar9;
        if (piVar20 == (int *)0x0) {
          if (piVar16 < piVar9) {
            piVar14 = piVar17 + 2;
            goto LAB_0c3aec44;
          }
        }
        else {
          FUN_0c688864(piVar20,(int)piVar8 - (int)piVar20);
          piVar16 = (int *)puVar3[0x15];
          piVar9 = (int *)puVar3[0x16];
          if (piVar16 < piVar9) {
            piVar14 = (int *)0x4;
            if (piVar16 != (int *)0x0) {
              piVar14 = piVar16 + 1;
              goto LAB_0c3aec44;
            }
            goto LAB_0c3aec4c;
          }
        }
LAB_0c3aed02:
        piVar8 = (int *)puVar3[0x14];
        unaff_r6 = (int *)((int)piVar16 - (int)piVar8);
        uVar15 = ((int)unaff_r6 >> 2) + 1;
        if (0x3fffffff < uVar15) goto LAB_0c3afa5e;
        uVar10 = (int)piVar9 - (int)piVar8 >> 2;
        if ((uint)((int)piVar9 - (int)piVar8) < 0x7ffffff9) {
          if (uVar10 * 2 < uVar15) {
            piVar20 = unaff_r6 + 1;
            goto LAB_0c3af70c;
          }
          if ((uVar10 & 0x7fffffff) != 0) {
            piVar20 = (int *)(uVar10 << 3);
            goto LAB_0c3af70c;
          }
          iVar6 = 0;
          piVar20 = (int *)0x0;
        }
        else {
          piVar20 = (int *)0xfffffffc;
LAB_0c3af70c:
          iVar6 = FUN_0c689664(piVar20);
          piVar16 = (int *)puVar3[0x15];
          piVar8 = (int *)puVar3[0x14];
          piVar9 = (int *)puVar3[0x16];
          piVar20 = (int *)(iVar6 + (int)piVar20);
        }
        piVar17 = (int *)(iVar6 + (int)unaff_r6);
        if (piVar17 != (int *)0x0) {
          uVar10 = 7;
        }
        if (piVar17 != (int *)0x0) {
          *(uint *)(iVar6 + (int)unaff_r6) = uVar10;
        }
        piVar14 = piVar17 + 1;
        piVar12 = piVar17;
        piVar19 = piVar16;
        if (piVar16 != piVar8) {
          do {
            piVar19 = piVar19 + -1;
            unaff_r6 = piVar12 + -1;
            *unaff_r6 = *piVar19;
            piVar12 = unaff_r6;
          } while (piVar19 != piVar8);
          piVar12 = (int *)(~((int)piVar16 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3) + (int)piVar17);
        }
        puVar3[0x14] = piVar12;
        puVar3[0x15] = piVar14;
        puVar3[0x16] = piVar20;
        if (piVar8 == (int *)0x0) {
          if (piVar20 <= piVar14) goto LAB_0c3aeee2;
          piVar16 = piVar17 + 2;
          goto LAB_0c3aec56;
        }
        FUN_0c688864(piVar8,(int)piVar9 - (int)piVar8);
        piVar14 = (int *)puVar3[0x15];
        piVar8 = (int *)puVar3[0x16];
        piVar20 = piVar8;
        if (piVar14 < piVar8) {
          piVar16 = (int *)0x4;
          if (piVar14 != (int *)0x0) goto LAB_0c3aec54;
          puVar3[0x15] = 4;
          if (piVar8 < (int *)0x5) goto LAB_0c3aed9e;
          goto LAB_0c3aec66;
        }
LAB_0c3aeee2:
        piVar9 = (int *)puVar3[0x14];
        piVar16 = (int *)((int)piVar14 - (int)piVar9);
        uVar15 = ((int)piVar16 >> 2) + 1;
        if (0x3fffffff < uVar15) goto LAB_0c3afa5e;
        uVar10 = (int)piVar20 - (int)piVar9 >> 2;
        if ((uint)((int)piVar20 - (int)piVar9) < 0x7ffffff9) {
          if (uVar10 * 2 < uVar15) {
            unaff_r6 = piVar16 + 1;
            goto LAB_0c3aef12;
          }
          if ((uVar10 & 0x7fffffff) != 0) {
            unaff_r6 = (int *)(uVar10 << 3);
            goto LAB_0c3aef12;
          }
          lVar26 = (ulonglong)uVar10 << 0x20;
          unaff_r6 = (int *)0x0;
          piVar8 = (int *)0x0;
        }
        else {
          unaff_r6 = (int *)0xfffffffc;
LAB_0c3aef12:
          lVar26 = FUN_0c689664(unaff_r6);
          piVar14 = (int *)puVar3[0x15];
          piVar9 = (int *)puVar3[0x14];
          piVar20 = (int *)puVar3[0x16];
          piVar8 = (int *)((int)lVar26 + (int)unaff_r6);
        }
        uVar24 = (undefined4)((ulonglong)lVar26 >> 0x20);
        piVar17 = (int *)((int)lVar26 + (int)piVar16);
        if (piVar17 != (int *)0x0) {
          uVar24 = 0x1c;
        }
        if (piVar17 != (int *)0x0) {
          *(undefined4 *)((int)lVar26 + (int)piVar16) = uVar24;
        }
        piVar16 = piVar17 + 1;
        piVar19 = piVar14;
        piVar12 = piVar17;
        if (piVar14 != piVar9) {
          do {
            piVar19 = piVar19 + -1;
            unaff_r6 = piVar12 + -1;
            *unaff_r6 = *piVar19;
            piVar12 = unaff_r6;
          } while (piVar19 != piVar9);
          piVar12 = (int *)(~((int)piVar14 + (-4 - (int)piVar9) & 0xfffffffcU ^ 3) + (int)piVar17);
        }
        puVar3[0x14] = piVar12;
        puVar3[0x15] = piVar16;
        puVar3[0x16] = piVar8;
        if (piVar9 == (int *)0x0) {
          if (piVar8 <= piVar16) goto LAB_0c3aed9e;
          piVar17 = piVar17 + 2;
          goto LAB_0c3aec68;
        }
        FUN_0c688864(piVar9,(int)piVar20 - (int)piVar9);
        piVar16 = (int *)puVar3[0x15];
        piVar8 = (int *)puVar3[0x16];
        if (piVar8 <= piVar16) goto LAB_0c3aed9e;
        piVar17 = (int *)0x4;
        if (piVar16 != (int *)0x0) goto LAB_0c3aec66;
        puVar3[0x15] = 4;
        if ((int *)0x4 < piVar8) goto LAB_0c3aec78;
        goto LAB_0c3aef8a;
      }
      piVar16 = piVar14 + 1;
      piVar9 = piVar8;
      if (piVar14 != (int *)0x0) {
        *piVar14 = 2;
        piVar9 = (int *)puVar3[0x16];
      }
      puVar3[0x15] = piVar16;
      if (piVar9 <= piVar16) goto LAB_0c3aed02;
      piVar14 = piVar14 + 2;
LAB_0c3aec44:
      *piVar16 = 7;
      piVar9 = (int *)puVar3[0x16];
LAB_0c3aec4c:
      puVar3[0x15] = piVar14;
      piVar20 = piVar9;
      if (piVar9 <= piVar14) goto LAB_0c3aeee2;
LAB_0c3aec54:
      piVar16 = piVar14 + 1;
LAB_0c3aec56:
      *piVar14 = 0x1c;
      piVar8 = (int *)puVar3[0x16];
      puVar3[0x15] = piVar16;
      if (piVar16 < piVar8) {
LAB_0c3aec66:
        piVar17 = piVar16 + 1;
LAB_0c3aec68:
        *piVar16 = 0x2c;
        puVar3[0x15] = piVar17;
        piVar8 = (int *)puVar3[0x16];
        if ((int *)puVar3[0x16] <= piVar17) goto LAB_0c3aef8a;
LAB_0c3aec78:
        piVar9 = piVar17 + 1;
LAB_0c3aec7a:
        *piVar17 = 0x28;
LAB_0c3aec7e:
        puVar3[0x15] = piVar9;
        goto LAB_0c3aec80;
      }
LAB_0c3aed9e:
      piVar14 = (int *)puVar3[0x14];
      unaff_r6 = (int *)((int)piVar16 - (int)piVar14);
      uVar15 = ((int)unaff_r6 >> 2) + 1;
      if (0x3fffffff < uVar15) goto LAB_0c3afa5e;
      uVar10 = (int)piVar8 - (int)piVar14 >> 2;
      if ((uint)((int)piVar8 - (int)piVar14) < 0x7ffffff9) {
        if (uVar10 * 2 < uVar15) {
          piVar20 = unaff_r6 + 1;
          goto LAB_0c3af75a;
        }
        if ((uVar10 & 0x7fffffff) != 0) {
          piVar20 = (int *)(uVar10 << 3);
          goto LAB_0c3af75a;
        }
        iVar6 = 0;
        piVar20 = (int *)0x0;
      }
      else {
        piVar20 = (int *)0xfffffffc;
LAB_0c3af75a:
        iVar6 = FUN_0c689664(piVar20);
        piVar16 = (int *)puVar3[0x15];
        piVar14 = (int *)puVar3[0x14];
        piVar8 = (int *)puVar3[0x16];
        piVar20 = (int *)(iVar6 + (int)piVar20);
      }
      piVar9 = (int *)(iVar6 + (int)unaff_r6);
      if (piVar9 != (int *)0x0) {
        uVar10 = 0x2c;
      }
      if (piVar9 != (int *)0x0) {
        *(uint *)(iVar6 + (int)unaff_r6) = uVar10;
      }
      piVar17 = piVar9 + 1;
      piVar12 = piVar9;
      piVar19 = piVar16;
      if (piVar16 != piVar14) {
        do {
          piVar19 = piVar19 + -1;
          unaff_r6 = piVar12 + -1;
          *unaff_r6 = *piVar19;
          piVar12 = unaff_r6;
        } while (piVar19 != piVar14);
        piVar12 = (int *)(~((int)piVar16 + (-4 - (int)piVar14) & 0xfffffffcU ^ 3) + (int)piVar9);
      }
      puVar3[0x14] = piVar12;
      puVar3[0x15] = piVar17;
      puVar3[0x16] = piVar20;
      if (piVar14 == (int *)0x0) {
        piVar8 = piVar20;
        if (piVar17 < piVar20) {
          piVar9 = piVar9 + 2;
          goto LAB_0c3aec7a;
        }
      }
      else {
        FUN_0c688864(piVar14,(int)piVar8 - (int)piVar14);
        piVar17 = (int *)puVar3[0x15];
        piVar8 = (int *)puVar3[0x16];
        if (piVar17 < (int *)puVar3[0x16]) {
          piVar9 = (int *)0x4;
          if (piVar17 != (int *)0x0) goto LAB_0c3aec78;
          goto LAB_0c3aec7e;
        }
      }
LAB_0c3aef8a:
      piVar14 = (int *)puVar3[0x14];
      piVar16 = (int *)((int)piVar17 - (int)piVar14);
      uVar15 = ((int)piVar16 >> 2) + 1;
      if (0x3fffffff < uVar15) {
LAB_0c3afa5e:
        uVar24 = 0xc3afa63;
        piVar14 = (int *)heapcheck();
        uStack_b8 = uRam2cb79498;
        uStack_b4 = uRam2cb7949c;
        uStack_b0 = uRam2cb794a0;
        uStack_ac = uRam2cb794a4;
        uStack_a8 = uRam2cb794a8;
        uStack_a4 = uRam2cb794ac;
        uStack_a0 = uRam2cb794b0;
        piStack_34 = piVar16;
        puStack_30 = puVar3;
        piStack_2c = unaff_r6;
        puStack_28 = &uStack_20;
        uStack_24 = uVar24;
        func_0x0c4c8980(auStack_9c,0,100);
        FUN_0c36f824(&uStack_b8);
        iVar6 = func_0x0c4c85b0(&uStack_b8);
        aiStack_c8[0] = 0;
        aiStack_c8[1] = 0;
        aiStack_c8[2] = 0;
        aiStack_c8[3] = 0;
        FUN_0c141fe0(0,aiStack_c8);
        piVar14[2] = aiStack_c8[0];
        *(int *)(piVar14[3] + 0xc4) = aiStack_c8[0];
        FUN_0c12a8bc((int)&uStack_b8 + iVar6,0x80 - iVar6,0x2cb794b4);
        FUN_0c130d20(6,0x2cb79574,0x2cb794c0,&uStack_b8);
        iVar6 = FUN_0c110a98(&uStack_b8,0x16,0x1b6);
        *piVar14 = iVar6;
        if (iVar6 < 0) {
          puVar3 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb7958c,0x2cb794c0,*puVar3);
          return (undefined4 *)0x0;
        }
        *(undefined1 *)(piVar14 + 1) = 0;
        return (undefined4 *)0x1;
      }
      uVar10 = (int)piVar8 - (int)piVar14 >> 2;
      if ((uint)((int)piVar8 - (int)piVar14) < 0x7ffffff9) {
        if (uVar10 * 2 < uVar15) {
          piVar20 = piVar16 + 1;
          goto LAB_0c3af726;
        }
        if ((uVar10 & 0x7fffffff) != 0) {
          piVar20 = (int *)(uVar10 << 3);
          goto LAB_0c3af726;
        }
        iVar6 = 0;
        piVar20 = (int *)0x0;
        iVar7 = 0;
      }
      else {
        piVar20 = (int *)0xfffffffc;
LAB_0c3af726:
        iVar6 = FUN_0c689664(piVar20);
        piVar17 = (int *)puVar3[0x15];
        piVar14 = (int *)puVar3[0x14];
        piVar8 = (int *)puVar3[0x16];
        iVar7 = iVar6 + (int)piVar20;
      }
      piVar9 = (int *)(iVar6 + (int)piVar16);
      if (piVar9 != (int *)0x0) {
        piVar20 = (int *)0x28;
      }
      if (piVar9 != (int *)0x0) {
        *(int **)(iVar6 + (int)piVar16) = piVar20;
      }
      piVar19 = piVar9 + 1;
      piVar20 = piVar17;
      piVar16 = piVar9;
      if (piVar17 != piVar14) {
        do {
          piVar20 = piVar20 + -1;
          piVar16[-1] = *piVar20;
          piVar16 = piVar16 + -1;
        } while (piVar20 != piVar14);
        piVar9 = (int *)((int)piVar9 + ~((int)piVar17 + (-4 - (int)piVar14) & 0xfffffffcU ^ 3));
      }
      puVar3[0x14] = piVar9;
      puVar3[0x15] = piVar19;
      puVar3[0x16] = iVar7;
      if (piVar14 != (int *)0x0) {
        FUN_0c688864(piVar14,(int)piVar8 - (int)piVar14);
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
      piVar14 = puVar3 + 0x18;
      piVar8 = (int *)*piVar14;
      piVar20 = piVar14;
      piVar16 = piVar14;
      if (piVar8 != (int *)0x0) {
        bVar25 = _FUN_0c3aeed8 <= (uint)piVar8[4];
        if (!bVar25 || piVar8[4] == _FUN_0c3aeed8) goto LAB_0c3aecec;
        while (piVar9 = (int *)*piVar8, piVar20 = piVar8, piVar16 = piVar8, piVar9 != (int *)0x0) {
          while (bVar25 = _FUN_0c3aeed8 <= (uint)piVar9[4], piVar8 = piVar9,
                (uint)piVar9[4] <= _FUN_0c3aeed8) {
LAB_0c3aecec:
            piVar20 = piVar8;
            if (bVar25) {
              if (*piVar16 == 0) goto LAB_0c3af00e;
              piVar8 = (int *)(*piVar16 + 0x10);
              goto LAB_0c3af0f8;
            }
            piVar9 = (int *)piVar8[1];
            piVar16 = piVar8 + 1;
            if (piVar9 == (int *)0x0) goto LAB_0c3af00e;
          }
        }
      }
LAB_0c3af00e:
      piVar9 = (int *)FUN_0c689664(0x18);
      piVar8 = piVar9 + 4;
      if (piVar8 != (int *)0x0) {
        piVar9[4] = 0x2ccdb8c0;
        piVar9[5] = 0;
      }
      piVar9[2] = (int)piVar20;
      *piVar9 = 0;
      piVar9[1] = 0;
      *piVar16 = (int)piVar9;
      iVar6 = *(int *)puVar3[0x17];
      if (iVar6 != 0) {
        puVar3[0x17] = iVar6;
        piVar9 = (int *)*piVar16;
      }
      piVar20 = (int *)puVar3[0x18];
      bVar25 = piVar20 == piVar9;
      if (bVar25) {
        iVar6 = 1;
      }
      uVar13 = (undefined1)iVar6;
      if (!bVar25) {
        uVar13 = 0;
      }
      *(undefined1 *)(piVar9 + 3) = uVar13;
      if (!bVar25) {
        do {
          piVar16 = (int *)piVar9[2];
          if ((char)piVar16[3] != '\0') break;
          piVar19 = (int *)piVar16[2];
          piVar17 = (int *)*piVar19;
          if (piVar16 == piVar17) {
            piVar17 = (int *)piVar19[1];
            if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
              if ((int *)*piVar16 != piVar9) {
                piVar20 = (int *)piVar16[1];
                iVar6 = *piVar20;
                piVar16[1] = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar16;
                  piVar19 = (int *)piVar16[2];
                }
                piVar20[2] = (int)piVar19;
                piVar9 = (int *)*piVar19;
                if (piVar16 == piVar9) {
                  *piVar19 = (int)piVar20;
                }
                if (piVar16 != piVar9) {
                  piVar19[1] = (int)piVar20;
                }
                *piVar20 = (int)piVar16;
                piVar16[2] = (int)piVar20;
                piVar19 = (int *)piVar20[2];
                piVar16 = piVar20;
              }
              *(undefined1 *)(piVar16 + 3) = 1;
              iVar7 = *piVar19;
              *(undefined1 *)(piVar19 + 3) = 0;
              iVar6 = *(int *)(iVar7 + 4);
              *piVar19 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar19;
              }
              piVar20 = (int *)piVar19[2];
              *(int **)(iVar7 + 8) = piVar20;
              piVar16 = (int *)*piVar20;
              if (piVar16 == piVar19) {
                *piVar20 = iVar7;
              }
              if (piVar16 != piVar19) {
                piVar20[1] = iVar7;
              }
              *(int **)(iVar7 + 4) = piVar19;
              piVar19[2] = iVar7;
              break;
            }
          }
          else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
            if ((int *)*piVar16 == piVar9) {
              iVar6 = piVar9[1];
              *piVar16 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar16;
                piVar19 = (int *)piVar16[2];
              }
              piVar9[2] = (int)piVar19;
              piVar20 = (int *)*piVar19;
              if (piVar16 == piVar20) {
                *piVar19 = (int)piVar9;
              }
              if (piVar16 != piVar20) {
                piVar19[1] = (int)piVar9;
              }
              piVar9[1] = (int)piVar16;
              piVar16[2] = (int)piVar9;
              piVar19 = (int *)piVar9[2];
              piVar16 = piVar9;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            piVar20 = (int *)piVar19[1];
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar6 = *piVar20;
            piVar19[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar19;
            }
            puVar4 = (undefined4 *)piVar19[2];
            piVar20[2] = (int)puVar4;
            piVar16 = (int *)*puVar4;
            if (piVar16 == piVar19) {
              *puVar4 = piVar20;
            }
            if (piVar16 != piVar19) {
              puVar4[1] = piVar20;
            }
            *piVar20 = (int)piVar19;
            piVar19[2] = (int)piVar20;
            break;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          *(bool *)(piVar19 + 3) = piVar20 == piVar19;
          *(undefined1 *)(piVar17 + 3) = 1;
          piVar9 = piVar19;
        } while (piVar20 != piVar19);
      }
      puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af0f8:
      piVar8[1] = (int)puVar22;
      puVar22 = (undefined4 *)FUN_0c689664(0x20);
      if (puVar22 != (undefined4 *)0x0) {
        FUN_0c3a8454(puVar22,puVar3);
        *puVar22 = 0x2cd133a0;
      }
      piVar20 = (int *)puVar3[0x18];
      piVar16 = piVar14;
      piVar8 = piVar14;
      if (piVar20 != (int *)0x0) {
        uVar15 = piVar20[4];
        do {
          piVar16 = piVar20;
          if (uVar15 < 0x2cd113b5) {
            if (0x2cd113b3 < uVar15) {
              if (*piVar8 != 0) {
                piVar20 = (int *)(*piVar8 + 0x10);
                goto LAB_0c3af22a;
              }
              break;
            }
            piVar9 = (int *)piVar20[1];
            piVar8 = piVar20 + 1;
          }
          else {
            piVar9 = (int *)*piVar20;
            piVar8 = piVar20;
          }
          if (piVar9 == (int *)0x0) break;
          uVar15 = piVar9[4];
          piVar20 = piVar9;
        } while( true );
      }
      piVar9 = (int *)FUN_0c689664(0x18);
      piVar20 = piVar9 + 4;
      if (piVar20 != (int *)0x0) {
        piVar9[4] = 0x2cd113b4;
        piVar9[5] = 0;
      }
      piVar9[2] = (int)piVar16;
      *piVar9 = 0;
      piVar9[1] = 0;
      *piVar8 = (int)piVar9;
      iVar6 = *(int *)puVar3[0x17];
      if (iVar6 != 0) {
        puVar3[0x17] = iVar6;
        piVar9 = (int *)*piVar8;
      }
      piVar8 = (int *)puVar3[0x18];
      bVar25 = piVar8 == piVar9;
      if (bVar25) {
        iVar6 = 1;
      }
      uVar13 = (undefined1)iVar6;
      if (!bVar25) {
        uVar13 = 0;
      }
      *(undefined1 *)(piVar9 + 3) = uVar13;
      if (!bVar25) {
        do {
          piVar16 = (int *)piVar9[2];
          if ((char)piVar16[3] != '\0') break;
          piVar19 = (int *)piVar16[2];
          piVar17 = (int *)*piVar19;
          if (piVar16 == piVar17) {
            piVar17 = (int *)piVar19[1];
            if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
              if ((int *)*piVar16 != piVar9) {
                piVar8 = (int *)piVar16[1];
                iVar6 = *piVar8;
                piVar16[1] = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar16;
                  piVar19 = (int *)piVar16[2];
                }
                piVar8[2] = (int)piVar19;
                piVar9 = (int *)*piVar19;
                if (piVar16 == piVar9) {
                  *piVar19 = (int)piVar8;
                }
                if (piVar16 != piVar9) {
                  piVar19[1] = (int)piVar8;
                }
                *piVar8 = (int)piVar16;
                piVar16[2] = (int)piVar8;
                piVar19 = (int *)piVar8[2];
                piVar16 = piVar8;
              }
              *(undefined1 *)(piVar16 + 3) = 1;
              iVar7 = *piVar19;
              *(undefined1 *)(piVar19 + 3) = 0;
              iVar6 = *(int *)(iVar7 + 4);
              *piVar19 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar19;
              }
              piVar8 = (int *)piVar19[2];
              *(int **)(iVar7 + 8) = piVar8;
              piVar16 = (int *)*piVar8;
              if (piVar16 == piVar19) {
                *piVar8 = iVar7;
              }
              if (piVar16 != piVar19) {
                piVar8[1] = iVar7;
              }
              *(int **)(iVar7 + 4) = piVar19;
              piVar19[2] = iVar7;
              break;
            }
          }
          else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
            if ((int *)*piVar16 == piVar9) {
              iVar6 = piVar9[1];
              *piVar16 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar16;
                piVar19 = (int *)piVar16[2];
              }
              piVar9[2] = (int)piVar19;
              piVar8 = (int *)*piVar19;
              if (piVar16 == piVar8) {
                *piVar19 = (int)piVar9;
              }
              if (piVar16 != piVar8) {
                piVar19[1] = (int)piVar9;
              }
              piVar9[1] = (int)piVar16;
              piVar16[2] = (int)piVar9;
              piVar19 = (int *)piVar9[2];
              piVar16 = piVar9;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            piVar8 = (int *)piVar19[1];
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar6 = *piVar8;
            piVar19[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar19;
            }
            puVar4 = (undefined4 *)piVar19[2];
            piVar8[2] = (int)puVar4;
            piVar16 = (int *)*puVar4;
            if (piVar16 == piVar19) {
              *puVar4 = piVar8;
            }
            if (piVar16 != piVar19) {
              puVar4[1] = piVar8;
            }
            *piVar8 = (int)piVar19;
            piVar19[2] = (int)piVar8;
            break;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          *(bool *)(piVar19 + 3) = piVar8 == piVar19;
          *(undefined1 *)(piVar17 + 3) = 1;
          piVar9 = piVar19;
        } while (piVar8 != piVar19);
      }
      puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af22a:
      piVar20[1] = (int)puVar22;
      puVar22 = (undefined4 *)FUN_0c689664(0x20);
      if (puVar22 != (undefined4 *)0x0) {
        FUN_0c3a8454(puVar22,puVar3);
        *puVar22 = 0x2cd133d8;
      }
      piVar20 = (int *)puVar3[0x18];
      piVar16 = piVar14;
      piVar8 = piVar14;
      if (piVar20 != (int *)0x0) {
        uVar15 = piVar20[4];
        do {
          piVar16 = piVar20;
          if (uVar15 < 0x2cd113bd) {
            if (0x2cd113bb < uVar15) {
              if (*piVar8 != 0) {
                piVar20 = (int *)(*piVar8 + 0x10);
                goto LAB_0c3af376;
              }
              break;
            }
            piVar9 = (int *)piVar20[1];
            piVar8 = piVar20 + 1;
          }
          else {
            piVar9 = (int *)*piVar20;
            piVar8 = piVar20;
          }
          if (piVar9 == (int *)0x0) break;
          uVar15 = piVar9[4];
          piVar20 = piVar9;
        } while( true );
      }
      piVar9 = (int *)FUN_0c689664(0x18);
      piVar20 = piVar9 + 4;
      if (piVar20 != (int *)0x0) {
        piVar9[4] = 0x2cd113bc;
        piVar9[5] = 0;
      }
      piVar9[2] = (int)piVar16;
      *piVar9 = 0;
      piVar9[1] = 0;
      *piVar8 = (int)piVar9;
      iVar6 = *(int *)puVar3[0x17];
      if (iVar6 != 0) {
        puVar3[0x17] = iVar6;
        piVar9 = (int *)*piVar8;
      }
      piVar8 = (int *)puVar3[0x18];
      bVar25 = piVar8 == piVar9;
      if (bVar25) {
        iVar6 = 1;
      }
      uVar13 = (undefined1)iVar6;
      if (!bVar25) {
        uVar13 = 0;
      }
      *(undefined1 *)(piVar9 + 3) = uVar13;
      if (!bVar25) {
        do {
          piVar16 = (int *)piVar9[2];
          if ((char)piVar16[3] != '\0') break;
          piVar19 = (int *)piVar16[2];
          piVar17 = (int *)*piVar19;
          if (piVar16 == piVar17) {
            piVar17 = (int *)piVar19[1];
            if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
              if (piVar9 != (int *)*piVar16) {
                piVar8 = (int *)piVar16[1];
                iVar6 = *piVar8;
                piVar16[1] = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar16;
                  piVar19 = (int *)piVar16[2];
                }
                piVar8[2] = (int)piVar19;
                piVar9 = (int *)*piVar19;
                if (piVar16 == piVar9) {
                  *piVar19 = (int)piVar8;
                }
                if (piVar16 != piVar9) {
                  piVar19[1] = (int)piVar8;
                }
                *piVar8 = (int)piVar16;
                piVar16[2] = (int)piVar8;
                piVar19 = (int *)piVar8[2];
                piVar16 = piVar8;
              }
              *(undefined1 *)(piVar16 + 3) = 1;
              iVar7 = *piVar19;
              *(undefined1 *)(piVar19 + 3) = 0;
              iVar6 = *(int *)(iVar7 + 4);
              *piVar19 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar19;
              }
              piVar8 = (int *)piVar19[2];
              *(int **)(iVar7 + 8) = piVar8;
              piVar16 = (int *)*piVar8;
              if (piVar16 == piVar19) {
                *piVar8 = iVar7;
              }
              if (piVar16 != piVar19) {
                piVar8[1] = iVar7;
              }
              *(int **)(iVar7 + 4) = piVar19;
              piVar19[2] = iVar7;
              break;
            }
          }
          else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
            piVar8 = (int *)*piVar16;
            if (piVar9 == piVar8) {
              iVar6 = piVar8[1];
              *piVar16 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar16;
                piVar19 = (int *)piVar16[2];
              }
              piVar8[2] = (int)piVar19;
              piVar9 = (int *)*piVar19;
              if (piVar16 == piVar9) {
                *piVar19 = (int)piVar8;
              }
              if (piVar16 != piVar9) {
                piVar19[1] = (int)piVar8;
              }
              piVar8[1] = (int)piVar16;
              piVar16[2] = (int)piVar8;
              piVar19 = (int *)piVar8[2];
              piVar16 = piVar8;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            piVar8 = (int *)piVar19[1];
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar6 = *piVar8;
            piVar19[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar19;
            }
            puVar4 = (undefined4 *)piVar19[2];
            piVar8[2] = (int)puVar4;
            piVar16 = (int *)*puVar4;
            if (piVar16 == piVar19) {
              *puVar4 = piVar8;
            }
            if (piVar16 != piVar19) {
              puVar4[1] = piVar8;
            }
            *piVar8 = (int)piVar19;
            piVar19[2] = (int)piVar8;
            break;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          *(bool *)(piVar19 + 3) = piVar8 == piVar19;
          *(undefined1 *)(piVar17 + 3) = 1;
          piVar9 = piVar19;
        } while (piVar8 != piVar19);
      }
      puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af376:
      piVar20[1] = (int)puVar22;
      puVar22 = (undefined4 *)FUN_0c689664(0x20);
      if (puVar22 != (undefined4 *)0x0) {
        FUN_0c3a8454(puVar22,puVar3);
        *(undefined1 *)(puVar22 + 6) = 0;
        *puVar22 = 0x2cd13410;
      }
      piVar20 = (int *)puVar3[0x18];
      piVar16 = piVar14;
      piVar8 = piVar14;
      if (piVar20 != (int *)0x0) {
        uVar15 = piVar20[4];
        do {
          piVar16 = piVar20;
          if (uVar15 < 0x2cd113c5) {
            if (0x2cd113c3 < uVar15) {
              if (*piVar8 != 0) {
                piVar20 = (int *)(*piVar8 + 0x10);
                goto LAB_0c3af4ae;
              }
              break;
            }
            piVar9 = (int *)piVar20[1];
            piVar8 = piVar20 + 1;
          }
          else {
            piVar9 = (int *)*piVar20;
            piVar8 = piVar20;
          }
          if (piVar9 == (int *)0x0) break;
          uVar15 = piVar9[4];
          piVar20 = piVar9;
        } while( true );
      }
      piVar9 = (int *)FUN_0c689664(0x18);
      piVar20 = piVar9 + 4;
      if (piVar20 != (int *)0x0) {
        piVar9[4] = 0x2cd113c4;
        piVar9[5] = 0;
      }
      piVar9[2] = (int)piVar16;
      *piVar9 = 0;
      piVar9[1] = 0;
      *piVar8 = (int)piVar9;
      iVar6 = *(int *)puVar3[0x17];
      if (iVar6 != 0) {
        puVar3[0x17] = iVar6;
        piVar9 = (int *)*piVar8;
      }
      piVar8 = (int *)puVar3[0x18];
      bVar25 = piVar8 == piVar9;
      if (bVar25) {
        iVar6 = 1;
      }
      uVar13 = (undefined1)iVar6;
      if (!bVar25) {
        uVar13 = 0;
      }
      *(undefined1 *)(piVar9 + 3) = uVar13;
      if (!bVar25) {
        do {
          piVar16 = (int *)piVar9[2];
          if ((char)piVar16[3] != '\0') break;
          piVar19 = (int *)piVar16[2];
          piVar17 = (int *)*piVar19;
          if (piVar16 == piVar17) {
            piVar17 = (int *)piVar19[1];
            if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
              if ((int *)*piVar16 != piVar9) {
                piVar8 = (int *)piVar16[1];
                iVar6 = *piVar8;
                piVar16[1] = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar16;
                  piVar19 = (int *)piVar16[2];
                }
                piVar8[2] = (int)piVar19;
                piVar9 = (int *)*piVar19;
                if (piVar16 == piVar9) {
                  *piVar19 = (int)piVar8;
                }
                if (piVar16 != piVar9) {
                  piVar19[1] = (int)piVar8;
                }
                *piVar8 = (int)piVar16;
                piVar16[2] = (int)piVar8;
                piVar19 = (int *)piVar8[2];
                piVar16 = piVar8;
              }
              *(undefined1 *)(piVar16 + 3) = 1;
              iVar7 = *piVar19;
              *(undefined1 *)(piVar19 + 3) = 0;
              iVar6 = *(int *)(iVar7 + 4);
              *piVar19 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar19;
              }
              piVar8 = (int *)piVar19[2];
              *(int **)(iVar7 + 8) = piVar8;
              piVar16 = (int *)*piVar8;
              if (piVar16 == piVar19) {
                *piVar8 = iVar7;
              }
              if (piVar16 != piVar19) {
                piVar8[1] = iVar7;
              }
              *(int **)(iVar7 + 4) = piVar19;
              piVar19[2] = iVar7;
              break;
            }
          }
          else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
            if ((int *)*piVar16 == piVar9) {
              iVar6 = piVar9[1];
              *piVar16 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar16;
                piVar19 = (int *)piVar16[2];
              }
              piVar9[2] = (int)piVar19;
              piVar8 = (int *)*piVar19;
              if (piVar16 == piVar8) {
                *piVar19 = (int)piVar9;
              }
              if (piVar16 != piVar8) {
                piVar19[1] = (int)piVar9;
              }
              piVar9[1] = (int)piVar16;
              piVar16[2] = (int)piVar9;
              piVar19 = (int *)piVar9[2];
              piVar16 = piVar9;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            piVar8 = (int *)piVar19[1];
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar6 = *piVar8;
            piVar19[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar19;
            }
            puVar4 = (undefined4 *)piVar19[2];
            piVar8[2] = (int)puVar4;
            piVar16 = (int *)*puVar4;
            if (piVar16 == piVar19) {
              *puVar4 = piVar8;
            }
            if (piVar16 != piVar19) {
              puVar4[1] = piVar8;
            }
            *piVar8 = (int)piVar19;
            piVar19[2] = (int)piVar8;
            break;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          *(bool *)(piVar19 + 3) = piVar8 == piVar19;
          *(undefined1 *)(piVar17 + 3) = 1;
          piVar9 = piVar19;
        } while (piVar8 != piVar19);
      }
      puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af4ae:
      piVar20[1] = (int)puVar22;
      puVar22 = (undefined4 *)FUN_0c689664(0x2c);
      if (puVar22 != (undefined4 *)0x0) {
        FUN_0c3a8454(puVar22,puVar3);
        puVar22[9] = 0;
        *puVar22 = 0x2cd134f0;
        puVar22[10] = 0;
        *(undefined1 *)(puVar22 + 8) = 1;
        *(undefined1 *)(puVar22 + 6) = 0;
      }
      piVar20 = (int *)puVar3[0x18];
      piVar16 = piVar14;
      piVar8 = piVar14;
      if (piVar20 != (int *)0x0) {
        uVar15 = piVar20[4];
        do {
          piVar16 = piVar20;
          if (uVar15 < 0x2cd4644d) {
            if (0x2cd4644b < uVar15) {
              if (*piVar8 != 0) {
                piVar20 = (int *)(*piVar8 + 0x10);
                goto LAB_0c3af60e;
              }
              break;
            }
            piVar9 = (int *)piVar20[1];
            piVar8 = piVar20 + 1;
          }
          else {
            piVar9 = (int *)*piVar20;
            piVar8 = piVar20;
          }
          if (piVar9 == (int *)0x0) break;
          uVar15 = piVar9[4];
          piVar20 = piVar9;
        } while( true );
      }
      piVar9 = (int *)FUN_0c689664(0x18);
      piVar20 = piVar9 + 4;
      if (piVar20 != (int *)0x0) {
        piVar9[4] = 0x2cd4644c;
        piVar9[5] = 0;
      }
      piVar9[2] = (int)piVar16;
      *piVar9 = 0;
      piVar9[1] = 0;
      *piVar8 = (int)piVar9;
      iVar6 = *(int *)puVar3[0x17];
      if (iVar6 != 0) {
        puVar3[0x17] = iVar6;
        piVar9 = (int *)*piVar8;
      }
      piVar8 = (int *)puVar3[0x18];
      bVar25 = piVar8 == piVar9;
      if (bVar25) {
        iVar6 = 1;
      }
      uVar13 = (undefined1)iVar6;
      if (!bVar25) {
        uVar13 = 0;
      }
      *(undefined1 *)(piVar9 + 3) = uVar13;
      if (!bVar25) {
        do {
          piVar16 = (int *)piVar9[2];
          if ((char)piVar16[3] != '\0') break;
          piVar19 = (int *)piVar16[2];
          piVar17 = (int *)*piVar19;
          if (piVar16 == piVar17) {
            piVar17 = (int *)piVar19[1];
            if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
              if ((int *)*piVar16 != piVar9) {
                piVar8 = (int *)piVar16[1];
                iVar6 = *piVar8;
                piVar16[1] = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar16;
                  piVar19 = (int *)piVar16[2];
                }
                piVar8[2] = (int)piVar19;
                piVar9 = (int *)*piVar19;
                if (piVar16 == piVar9) {
                  *piVar19 = (int)piVar8;
                }
                if (piVar16 != piVar9) {
                  piVar19[1] = (int)piVar8;
                }
                *piVar8 = (int)piVar16;
                piVar16[2] = (int)piVar8;
                piVar19 = (int *)piVar8[2];
                piVar16 = piVar8;
              }
              *(undefined1 *)(piVar16 + 3) = 1;
              iVar7 = *piVar19;
              *(undefined1 *)(piVar19 + 3) = 0;
              iVar6 = *(int *)(iVar7 + 4);
              *piVar19 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar19;
              }
              piVar8 = (int *)piVar19[2];
              *(int **)(iVar7 + 8) = piVar8;
              piVar16 = (int *)*piVar8;
              if (piVar16 == piVar19) {
                *piVar8 = iVar7;
              }
              if (piVar16 != piVar19) {
                piVar8[1] = iVar7;
              }
              *(int **)(iVar7 + 4) = piVar19;
              piVar19[2] = iVar7;
              break;
            }
          }
          else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
            if ((int *)*piVar16 == piVar9) {
              iVar6 = piVar9[1];
              *piVar16 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar16;
                piVar19 = (int *)piVar16[2];
              }
              piVar9[2] = (int)piVar19;
              piVar8 = (int *)*piVar19;
              if (piVar16 == piVar8) {
                *piVar19 = (int)piVar9;
              }
              if (piVar16 != piVar8) {
                piVar19[1] = (int)piVar9;
              }
              piVar9[1] = (int)piVar16;
              piVar16[2] = (int)piVar9;
              piVar19 = (int *)piVar9[2];
              piVar16 = piVar9;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            piVar8 = (int *)piVar19[1];
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar6 = *piVar8;
            piVar19[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar19;
            }
            puVar4 = (undefined4 *)piVar19[2];
            piVar8[2] = (int)puVar4;
            piVar16 = (int *)*puVar4;
            if (piVar16 == piVar19) {
              *puVar4 = piVar8;
            }
            if (piVar16 != piVar19) {
              puVar4[1] = piVar8;
            }
            *piVar8 = (int)piVar19;
            piVar19[2] = (int)piVar8;
            break;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          *(bool *)(piVar19 + 3) = piVar8 == piVar19;
          *(undefined1 *)(piVar17 + 3) = 1;
          piVar9 = piVar19;
        } while (piVar8 != piVar19);
      }
      puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af60e:
      piVar20[1] = (int)puVar22;
      puVar22 = (undefined4 *)FUN_0c689664(0x20);
      if (puVar22 != (undefined4 *)0x0) {
        FUN_0c3a8454(puVar22,puVar3);
        *(undefined1 *)(puVar22 + 6) = 0;
        *puVar22 = 0x2cd13250;
      }
      piVar20 = (int *)puVar3[0x18];
      piVar8 = piVar14;
      if (piVar20 != (int *)0x0) {
        uVar15 = piVar20[4];
        piVar14 = piVar20;
        do {
          if (uVar15 < 0x2cd112f5) {
            if (0x2cd112f3 < uVar15) {
              if (*piVar8 != 0) {
                *(undefined4 **)(*piVar8 + 0x14) = puVar22;
                return puVar3;
              }
              break;
            }
            piVar20 = (int *)piVar14[1];
            piVar8 = piVar14 + 1;
          }
          else {
            piVar20 = (int *)*piVar14;
            piVar8 = piVar14;
          }
          if (piVar20 == (int *)0x0) break;
          uVar15 = piVar20[4];
          piVar14 = piVar20;
        } while( true );
      }
      piVar20 = (int *)FUN_0c689664(0x18);
      if (piVar20 != (int *)0xfffffff0) {
        piVar20[4] = 0x2cd112f4;
        piVar20[5] = 0;
      }
      piVar20[2] = (int)piVar14;
      *piVar20 = 0;
      piVar20[1] = 0;
      *piVar8 = (int)piVar20;
      iVar6 = *(int *)puVar3[0x17];
      piVar14 = piVar20;
      if (iVar6 != 0) {
        puVar3[0x17] = iVar6;
        piVar14 = (int *)*piVar8;
      }
      piVar8 = (int *)puVar3[0x18];
      bVar25 = piVar8 == piVar14;
      if (bVar25) {
        iVar6 = 1;
      }
      uVar13 = (undefined1)iVar6;
      if (!bVar25) {
        uVar13 = 0;
      }
      *(undefined1 *)(piVar14 + 3) = uVar13;
      if (!bVar25) {
        do {
          piVar16 = (int *)piVar14[2];
          if ((char)piVar16[3] != '\0') break;
          piVar17 = (int *)piVar16[2];
          piVar9 = (int *)*piVar17;
          if (piVar16 == piVar9) {
            iVar6 = piVar17[1];
            if ((iVar6 == 0) || (*(char *)(iVar6 + 0xc) != '\0')) {
              if ((int *)*piVar16 != piVar14) {
                piVar14 = (int *)piVar16[1];
                iVar6 = *piVar14;
                piVar16[1] = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar16;
                  piVar17 = (int *)piVar16[2];
                }
                piVar14[2] = (int)piVar17;
                piVar8 = (int *)*piVar17;
                if (piVar16 == piVar8) {
                  *piVar17 = (int)piVar14;
                }
                if (piVar16 != piVar8) {
                  piVar17[1] = (int)piVar14;
                }
                *piVar14 = (int)piVar16;
                piVar16[2] = (int)piVar14;
                piVar17 = (int *)piVar14[2];
                piVar16 = piVar14;
              }
              *(undefined1 *)(piVar16 + 3) = 1;
              iVar7 = *piVar17;
              *(undefined1 *)(piVar17 + 3) = 0;
              iVar6 = *(int *)(iVar7 + 4);
              *piVar17 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar17;
              }
              piVar8 = (int *)piVar17[2];
              *(int **)(iVar7 + 8) = piVar8;
              piVar14 = (int *)*piVar8;
              if (piVar14 == piVar17) {
                *piVar8 = iVar7;
              }
              if (piVar14 != piVar17) {
                piVar8[1] = iVar7;
              }
              *(int **)(iVar7 + 4) = piVar17;
              piVar17[2] = iVar7;
              break;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            *(bool *)(piVar17 + 3) = piVar8 == piVar17;
            *(undefined1 *)(iVar6 + 0xc) = 1;
          }
          else {
            if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              if ((int *)*piVar16 == piVar14) {
                iVar6 = piVar14[1];
                *piVar16 = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar16;
                  piVar17 = (int *)piVar16[2];
                }
                piVar14[2] = (int)piVar17;
                piVar8 = (int *)*piVar17;
                if (piVar16 == piVar8) {
                  *piVar17 = (int)piVar14;
                }
                if (piVar16 != piVar8) {
                  piVar17[1] = (int)piVar14;
                }
                piVar14[1] = (int)piVar16;
                piVar16[2] = (int)piVar14;
                piVar17 = (int *)piVar14[2];
                piVar16 = piVar14;
              }
              *(undefined1 *)(piVar16 + 3) = 1;
              piVar14 = (int *)piVar17[1];
              *(undefined1 *)(piVar17 + 3) = 0;
              iVar6 = *piVar14;
              piVar17[1] = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar17;
              }
              puVar4 = (undefined4 *)piVar17[2];
              piVar14[2] = (int)puVar4;
              piVar8 = (int *)*puVar4;
              if (piVar8 == piVar17) {
                *puVar4 = piVar14;
              }
              if (piVar8 != piVar17) {
                puVar4[1] = piVar14;
              }
              *piVar14 = (int)piVar17;
              piVar17[2] = (int)piVar14;
              break;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            *(bool *)(piVar17 + 3) = piVar8 == piVar17;
            *(undefined1 *)(piVar9 + 3) = 1;
          }
          piVar14 = piVar17;
        } while (piVar8 != piVar17);
      }
      puVar3[0x19] = puVar3[0x19] + 1;
      piVar20[5] = (int)puVar22;
      return puVar3;
    }
    uVar10 = (int)puVar3 - (int)puVar4 >> 2;
    if ((uint)((int)puVar3 - (int)puVar4) < 0x7ffffff9) {
      if (uVar10 * 2 < uVar15) {
        iVar7 = iVar6 + 4;
        goto LAB_0c3ae4d6;
      }
      if ((uVar10 & 0x7fffffff) != 0) {
        iVar7 = uVar10 << 3;
        goto LAB_0c3ae4d6;
      }
      iVar5 = 0;
      iVar7 = 0;
    }
    else {
      iVar7 = -4;
LAB_0c3ae4d6:
      iVar5 = FUN_0c689664(iVar7);
      puVar22 = (undefined4 *)unaff_r4[0x15];
      puVar4 = (undefined4 *)unaff_r4[0x14];
      puVar3 = (undefined4 *)unaff_r4[0x16];
      iVar7 = iVar5 + iVar7;
    }
    puVar23 = (undefined4 *)(iVar5 + iVar6);
    if (puVar23 != (undefined4 *)0x0) {
      uVar10 = 0x16;
    }
    if (puVar23 != (undefined4 *)0x0) {
      *(uint *)(iVar5 + iVar6) = uVar10;
    }
    puVar21 = puVar23 + 1;
    puVar11 = puVar23;
    puVar2 = puVar22;
    if (puVar22 != puVar4) {
      do {
        puVar18 = puVar2;
        puVar2 = puVar18 + -1;
        puVar11[-1] = *puVar2;
        puVar11 = puVar11 + -1;
      } while (puVar4 != puVar2);
      puVar23 = (undefined4 *)((int)puVar23 + ~((int)puVar22 - (int)puVar18 & 0xfffffffcU ^ 3));
    }
    unaff_r4[0x14] = puVar23;
    unaff_r4[0x15] = puVar21;
    unaff_r4[0x16] = iVar7;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0c688864(puVar4,(int)puVar3 - (int)puVar4);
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
  piVar14 = (int *)unaff_r4[0x18];
  piVar20 = unaff_r6;
  piVar8 = unaff_r6;
  if (piVar14 != (int *)0x0) {
    uVar15 = piVar14[4];
    do {
      piVar20 = piVar14;
      if (uVar15 < 0x2cd11315) {
        if (0x2cd11313 < uVar15) {
          if (*piVar8 != 0) {
            piVar14 = (int *)(*piVar8 + 0x10);
            goto LAB_0c3ae864;
          }
          break;
        }
        piVar16 = (int *)piVar14[1];
        piVar8 = piVar14 + 1;
      }
      else {
        piVar16 = (int *)*piVar14;
        piVar8 = piVar14;
      }
      if (piVar16 == (int *)0x0) break;
      uVar15 = piVar16[4];
      piVar14 = piVar16;
    } while( true );
  }
  piVar16 = (int *)FUN_0c689664(0x18);
  piVar14 = piVar16 + 4;
  if (piVar14 != (int *)0x0) {
    piVar16[4] = 0x2cd11314;
    piVar16[5] = 0;
  }
  piVar16[2] = (int)piVar20;
  *piVar16 = 0;
  piVar16[1] = 0;
  *piVar8 = (int)piVar16;
  iVar6 = *(int *)unaff_r4[0x17];
  if (iVar6 != 0) {
    unaff_r4[0x17] = iVar6;
    piVar16 = (int *)*piVar8;
  }
  piVar8 = (int *)unaff_r4[0x18];
  bVar25 = piVar8 == piVar16;
  if (bVar25) {
    iVar6 = 1;
  }
  uVar13 = (undefined1)iVar6;
  if (!bVar25) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar16 + 3) = uVar13;
  if (!bVar25) {
    do {
      piVar20 = (int *)piVar16[2];
      if ((char)piVar20[3] != '\0') break;
      piVar17 = (int *)piVar20[2];
      piVar9 = (int *)*piVar17;
      if (piVar20 == piVar9) {
        piVar9 = (int *)piVar17[1];
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar20 != piVar16) {
            piVar8 = (int *)piVar20[1];
            iVar6 = *piVar8;
            piVar20[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar20;
              piVar17 = (int *)piVar20[2];
            }
            piVar8[2] = (int)piVar17;
            piVar16 = (int *)*piVar17;
            if (piVar20 == piVar16) {
              *piVar17 = (int)piVar8;
            }
            if (piVar20 != piVar16) {
              piVar17[1] = (int)piVar8;
            }
            *piVar8 = (int)piVar20;
            piVar20[2] = (int)piVar8;
            piVar17 = (int *)piVar8[2];
            piVar20 = piVar8;
          }
          *(undefined1 *)(piVar20 + 3) = 1;
          iVar7 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar6 = *(int *)(iVar7 + 4);
          *piVar17 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar17;
          }
          piVar8 = (int *)piVar17[2];
          *(int **)(iVar7 + 8) = piVar8;
          piVar20 = (int *)*piVar8;
          if (piVar20 == piVar17) {
            *piVar8 = iVar7;
          }
          if (piVar20 != piVar17) {
            piVar8[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar17;
          piVar17[2] = iVar7;
          break;
        }
      }
      else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
        if ((int *)*piVar20 == piVar16) {
          iVar6 = piVar16[1];
          *piVar20 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar20;
            piVar17 = (int *)piVar20[2];
          }
          piVar16[2] = (int)piVar17;
          piVar8 = (int *)*piVar17;
          if (piVar20 == piVar8) {
            *piVar17 = (int)piVar16;
          }
          if (piVar20 != piVar8) {
            piVar17[1] = (int)piVar16;
          }
          piVar16[1] = (int)piVar20;
          piVar20[2] = (int)piVar16;
          piVar17 = (int *)piVar16[2];
          piVar20 = piVar16;
        }
        *(undefined1 *)(piVar20 + 3) = 1;
        piVar8 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar6 = *piVar8;
        piVar17[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar17;
        }
        puVar22 = (undefined4 *)piVar17[2];
        piVar8[2] = (int)puVar22;
        piVar20 = (int *)*puVar22;
        if (piVar20 == piVar17) {
          *puVar22 = piVar8;
        }
        if (piVar20 != piVar17) {
          puVar22[1] = piVar8;
        }
        *piVar8 = (int)piVar17;
        piVar17[2] = (int)piVar8;
        break;
      }
      *(undefined1 *)(piVar20 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar8 == piVar17;
      *(undefined1 *)(piVar9 + 3) = 1;
      piVar16 = piVar17;
    } while (piVar8 != piVar17);
  }
  unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae864:
  piVar14[1] = (int)puVar3;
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
  piVar8 = (int *)unaff_r4[0x18];
  piVar14 = unaff_r6;
  if (piVar8 != (int *)0x0) {
    uVar15 = piVar8[4];
    do {
      unaff_r6 = piVar8;
      if (uVar15 < 0x2cd4644d) {
        if (0x2cd4644b < uVar15) {
          if (*piVar14 != 0) {
            *(undefined4 **)(*piVar14 + 0x14) = puVar3;
            return unaff_r4;
          }
          break;
        }
        piVar8 = (int *)unaff_r6[1];
        piVar14 = unaff_r6 + 1;
      }
      else {
        piVar8 = (int *)*unaff_r6;
        piVar14 = unaff_r6;
      }
      if (piVar8 == (int *)0x0) break;
      uVar15 = piVar8[4];
    } while( true );
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  if (piVar8 != (int *)0xfffffff0) {
    piVar8[4] = 0x2cd4644c;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)unaff_r6;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar14 = (int)piVar8;
  iVar6 = *(int *)unaff_r4[0x17];
  piVar20 = piVar8;
  if (iVar6 != 0) {
    unaff_r4[0x17] = iVar6;
    piVar20 = (int *)*piVar14;
  }
  piVar14 = (int *)unaff_r4[0x18];
  bVar25 = piVar14 == piVar20;
  if (bVar25) {
    iVar6 = 1;
  }
  uVar13 = (undefined1)iVar6;
  if (!bVar25) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar20 + 3) = uVar13;
  if (!bVar25) {
    do {
      piVar16 = (int *)piVar20[2];
      if ((char)piVar16[3] != '\0') break;
      piVar17 = (int *)piVar16[2];
      piVar9 = (int *)*piVar17;
      if (piVar16 == piVar9) {
        iVar6 = piVar17[1];
        if ((iVar6 == 0) || (*(char *)(iVar6 + 0xc) != '\0')) {
          if ((int *)*piVar16 != piVar20) {
            piVar14 = (int *)piVar16[1];
            iVar6 = *piVar14;
            piVar16[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar16;
              piVar17 = (int *)piVar16[2];
            }
            piVar14[2] = (int)piVar17;
            piVar20 = (int *)*piVar17;
            if (piVar16 == piVar20) {
              *piVar17 = (int)piVar14;
            }
            if (piVar16 != piVar20) {
              piVar17[1] = (int)piVar14;
            }
            *piVar14 = (int)piVar16;
            piVar16[2] = (int)piVar14;
            piVar17 = (int *)piVar14[2];
            piVar16 = piVar14;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          iVar7 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar6 = *(int *)(iVar7 + 4);
          *piVar17 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar17;
          }
          piVar20 = (int *)piVar17[2];
          *(int **)(iVar7 + 8) = piVar20;
          piVar14 = (int *)*piVar20;
          if (piVar14 == piVar17) {
            *piVar20 = iVar7;
          }
          if (piVar14 != piVar17) {
            piVar20[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar17;
          piVar17[2] = iVar7;
          break;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar14 == piVar17;
        *(undefined1 *)(iVar6 + 0xc) = 1;
      }
      else {
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar16 == piVar20) {
            iVar6 = piVar20[1];
            *piVar16 = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar16;
              piVar17 = (int *)piVar16[2];
            }
            piVar20[2] = (int)piVar17;
            piVar14 = (int *)*piVar17;
            if (piVar16 == piVar14) {
              *piVar17 = (int)piVar20;
            }
            if (piVar16 != piVar14) {
              piVar17[1] = (int)piVar20;
            }
            piVar20[1] = (int)piVar16;
            piVar16[2] = (int)piVar20;
            piVar17 = (int *)piVar20[2];
            piVar16 = piVar20;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          piVar14 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar6 = *piVar14;
          piVar17[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar17;
          }
          puVar22 = (undefined4 *)piVar17[2];
          piVar14[2] = (int)puVar22;
          piVar20 = (int *)*puVar22;
          if (piVar20 == piVar17) {
            *puVar22 = piVar14;
          }
          if (piVar20 != piVar17) {
            puVar22[1] = piVar14;
          }
          *piVar14 = (int)piVar17;
          piVar17[2] = (int)piVar14;
          break;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar14 == piVar17;
        *(undefined1 *)(piVar9 + 3) = 1;
      }
      piVar20 = piVar17;
    } while (piVar14 != piVar17);
  }
  unaff_r4[0x19] = unaff_r4[0x19] + 1;
  piVar8[5] = (int)puVar3;
  return unaff_r4;
}


