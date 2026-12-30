// FUN_0c3666b8 @ 0xc3666b8  (thumb)

void FUN_0c3666b8(int *param_1,int *param_2,int *param_3,undefined1 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  undefined1 uVar10;
  int *unaff_r4;
  int unaff_r5;
  int *piVar11;
  int *piVar12;
  int unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r10;
  int iVar13;
  uint *puVar14;
  int in_lr;
  bool bVar15;
  
joined_r0x0c3666b8:
  while (piVar11 = param_3, param_2 != (int *)0x0) {
    do {
      param_1 = param_2;
      param_2 = (int *)*param_1;
    } while ((int *)*param_1 != (int *)0x0);
    param_2 = (int *)param_1[1];
  }
LAB_0c3666c8:
  param_3 = param_1;
  piVar9 = (int *)unaff_r4[1];
  if ((int *)unaff_r4[1] == (int *)0x0) {
    do {
      piVar9 = (int *)unaff_r4[2];
      bVar15 = unaff_r4 == (int *)*piVar9;
      unaff_r4 = piVar9;
      if (bVar15) break;
      unaff_r4 = (int *)piVar9[2];
    } while (piVar9 != (int *)*unaff_r4);
  }
  else {
    do {
      unaff_r4 = piVar9;
      piVar9 = (int *)*unaff_r4;
    } while (piVar9 != (int *)0x0);
  }
  if (piVar11 != (int *)0x0) {
    if (unaff_r8 == unaff_r4) {
      iVar5 = *(int *)(unaff_r7 + 4);
      FUN_0c365b84(piVar11);
      if (param_3 != (int *)0x0) goto LAB_0c3668a8;
      goto LAB_0c36648a;
    }
    piVar11[4] = unaff_r4[4];
    iVar5 = unaff_r4[6];
    piVar11[5] = unaff_r4[5];
    piVar11[6] = iVar5;
    puVar6 = *(undefined4 **)(unaff_r5 + 0x6c);
    puVar3 = unaff_r10;
    puVar7 = unaff_r10;
    if (puVar6 != (undefined4 *)0x0) {
      uVar1 = puVar6[4];
      do {
        puVar7 = puVar6;
        if ((uint)piVar11[4] < uVar1) {
          puVar2 = (undefined4 *)*puVar6;
          puVar3 = puVar6;
          if (puVar2 == (undefined4 *)0x0) break;
        }
        else {
          puVar2 = (undefined4 *)puVar6[1];
          if (puVar2 == (undefined4 *)0x0) {
            puVar3 = puVar6 + 1;
            break;
          }
        }
        uVar1 = puVar2[4];
        puVar6 = puVar2;
      } while( true );
    }
    *piVar11 = in_lr;
    piVar11[1] = in_lr;
    piVar11[2] = (int)puVar7;
    *puVar3 = piVar11;
    iVar5 = **(int **)(unaff_r5 + 0x68);
    if (iVar5 != 0) {
      *(int *)(unaff_r5 + 0x68) = iVar5;
      piVar11 = (int *)*puVar3;
    }
    piVar9 = *(int **)(unaff_r5 + 0x6c);
    bVar15 = piVar9 == piVar11;
    if (bVar15) {
      iVar5 = 1;
    }
    uVar10 = (undefined1)iVar5;
    if (!bVar15) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar10;
    if (!bVar15) {
      *(int **)(unaff_r7 + 0xc) = unaff_r8;
      do {
        piVar4 = (int *)piVar11[2];
        if ((char)piVar4[3] != '\0') break;
        piVar8 = (int *)piVar4[2];
        piVar12 = (int *)*piVar8;
        if (piVar4 == piVar12) {
          iVar5 = piVar8[1];
          if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) != '\0')) {
            unaff_r8 = *(int **)(unaff_r7 + 0xc);
            if ((int *)*piVar4 != piVar11) {
              piVar11 = (int *)piVar4[1];
              iVar5 = *piVar11;
              piVar4[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar4;
                piVar8 = (int *)piVar4[2];
              }
              piVar11[2] = (int)piVar8;
              piVar9 = (int *)*piVar8;
              if (piVar4 == piVar9) {
                *piVar8 = (int)piVar11;
              }
              if (piVar4 != piVar9) {
                piVar8[1] = (int)piVar11;
              }
              *piVar11 = (int)piVar4;
              piVar4[2] = (int)piVar11;
              piVar8 = (int *)piVar11[2];
              piVar4 = piVar11;
            }
            *(undefined1 *)(piVar4 + 3) = param_4;
            iVar13 = *piVar8;
            *(char *)(piVar8 + 3) = (char)in_lr;
            iVar5 = *(int *)(iVar13 + 4);
            *piVar8 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar8;
            }
            piVar11 = (int *)piVar8[2];
            *(int **)(iVar13 + 8) = piVar11;
            piVar9 = (int *)*piVar11;
            if (piVar9 == piVar8) {
              *piVar11 = iVar13;
            }
            if (piVar9 != piVar8) {
              piVar11[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar8;
            piVar8[2] = iVar13;
            goto LAB_0c36669c;
          }
          *(undefined1 *)(piVar4 + 3) = param_4;
          *(bool *)(piVar8 + 3) = piVar9 == piVar8;
          *(undefined1 *)(iVar5 + 0xc) = param_4;
        }
        else {
          if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            unaff_r8 = *(int **)(unaff_r7 + 0xc);
            if ((int *)*piVar4 == piVar11) {
              iVar5 = piVar11[1];
              *piVar4 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar4;
                piVar8 = (int *)piVar4[2];
              }
              piVar11[2] = (int)piVar8;
              piVar9 = (int *)*piVar8;
              if (piVar4 == piVar9) {
                *piVar8 = (int)piVar11;
              }
              if (piVar4 != piVar9) {
                piVar8[1] = (int)piVar11;
              }
              piVar11[1] = (int)piVar4;
              piVar4[2] = (int)piVar11;
              piVar8 = (int *)piVar11[2];
              piVar4 = piVar11;
            }
            *(undefined1 *)(piVar4 + 3) = param_4;
            piVar11 = (int *)piVar8[1];
            *(char *)(piVar8 + 3) = (char)in_lr;
            iVar5 = *piVar11;
            piVar8[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar8;
            }
            puVar6 = (undefined4 *)piVar8[2];
            piVar11[2] = (int)puVar6;
            piVar9 = (int *)*puVar6;
            if (piVar9 == piVar8) {
              *puVar6 = piVar11;
            }
            if (piVar9 != piVar8) {
              puVar6[1] = piVar11;
            }
            *piVar11 = (int)piVar8;
            piVar8[2] = (int)piVar11;
            *(int *)(unaff_r5 + 0x70) = *(int *)(unaff_r5 + 0x70) + 1;
            goto joined_r0x0c366748;
          }
          *(undefined1 *)(piVar4 + 3) = param_4;
          *(bool *)(piVar8 + 3) = piVar9 == piVar8;
          *(undefined1 *)(piVar12 + 3) = param_4;
        }
        piVar11 = piVar8;
      } while (piVar9 != piVar8);
      unaff_r8 = *(int **)(unaff_r7 + 0xc);
    }
