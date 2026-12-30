// FUN_0c8b59b0 @ 0xc8b59b0  (thumb)

void FUN_0c8b59b0(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined1 uVar7;
  int *piVar8;
  int *in_r3;
  int *unaff_r5;
  int unaff_r6;
  undefined1 unaff_r9;
  int *unaff_r10;
  bool bVar9;
  
code_r0x0c8b59b0:
  piVar6 = (int *)in_r3[1];
  *(undefined1 *)(in_r3 + 3) = 0;
  iVar2 = *piVar6;
  in_r3[1] = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = in_r3;
  }
  puVar3 = (undefined4 *)in_r3[2];
  piVar6[2] = (int)puVar3;
  piVar1 = (int *)*puVar3;
  if (piVar1 == in_r3) {
    *puVar3 = piVar6;
  }
  if (piVar1 != in_r3) {
    puVar3[1] = piVar6;
  }
  *piVar6 = (int)in_r3;
  in_r3[2] = (int)piVar6;
  *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c8b5984:
  do {
    unaff_r5 = (int *)*unaff_r5;
    if (unaff_r5 == (int *)0x0) {
      return;
    }
    piVar6 = *(int **)(unaff_r6 + 0x10);
    piVar4 = unaff_r10;
    piVar1 = unaff_r10;
    if (piVar6 != (int *)0x0) {
      iVar2 = piVar6[4];
      do {
        piVar4 = piVar6;
        if (unaff_r5[2] < iVar2) {
          piVar8 = (int *)*piVar6;
          piVar1 = piVar6;
        }
        else {
          if (unaff_r5[2] <= iVar2) {
            if (*piVar1 != 0) goto LAB_0c8b5984;
            break;
          }
          piVar8 = (int *)piVar6[1];
          piVar1 = piVar6 + 1;
        }
        if (piVar8 == (int *)0x0) break;
        iVar2 = piVar8[4];
        piVar6 = piVar8;
      } while( true );
    }
    piVar6 = (int *)FUN_0c689664(0x14);
    iVar2 = unaff_r5[2];
    *piVar6 = 0;
    piVar6[1] = 0;
    piVar6[4] = iVar2;
    piVar6[2] = (int)piVar4;
    *piVar1 = (int)piVar6;
    iVar2 = **(int **)(unaff_r6 + 0xc);
    if (iVar2 != 0) {
      *(int *)(unaff_r6 + 0xc) = iVar2;
      piVar6 = (int *)*piVar1;
    }
    piVar1 = *(int **)(unaff_r6 + 0x10);
    bVar9 = piVar1 == piVar6;
    if (bVar9) {
      iVar2 = 1;
    }
    uVar7 = (undefined1)iVar2;
    if (!bVar9) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar6 + 3) = uVar7;
    if (!bVar9) {
      do {
        piVar4 = (int *)piVar6[2];
        if ((char)piVar4[3] != '\0') break;
        in_r3 = (int *)piVar4[2];
        piVar8 = (int *)*in_r3;
        if (piVar4 == piVar8) {
          piVar8 = (int *)in_r3[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar4 != piVar6) {
              piVar6 = (int *)piVar4[1];
              iVar2 = *piVar6;
              piVar4[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar4;
                in_r3 = (int *)piVar4[2];
              }
              piVar6[2] = (int)in_r3;
              piVar1 = (int *)*in_r3;
              if (piVar4 == piVar1) {
                *in_r3 = (int)piVar6;
              }
              if (piVar4 != piVar1) {
                in_r3[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar4;
              piVar4[2] = (int)piVar6;
              in_r3 = (int *)piVar6[2];
              piVar4 = piVar6;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar5 = *in_r3;
            *(undefined1 *)(in_r3 + 3) = 0;
            iVar2 = *(int *)(iVar5 + 4);
            *in_r3 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = in_r3;
            }
            piVar1 = (int *)in_r3[2];
            *(int **)(iVar5 + 8) = piVar1;
            piVar6 = (int *)*piVar1;
            if (piVar6 == in_r3) {
              *piVar1 = iVar5;
            }
            if (piVar6 != in_r3) {
              piVar1[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = in_r3;
            in_r3[2] = iVar5;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar4 == piVar6) {
            iVar2 = piVar6[1];
            *piVar4 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar4;
              in_r3 = (int *)piVar4[2];
            }
            piVar6[2] = (int)in_r3;
            piVar1 = (int *)*in_r3;
            if (piVar4 == piVar1) {
              *in_r3 = (int)piVar6;
            }
            if (piVar4 != piVar1) {
              in_r3[1] = (int)piVar6;
            }
            piVar6[1] = (int)piVar4;
            piVar4[2] = (int)piVar6;
            in_r3 = (int *)piVar6[2];
            piVar4 = piVar6;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          goto code_r0x0c8b59b0;
        }
        *(undefined1 *)(piVar4 + 3) = unaff_r9;
        *(bool *)(in_r3 + 3) = piVar1 == in_r3;
        *(undefined1 *)(piVar8 + 3) = unaff_r9;
        piVar6 = in_r3;
      } while (piVar1 != in_r3);
    }
    *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
  } while( true );
}


