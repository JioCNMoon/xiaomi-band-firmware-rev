// FUN_0c5ce2c6 @ 0xc5ce2c6  (thumb)

void FUN_0c5ce2c6(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  int *piVar9;
  int *piVar10;
  int unaff_r4;
  int *piVar11;
  int unaff_r5;
  uint uVar12;
  uint *unaff_r7;
  bool bVar13;
  
  *(undefined1 *)(param_1 + 200) = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0c54f3e8();
    *(undefined4 *)(unaff_r5 + 0x30) = 0;
  }
  FUN_0c54f0fc();
  FUN_0c54f0fc();
  if (*(char *)(unaff_r4 + 0x18) == '\t') {
    if (*(int *)(unaff_r5 + 0x28) != 0) {
      FUN_0cafcbfc();
      *(undefined4 *)(unaff_r5 + 0x28) = 0;
    }
    *(undefined4 *)(unaff_r5 + 0xd8) = 0;
    *(undefined4 *)(unaff_r5 + 0xdc) = 0;
    *(undefined4 *)(unaff_r5 + 0xe0) = 0;
    *(undefined4 *)(unaff_r5 + 0xe4) = 0;
    *(undefined4 *)(unaff_r5 + 0xe8) = 0;
    *(undefined4 *)(unaff_r5 + 0xec) = 0;
    FUN_0ca4ef40(6,0,0x2cc3bef8,0x2cc3b414);
    if (*(int *)(unaff_r5 + 0x2c) != 0) {
      FUN_0cafe88a();
      *(undefined4 *)(unaff_r5 + 0x2c) = 0;
    }
    func_0x0c596e18(unaff_r5 + 0xf0,0,0x34);
    return;
  }
  iVar2 = FUN_0c924c18(*(undefined2 *)(unaff_r4 + 8),0x11);
  if (iVar2 != 0) {
    if (*(int *)(unaff_r5 + 0x28) == 0) goto LAB_0c5ce366;
    FUN_0c5cb748();
  }
  if (*(int *)(unaff_r5 + 0x28) != 0) {
    FUN_0cafcbfc();
    *(undefined4 *)(unaff_r5 + 0x28) = 0;
  }