LAB_0c36669c:
    *(int *)(unaff_r5 + 0x70) = *(int *)(unaff_r5 + 0x70) + 1;
joined_r0x0c366748:
    param_1 = param_3;
    piVar11 = param_3;
    if ((param_3 == (int *)0x0) || (param_1 = (int *)param_3[2], param_1 == (int *)0x0))
    goto LAB_0c3666c8;
    if (param_3 == (int *)*param_1) {
      *param_1 = in_lr;
      param_1 = (int *)param_3[2];
      while (piVar9 = (int *)param_1[1], (int *)param_1[1] != (int *)0x0) {
        do {
          param_1 = piVar9;
          piVar9 = (int *)*param_1;
        } while ((int *)*param_1 != (int *)0x0);
      }
      goto LAB_0c3666c8;
    }
    param_1[1] = in_lr;
    param_1 = (int *)param_3[2];
    param_2 = (int *)*param_1;
    goto joined_r0x0c3666b8;
  }
  iVar5 = *(int *)(unaff_r7 + 4);
  if (param_3 != (int *)0x0) {
LAB_0c3668a8:
    do {
      piVar11 = param_3;
      param_3 = (int *)piVar11[2];
    } while (param_3 != (int *)0x0);
    FUN_0c365b84(piVar11);
  }
  if (unaff_r4 != unaff_r8) {
    *(int *)(unaff_r7 + 0xc) = iVar5;
    do {
      piVar11 = (int *)FUN_0c689664(0x1c);
      puVar14 = (uint *)(piVar11 + 4);
      if (puVar14 != (uint *)0x0) {
        iVar5 = unaff_r4[5];
        iVar13 = unaff_r4[6];
        *puVar14 = unaff_r4[4];
        piVar11[5] = iVar5;
        piVar11[6] = iVar13;
      }
      puVar6 = *(undefined4 **)(unaff_r5 + 0x6c);
      puVar3 = (undefined4 *)(unaff_r5 + 0x6c);
      puVar7 = (undefined4 *)(unaff_r5 + 0x6c);
      if (puVar6 != (undefined4 *)0x0) {
        uVar1 = puVar6[4];
        do {
          puVar7 = puVar6;
          if (*puVar14 < uVar1) {
            puVar2 = (undefined4 *)*puVar6;
            puVar3 = puVar6;
            if (puVar2 == (undefined4 *)0x0) break;
          }
          else {
            puVar2 = (undefined4 *)puVar6[1];
            if (puVar2 == (undefined4 *)0x0) {
              puVar3 = puVar6 + 1;
              break;
            }
          }
          uVar1 = puVar2[4];
          puVar6 = puVar2;
        } while( true );
      }
      *piVar11 = 0;
      piVar11[1] = 0;
      piVar11[2] = (int)puVar7;
      *puVar3 = piVar11;
      iVar5 = **(int **)(unaff_r5 + 0x68);
      if (iVar5 != 0) {
        *(int *)(unaff_r5 + 0x68) = iVar5;
        piVar11 = (int *)*puVar3;
      }
      piVar9 = *(int **)(unaff_r5 + 0x6c);
      bVar15 = piVar9 == piVar11;
      if (bVar15) {
        iVar5 = 1;
      }
      uVar10 = (undefined1)iVar5;
      if (!bVar15) {
        uVar10 = 0;
      }
      *(undefined1 *)(piVar11 + 3) = uVar10;
      if (!bVar15) {
        do {
          piVar4 = (int *)piVar11[2];
          if ((char)piVar4[3] != '\0') break;
          piVar12 = (int *)piVar4[2];
          piVar8 = (int *)*piVar12;
          if (piVar4 == piVar8) {
            piVar8 = (int *)piVar12[1];
            if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
              if (piVar11 != (int *)*piVar4) {
                piVar11 = (int *)piVar4[1];
                iVar5 = *piVar11;
                piVar4[1] = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar4;
                  piVar12 = (int *)piVar4[2];
                }
                piVar11[2] = (int)piVar12;
                piVar9 = (int *)*piVar12;
                if (piVar4 == piVar9) {
                  *piVar12 = (int)piVar11;
                }
                if (piVar4 != piVar9) {
                  piVar12[1] = (int)piVar11;
                }
                *piVar11 = (int)piVar4;
                piVar4[2] = (int)piVar11;
                piVar12 = (int *)piVar11[2];
                piVar4 = piVar11;
              }
              *(undefined1 *)(piVar4 + 3) = 1;
              *(undefined1 *)(piVar12 + 3) = 0;
              iVar13 = *piVar12;
              iVar5 = *(int *)(iVar13 + 4);
              *piVar12 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar12;
              }
              piVar11 = (int *)piVar12[2];
              *(int **)(iVar13 + 8) = piVar11;
              piVar9 = (int *)*piVar11;
              if (piVar9 == piVar12) {
                *piVar11 = iVar13;
              }
              if (piVar9 != piVar12) {
                piVar11[1] = iVar13;
              }
              *(int **)(iVar13 + 4) = piVar12;
              piVar12[2] = iVar13;
              break;
            }
          }
          else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            piVar9 = (int *)*piVar4;
            if (piVar11 == piVar9) {
              iVar5 = piVar9[1];
              *piVar4 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar4;
                piVar12 = (int *)piVar4[2];
              }
              piVar9[2] = (int)piVar12;
              piVar11 = (int *)*piVar12;
              if (piVar4 == piVar11) {
                *piVar12 = (int)piVar9;
              }
              if (piVar4 != piVar11) {
                piVar12[1] = (int)piVar9;
              }
              piVar9[1] = (int)piVar4;
              piVar4[2] = (int)piVar9;
              piVar12 = (int *)piVar9[2];
              piVar4 = piVar9;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            piVar11 = (int *)piVar12[1];
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar5 = *piVar11;
            piVar12[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar12;
            }
            puVar6 = (undefined4 *)piVar12[2];
            piVar11[2] = (int)puVar6;
            piVar9 = (int *)*puVar6;
            if (piVar9 == piVar12) {
              *puVar6 = piVar11;
            }
            if (piVar9 != piVar12) {
              puVar6[1] = piVar11;
            }
            *piVar11 = (int)piVar12;
            piVar12[2] = (int)piVar11;
            break;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar9 == piVar12;
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar11 = piVar12;
        } while (piVar9 != piVar12);
      }
      *(int *)(unaff_r5 + 0x70) = *(int *)(unaff_r5 + 0x70) + 1;
      piVar11 = (int *)unaff_r4[1];
      if ((int *)unaff_r4[1] == (int *)0x0) {
        do {
          piVar11 = (int *)unaff_r4[2];
          bVar15 = unaff_r4 == (int *)*piVar11;
          unaff_r4 = piVar11;
          if (bVar15) break;
          unaff_r4 = (int *)piVar11[2];
        } while (piVar11 != (int *)*unaff_r4);
      }
      else {
        do {
          unaff_r4 = piVar11;
          piVar11 = (int *)*unaff_r4;
        } while (piVar11 != (int *)0x0);
      }
    } while (unaff_r8 != unaff_r4);
    iVar5 = *(int *)(unaff_r7 + 0xc);
  }
