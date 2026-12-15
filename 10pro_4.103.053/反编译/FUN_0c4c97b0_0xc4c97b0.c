// FUN_0c4c97b0 @ 0xc4c97b0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4c97b0(int param_1,uint *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined1 uVar13;
  int *piVar14;
  byte *pbVar15;
  int *piVar16;
  uint uVar17;
  uint *puVar18;
  int *piVar19;
  bool bVar20;
  
  if (param_3 == 0) {
    return;
  }
  piVar19 = (int *)(param_1 + 0x15c);
  piVar16 = piVar19;
  if (*(int **)(param_1 + 0x15c) != (int *)0x0) {
    uVar10 = *param_2;
    piVar4 = *(int **)(param_1 + 0x15c);
LAB_0c4c97ea:
    do {
      piVar19 = piVar4;
      if ((int)((uint)*(byte *)(piVar19 + 4) << 0x1f) < 0) {
        uVar17 = piVar19[5];
        iVar7 = piVar19[6];
      }
      else {
        iVar7 = (int)piVar19 + 0x11;
        uVar17 = (uint)(*(byte *)(piVar19 + 4) >> 1);
      }
      pbVar15 = (byte *)((int)param_2 + 1);
      uVar12 = ((uint)(byte)uVar10 << 0x18) >> 0x19;
      if (((byte)uVar10 & 1) != 0) {
        pbVar15 = (byte *)param_2[2];
        uVar12 = param_2[1];
      }
      uVar9 = uVar17;
      if (uVar12 <= uVar17) {
        uVar9 = uVar12;
      }
      iVar7 = FUN_0ca4ed90(pbVar15,iVar7,uVar9);
      if (iVar7 == 0) {
        if (uVar17 <= uVar12) goto LAB_0c4c981e;
      }
      else if (-1 < iVar7) {
LAB_0c4c981e:
        if ((int)((uint)*(byte *)(piVar19 + 4) << 0x1f) < 0) {
          uVar17 = piVar19[5];
          iVar7 = piVar19[6];
        }
        else {
          uVar17 = (uint)(*(byte *)(piVar19 + 4) >> 1);
          iVar7 = (int)piVar19 + 0x11;
        }
        uVar9 = uVar12;
        if (uVar17 <= uVar12) {
          uVar9 = uVar17;
        }
        iVar7 = FUN_0ca4ed90(iVar7,pbVar15,uVar9);
        if (iVar7 == 0) {
          if (uVar12 <= uVar17) {
LAB_0c4c9846:
            if (*piVar16 != 0) {
              puVar18 = (uint *)(*piVar16 + 0x10);
              goto LAB_0c4c9856;
            }
            break;
          }
        }
        else if (-1 < iVar7) goto LAB_0c4c9846;
        if ((int *)piVar19[1] == (int *)0x0) {
          piVar16 = piVar19 + 1;
          break;
        }
        piVar4 = (int *)piVar19[1];
        piVar16 = piVar19 + 1;
        goto LAB_0c4c97ea;
      }
      piVar4 = (int *)*piVar19;
      piVar16 = piVar19;
    } while ((int *)*piVar19 != (int *)0x0);
  }
  piVar4 = (int *)FUN_0c9c1e5c(0x20);
  puVar18 = (uint *)(piVar4 + 4);
  if (puVar18 != (uint *)0x0) {
    if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
      uVar17 = param_2[1];
      uVar10 = param_2[2];
      if (uVar17 < 0xb) {
        *(char *)puVar18 = (char)(uVar17 << 1);
        iVar7 = (int)piVar4 + 0x11;
      }
      else {
        if (0xffffffef < uVar17) {
          FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar12 = uVar17 + 0x10 & 0xfffffff0;
        iVar7 = FUN_0c9c1e5c(uVar12);
        piVar4[6] = iVar7;
        *puVar18 = uVar12 | 1;
        piVar4[5] = uVar17;
      }
      func_0x0c595c58(iVar7,uVar10,uVar17 + 1);
    }
    else {
      uVar10 = param_2[1];
      uVar17 = param_2[2];
      *puVar18 = *param_2;
      piVar4[5] = uVar10;
      piVar4[6] = uVar17;
    }
    piVar4[7] = 0;
  }
  piVar4[2] = (int)piVar19;
  *piVar4 = 0;
  piVar4[1] = 0;
  *piVar16 = (int)piVar4;
  piVar19 = piVar4;
  if (**(int **)(param_1 + 0x158) != 0) {
    *(int *)(param_1 + 0x158) = **(int **)(param_1 + 0x158);
    piVar19 = (int *)*piVar16;
  }
  piVar16 = *(int **)(param_1 + 0x15c);
  bVar20 = piVar16 == piVar19;
  if (bVar20) {
    piVar4 = (int *)0x1;
  }
  uVar13 = SUB41(piVar4,0);
  if (!bVar20) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar19 + 3) = uVar13;
  if (!bVar20) {
    do {
      piVar4 = (int *)piVar19[2];
      if ((char)piVar4[3] != '\0') break;
      piVar14 = (int *)piVar4[2];
      piVar8 = (int *)*piVar14;
      if (piVar4 == piVar8) {
        piVar8 = (int *)piVar14[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar4 != piVar19) {
            piVar16 = (int *)piVar4[1];
            iVar7 = *piVar16;
            piVar4[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar4;
              piVar14 = (int *)piVar4[2];
            }
            piVar16[2] = (int)piVar14;
            piVar19 = (int *)*piVar14;
            if (piVar4 == piVar19) {
              *piVar14 = (int)piVar16;
            }
            if (piVar4 != piVar19) {
              piVar14[1] = (int)piVar16;
            }
            *piVar16 = (int)piVar4;
            piVar4[2] = (int)piVar16;
            piVar14 = (int *)piVar16[2];
            piVar4 = piVar16;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar11 = *piVar14;
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar7 = *(int *)(iVar11 + 4);
          *piVar14 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar14;
          }
          piVar16 = (int *)piVar14[2];
          *(int **)(iVar11 + 8) = piVar16;
          piVar19 = (int *)*piVar16;
          if (piVar19 == piVar14) {
            *piVar16 = iVar11;
          }
          if (piVar19 != piVar14) {
            piVar16[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar14;
          piVar14[2] = iVar11;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar4 == piVar19) {
          iVar7 = piVar19[1];
          *piVar4 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar4;
            piVar14 = (int *)piVar4[2];
          }
          piVar19[2] = (int)piVar14;
          piVar16 = (int *)*piVar14;
          if (piVar4 == piVar16) {
            *piVar14 = (int)piVar19;
          }
          if (piVar4 != piVar16) {
            piVar14[1] = (int)piVar19;
          }
          piVar19[1] = (int)piVar4;
          piVar4[2] = (int)piVar19;
          piVar14 = (int *)piVar19[2];
          piVar4 = piVar19;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar16 = (int *)piVar14[1];
        *(undefined1 *)(piVar14 + 3) = 0;
        iVar7 = *piVar16;
        piVar14[1] = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar14;
        }
        puVar6 = (undefined4 *)piVar14[2];
        piVar16[2] = (int)puVar6;
        piVar19 = (int *)*puVar6;
        if (piVar19 == piVar14) {
          *puVar6 = piVar16;
        }
        if (piVar19 != piVar14) {
          puVar6[1] = piVar16;
        }
        *piVar16 = (int)piVar14;
        piVar14[2] = (int)piVar16;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar14 + 3) = piVar16 == piVar14;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar19 = piVar14;
    } while (piVar16 != piVar14);
  }
  *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + 1;
