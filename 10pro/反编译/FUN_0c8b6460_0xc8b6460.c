// FUN_0c8b6460 @ 0xc8b6460  (thumb)

void FUN_0c8b6460(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  int *piVar8;
  int *unaff_r4;
  int *piVar9;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  undefined1 unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  bool bVar10;
  
code_r0x0c8b6460:
  piVar9 = unaff_r4;
  if ((bool)in_ZR || in_NG != in_OV) {
    if (*unaff_r8 != 0) goto LAB_0c8b6548;
    goto LAB_0c8b646c;
  }
  piVar1 = (int *)unaff_r4[1];
  unaff_r8 = unaff_r4 + 1;
  do {
    unaff_r4 = piVar1;
    if (unaff_r4 == (int *)0x0) {
LAB_0c8b646c:
      do {
        piVar1 = (int *)FUN_0c689664(0x14);
        iVar4 = *unaff_r11;
        *piVar1 = 0;
        piVar1[1] = 0;
        piVar1[4] = iVar4;
        piVar1[2] = (int)piVar9;
        *unaff_r8 = (int)piVar1;
        iVar4 = **(int **)(unaff_r6 + 0xc);
        if (iVar4 != 0) {
          *(int *)(unaff_r6 + 0xc) = iVar4;
          piVar1 = (int *)*unaff_r8;
        }
        piVar9 = *(int **)(unaff_r6 + 0x10);
        bVar10 = piVar9 == piVar1;
        if (bVar10) {
          iVar4 = 1;
        }
        uVar7 = (undefined1)iVar4;
        if (!bVar10) {
          uVar7 = 0;
        }
        *(undefined1 *)(piVar1 + 3) = uVar7;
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
                iVar6 = *piVar8;
                *(undefined1 *)(piVar8 + 3) = 0;
                iVar4 = *(int *)(iVar6 + 4);
                *piVar8 = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar8;
                }
                piVar1 = (int *)piVar8[2];
                *(int **)(iVar6 + 8) = piVar1;
                piVar9 = (int *)*piVar1;
                if (piVar9 == piVar8) {
                  *piVar1 = iVar6;
                }
                if (piVar9 != piVar8) {
                  piVar1[1] = iVar6;
                }
                *(int **)(iVar6 + 4) = piVar8;
                piVar8[2] = iVar6;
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
              piVar1 = (int *)*puVar3;
              if (piVar1 == piVar8) {
                *puVar3 = piVar9;
              }
              if (piVar1 != piVar8) {
                puVar3[1] = piVar9;
              }
              *piVar9 = (int)piVar8;
              piVar8[2] = (int)piVar9;
              *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
              goto LAB_0c8b6548;
            }
            *(undefined1 *)(piVar5 + 3) = unaff_r9;
            *(bool *)(piVar8 + 3) = piVar9 == piVar8;
            *(undefined1 *)(piVar2 + 3) = unaff_r9;
            piVar1 = piVar8;
          } while (piVar9 != piVar8);
        }
        *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c8b6548:
        unaff_r5 = (int *)*unaff_r5;
        if (unaff_r5 == (int *)0x0) {
          return;
        }
        unaff_r4 = *(int **)(unaff_r6 + 0x10);
        unaff_r11 = unaff_r5 + 2;
        piVar9 = unaff_r10;
        unaff_r8 = unaff_r10;
      } while (unaff_r4 == (int *)0x0);
      param_3 = unaff_r5[2];
      iVar4 = unaff_r4[4];
      in_OV = SBORROW4(param_3,iVar4);
      in_NG = param_3 - iVar4 < 0;
      in_ZR = param_3 == iVar4;
      if (iVar4 <= param_3) goto code_r0x0c8b6460;
    }
    else {
      iVar4 = unaff_r4[4];
      in_OV = SBORROW4(param_3,iVar4);
      in_NG = param_3 - iVar4 < 0;
      in_ZR = param_3 == iVar4;
      if (iVar4 <= param_3) goto code_r0x0c8b6460;
    }
    piVar1 = (int *)*unaff_r4;
    unaff_r8 = unaff_r4;
    piVar9 = unaff_r4;
  } while( true );
}