LAB_0c36648a:
  iVar13 = *(int *)(iVar5 + 0xbc);
  piVar11 = *(int **)(iVar13 + 0x68);
  piVar9 = (int *)(iVar13 + 0x6c);
  if (piVar9 == piVar11) {
    return;
  }
  piVar4 = (int *)piVar11[4];
  if (piVar4 == (int *)0x0) goto LAB_0c3664d0;
LAB_0c3664a4:
  *(int **)(iVar13 + 100) = piVar4;
  if (*(code **)(*piVar4 + 0x18) != (code *)&UNK_0c420de5) {
    (**(code **)(*piVar4 + 0x18))(piVar4,*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8));
  }
  *(undefined4 *)(*(int *)(iVar5 + 0xbc) + 100) = 0;
  piVar4 = (int *)piVar11[1];
  if ((int *)piVar11[1] == (int *)0x0) goto LAB_0c3664e8;
  do {
    do {
      piVar11 = piVar4;
      piVar4 = (int *)*piVar11;
    } while (piVar4 != (int *)0x0);
LAB_0c3664c2:
    if (piVar9 == piVar11) {
      return;
    }
    piVar4 = (int *)piVar11[4];
    iVar13 = *(int *)(iVar5 + 0xbc);
    if (piVar4 != (int *)0x0) goto LAB_0c3664a4;
LAB_0c3664d0:
    FUN_0c130d20(3,0x2cb714e8,0x2cb71484,*(undefined4 *)(iVar13 + 0x60));
    piVar4 = (int *)piVar11[1];
  } while ((int *)piVar11[1] != (int *)0x0);
LAB_0c3664e8:
  do {
    piVar4 = (int *)piVar11[2];
    bVar15 = piVar11 == (int *)*piVar4;
    piVar11 = piVar4;
    if (bVar15) break;
    piVar11 = (int *)piVar4[2];
  } while (piVar4 != (int *)*piVar11);
  goto LAB_0c3664c2;
}


