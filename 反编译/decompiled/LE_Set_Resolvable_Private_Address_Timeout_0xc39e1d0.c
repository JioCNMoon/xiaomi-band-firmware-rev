/* LE_Set_Resolvable_Private_Address_Timeout @ 0xc39e1d0 */

void LE_Set_Resolvable_Private_Address_Timeout(int *param_1,int *param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined1 uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar13;
  undefined4 unaff_r8;
  undefined4 uVar14;
  int *piVar15;
  int in_lr;
  bool bVar16;
  
  *param_1 = in_lr;
  param_1[1] = in_lr;
  *(int *)(in_lr + 4) = unaff_r6;
  *(int *)(unaff_r6 + 8) = in_lr;
  iVar4 = *(int *)(in_lr + 8);
  *(undefined1 *)(in_lr + 0xc) = 1;
  piVar15 = *(int **)(iVar4 + 4);
  *(undefined1 *)(iVar4 + 0xc) = 0;
  iVar11 = *piVar15;
  *(int *)(iVar4 + 4) = iVar11;
  if (iVar11 != 0) {
    *(int *)(iVar11 + 8) = iVar4;
  }
  piVar12 = *(int **)(iVar4 + 8);
  piVar15[2] = (int)piVar12;
  iVar11 = *piVar12;
  if (iVar11 == iVar4) {
    *piVar12 = (int)piVar15;
  }
  if (iVar11 != iVar4) {
    piVar12[1] = (int)piVar15;
  }
  *piVar15 = iVar4;
  *(int **)(iVar4 + 8) = piVar15;
  *(int *)(unaff_r5 + 0x18) = *(int *)(unaff_r5 + 0x18) + 1;
  piVar15 = piRam0c39df80;
  *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  iVar4 = *piVar15 + iRam0c39df78;
  piVar12 = *(int **)(unaff_r5 + 0x14);
  piVar3 = param_2;
  if (piVar12 != (int *)0x0) {
    bVar1 = *(byte *)(unaff_r4 + 2);
    bVar16 = bVar1 <= *(byte *)(piVar12 + 4);
    if (!bVar16 || *(byte *)(piVar12 + 4) == bVar1) goto code_r0x0c39df18;
    while (param_2 = piVar12, piVar2 = (int *)*param_2, piVar3 = param_2, piVar2 != (int *)0x0) {
      while (bVar16 = bVar1 <= *(byte *)(piVar2 + 4), piVar12 = piVar2,
            *(byte *)(piVar2 + 4) <= bVar1) {
code_r0x0c39df18:
        piVar3 = piVar12;
        if (bVar16) {
          if (*param_2 == 0) goto code_r0x0c39df26;
          piVar12 = (int *)(*param_2 + 0x10);
          goto code_r0x0c39e034;
        }
        piVar2 = (int *)piVar12[1];
        param_2 = piVar12 + 1;
        if (piVar2 == (int *)0x0) {
          param_2 = piVar12 + 1;
          goto code_r0x0c39df26;
        }
      }
    }
  }
code_r0x0c39df26:
  *unaff_r7 = param_2;
  unaff_r7[1] = piVar3;
  piVar3 = (int *)func_0x0c6896b8(0x18);
  puVar5 = (undefined4 *)*unaff_r7;
  iVar11 = unaff_r7[1];
  piVar12 = piVar3 + 4;
  if (piVar12 != (int *)0x0) {
    *(undefined1 *)(piVar3 + 4) = *(undefined1 *)(unaff_r4 + 2);
    piVar3[5] = 0;
  }
  piVar3[2] = iVar11;
  *piVar3 = 0;
  piVar3[1] = 0;
  *puVar5 = piVar3;
  iVar11 = **(int **)(unaff_r5 + 0x10);
  if (iVar11 != 0) {
    *(int *)(unaff_r5 + 0x10) = iVar11;
    piVar3 = (int *)*puVar5;
  }
  piVar2 = *(int **)(unaff_r5 + 0x14);
  bVar16 = piVar2 == piVar3;
  if (bVar16) {
    iVar11 = 1;
  }
  uVar9 = (undefined1)iVar11;
  if (!bVar16) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar3 + 3) = uVar9;
  if (!bVar16) {
    unaff_r7[1] = unaff_r8;
    do {
      piVar6 = (int *)piVar3[2];
      if ((char)piVar6[3] != '\0') break;
      piVar10 = (int *)piVar6[2];
      piVar7 = (int *)*piVar10;
      if (piVar6 == piVar7) {
        piVar7 = (int *)piVar10[1];
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar6 != piVar3) {
            piVar3 = (int *)piVar6[1];
            iVar11 = *piVar3;
            piVar6[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar6;
              piVar10 = (int *)piVar6[2];
            }
            piVar3[2] = (int)piVar10;
            piVar2 = (int *)*piVar10;
            if (piVar6 == piVar2) {
              *piVar10 = (int)piVar3;
            }
            if (piVar6 != piVar2) {
              piVar10[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar6;
            piVar6[2] = (int)piVar3;
            piVar10 = (int *)piVar3[2];
            piVar6 = piVar3;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar11 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar8 = *(int *)(iVar11 + 4);
          *piVar10 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar10;
          }
          piVar3 = (int *)piVar10[2];
          *(int **)(iVar11 + 8) = piVar3;
          piVar2 = (int *)*piVar3;
          if (piVar2 == piVar10) {
            *piVar3 = iVar11;
          }
          if (piVar2 != piVar10) {
            piVar3[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar10;
          piVar10[2] = iVar11;
          break;
        }
      }
      else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
        if ((int *)*piVar6 == piVar3) {
          iVar11 = piVar3[1];
          *piVar6 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar6;
            piVar10 = (int *)piVar6[2];
          }
          piVar3[2] = (int)piVar10;
          piVar2 = (int *)*piVar10;
          if (piVar6 == piVar2) {
            *piVar10 = (int)piVar3;
          }
          if (piVar6 != piVar2) {
            piVar10[1] = (int)piVar3;
          }
          piVar3[1] = (int)piVar6;
          piVar6[2] = (int)piVar3;
          piVar10 = (int *)piVar3[2];
          piVar6 = piVar3;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar3 = (int *)piVar10[1];
        *(undefined1 *)(piVar10 + 3) = 0;
        iVar11 = *piVar3;
        piVar10[1] = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar10;
        }
        puVar5 = (undefined4 *)piVar10[2];
        piVar3[2] = (int)puVar5;
        piVar2 = (int *)*puVar5;
        if (piVar2 == piVar10) {
          *puVar5 = piVar3;
        }
        if (piVar2 != piVar10) {
          puVar5[1] = piVar3;
        }
        *piVar3 = (int)piVar10;
        piVar10[2] = (int)piVar3;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar2 == piVar10;
      *(undefined1 *)(piVar7 + 3) = 1;
      piVar3 = piVar10;
    } while (piVar2 != piVar10);
  }
  *(int *)(unaff_r5 + 0x18) = *(int *)(unaff_r5 + 0x18) + 1;
code_r0x0c39e034:
  func_0x0c12a910(iVar4,399,uRam0c39e218,piVar12[1]);
  puVar5 = puRam0c39e220;
  *(undefined1 *)(puRam0c39e220 + 2) = *(undefined1 *)(unaff_r4 + 2);
  uVar13 = *unaff_r4;
  uVar14 = unaff_r4[1];
  *(undefined1 *)((int)puVar5 + 9) = *(undefined1 *)((int)unaff_r4 + 9);
  *puVar5 = uVar13;
  puVar5[1] = uVar14;
  func_0x0c2297f4();
  func_0x0c4c89d4((int)puVar5 + 10,0,400);
  *piVar15 = 0;
  return;
}

