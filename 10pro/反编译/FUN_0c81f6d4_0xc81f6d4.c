// FUN_0c81f6d4 @ 0xc81f6d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c81f6d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined1 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  undefined8 *puVar17;
  undefined4 uVar18;
  uint *puVar19;
  undefined8 *puVar20;
  undefined4 *puVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined4 uStack_34;
  int *piStack_30;
  int iStack_2c;
  
  if (*(char *)(param_1 + 0x48) == '\x06') {
    return;
  }
  iVar2 = FUN_0c7d63b8(*(undefined4 *)(param_1 + 0x10));
  if (iVar2 == 0) {
    return;
  }
  piVar3 = (int *)func_0x0c4c85b0(param_2);
  if (piVar3 < (int *)0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)piVar3 << 1));
    iVar2 = (int)&uStack_34 + 1;
    if (piVar3 != (int *)0x0) goto LAB_0c81f8ae;
  }
  else {
    iVar2 = FUN_0c689664((uint)(piVar3 + 4) & 0xfffffff0);
    uStack_34 = (uint)(piVar3 + 4) & 0xfffffff0 | 1;
    piStack_30 = piVar3;
    iStack_2c = iVar2;
LAB_0c81f8ae:
    iVar2 = func_0x0c4c8db0(iVar2,param_2,piVar3);
  }
  piVar6 = (int *)(param_1 + 0x28);
  piVar16 = (int *)*piVar6;
  *(undefined1 *)(iVar2 + (int)piVar3) = 0;
  piVar3 = piVar6;
  if (piVar16 != (int *)0x0) {
    bVar22 = (uStack_34 & 1) == 0;
    piVar15 = piStack_30;
    if (bVar22) {
      piVar15 = (int *)(uStack_34 >> 1 & 0x7f);
    }
    iVar2 = iStack_2c;
    if (bVar22) {
      iVar2 = (int)&uStack_34 + 1;
    }
LAB_0c81f74c:
    do {
      piVar6 = piVar16;
      if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
        piVar16 = (int *)piVar6[5];
        iVar7 = piVar6[6];
      }
      else {
        piVar16 = (int *)(uint)(*(byte *)(piVar6 + 4) >> 1);
        iVar7 = (int)piVar6 + 0x11;
      }
      piVar8 = piVar16;
      if (piVar15 <= piVar16) {
        piVar8 = piVar15;
      }
      iVar7 = FUN_0c130b48(iVar2,iVar7,piVar8);
      if (iVar7 == 0) {
        if (piVar16 <= piVar15) goto LAB_0c81f776;
      }
      else if (-1 < iVar7) {
LAB_0c81f776:
        if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
          piVar16 = (int *)piVar6[5];
          iVar7 = piVar6[6];
        }
        else {
          piVar16 = (int *)(uint)(*(byte *)(piVar6 + 4) >> 1);
          iVar7 = (int)piVar6 + 0x11;
        }
        piVar8 = piVar15;
        if (piVar16 <= piVar15) {
          piVar8 = piVar16;
        }
        uVar23 = FUN_0c130b48(iVar7,iVar2,piVar8);
        piVar8 = (int *)((ulonglong)uVar23 >> 0x20);
        if ((int)uVar23 == 0) {
          if (piVar15 <= piVar16) {
LAB_0c81f79e:
            if (*piVar3 != 0) {
              puVar19 = (uint *)(*piVar3 + 0x10);
              goto LAB_0c81f7b0;
            }
            break;
          }
        }
        else if (-1 < (int)uVar23) goto LAB_0c81f79e;
        if ((int *)piVar6[1] == (int *)0x0) {
          piVar3 = piVar6 + 1;
          break;
        }
        piVar16 = (int *)piVar6[1];
        piVar3 = piVar6 + 1;
        goto LAB_0c81f74c;
      }
      piVar16 = (int *)*piVar6;
      piVar3 = piVar6;
    } while ((int *)*piVar6 != (int *)0x0);
  }
  uVar23 = FUN_0c689664(0x28);
  piVar16 = piStack_30;
  piVar15 = (int *)uVar23;
  puVar19 = (uint *)(piVar15 + 4);
  piVar8 = (int *)((ulonglong)uVar23 >> 0x20);
  if (puVar19 != (uint *)0x0) {
    *puVar19 = uStack_34;
    piVar15[5] = (int)piStack_30;
    piVar15[6] = iStack_2c;
    uStack_34 = 0;
    piVar15[7] = 0;
    piVar15[8] = 0;
    piStack_30 = (int *)0x0;
    iStack_2c = 0;
    piVar15[9] = 0;
    piVar8 = piVar16;
  }
  piVar15[2] = (int)piVar6;
  *piVar15 = 0;
  piVar15[1] = 0;
  *piVar3 = (int)piVar15;
  piVar6 = piVar15;
  if (**(int **)(param_1 + 0x24) != 0) {
    *(int *)(param_1 + 0x24) = **(int **)(param_1 + 0x24);
    piVar6 = (int *)*piVar3;
  }
  piVar3 = *(int **)(param_1 + 0x28);
  bVar22 = piVar6 == piVar3;
  if (bVar22) {
    piVar15 = (int *)0x1;
  }
  uVar11 = SUB41(piVar15,0);
  if (!bVar22) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar11;
  if (!bVar22) {
    do {
      piVar16 = (int *)piVar6[2];
      if ((char)piVar16[3] != '\0') break;
      piVar15 = (int *)piVar16[2];
      piVar8 = (int *)*piVar15;
      if (piVar16 == piVar8) {
        piVar8 = (int *)piVar15[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar16 != piVar6) {
            piVar3 = (int *)piVar16[1];
            iVar2 = *piVar3;
            piVar16[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar16;
              piVar15 = (int *)piVar16[2];
            }
            piVar3[2] = (int)piVar15;
            piVar6 = (int *)*piVar15;
            if (piVar16 == piVar6) {
              *piVar15 = (int)piVar3;
            }
            if (piVar16 != piVar6) {
              piVar15[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar16;
            piVar16[2] = (int)piVar3;
            piVar15 = (int *)piVar3[2];
            piVar16 = piVar3;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          iVar7 = *piVar15;
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar2 = *(int *)(iVar7 + 4);
          *piVar15 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar15;
          }
          piVar8 = (int *)piVar15[2];
          *(int **)(iVar7 + 8) = piVar8;
          piVar3 = (int *)*piVar8;
          if (piVar15 == piVar3) {
            *piVar8 = iVar7;
          }
          if (piVar15 != piVar3) {
            piVar8[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar15;
          piVar15[2] = iVar7;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar16 == piVar6) {
          iVar2 = piVar6[1];
          *piVar16 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar16;
            piVar15 = (int *)piVar16[2];
          }
          piVar6[2] = (int)piVar15;
          piVar3 = (int *)*piVar15;
          if (piVar16 == piVar3) {
            *piVar15 = (int)piVar6;
          }
          if (piVar16 != piVar3) {
            piVar15[1] = (int)piVar6;
          }
          piVar6[1] = (int)piVar16;
          piVar16[2] = (int)piVar6;
          piVar15 = (int *)piVar6[2];
          piVar16 = piVar6;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        piVar3 = (int *)piVar15[1];
        *(undefined1 *)(piVar15 + 3) = 0;
        iVar2 = *piVar3;
        piVar15[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar15;
        }
        piVar8 = (int *)piVar15[2];
        piVar3[2] = (int)piVar8;
        piVar6 = (int *)*piVar8;
        if (piVar15 == piVar6) {
          *piVar8 = (int)piVar3;
        }
        if (piVar15 != piVar6) {
          piVar8[1] = (int)piVar3;
        }
        *piVar3 = (int)piVar15;
        piVar15[2] = (int)piVar3;
        break;
      }
      *(undefined1 *)(piVar16 + 3) = 1;
      *(bool *)(piVar15 + 3) = piVar3 == piVar15;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar6 = piVar15;
    } while (piVar3 != piVar15);
  }
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
LAB_0c81f7b0:
  uVar23 = common_settings_ecb(*(undefined4 *)(param_1 + 0x10),piVar8,param_3,param_4);
  puVar17 = (undefined8 *)puVar19[4];
  if (puVar17 < (undefined8 *)puVar19[5]) {
    if (puVar17 != (undefined8 *)0x0) {
      *puVar17 = uVar23;
    }
    puVar19[4] = (uint)(puVar17 + 1);
    goto LAB_0c81f878;
  }
  iVar2 = (int)puVar17 - puVar19[3];
  uVar12 = (iVar2 >> 3) + 1;
  if (0x1fffffff < uVar12) {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar9 = (int)puVar19[5] - puVar19[3];
  uVar14 = (int)uVar9 >> 3;
  if (uVar9 < 0x7ffffff1) {
    if (uVar14 * 2 < uVar12) {
      iVar7 = iVar2 + 8;
      goto LAB_0c81f7f6;
    }
    if ((uVar14 & 0x7fffffff) != 0) {
      iVar7 = uVar14 << 4;
      goto LAB_0c81f7f6;
    }
    iVar4 = 0;
    uVar12 = 0;
  }
  else {
    iVar7 = -8;
LAB_0c81f7f6:
    iVar4 = FUN_0c689664(iVar7);
    uVar12 = iVar4 + iVar7;
  }
  puVar17 = (undefined8 *)(iVar4 + iVar2);
  if (puVar17 != (undefined8 *)0x0) {
    *puVar17 = uVar23;
  }
  puVar5 = (undefined4 *)puVar19[3];
  puVar21 = (undefined4 *)puVar19[4];
  puVar20 = puVar17 + 1;
  puVar10 = puVar17;
  puVar1 = puVar21;
  if (puVar21 != puVar5) {
    do {
      puVar13 = puVar1;
      puVar1 = puVar13 + -2;
      uVar18 = puVar13[-1];
      *(undefined4 *)(puVar10 + -1) = *puVar1;
      *(undefined4 *)((int)puVar10 + -4) = uVar18;
      puVar10 = puVar10 + -1;
    } while (puVar5 != puVar1);
    puVar17 = (undefined8 *)((int)puVar17 + ~((int)puVar21 - (int)puVar13 & 0xfffffff8U ^ 7));
  }
  uVar14 = puVar19[5];
  puVar19[3] = (uint)puVar17;
  puVar19[4] = (uint)puVar20;
  puVar19[5] = uVar12;
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0c688864(puVar5,uVar14 - (int)puVar5);
  }
LAB_0c81f878:
  if (-1 < (int)(uStack_34 << 0x1f)) {
    return;
  }
  FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
  return;
}