LAB_0c4c9856:
  puVar18[3] = param_3;
  bVar1 = *(byte *)(param_3 + 0x54);
  bVar2 = (byte)*param_2;
  if ((bVar1 & 1) == 0) {
    uVar10 = (uint)(bVar1 >> 1);
    if ((int)((uint)bVar2 << 0x1f) < 0) goto LAB_0c4c9910;
    if (uVar10 != bVar2 >> 1) goto LAB_0c4c9874;
    pbVar15 = (byte *)((int)param_2 + 1);
LAB_0c4c98f0:
    if (uVar10 != 0) {
      pbVar3 = (byte *)(param_3 + 0x54);
      pbVar15 = pbVar15 + -1;
      do {
        pbVar3 = pbVar3 + 1;
        pbVar15 = pbVar15 + 1;
        if (*pbVar3 != *pbVar15) goto LAB_0c4c9874;
      } while (param_3 + (uVar10 - (int)pbVar3) + 0x54 != 0);
    }
    goto LAB_0c4c987c;
  }
  uVar10 = *(uint *)(param_3 + 0x58);
  if ((int)((uint)bVar2 << 0x1f) < 0) {
LAB_0c4c9910:
    if (param_2[1] == uVar10) {
      pbVar15 = (byte *)param_2[2];
      if ((bVar1 & 1) == 0) goto LAB_0c4c98f0;
      uVar5 = *(undefined4 *)(param_3 + 0x5c);
      goto LAB_0c4c9924;
    }
  }
  else if (uVar10 == bVar2 >> 1) {
    uVar5 = *(undefined4 *)(param_3 + 0x5c);
    pbVar15 = (byte *)((int)param_2 + 1);
LAB_0c4c9924:
    iVar7 = FUN_0ca4ed90(uVar5,pbVar15);
    if (iVar7 == 0) goto LAB_0c4c987c;
  }
LAB_0c4c9874:
  *(uint *)(param_3 + 0x34) = *(uint *)(param_3 + 0x34) | 0x1000;
LAB_0c4c987c:
  FUN_0c9c2ef4(param_3 + 0x54,param_2);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    pbVar15 = (byte *)param_2[2];
  }
  else {
    pbVar15 = (byte *)((int)param_2 + 1);
  }
  FUN_0ca4ef40(6,0,0x2cc1f900,0x2cc1f8ec,0x10a,pbVar15);
  return;
}


