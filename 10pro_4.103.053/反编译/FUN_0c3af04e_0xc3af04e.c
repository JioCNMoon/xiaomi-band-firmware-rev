// FUN_0c3af04e @ 0xc3af04e  (thumb)

void FUN_0c3af04e(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  int in_r3;
  int *piVar9;
  int *piVar10;
  int unaff_r4;
  int *piVar11;
  int *piVar12;
  uint unaff_r5;
  uint uVar13;
  uint *unaff_r7;
  int unaff_r10;
  byte bVar14;
  uint uVar15;
  bool bVar16;
  
  *(undefined1 *)(in_r3 + unaff_r4) = 0;
  piVar1 = (int *)(unaff_r10 + 0x30);
  piVar11 = (int *)*piVar1;
  piVar9 = piVar1;
  if (piVar11 != (int *)0x0) {
    bVar14 = (byte)unaff_r7[3];
    bVar16 = (bVar14 & 1) == 0;
    uVar5 = unaff_r7[5];
    uVar15 = unaff_r7[4];
    if (bVar16) {
      uVar15 = (uint)(bVar14 >> 1);
    }
    *unaff_r7 = bVar14 & 1;
    unaff_r7[1] = unaff_r5;
    if (bVar16) {
      uVar5 = (int)unaff_r7 + 0xd;
    }
LAB_0c3af080:
    do {
      piVar1 = piVar11;
      if ((int)((uint)*(byte *)(piVar1 + 4) << 0x1f) < 0) {
        uVar13 = piVar1[5];
        iVar3 = piVar1[6];
      }
      else {
        uVar13 = (uint)(*(byte *)(piVar1 + 4) >> 1);
        iVar3 = (int)piVar1 + 0x11;
      }
      uVar6 = uVar13;
      if (uVar15 <= uVar13) {
        uVar6 = uVar15;
      }
      iVar3 = FUN_0ca4ed90(uVar5,iVar3,uVar6);
      if (iVar3 == 0) {
        if (uVar13 <= uVar15) goto LAB_0c3af0aa;
      }
      else if (-1 < iVar3) {
LAB_0c3af0aa:
        if ((int)((uint)*(byte *)(piVar1 + 4) << 0x1f) < 0) {
          uVar13 = piVar1[5];
          iVar3 = piVar1[6];
        }
        else {
          uVar13 = (uint)(*(byte *)(piVar1 + 4) >> 1);
          iVar3 = (int)piVar1 + 0x11;
        }
        uVar6 = uVar15;
        if (uVar13 <= uVar15) {
          uVar6 = uVar13;
        }
        iVar3 = FUN_0ca4ed90(iVar3,uVar5,uVar6);
        if (iVar3 == 0) {
          if (uVar15 <= uVar13) {
LAB_0c3af0d2:
            uVar15 = *unaff_r7;
            unaff_r5 = unaff_r7[1];
            if (*piVar9 == 0) goto LAB_0c3af14a;
            *(uint *)(*piVar9 + 0x1c) = unaff_r5;
            if (uVar15 == 0) {
              return;
            }
            goto LAB_0c3af24c;
          }
        }
        else if (-1 < iVar3) goto LAB_0c3af0d2;
        if ((int *)piVar1[1] == (int *)0x0) {
          unaff_r5 = unaff_r7[1];
          piVar9 = piVar1 + 1;
          goto LAB_0c3af14a;
        }
        piVar11 = (int *)piVar1[1];
        piVar9 = piVar1 + 1;
        goto LAB_0c3af080;
      }
      piVar11 = (int *)*piVar1;
      piVar9 = piVar1;
    } while ((int *)*piVar1 != (int *)0x0);
    unaff_r5 = unaff_r7[1];
  }
LAB_0c3af14a:
  piVar11 = (int *)FUN_0c9c1e5c(0x20);
  if ((uint *)(piVar11 + 4) == (uint *)0x0) {
    bVar14 = (byte)unaff_r7[3] & 1;
  }
  else {
    bVar14 = 0;
    uVar15 = unaff_r7[4];
    uVar5 = unaff_r7[5];
    piVar11[4] = unaff_r7[3];
    piVar11[5] = uVar15;
    piVar11[6] = uVar5;
    unaff_r7[3] = 0;
    unaff_r7[4] = 0;
    unaff_r7[5] = 0;
    piVar11[7] = 0;
  }
  piVar11[2] = (int)piVar1;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar9 = (int)piVar11;
  piVar1 = piVar11;
  if (**(int **)(unaff_r10 + 0x2c) != 0) {
    *(int *)(unaff_r10 + 0x2c) = **(int **)(unaff_r10 + 0x2c);
    piVar1 = (int *)*piVar9;
  }
  piVar12 = *(int **)(unaff_r10 + 0x30);
  bVar16 = piVar1 == piVar12;
  piVar9 = piVar11;
  if (bVar16) {
    piVar9 = (int *)0x1;
  }
  uVar8 = SUB41(piVar9,0);
  if (!bVar16) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar1 + 3) = uVar8;
  if (!bVar16) {
    do {
      piVar9 = (int *)piVar1[2];
      if ((char)piVar9[3] != '\0') break;
      piVar10 = (int *)piVar9[2];
      piVar4 = (int *)*piVar10;
      if (piVar9 == piVar4) {
        piVar4 = (int *)piVar10[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar9 != piVar1) {
            piVar1 = (int *)piVar9[1];
            iVar3 = *piVar1;
            piVar9[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar9;
              piVar10 = (int *)piVar9[2];
            }
            piVar1[2] = (int)piVar10;
            piVar12 = (int *)*piVar10;
            if (piVar9 == piVar12) {
              *piVar10 = (int)piVar1;
            }
            if (piVar9 != piVar12) {
              piVar10[1] = (int)piVar1;
            }
            *piVar1 = (int)piVar9;
            piVar9[2] = (int)piVar1;
            piVar10 = (int *)piVar1[2];
            piVar9 = piVar1;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          iVar7 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar3 = *(int *)(iVar7 + 4);
          *piVar10 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar10;
          }
          piVar1 = (int *)piVar10[2];
          *(int **)(iVar7 + 8) = piVar1;
          piVar9 = (int *)*piVar1;
          if (piVar10 == piVar9) {
            *piVar1 = iVar7;
          }
          if (piVar10 != piVar9) {
            piVar1[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar10;
          piVar10[2] = iVar7;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar9 == piVar1) {
          iVar3 = piVar1[1];
          *piVar9 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar9;
            piVar10 = (int *)piVar9[2];
          }
          piVar1[2] = (int)piVar10;
          piVar12 = (int *)*piVar10;
          if (piVar9 == piVar12) {
            *piVar10 = (int)piVar1;
          }
          if (piVar9 != piVar12) {
            piVar10[1] = (int)piVar1;
          }
          piVar1[1] = (int)piVar9;
          piVar9[2] = (int)piVar1;
          piVar10 = (int *)piVar1[2];
          piVar9 = piVar1;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar1 = (int *)piVar10[1];
        *(undefined1 *)(piVar10 + 3) = 0;
        iVar3 = *piVar1;
        piVar10[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar10;
        }
        puVar2 = (undefined4 *)piVar10[2];
        piVar1[2] = (int)puVar2;
        piVar9 = (int *)*puVar2;
        if (piVar9 == piVar10) {
          *puVar2 = piVar1;
        }
        if (piVar9 != piVar10) {
          puVar2[1] = piVar1;
        }
        *piVar1 = (int)piVar10;
        piVar10[2] = (int)piVar1;
        break;
      }
      *(undefined1 *)(piVar9 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar12 == piVar10;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar1 = piVar10;
    } while (piVar12 != piVar10);
  }
  *(int *)(unaff_r10 + 0x34) = *(int *)(unaff_r10 + 0x34) + 1;
  piVar11[7] = unaff_r5;
  if (bVar14 == 0) {
    return;
  }
LAB_0c3af24c:
  unaff_r7[0xf] = unaff_r7[0xf];
  unaff_r7[0xe] = unaff_r7[10];
  FUN_0c9c1e9c(unaff_r7[5],unaff_r7[3] & 0xfffffffe);
  return;
}


