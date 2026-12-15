// FUN_0c3c43fc @ 0xc3c43fc  (thumb)

int FUN_0c3c43fc(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  bool bVar17;
  int *in_stack_00000000;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uStack_38;
  
  uVar1 = FUN_0c3a1014();
  FUN_0c3a0924(param_1);
  iVar2 = FUN_0c3a094c();
  if (iVar2 == 0) {
    FUN_0c3c2048(3,0x2cc11974,0x2cc11aa4,0x407,0x2cc1128c,0x2cc11aa4);
    return -1;
  }
  if (in_stack_00000000 == (int *)0x0) {
    FUN_0c3c2048(3,0x2cc114fc,0x2cc11aa4,0x40c,0x2cc1128c,0x2cc11aa4);
    return -1;
  }
  iVar3 = FUN_0c3a1064(param_1,in_stack_00000000[3]);
  if (iVar3 == 0) {
    uVar18 = 0x2cc1128c;
    uVar19 = 0x2cc11aa4;
    FUN_0c3c2048(3,0x2cc11ac4,0x2cc11aa4,0x413,0x2cc1128c,0x2cc11aa4);
    uVar11 = 0xca;
    uVar1 = 0x2cc11be8;
    goto LAB_0c3c448a;
  }
  iVar3 = *in_stack_00000000;
  if (((((iVar3 != 0) && (iVar3 != 1)) && (iVar3 != 2)) && ((iVar3 != 3 && (iVar3 != 4)))) &&
     ((iVar3 != 5 && ((iVar3 != 6 && (iVar3 != 7)))))) {
    if (iVar3 == 0xc) {
      iVar3 = 8;
    }
    else {
      if (iVar3 != 0x16) {
        FUN_0c3c2048(3,0x2cc113c4,0x2cc113b0,0x338,iVar3);
        uVar18 = 0x2cc1128c;
        uVar19 = 0x2cc11aa4;
        FUN_0c3c2048(3,0x2cc11af8,0x2cc11aa4,0x41b,0x2cc1128c,0x2cc11aa4);
        uVar11 = 0xca;
        uVar1 = 0x2cc11a40;
        goto LAB_0c3c448a;
      }
      iVar3 = 10;
    }
  }
  if (in_stack_00000000[2] == 0) {
    uVar18 = 0x2cc1128c;
    uVar19 = 0x2cc11aa4;
    FUN_0c3c2048(3,0x2cc11b34,0x2cc11aa4,0x423,0x2cc1128c,0x2cc11aa4);
LAB_0c3c4792:
    uVar11 = 0xca;
    uVar1 = 0x2cc11568;
  }
  else {
    iVar4 = func_0x0c597140(in_stack_00000000[2],0x2cc1ca68);
    if (iVar4 == 0) {
      uStack_38 = 200000;
    }
    else {
      iVar4 = func_0x0c597140(in_stack_00000000[2],0x2cc11b68);
      if (iVar4 == 0) {
        uStack_38 = 50000;
      }
      else {
        iVar4 = func_0x0c597140(in_stack_00000000[2],0x2cc11b6c);
        if (iVar4 != 0) {
          uVar19 = 0x2cc11aa4;
          uVar18 = 0x2cc1128c;
          FUN_0c3c2048(3,0x2cc1152c,0x2cc11aa4,0x42f,0x2cc1128c,0x2cc11aa4,in_stack_00000000[2]);
          goto LAB_0c3c4792;
        }
        uStack_38 = 20000;
      }
    }
    iVar4 = FUN_0ca58054(0xa0);
    if (iVar4 == 0) {
      uVar18 = 0x2cc1128c;
      uVar19 = 0x2cc11aa4;
      FUN_0c3c2048(3,0x2cc11b74,0x2cc11aa4,0x438,0x2cc1128c,0x2cc11aa4);
      uVar11 = 200;
      uVar1 = 0x2cc11a74;
    }
    else {
      iVar5 = in_stack_00000000[1];
      iVar8 = in_stack_00000000[3];
      iVar12 = in_stack_00000000[4];
      uVar11 = FUN_0c3a09f4(param_1);
      *(undefined4 *)(iVar4 + 0x94) = uVar11;
      *(int *)(iVar4 + 0x98) = *in_stack_00000000;
      *(char *)(iVar4 + 0x80) = (char)iVar5;
      *(int *)(iVar4 + 0x84) = iVar8;
      *(int *)(iVar4 + 0x88) = iVar12;
      *(undefined4 *)(iVar4 + 0x7c) = param_1;
      *(undefined1 *)(iVar4 + 0x9c) = 0;
      uVar1 = FUN_0c3a0e60(uVar1);
      iVar5 = FUN_0c283c3c(uVar1,iVar4,*(undefined4 *)(iVar3 * 0x10 + 0x2cda52f4),0xc3c2719);
      iVar8 = *(int *)(iVar4 + 0x5c);
      if (iVar5 < 0) {
        uVar19 = 0x2cc11aa4;
        uVar18 = 0x2cc1128c;
        FUN_0c3c2048(3,0x2cc11ba4,0x2cc11aa4,0x44d,0x2cc1128c,0x2cc11aa4,iVar5);
        FUN_0ca57f88(iVar4);
        uVar11 = 200;
        uVar1 = 0x2cc11a88;
      }
      else {
        iVar5 = FUN_0c283dc0(iVar4,uStack_38);
        if (-1 < iVar5) {
          iVar2 = iVar2 + iVar3 * 4;
          piVar16 = *(int **)(iVar2 + 0x2c);
          if ((piVar16 == (int *)0x0) && (piVar16 = (int *)FUN_0c9c1e5c(0xc), piVar16 != (int *)0x0)
             ) {
            piVar16[1] = 0;
            piVar16[2] = 0;
            *piVar16 = (int)(piVar16 + 1);
          }
          piVar6 = (int *)FUN_0c9c1e5c(0x18);
          piVar15 = piVar6 + 4;
          if (piVar15 != (int *)0x0) {
            piVar6[4] = iVar8;
          }
          if (piVar15 != (int *)0x0) {
            piVar6[5] = iVar4;
          }
          piVar13 = (int *)piVar16[1];
          if (piVar13 != (int *)0x0) {
            iVar3 = piVar13[4];
            do {
              if (*piVar15 < iVar3) {
                piVar9 = (int *)*piVar13;
                piVar14 = piVar13;
                if (piVar9 == (int *)0x0) goto LAB_0c3c4598;
              }
              else {
                piVar9 = (int *)piVar13[1];
                if (piVar9 == (int *)0x0) {
                  piVar14 = piVar13 + 1;
                  goto LAB_0c3c4598;
                }
              }
              iVar3 = piVar9[4];
              piVar13 = piVar9;
            } while( true );
          }
          piVar13 = piVar16 + 1;
          piVar14 = piVar13;
LAB_0c3c4598:
          piVar6[2] = (int)piVar13;
          *piVar6 = 0;
          piVar6[1] = 0;
          *piVar14 = (int)piVar6;
          iVar3 = *(int *)*piVar16;
          if (iVar3 != 0) {
            *piVar16 = iVar3;
            piVar6 = (int *)*piVar14;
          }
          piVar15 = (int *)piVar16[1];
          bVar17 = piVar6 == piVar15;
          if (bVar17) {
            iVar3 = 1;
          }
          uVar10 = (undefined1)iVar3;
          if (!bVar17) {
            uVar10 = 0;
          }
          *(undefined1 *)(piVar6 + 3) = uVar10;
          if (!bVar17) {
            do {
              piVar13 = (int *)piVar6[2];
              if ((char)piVar13[3] != '\0') break;
              piVar14 = (int *)piVar13[2];
              piVar9 = (int *)*piVar14;
              if (piVar13 == piVar9) {
                piVar9 = (int *)piVar14[1];
                if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
                  if (piVar6 != (int *)*piVar13) {
                    piVar6 = (int *)piVar13[1];
                    iVar3 = *piVar6;
                    piVar13[1] = iVar3;
                    if (iVar3 != 0) {
                      *(int **)(iVar3 + 8) = piVar13;
                      piVar14 = (int *)piVar13[2];
                    }
                    piVar6[2] = (int)piVar14;
                    piVar15 = (int *)*piVar14;
                    if (piVar13 == piVar15) {
                      *piVar14 = (int)piVar6;
                    }
                    if (piVar13 != piVar15) {
                      piVar14[1] = (int)piVar6;
                    }
                    *piVar6 = (int)piVar13;
                    piVar13[2] = (int)piVar6;
                    piVar14 = (int *)piVar6[2];
                    piVar13 = piVar6;
                  }
                  *(undefined1 *)(piVar13 + 3) = 1;
                  iVar4 = *piVar14;
                  *(undefined1 *)(piVar14 + 3) = 0;
                  iVar3 = *(int *)(iVar4 + 4);
                  *piVar14 = iVar3;
                  if (iVar3 != 0) {
                    *(int **)(iVar3 + 8) = piVar14;
                  }
                  piVar15 = (int *)piVar14[2];
                  *(int **)(iVar4 + 8) = piVar15;
                  piVar6 = (int *)*piVar15;
                  if (piVar14 == piVar6) {
                    *piVar15 = iVar4;
                  }
                  if (piVar14 != piVar6) {
                    piVar15[1] = iVar4;
                  }
                  *(int **)(iVar4 + 4) = piVar14;
                  piVar14[2] = iVar4;
                  break;
                }
              }
              else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
                piVar15 = (int *)*piVar13;
                if (piVar6 == piVar15) {
                  iVar3 = piVar15[1];
                  *piVar13 = iVar3;
                  if (iVar3 != 0) {
                    *(int **)(iVar3 + 8) = piVar13;
                    piVar14 = (int *)piVar13[2];
                  }
                  piVar15[2] = (int)piVar14;
                  piVar6 = (int *)*piVar14;
                  if (piVar13 == piVar6) {
                    *piVar14 = (int)piVar15;
                  }
                  if (piVar13 != piVar6) {
                    piVar14[1] = (int)piVar15;
                  }
                  piVar15[1] = (int)piVar13;
                  piVar13[2] = (int)piVar15;
                  piVar14 = (int *)piVar15[2];
                  piVar13 = piVar15;
                }
                *(undefined1 *)(piVar13 + 3) = 1;
                piVar6 = (int *)piVar14[1];
                *(undefined1 *)(piVar14 + 3) = 0;
                iVar3 = *piVar6;
                piVar14[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar14;
                }
                puVar7 = (undefined4 *)piVar14[2];
                piVar6[2] = (int)puVar7;
                piVar15 = (int *)*puVar7;
                if (piVar14 == piVar15) {
                  *puVar7 = piVar6;
                }
                if (piVar14 != piVar15) {
                  puVar7[1] = piVar6;
                }
                *piVar6 = (int)piVar14;
                piVar14[2] = (int)piVar6;
                break;
              }
              *(undefined1 *)(piVar13 + 3) = 1;
              *(bool *)(piVar14 + 3) = piVar15 == piVar14;
              *(undefined1 *)(piVar9 + 3) = 1;
              piVar6 = piVar14;
            } while (piVar15 != piVar14);
          }
          piVar16[2] = piVar16[2] + 1;
          *(int **)(iVar2 + 0x2c) = piVar16;
          return iVar8;
        }
        uVar19 = 0x2cc11aa4;
        uVar18 = 0x2cc1128c;
        FUN_0c3c2048(3,0x2cc11584,0x2cc11aa4,0x456,0x2cc1128c,0x2cc11aa4,iVar5);
        FUN_0ca57f88(iVar4);
        uVar11 = 200;
        uVar1 = 0x2cc11a60;
      }
    }
  }
LAB_0c3c448a:
  iVar2 = FUN_0c3a0bd0(param_1,in_stack_00000000[4],uVar1,uVar11);
  if (iVar2 == 0) {
    FUN_0c3c2048(3,0x2cc112d8,0x2cc11aa4,0x465,uVar18,uVar19);
  }
  FUN_0c3a0c34(param_1,in_stack_00000000[3]);
  FUN_0c3a0c34(param_1,in_stack_00000000[4]);
  return -1;
}


