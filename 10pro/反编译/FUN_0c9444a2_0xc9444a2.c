// FUN_0c9444a2 @ 0xc9444a2  (thumb)

void FUN_0c9444a2(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  int *in_r3;
  int *piVar8;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined1 unaff_r9;
  int *unaff_r10;
  bool bVar9;
  
LAB_0c9444a4:
  do {
    piVar5 = (int *)in_r3[2];
    if ((char)piVar5[3] != '\0') break;
    piVar8 = (int *)piVar5[2];
    piVar3 = (int *)*piVar8;
    if (piVar5 == piVar3) {
      piVar3 = (int *)piVar8[1];
      if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        if ((int *)*piVar5 != in_r3) {
          piVar3 = (int *)piVar5[1];
          iVar1 = *piVar3;
          piVar5[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar5;
            piVar8 = (int *)piVar5[2];
          }
          piVar3[2] = (int)piVar8;
          piVar2 = (int *)*piVar8;
          if (piVar5 == piVar2) {
            *piVar8 = (int)piVar3;
          }
          if (piVar5 != piVar2) {
            piVar8[1] = (int)piVar3;
          }
          *piVar3 = (int)piVar5;
          piVar5[2] = (int)piVar3;
          piVar8 = (int *)piVar3[2];
          piVar5 = piVar3;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        iVar6 = *piVar8;
        *(undefined1 *)(piVar8 + 3) = 0;
        iVar1 = *(int *)(iVar6 + 4);
        *piVar8 = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = piVar8;
        }
        piVar3 = (int *)piVar8[2];
        *(int **)(iVar6 + 8) = piVar3;
        piVar5 = (int *)*piVar3;
        if (piVar5 == piVar8) {
          *piVar3 = iVar6;
        }
        if (piVar5 != piVar8) {
          piVar3[1] = iVar6;
        }
        *(int **)(iVar6 + 4) = piVar8;
        piVar8[2] = iVar6;
        break;
      }
    }
    else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
      if ((int *)*piVar5 == in_r3) {
        iVar1 = in_r3[1];
        *piVar5 = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = piVar5;
          piVar8 = (int *)piVar5[2];
        }
        in_r3[2] = (int)piVar8;
        piVar3 = (int *)*piVar8;
        if (piVar5 == piVar3) {
          *piVar8 = (int)in_r3;
        }
        if (piVar5 != piVar3) {
          piVar8[1] = (int)in_r3;
        }
        in_r3[1] = (int)piVar5;
        piVar5[2] = (int)in_r3;
        piVar8 = (int *)in_r3[2];
        piVar5 = in_r3;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      piVar5 = (int *)piVar8[1];
      *(undefined1 *)(piVar8 + 3) = 0;
      iVar1 = *piVar5;
      piVar8[1] = iVar1;
      if (iVar1 != 0) {
        *(int **)(iVar1 + 8) = piVar8;
      }
      puVar4 = (undefined4 *)piVar8[2];
      piVar5[2] = (int)puVar4;
      piVar3 = (int *)*puVar4;
      if (piVar3 == piVar8) {
        *puVar4 = piVar5;
      }
      if (piVar3 != piVar8) {
        puVar4[1] = piVar5;
      }
      *piVar5 = (int)piVar8;
      piVar8[2] = (int)piVar5;
      *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
      goto LAB_0c944524;
    }
    *(undefined1 *)(piVar5 + 3) = unaff_r9;
    *(bool *)(piVar8 + 3) = unaff_r4 == piVar8;
    *(undefined1 *)(piVar3 + 3) = unaff_r9;
    in_r3 = piVar8;
  } while (unaff_r4 != piVar8);
LAB_0c94450c:
  *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c944524:
  unaff_r5 = (int *)*unaff_r5;
  if (unaff_r5 == (int *)0x0) {
    return;
  }
  piVar5 = *(int **)(unaff_r6 + 0x10);
  piVar8 = unaff_r10;
  piVar3 = unaff_r10;
  if (piVar5 != (int *)0x0) {
    iVar1 = piVar5[4];
    do {
      piVar8 = piVar5;
      if (unaff_r5[2] < iVar1) {
        piVar2 = (int *)*piVar5;
        piVar3 = piVar5;
      }
      else {
        if (unaff_r5[2] <= iVar1) goto LAB_0c94451c;
        piVar2 = (int *)piVar5[1];
        piVar3 = piVar5 + 1;
      }
      if (piVar2 == (int *)0x0) break;
      iVar1 = piVar2[4];
      piVar5 = piVar2;
    } while( true );
  }
  goto LAB_0c944448;
LAB_0c94451c:
  if (*piVar3 == 0) goto LAB_0c944448;
  goto LAB_0c944524;
LAB_0c944448:
  in_r3 = (int *)FUN_0c689664(0x14);
  iVar1 = unaff_r5[2];
  *in_r3 = 0;
  in_r3[1] = 0;
  in_r3[4] = iVar1;
  in_r3[2] = (int)piVar8;
  *piVar3 = (int)in_r3;
  iVar1 = **(int **)(unaff_r6 + 0xc);
  if (iVar1 != 0) {
    *(int *)(unaff_r6 + 0xc) = iVar1;
    in_r3 = (int *)*piVar3;
  }
  unaff_r4 = *(int **)(unaff_r6 + 0x10);
  bVar9 = unaff_r4 == in_r3;
  if (bVar9) {
    iVar1 = 1;
  }
  uVar7 = (undefined1)iVar1;
  if (!bVar9) {
    uVar7 = 0;
  }
  *(undefined1 *)(in_r3 + 3) = uVar7;
  if (!bVar9) goto LAB_0c9444a4;
  goto LAB_0c94450c;
}


