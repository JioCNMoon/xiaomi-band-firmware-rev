// FUN_0c4d0854 @ 0xc4d0854  (thumb)

int * FUN_0c4d0854(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 uVar11;
  int *piVar12;
  int *piVar13;
  byte *pbVar14;
  uint uVar15;
  uint *puVar16;
  bool bVar17;
  undefined8 uVar18;
  
  iVar1 = FUN_0c529444();
  uVar18 = FUN_0c4c1728(param_1,uRam20103f00);
  uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
  FUN_0c4c19c0(param_1,uVar4,(int)uVar18,uVar4,param_3,param_4);
  piVar13 = (int *)(iVar1 + 0xb4);
  piVar12 = piVar13;
  if ((int *)*piVar13 != (int *)0x0) {
    uVar6 = *param_2;
    piVar2 = (int *)*piVar13;
LAB_0c4d08a8:
    do {
      piVar13 = piVar2;
      if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
        uVar15 = piVar13[5];
        iVar5 = piVar13[6];
      }
      else {
        iVar5 = (int)piVar13 + 0x11;
        uVar15 = (uint)(*(byte *)(piVar13 + 4) >> 1);
      }
      pbVar14 = (byte *)((int)param_2 + 1);
      uVar10 = ((uint)(byte)uVar6 << 0x18) >> 0x19;
      if (((byte)uVar6 & 1) != 0) {
        pbVar14 = (byte *)param_2[2];
        uVar10 = param_2[1];
      }
      uVar8 = uVar15;
      if (uVar10 <= uVar15) {
        uVar8 = uVar10;
      }
      iVar5 = FUN_0ca4ed90(pbVar14,iVar5,uVar8);
      if (iVar5 == 0) {
        if (uVar15 <= uVar10) goto LAB_0c4d08dc;
      }
      else if (-1 < iVar5) {
LAB_0c4d08dc:
        if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
          uVar15 = piVar13[5];
          iVar5 = piVar13[6];
        }
        else {
          uVar15 = (uint)(*(byte *)(piVar13 + 4) >> 1);
          iVar5 = (int)piVar13 + 0x11;
        }
        uVar8 = uVar10;
        if (uVar15 <= uVar10) {
          uVar8 = uVar15;
        }
        piVar2 = (int *)FUN_0ca4ed90(iVar5,pbVar14,uVar8);
        if (piVar2 == (int *)0x0) {
          if (uVar10 <= uVar15) {
LAB_0c4d0904:
            if (*piVar12 != 0) {
              puVar16 = (uint *)(*piVar12 + 0x10);
              goto LAB_0c4d0912;
            }
            break;
          }
        }
        else if (-1 < (int)piVar2) goto LAB_0c4d0904;
        if ((int *)piVar13[1] == (int *)0x0) {
          piVar12 = piVar13 + 1;
          break;
        }
        piVar2 = (int *)piVar13[1];
        piVar12 = piVar13 + 1;
        goto LAB_0c4d08a8;
      }
      piVar2 = (int *)*piVar13;
      piVar12 = piVar13;
    } while ((int *)*piVar13 != (int *)0x0);
  }
  piVar3 = (int *)FUN_0c9c1e5c(0x28);
  puVar16 = (uint *)(piVar3 + 4);
  if (puVar16 != (uint *)0x0) {
    iVar5 = (uint)(byte)*param_2 << 0x1f;
    if (iVar5 < 0) {
      uVar15 = param_2[1];
      uVar6 = param_2[2];
      if (uVar15 < 0xb) {
        *(char *)puVar16 = (char)(uVar15 << 1);
        iVar5 = (int)piVar3 + 0x11;
      }
      else {
        if (0xffffffef < uVar15) {
          FUN_0ca47fd4();
          FUN_0ca4ef40(6,0,0x2cc20878,0x2cc20868,0x415);
          piVar13 = (int *)FUN_0c4c1a10(0x10,uRam20103f00,iVar5,piVar3,uRam20103f00);
          if ((*piVar13 != 0) && (iVar1 = *(int *)(*piVar13 + 4), iVar1 != 0)) {
            piVar13 = *(int **)(iVar1 + 4);
            if (-1 < (int)piVar13) {
              return piVar13;
            }
            uVar18 = FUN_0ca9d318();
            piVar13 = (int *)uVar18;
            uVar6 = (uint)((ulonglong)uVar18 >> 0x20) & 0x7fffffff;
            if (0x7fefffff < uVar6 && (uint)(piVar13 == (int *)0x0) <= 0x7ff00000 - uVar6) {
              piVar13 = (int *)0x0;
            }
            return piVar13;
          }
          FUN_0ca4ef40(4,0,0x2cc208a4,0x2cc20898,0xd2);
          return (int *)0x0;
        }
        uVar10 = uVar15 + 0x10 & 0xfffffff0;
        iVar5 = FUN_0c9c1e5c(uVar10);
        *puVar16 = uVar10 | 1;
        piVar3[5] = uVar15;
        piVar3[6] = iVar5;
      }
      func_0x0c595c58(iVar5,uVar6,uVar15 + 1);
    }
    else {
      uVar6 = param_2[1];
      uVar15 = param_2[2];
      *puVar16 = *param_2;
      piVar3[5] = uVar6;
      piVar3[6] = uVar15;
    }
    piVar3[8] = 0;
    piVar3[9] = 0;
  }
  *piVar3 = 0;
  piVar3[1] = 0;
  piVar3[2] = (int)piVar13;
  *piVar12 = (int)piVar3;
  piVar2 = piVar3;
  if (**(int **)(iVar1 + 0xb0) != 0) {
    *(int *)(iVar1 + 0xb0) = **(int **)(iVar1 + 0xb0);
    piVar2 = (int *)*piVar12;
  }
  piVar13 = *(int **)(iVar1 + 0xb4);
  bVar17 = piVar13 == piVar2;
  if (bVar17) {
    piVar3 = (int *)0x1;
  }
  uVar11 = SUB41(piVar3,0);
  if (!bVar17) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar11;
  piVar12 = piVar2;
  if (!bVar17) {
    do {
      piVar2 = piVar12;
      piVar3 = (int *)piVar2[2];
      if ((char)piVar3[3] != '\0') break;
      piVar12 = (int *)piVar3[2];
      piVar7 = (int *)*piVar12;
      if (piVar3 == piVar7) {
        piVar7 = (int *)piVar12[1];
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar3 != piVar2) {
            piVar13 = (int *)piVar3[1];
            iVar5 = *piVar13;
            piVar3[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar3;
              piVar12 = (int *)piVar3[2];
            }
            piVar13[2] = (int)piVar12;
            piVar2 = (int *)*piVar12;
            if (piVar3 == piVar2) {
              *piVar12 = (int)piVar13;
            }
            if (piVar3 != piVar2) {
              piVar12[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar3;
            piVar3[2] = (int)piVar13;
            piVar12 = (int *)piVar13[2];
            piVar3 = piVar13;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          iVar9 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar5 = *(int *)(iVar9 + 4);
          *piVar12 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar12;
          }
          piVar2 = (int *)piVar12[2];
          *(int **)(iVar9 + 8) = piVar2;
          piVar13 = (int *)*piVar2;
          if (piVar12 == piVar13) {
            *piVar2 = iVar9;
          }
          if (piVar12 != piVar13) {
            piVar2[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar12;
          piVar12[2] = iVar9;
          break;
        }
      }
      else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
        if ((int *)*piVar3 == piVar2) {
          iVar5 = piVar2[1];
          *piVar3 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar3;
            piVar12 = (int *)piVar3[2];
          }
          piVar2[2] = (int)piVar12;
          piVar13 = (int *)*piVar12;
          if (piVar3 == piVar13) {
            *piVar12 = (int)piVar2;
          }
          if (piVar3 != piVar13) {
            piVar12[1] = (int)piVar2;
          }
          piVar2[1] = (int)piVar3;
          piVar3[2] = (int)piVar2;
          piVar12 = (int *)piVar2[2];
          piVar3 = piVar2;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar13 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar5 = *piVar13;
        piVar12[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar12;
        }
        piVar2 = (int *)piVar12[2];
        piVar13[2] = (int)piVar2;
        piVar3 = (int *)*piVar2;
        if (piVar12 == piVar3) {
          *piVar2 = (int)piVar13;
        }
        if (piVar12 != piVar3) {
          piVar2[1] = (int)piVar13;
        }
        *piVar13 = (int)piVar12;
        piVar12[2] = (int)piVar13;
        break;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar13 == piVar12;
      *(undefined1 *)(piVar7 + 3) = 1;
    } while (piVar13 != piVar12);
  }
  *(int *)(iVar1 + 0xb8) = *(int *)(iVar1 + 0xb8) + 1;
LAB_0c4d0912:
  *(undefined8 *)(puVar16 + 4) = uVar18;
  return piVar2;
}


