// FUN_0c3b7228 @ 0xc3b7228  (thumb)

undefined4 FUN_0c3b7228(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *unaff_r4;
  uint unaff_r5;
  uint *unaff_r6;
  int *unaff_r8;
  int *unaff_r9;
  bool bVar11;
  bool bVar12;
  undefined4 in_cr14;
  undefined4 in_cr15;
  
  coprocessor_function(0xe,0xe,7,in_cr14,in_cr15,in_cr14);
  bVar12 = (int *)0xb6 < unaff_r4;
  bVar11 = false;
  while (bVar12 && !bVar11) {
    piVar3 = (int *)unaff_r4[1];
    unaff_r9 = unaff_r4 + 1;
    if ((int *)unaff_r4[1] == (int *)0x0) {
      unaff_r9 = unaff_r4 + 1;
      goto LAB_0c3b7136;
    }
    while( true ) {
      unaff_r4 = piVar3;
      bVar12 = (uint)unaff_r4[4] <= unaff_r5;
      bVar11 = unaff_r5 == unaff_r4[4];
      if (bVar12) break;
      piVar3 = (int *)*unaff_r4;
      unaff_r9 = unaff_r4;
      if ((int *)*unaff_r4 == (int *)0x0) goto LAB_0c3b7136;
    }
  }
  if (*unaff_r9 == 0) {
LAB_0c3b7136:
    puVar2 = (undefined4 *)FUN_0c689664(0x14,&UNK_0c3b75d8);
    puVar2[2] = unaff_r4;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[4] = unaff_r5;
    *unaff_r9 = (int)puVar2;
    iVar8 = *(int *)*unaff_r8;
    if (iVar8 != 0) {
      *unaff_r8 = iVar8;
    }
    piVar3 = (int *)*unaff_r9;
    piVar10 = (int *)unaff_r8[1];
    bVar11 = piVar10 == piVar3;
    if (bVar11) {
      iVar8 = 1;
    }
    uVar7 = (undefined1)iVar8;
    if (!bVar11) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar3 + 3) = uVar7;
    if (!bVar11) {
      do {
        piVar5 = (int *)piVar3[2];
        if ((char)piVar5[3] != '\0') break;
        piVar9 = (int *)piVar5[2];
        piVar4 = (int *)*piVar9;
        if (piVar5 == piVar4) {
          piVar4 = (int *)piVar9[1];
          if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
            piVar10 = (int *)*piVar5;
            if (piVar3 != (int *)*piVar5) {
              piVar3 = (int *)piVar5[1];
              iVar8 = *piVar3;
              piVar5[1] = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar5;
                piVar9 = (int *)piVar5[2];
              }
              piVar3[2] = (int)piVar9;
              piVar10 = (int *)*piVar9;
              if (piVar5 == piVar10) {
                *piVar9 = (int)piVar3;
              }
              if (piVar5 != piVar10) {
                piVar9[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar5;
              piVar5[2] = (int)piVar3;
              piVar10 = piVar5;
            }
            piVar3 = *(int **)(piVar10[2] + 8);
            *(undefined1 *)(piVar10[2] + 0xc) = 1;
            iVar6 = *piVar3;
            *(undefined1 *)(piVar3 + 3) = 0;
            iVar8 = *(int *)(iVar6 + 4);
            *piVar3 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar3;
            }
            piVar5 = (int *)piVar3[2];
            *(int **)(iVar6 + 8) = piVar5;
            piVar10 = (int *)*piVar5;
            if (piVar3 == piVar10) {
              *piVar5 = iVar6;
            }
            if (piVar3 != piVar10) {
              piVar5[1] = iVar6;
            }
            *(int **)(iVar6 + 4) = piVar3;
            piVar3[2] = iVar6;
            break;
          }
        }
        else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          piVar10 = (int *)*piVar5;
          if (piVar3 == piVar10) {
            iVar8 = piVar10[1];
            *piVar5 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar5;
              piVar9 = (int *)piVar5[2];
            }
            piVar10[2] = (int)piVar9;
            piVar3 = (int *)*piVar9;
            if (piVar5 == piVar3) {
              *piVar9 = (int)piVar10;
            }
            if (piVar5 != piVar3) {
              piVar9[1] = (int)piVar10;
            }
            piVar10[1] = (int)piVar5;
            piVar5[2] = (int)piVar10;
            piVar3 = piVar5;
          }
          iVar6 = *(int *)(piVar3[2] + 8);
          *(undefined1 *)(piVar3[2] + 0xc) = 1;
          piVar3 = *(int **)(iVar6 + 4);
          *(undefined1 *)(iVar6 + 0xc) = 0;
          iVar8 = *piVar3;
          *(int *)(iVar6 + 4) = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 8) = iVar6;
          }
          piVar10 = *(int **)(iVar6 + 8);
          piVar3[2] = (int)piVar10;
          iVar8 = *piVar10;
          if (iVar6 == iVar8) {
            *piVar10 = (int)piVar3;
          }
          if (iVar6 != iVar8) {
            piVar10[1] = (int)piVar3;
          }
          *piVar3 = iVar6;
          *(int **)(iVar6 + 8) = piVar3;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar10 == piVar9;
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar3 = piVar9;
      } while (piVar10 != piVar9);
    }
    unaff_r5 = *unaff_r6;
    unaff_r8[2] = unaff_r8[2] + 1;
  }
  uVar1 = FUN_0c131664(0);
  FUN_0c36d984(unaff_r5,0xb,uVar1);
  return 0;
}