LAB_0c5ce366:
  *(undefined4 *)(unaff_r5 + 0xd8) = 0;
  *(undefined4 *)(unaff_r5 + 0xdc) = 0;
  *(undefined4 *)(unaff_r5 + 0xe0) = 0;
  *(undefined4 *)(unaff_r5 + 0xe4) = 0;
  *(undefined4 *)(unaff_r5 + 0xe8) = 0;
  *(undefined4 *)(unaff_r5 + 0xec) = 0;
  if (*(int *)(unaff_r5 + 0x2c) == 0) {
    FUN_0ca4ef40(3,0,0x2cc3c23c,0x2cc3b414);
  }
  else {
    FUN_0c5cd8d4();
  }
  FUN_0c5caee4();
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  FUN_0ca61a5c(1);
  uVar12 = *unaff_r7;
  uVar3 = unaff_r7[1];
  iVar2 = uVar3 + ((((uVar3 << 5 | uVar12 >> 0x1b) - uVar3) - (uint)(uVar12 * 0x20 < uVar12)) *
                   0x200 | uVar12 * 0x1f >> 0x17) + (uint)CARRY4(uVar12 * 0x3e00,uVar12);
  uVar1 = (int)unaff_r7[2] / 1000;
  *(uint *)(unaff_r5 + 0x48) = uVar12 * 1000000 + uVar1;
  *(uint *)(unaff_r5 + 0x4c) =
       uVar3 + (((iVar2 * 0x40 | uVar12 * 0x3e01 >> 0x1a) - iVar2) -
               (uint)(uVar12 * 0xf8040 < uVar12 * 0x3e01)) + (uint)CARRY4(uVar12 * 999999,uVar12) +
       ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar12 * 1000000,uVar1);
  uVar8 = *(undefined1 *)(unaff_r5 + 0xa1);
  if (*(char *)(unaff_r5 + 0xd0) != '\0') {
    *(undefined1 *)(unaff_r5 + 0xa1) = 0;
  }
  FUN_0c5cad74();
  FUN_0c287554(*(undefined4 *)(unaff_r5 + 0x3c),unaff_r5 + 0x40,uRam2ce0a83c);
  *(undefined1 *)(unaff_r5 + 0xa1) = uVar8;
  FUN_0c5cdc08();
  iVar2 = *piRam20104190;
  *(undefined1 *)(piRam20104190 + 3) = 1;
  (**(code **)(iVar2 + 4))();
  if (piRam20104198 == (int *)0x0) {
    piVar4 = (int *)FUN_0c9c1e5c(0x98);
    if (piVar4 != (int *)0x0) {
      FUN_0c55d7f8(piVar4,0x2cc2f334);
    }
    piRam20104198 = piVar4;
    if (piRam20104224 == (int *)0x0) {
      piVar6 = (int *)0x20104224;
      piVar11 = piVar6;
    }
    else {
      piVar9 = piRam20104224;
      piVar11 = (int *)0x20104224;
      do {
        while( true ) {
          piVar6 = piVar9;
          piVar9 = (int *)piVar6[4];
          if (piVar9 <= piVar4) break;
          piVar9 = (int *)*piVar6;
          piVar11 = piVar6;
          if ((int *)*piVar6 == (int *)0x0) goto LAB_0c5ce4da;
        }
        if (piVar9 > piVar4 || piVar4 == piVar9) {
          if (*piVar11 != 0) goto LAB_0c5ce432;
          goto LAB_0c5ce4da;
        }
        piVar11 = piVar6 + 1;
        piVar9 = (int *)piVar6[1];
      } while ((int *)piVar6[1] != (int *)0x0);
      piVar11 = piVar6 + 1;
    }
LAB_0c5ce4da:
    puVar5 = (undefined4 *)FUN_0c9c1e5c(0x14);
    puVar5[2] = piVar6;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[4] = piVar4;
    *piVar11 = (int)puVar5;
    piVar4 = piRam20104224;
    piVar9 = (int *)*piRam20104220;
    if (piVar9 != (int *)0x0) {
      piRam20104220 = piVar9;
    }
    piVar11 = (int *)*piVar11;
    bVar13 = piRam20104224 == piVar11;
    if (bVar13) {
      piVar9 = (int *)0x1;
    }
    uVar8 = SUB41(piVar9,0);
    if (!bVar13) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar8;
    if (!bVar13) {
      do {
        piVar9 = (int *)piVar11[2];
        if ((char)piVar9[3] != '\0') break;
        piVar10 = (int *)piVar9[2];
        piVar6 = (int *)*piVar10;
        if (piVar9 == piVar6) {
          piVar6 = (int *)piVar10[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar9 != piVar11) {
              piVar4 = (int *)piVar9[1];
              iVar2 = *piVar4;
              piVar9[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar9;
                piVar10 = (int *)piVar9[2];
              }
              piVar4[2] = (int)piVar10;
              piVar11 = (int *)*piVar10;
              if (piVar9 == piVar11) {
                *piVar10 = (int)piVar4;
              }
              if (piVar9 != piVar11) {
                piVar10[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar9;
              piVar9[2] = (int)piVar4;
              piVar11 = piVar9;
            }
            piVar4 = *(int **)(piVar11[2] + 8);
            *(undefined1 *)(piVar11[2] + 0xc) = 1;
            iVar7 = *piVar4;
            *(undefined1 *)(piVar4 + 3) = 0;
            iVar2 = *(int *)(iVar7 + 4);
            *piVar4 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar4;
            }
            piVar11 = (int *)piVar4[2];
            *(int **)(iVar7 + 8) = piVar11;
            piVar9 = (int *)*piVar11;
            if (piVar4 == piVar9) {
              *piVar11 = iVar7;
            }
            if (piVar4 != piVar9) {
              piVar11[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar4;
            piVar4[2] = iVar7;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar9 == piVar11) {
            iVar2 = piVar11[1];
            *piVar9 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar9;
              piVar10 = (int *)piVar9[2];
            }
            piVar11[2] = (int)piVar10;
            piVar4 = (int *)*piVar10;
            if (piVar9 == piVar4) {
              *piVar10 = (int)piVar11;
            }
            if (piVar9 != piVar4) {
              piVar10[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar9;
            piVar9[2] = (int)piVar11;
            piVar11 = piVar9;
          }
          iVar7 = *(int *)(piVar11[2] + 8);
          *(undefined1 *)(piVar11[2] + 0xc) = 1;
          piVar4 = *(int **)(iVar7 + 4);
          *(undefined1 *)(iVar7 + 0xc) = 0;
          iVar2 = *piVar4;
          *(int *)(iVar7 + 4) = iVar2;
          if (iVar2 != 0) {
            *(int *)(iVar2 + 8) = iVar7;
          }
          piVar11 = *(int **)(iVar7 + 8);
          piVar4[2] = (int)piVar11;
          iVar2 = *piVar11;
          if (iVar7 == iVar2) {
            *piVar11 = (int)piVar4;
          }
          if (iVar7 != iVar2) {
            piVar11[1] = (int)piVar4;
          }
          *piVar4 = iVar7;
          *(int **)(iVar7 + 8) = piVar4;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar4 == piVar10;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar11 = piVar10;
      } while (piVar4 != piVar10);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5ce432:
                    /* WARNING: Could not recover jumptable at 0x0c5ce440. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piRam20104198 + 4))(piRam20104198);
  return;
}


