// FUN_0c954340 @ 0xc954340  (thumb)

void FUN_0c954340(uint param_1,int param_2,byte *param_3,byte *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint unaff_r4;
  int *piVar11;
  int *piVar12;
  int *unaff_r5;
  int *piVar13;
  byte *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint in_r12;
  uint in_lr;
  bool bVar14;
  
  do {
    if (in_r12 == param_1) {
      if (unaff_r6 + (in_lr - (int)param_4) == (byte *)0x0) goto LAB_0c95434e;
    }
    else {
      do {
        while( true ) {
          unaff_r5 = (int *)*unaff_r5;
          if (unaff_r5 == (int *)0x0) {
            return;
          }
          uVar7 = unaff_r5[1];
          if (unaff_r4 == uVar7) break;
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (unaff_r8 <= uVar7) {
                uVar7 = uVar7 - unaff_r8 * (uVar7 / unaff_r8);
              }
              if (unaff_r10 != uVar7) {
                return;
              }
              unaff_r5 = (int *)*unaff_r5;
              if (unaff_r5 == (int *)0x0) {
                return;
              }
              uVar7 = unaff_r5[1];
            } while (unaff_r4 != uVar7);
            break;
          }
          do {
            if (unaff_r10 != (uVar7 & unaff_r11)) {
              return;
            }
            unaff_r5 = (int *)*unaff_r5;
            if (unaff_r5 == (int *)0x0) {
              return;
            }
            uVar7 = unaff_r5[1];
          } while (uVar7 != unaff_r4);
          uVar7 = (uint)*(byte *)(unaff_r5 + 2);
          param_4 = (byte *)(unaff_r5 + 2);
          if (-1 < (int)(uVar7 << 0x1f)) goto LAB_0c954322;
LAB_0c9541a2:
          if (*(uint *)(param_4 + 4) == unaff_r9) {
            uVar1 = *(undefined4 *)(param_4 + 8);
            *(int *)(unaff_r7 + 0x10) = param_2;
            iVar8 = FUN_0c130b48(uVar1);
            param_2 = *(int *)(unaff_r7 + 0x10);
            unaff_r6 = param_4;
            if (iVar8 == 0) goto LAB_0c95434e;
          }
        }
        uVar7 = (uint)*(byte *)(unaff_r5 + 2);
        param_4 = (byte *)(unaff_r5 + 2);
        if ((int)(uVar7 << 0x1f) < 0) goto LAB_0c9541a2;
LAB_0c954322:
        in_lr = uVar7 >> 1;
      } while (unaff_r9 != uVar7 >> 1);
      unaff_r6 = param_4;
      if (unaff_r9 == 0) {
LAB_0c95434e:
        piVar3 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
        if (piVar3 == (int *)0x0) {
          return;
        }
        piVar13 = unaff_r5 + 6;
        do {
          piVar11 = *(int **)(unaff_r6 + 0x10);
          piVar4 = piVar13;
          piVar12 = piVar13;
          if (piVar11 != (int *)0x0) {
            iVar8 = piVar11[4];
            do {
              piVar4 = piVar11;
              if (piVar3[2] < iVar8) {
                piVar9 = (int *)*piVar11;
                piVar12 = piVar11;
              }
              else {
                if (piVar3[2] <= iVar8) {
                  if (*piVar12 != 0) goto LAB_0c95446c;
                  break;
                }
                piVar9 = (int *)piVar11[1];
                piVar12 = piVar11 + 1;
              }
              if (piVar9 == (int *)0x0) break;
              iVar8 = piVar9[4];
              piVar11 = piVar9;
            } while( true );
          }
          piVar11 = (int *)FUN_0c689664(0x14);
          iVar8 = piVar3[2];
          *piVar11 = 0;
          piVar11[1] = 0;
          piVar11[4] = iVar8;
          piVar11[2] = (int)piVar4;
          *piVar12 = (int)piVar11;
          iVar8 = **(int **)(unaff_r6 + 0xc);
          if (iVar8 != 0) {
            *(int *)(unaff_r6 + 0xc) = iVar8;
            piVar11 = (int *)*piVar12;
          }
          piVar12 = *(int **)(unaff_r6 + 0x10);
          bVar14 = piVar12 == piVar11;
          if (bVar14) {
            iVar8 = 1;
          }
          uVar6 = (undefined1)iVar8;
          if (!bVar14) {
            uVar6 = 0;
          }
          *(undefined1 *)(piVar11 + 3) = uVar6;
          if (!bVar14) {
            do {
              piVar4 = (int *)piVar11[2];
              if ((char)piVar4[3] != '\0') break;
              piVar10 = (int *)piVar4[2];
              piVar9 = (int *)*piVar10;
              if (piVar4 == piVar9) {
                piVar9 = (int *)piVar10[1];
                if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
                  if ((int *)*piVar4 != piVar11) {
                    piVar12 = (int *)piVar4[1];
                    iVar8 = *piVar12;
                    piVar4[1] = iVar8;
                    if (iVar8 != 0) {
                      *(int **)(iVar8 + 8) = piVar4;
                      piVar10 = (int *)piVar4[2];
                    }
                    piVar12[2] = (int)piVar10;
                    piVar11 = (int *)*piVar10;
                    if (piVar4 == piVar11) {
                      *piVar10 = (int)piVar12;
                    }
                    if (piVar4 != piVar11) {
                      piVar10[1] = (int)piVar12;
                    }
                    *piVar12 = (int)piVar4;
                    piVar4[2] = (int)piVar12;
                    piVar10 = (int *)piVar12[2];
                    piVar4 = piVar12;
                  }
                  *(undefined1 *)(piVar4 + 3) = 1;
                  iVar5 = *piVar10;
                  *(undefined1 *)(piVar10 + 3) = 0;
                  iVar8 = *(int *)(iVar5 + 4);
                  *piVar10 = iVar8;
                  if (iVar8 != 0) {
                    *(int **)(iVar8 + 8) = piVar10;
                  }
                  piVar11 = (int *)piVar10[2];
                  *(int **)(iVar5 + 8) = piVar11;
                  piVar12 = (int *)*piVar11;
                  if (piVar12 == piVar10) {
                    *piVar11 = iVar5;
                  }
                  if (piVar12 != piVar10) {
                    piVar11[1] = iVar5;
                  }
                  *(int **)(iVar5 + 4) = piVar10;
                  piVar10[2] = iVar5;
                  break;
                }
              }
              else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
                if ((int *)*piVar4 == piVar11) {
                  iVar8 = piVar11[1];
                  *piVar4 = iVar8;
                  if (iVar8 != 0) {
                    *(int **)(iVar8 + 8) = piVar4;
                    piVar10 = (int *)piVar4[2];
                  }
                  piVar11[2] = (int)piVar10;
                  piVar12 = (int *)*piVar10;
                  if (piVar4 == piVar12) {
                    *piVar10 = (int)piVar11;
                  }
                  if (piVar4 != piVar12) {
                    piVar10[1] = (int)piVar11;
                  }
                  piVar11[1] = (int)piVar4;
                  piVar4[2] = (int)piVar11;
                  piVar10 = (int *)piVar11[2];
                  piVar4 = piVar11;
                }
                *(undefined1 *)(piVar4 + 3) = 1;
                piVar12 = (int *)piVar10[1];
                *(undefined1 *)(piVar10 + 3) = 0;
                iVar8 = *piVar12;
                piVar10[1] = iVar8;
                if (iVar8 != 0) {
                  *(int **)(iVar8 + 8) = piVar10;
                }
                puVar2 = (undefined4 *)piVar10[2];
                piVar12[2] = (int)puVar2;
                piVar11 = (int *)*puVar2;
                if (piVar11 == piVar10) {
                  *puVar2 = piVar12;
                }
                if (piVar11 != piVar10) {
                  puVar2[1] = piVar12;
                }
                *piVar12 = (int)piVar10;
                piVar10[2] = (int)piVar12;
                *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
                goto LAB_0c95446c;
              }
              *(undefined1 *)(piVar4 + 3) = 1;
              *(bool *)(piVar10 + 3) = piVar12 == piVar10;
              *(undefined1 *)(piVar9 + 3) = 1;
              piVar11 = piVar10;
            } while (piVar12 != piVar10);
          }
          *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c95446c:
          piVar3 = (int *)*piVar3;
          if (piVar3 == (int *)0x0) {
            return;
          }
        } while( true );
      }
      param_3 = (byte *)(param_2 + -1);
    }
    param_4 = param_4 + 1;
    in_r12 = (uint)*param_4;
    param_3 = param_3 + 1;
    param_1 = (uint)*param_3;
  } while( true );
}


