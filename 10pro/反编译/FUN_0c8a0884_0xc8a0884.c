// FUN_0c8a0884 @ 0xc8a0884  (thumb)

void FUN_0c8a0884(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined1 uVar6;
  int iVar7;
  int *piVar8;
  int *unaff_r4;
  int *piVar9;
  int *unaff_r5;
  int unaff_r6;
  undefined1 unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  bool bVar10;
  bool bVar11;
  
  do {
    piVar9 = unaff_r4;
    piVar5 = unaff_r4;
    if (param_4 == (int *)0x0) goto LAB_0c8a089c;
LAB_0c8a0888:
    iVar7 = param_4[4];
    bVar11 = SBORROW4(param_3,iVar7);
    iVar4 = param_3 - iVar7;
    bVar10 = param_3 == iVar7;
    unaff_r4 = param_4;
    if (iVar7 <= param_3) {
      do {
        piVar9 = unaff_r4;
        if (bVar10 || iVar4 < 0 != bVar11) {
          if (*piVar5 != 0) goto LAB_0c8a0978;
        }
        else {
          param_4 = (int *)unaff_r4[1];
          piVar5 = unaff_r4 + 1;
          if (param_4 != (int *)0x0) goto LAB_0c8a0888;
        }
LAB_0c8a089c:
        do {
          piVar1 = (int *)FUN_0c689664(0x14);
          iVar4 = *unaff_r11;
          *piVar1 = 0;
          piVar1[1] = 0;
          piVar1[4] = iVar4;
          piVar1[2] = (int)piVar9;
          *piVar5 = (int)piVar1;
          iVar4 = **(int **)(unaff_r6 + 0xc);
          if (iVar4 != 0) {
            *(int *)(unaff_r6 + 0xc) = iVar4;
            piVar1 = (int *)*piVar5;
          }
          piVar9 = *(int **)(unaff_r6 + 0x10);
          bVar10 = piVar9 == piVar1;
          if (bVar10) {
            iVar4 = 1;
          }
          uVar6 = (undefined1)iVar4;
          if (!bVar10) {
            uVar6 = 0;
          }
          *(undefined1 *)(piVar1 + 3) = uVar6;
          if (!bVar10) {
            do {
              piVar5 = (int *)piVar1[2];
              if ((char)piVar5[3] != '\0') break;
              piVar8 = (int *)piVar5[2];
              piVar2 = (int *)*piVar8;
              if (piVar5 == piVar2) {
                piVar2 = (int *)piVar8[1];
                if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
                  if ((int *)*piVar5 != piVar1) {
                    piVar9 = (int *)piVar5[1];
                    iVar4 = *piVar9;
                    piVar5[1] = iVar4;
                    if (iVar4 != 0) {
                      *(int **)(iVar4 + 8) = piVar5;
                      piVar8 = (int *)piVar5[2];
                    }
                    piVar9[2] = (int)piVar8;
                    piVar1 = (int *)*piVar8;
                    if (piVar5 == piVar1) {
                      *piVar8 = (int)piVar9;
                    }
                    if (piVar5 != piVar1) {
                      piVar8[1] = (int)piVar9;
                    }
                    *piVar9 = (int)piVar5;
                    piVar5[2] = (int)piVar9;
                    piVar8 = (int *)piVar9[2];
                    piVar5 = piVar9;
                  }
                  *(undefined1 *)(piVar5 + 3) = 1;
                  iVar7 = *piVar8;
                  *(undefined1 *)(piVar8 + 3) = 0;
                  iVar4 = *(int *)(iVar7 + 4);
                  *piVar8 = iVar4;
                  if (iVar4 != 0) {
                    *(int **)(iVar4 + 8) = piVar8;
                  }
                  piVar5 = (int *)piVar8[2];
                  *(int **)(iVar7 + 8) = piVar5;
                  piVar9 = (int *)*piVar5;
                  if (piVar9 == piVar8) {
                    *piVar5 = iVar7;
                  }
                  if (piVar9 != piVar8) {
                    piVar5[1] = iVar7;
                  }
                  *(int **)(iVar7 + 4) = piVar8;
                  piVar8[2] = iVar7;
                  break;
                }
              }
              else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
                if ((int *)*piVar5 == piVar1) {
                  iVar4 = piVar1[1];
                  *piVar5 = iVar4;
                  if (iVar4 != 0) {
                    *(int **)(iVar4 + 8) = piVar5;
                    piVar8 = (int *)piVar5[2];
                  }
                  piVar1[2] = (int)piVar8;
                  piVar9 = (int *)*piVar8;
                  if (piVar5 == piVar9) {
                    *piVar8 = (int)piVar1;
                  }
                  if (piVar5 != piVar9) {
                    piVar8[1] = (int)piVar1;
                  }
                  piVar1[1] = (int)piVar5;
                  piVar5[2] = (int)piVar1;
                  piVar8 = (int *)piVar1[2];
                  piVar5 = piVar1;
                }
                *(undefined1 *)(piVar5 + 3) = 1;
                piVar9 = (int *)piVar8[1];
                *(undefined1 *)(piVar8 + 3) = 0;
                iVar4 = *piVar9;
                piVar8[1] = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar8;
                }
                puVar3 = (undefined4 *)piVar8[2];
                piVar9[2] = (int)puVar3;
                piVar5 = (int *)*puVar3;
                if (piVar5 == piVar8) {
                  *puVar3 = piVar9;
                }
                if (piVar5 != piVar8) {
                  puVar3[1] = piVar9;
                }
                *piVar9 = (int)piVar8;
                piVar8[2] = (int)piVar9;
                *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
                goto LAB_0c8a0978;
              }
              *(undefined1 *)(piVar5 + 3) = unaff_r9;
              *(bool *)(piVar8 + 3) = piVar9 == piVar8;
              *(undefined1 *)(piVar2 + 3) = unaff_r9;
              piVar1 = piVar8;
            } while (piVar9 != piVar8);
          }
          *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c8a0978:
          unaff_r5 = (int *)*unaff_r5;
          if (unaff_r5 == (int *)0x0) {
            return;
          }
          unaff_r4 = *(int **)(unaff_r6 + 0x10);
          unaff_r11 = unaff_r5 + 2;
          piVar9 = unaff_r10;
          piVar5 = unaff_r10;
        } while (unaff_r4 == (int *)0x0);
        param_3 = unaff_r5[2];
        iVar7 = unaff_r4[4];
        bVar11 = SBORROW4(param_3,iVar7);
        iVar4 = param_3 - iVar7;
        bVar10 = param_3 == iVar7;
        if (param_3 < iVar7) break;
      } while( true );
    }
    param_4 = (int *)*unaff_r4;
  } while( true );
}


