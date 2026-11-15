// FUN_0c7a6dae @ 0xc7a6dae  (FUN_0c3a2658)

void FUN_0c7a6dae(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  int *piVar8;
  int *piVar9;
  int *unaff_r4;
  int *piVar10;
  uint unaff_r6;
  uint uVar11;
  int *unaff_r7;
  int *unaff_r9;
  int unaff_r10;
  byte bVar12;
  int iVar13;
  char in_ZR;
  bool bVar14;
  
  if (in_ZR != '\0') {
    param_3 = param_4;
  }
LAB_0c7a6db8:
  do {
    piVar2 = unaff_r4;
    if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
      uVar11 = piVar2[5];
      iVar4 = piVar2[6];
    }
    else {
      uVar11 = (uint)(*(byte *)(piVar2 + 4) >> 1);
      iVar4 = (int)piVar2 + 0x11;
    }
    iVar4 = func_0x0c130b48(param_3,iVar4);
    if (iVar4 == 0) {
      if (uVar11 <= unaff_r6) goto LAB_0c7a6de2;
    }
    else if (-1 < iVar4) {
LAB_0c7a6de2:
      if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
        uVar11 = piVar2[5];
        iVar4 = piVar2[6];
      }
      else {
        uVar11 = (uint)(*(byte *)(piVar2 + 4) >> 1);
        iVar4 = (int)piVar2 + 0x11;
      }
      iVar4 = func_0x0c130b48(iVar4,param_3);
      if (iVar4 == 0) {
        if (unaff_r6 <= uVar11) {
LAB_0c7a6e0a:
          iVar13 = *unaff_r7;
          iVar4 = unaff_r7[1];
          if (*unaff_r9 == 0) goto LAB_0c7a6e82;
          *(int *)(*unaff_r9 + 0x1c) = iVar4;
          if (iVar13 == 0) {
            return;
          }
          goto LAB_0c7a6f84;
        }
      }
      else if (-1 < iVar4) goto LAB_0c7a6e0a;
      if ((int *)piVar2[1] == (int *)0x0) {
        iVar4 = unaff_r7[1];
        unaff_r9 = piVar2 + 1;
        goto LAB_0c7a6e82;
      }
      unaff_r4 = (int *)piVar2[1];
      unaff_r9 = piVar2 + 1;
      goto LAB_0c7a6db8;
    }
    unaff_r4 = (int *)*piVar2;
    unaff_r9 = piVar2;
  } while ((int *)*piVar2 != (int *)0x0);
  iVar4 = unaff_r7[1];
LAB_0c7a6e82:
  piVar1 = (int *)func_0x0c689664(0x20);
  if (piVar1 + 4 == (int *)0x0) {
    bVar12 = *(byte *)(unaff_r7 + 3) & 1;
  }
  else {
    bVar12 = 0;
    iVar13 = unaff_r7[4];
    iVar6 = unaff_r7[5];
    piVar1[4] = unaff_r7[3];
    piVar1[5] = iVar13;
    piVar1[6] = iVar6;
    unaff_r7[3] = 0;
    unaff_r7[4] = 0;
    unaff_r7[5] = 0;
    piVar1[7] = 0;
  }
  piVar1[2] = (int)piVar2;
  *piVar1 = 0;
  piVar1[1] = 0;
  *unaff_r9 = (int)piVar1;
  piVar2 = piVar1;
  if (**(int **)(unaff_r10 + 0x2c) != 0) {
    *(int *)(unaff_r10 + 0x2c) = **(int **)(unaff_r10 + 0x2c);
    piVar2 = (int *)*unaff_r9;
  }
  piVar10 = *(int **)(unaff_r10 + 0x30);
  bVar14 = piVar2 == piVar10;
  piVar8 = piVar1;
  if (bVar14) {
    piVar8 = (int *)0x1;
  }
  uVar7 = SUB41(piVar8,0);
  if (!bVar14) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar7;
  if (!bVar14) {
    do {
      piVar8 = (int *)piVar2[2];
      if ((char)piVar8[3] != '\0') break;
      piVar9 = (int *)piVar8[2];
      piVar5 = (int *)*piVar9;
      if (piVar8 == piVar5) {
        piVar5 = (int *)piVar9[1];
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar8 != piVar2) {
            piVar2 = (int *)piVar8[1];
            iVar13 = *piVar2;
            piVar8[1] = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar8;
              piVar9 = (int *)piVar8[2];
            }
            piVar2[2] = (int)piVar9;
            piVar10 = (int *)*piVar9;
            if (piVar8 == piVar10) {
              *piVar9 = (int)piVar2;
            }
            if (piVar8 != piVar10) {
              piVar9[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar8;
            piVar8[2] = (int)piVar2;
            piVar9 = (int *)piVar2[2];
            piVar8 = piVar2;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          iVar6 = *piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar13 = *(int *)(iVar6 + 4);
          *piVar9 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar9;
          }
          piVar2 = (int *)piVar9[2];
          *(int **)(iVar6 + 8) = piVar2;
          piVar8 = (int *)*piVar2;
          if (piVar9 == piVar8) {
            *piVar2 = iVar6;
          }
          if (piVar9 != piVar8) {
            piVar2[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar9;
          piVar9[2] = iVar6;
          break;
        }
      }
      else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
        if ((int *)*piVar8 == piVar2) {
          iVar13 = piVar2[1];
          *piVar8 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar8;
            piVar9 = (int *)piVar8[2];
          }
          piVar2[2] = (int)piVar9;
          piVar10 = (int *)*piVar9;
          if (piVar8 == piVar10) {
            *piVar9 = (int)piVar2;
          }
          if (piVar8 != piVar10) {
            piVar9[1] = (int)piVar2;
          }
          piVar2[1] = (int)piVar8;
          piVar8[2] = (int)piVar2;
          piVar9 = (int *)piVar2[2];
          piVar8 = piVar2;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar2 = (int *)piVar9[1];
        *(undefined1 *)(piVar9 + 3) = 0;
        iVar13 = *piVar2;
        piVar9[1] = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar9;
        }
        puVar3 = (undefined4 *)piVar9[2];
        piVar2[2] = (int)puVar3;
        piVar8 = (int *)*puVar3;
        if (piVar8 == piVar9) {
          *puVar3 = piVar2;
        }
        if (piVar8 != piVar9) {
          puVar3[1] = piVar2;
        }
        *piVar2 = (int)piVar9;
        piVar9[2] = (int)piVar2;
        break;
      }
      *(undefined1 *)(piVar8 + 3) = 1;
      *(bool *)(piVar9 + 3) = piVar10 == piVar9;
      *(undefined1 *)(piVar5 + 3) = 1;
      piVar2 = piVar9;
    } while (piVar10 != piVar9);
  }
  *(int *)(unaff_r10 + 0x34) = *(int *)(unaff_r10 + 0x34) + 1;
  piVar1[7] = iVar4;
  if (bVar12 == 0) {
    return;
  }
LAB_0c7a6f84:
  func_0x0c688864(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
  return;
}


