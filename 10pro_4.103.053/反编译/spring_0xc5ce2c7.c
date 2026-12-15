// spring @ 0xc5ce2c7  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void spring(int param_1)

{
  undefined1 uVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int unaff_r4;
  int *piVar12;
  int unaff_r5;
  uint uVar13;
  uint *unaff_r7;
  uint uVar14;
  
  *(undefined1 *)(param_1 + 200) = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    func_0x0c54f3e8();
    *(undefined4 *)(unaff_r5 + 0x30) = 0;
  }
  func_0x0c54f0fc();
  func_0x0c54f0fc();
  if (*(char *)(unaff_r4 + 0x18) == '\t') {
    if (*(int *)(unaff_r5 + 0x28) != 0) {
      func_0x0cafcbfc();
      *(undefined4 *)(unaff_r5 + 0x28) = 0;
    }
    *(undefined4 *)(unaff_r5 + 0xd8) = 0;
    *(undefined4 *)(unaff_r5 + 0xdc) = 0;
    *(undefined4 *)(unaff_r5 + 0xe0) = 0;
    *(undefined4 *)(unaff_r5 + 0xe4) = 0;
    *(undefined4 *)(unaff_r5 + 0xe8) = 0;
    *(undefined4 *)(unaff_r5 + 0xec) = 0;
    func_0x0ca4ef40(6,0,_DAT_0c5ce4b4,_DAT_0c5ce4b0);
    if (*(int *)(unaff_r5 + 0x2c) != 0) {
      func_0x0cafe88a();
      *(undefined4 *)(unaff_r5 + 0x2c) = 0;
    }
    func_0x0c596e18(unaff_r5 + 0xf0,0,0x34);
    return;
  }
  iVar4 = func_0x0c924c18(*(undefined2 *)(unaff_r4 + 8),0x11);
  if (iVar4 != 0) {
    if (*(int *)(unaff_r5 + 0x28) == 0) goto LAB_0c5ce366;
    func_0x0c5cb748();
  }
  if (*(int *)(unaff_r5 + 0x28) != 0) {
    func_0x0cafcbfc();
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
    func_0x0ca4ef40(3,0,_DAT_0c5ce4c0,_DAT_0c5ce4b0);
  }
  else {
    func_0x0c5cd8d4();
  }
  func_0x0c5caee4();
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  func_0x0ca61a5c(1);
  uVar13 = *unaff_r7;
  uVar5 = unaff_r7[1];
  iVar4 = uVar5 + ((((uVar5 << 5 | uVar13 >> 0x1b) - uVar5) - (uint)(uVar13 * 0x20 < uVar13)) *
                   0x200 | uVar13 * 0x1f >> 0x17) + (uint)CARRY4(uVar13 * 0x3e00,uVar13);
  uVar14 = (int)((longlong)_DAT_0c5ce4c8 * (longlong)(int)unaff_r7[2] >> 0x26) -
           ((int)unaff_r7[2] >> 0x1f);
  *(uint *)(unaff_r5 + 0x48) = uVar13 * 1000000 + uVar14;
  *(uint *)(unaff_r5 + 0x4c) =
       uVar5 + (((iVar4 * 0x40 | uVar13 * 0x3e01 >> 0x1a) - iVar4) -
               (uint)(uVar13 * 0xf8040 < uVar13 * 0x3e01)) + (uint)CARRY4(uVar13 * 999999,uVar13) +
       ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar13 * 1000000,uVar14);
  uVar1 = *(undefined1 *)(unaff_r5 + 0xa1);
  if (*(char *)(unaff_r5 + 0xd0) != '\0') {
    *(undefined1 *)(unaff_r5 + 0xa1) = 0;
  }
  func_0x0c5cad74();
  func_0x0c287554(*(undefined4 *)(unaff_r5 + 0x3c),unaff_r5 + 0x40,
                  *(undefined2 *)(_DAT_0c5ce4b8 + 4));
  *(undefined1 *)(unaff_r5 + 0xa1) = uVar1;
  func_0x0c5cdc08();
  puVar2 = _DAT_0c5ce4cc;
  piVar6 = (int *)*_DAT_0c5ce4bc;
  *(undefined1 *)(piVar6 + 3) = 1;
  (**(code **)(*piVar6 + 4))();
  piVar6 = (int *)*puVar2;
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)func_0x0c9c1e5c(0x98);
    if (piVar6 != (int *)0x0) {
      func_0x0c55d7f8(piVar6,_DAT_0c5ce4c4);
    }
    piVar3 = _DAT_0c5ce4d0;
    *puVar2 = (uint)piVar6;
    if ((int *)piVar3[1] != (int *)0x0) {
      piVar12 = piVar3 + 1;
      piVar8 = (int *)piVar3[1];
      do {
        if (piVar6 < (int *)piVar8[4]) {
          piVar10 = (int *)*piVar8;
          piVar12 = piVar8;
          if (piVar10 == (int *)0x0) goto LAB_0c5ce4da;
        }
        else {
          if (piVar6 == (int *)piVar8[4]) {
            if (*piVar12 != 0) goto LAB_0c5ce432;
            goto LAB_0c5ce4da;
          }
          piVar10 = (int *)piVar8[1];
          piVar12 = piVar8 + 1;
          if (piVar10 == (int *)0x0) {
            piVar12 = piVar8 + 1;
            goto LAB_0c5ce4da;
          }
        }
        piVar8 = piVar10;
      } while( true );
    }
    piVar8 = piVar3 + 1;
    piVar12 = piVar8;
LAB_0c5ce4da:
    puVar7 = (undefined4 *)func_0x0c9c1e5c(0x14);
    puVar7[2] = piVar8;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[4] = piVar6;
    *piVar12 = (int)puVar7;
    if (*(int *)*piVar3 != 0) {
      *piVar3 = *(int *)*piVar3;
    }
    piVar12 = (int *)*piVar12;
    piVar6 = (int *)piVar3[1];
    *(bool *)(piVar12 + 3) = piVar6 == piVar12;
    if (piVar6 != piVar12) {
      while (piVar8 = (int *)piVar12[2], (char)piVar8[3] == '\0') {
        piVar11 = (int *)piVar8[2];
        piVar10 = (int *)*piVar11;
        if (piVar8 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || (*(char *)((int)piVar10 + 0xc) != '\0')) {
            if ((int *)*piVar8 != piVar12) {
              piVar6 = (int *)piVar8[1];
              iVar4 = *piVar6;
              piVar8[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar8;
                piVar11 = (int *)piVar8[2];
              }
              piVar6[2] = (int)piVar11;
              if (piVar8 == (int *)*piVar11) {
                *piVar11 = (int)piVar6;
              }
              else {
                piVar11[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar8;
              piVar8[2] = (int)piVar6;
              piVar12 = piVar8;
            }
            piVar6 = *(int **)(piVar12[2] + 8);
            *(undefined1 *)(piVar12[2] + 0xc) = 1;
            iVar9 = *piVar6;
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar4 = *(int *)(iVar9 + 4);
            *piVar6 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar6;
            }
            piVar12 = (int *)piVar6[2];
            *(int **)(iVar9 + 8) = piVar12;
            if (piVar6 == (int *)*piVar12) {
              *piVar12 = iVar9;
            }
            else {
              piVar12[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar6;
            piVar6[2] = iVar9;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || (*(char *)(piVar10 + 3) != '\0')) {
          if ((int *)*piVar8 == piVar12) {
            iVar4 = piVar12[1];
            *piVar8 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar8;
              piVar11 = (int *)piVar8[2];
            }
            piVar12[2] = (int)piVar11;
            if (piVar8 == (int *)*piVar11) {
              *piVar11 = (int)piVar12;
            }
            else {
              piVar11[1] = (int)piVar12;
            }
            piVar12[1] = (int)piVar8;
            piVar8[2] = (int)piVar12;
            piVar12 = piVar8;
          }
          iVar9 = *(int *)(piVar12[2] + 8);
          *(undefined1 *)(piVar12[2] + 0xc) = 1;
          piVar6 = *(int **)(iVar9 + 4);
          *(undefined1 *)(iVar9 + 0xc) = 0;
          iVar4 = *piVar6;
          *(int *)(iVar9 + 4) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 8) = iVar9;
          }
          piVar12 = *(int **)(iVar9 + 8);
          piVar6[2] = (int)piVar12;
          if (iVar9 == *piVar12) {
            *piVar12 = (int)piVar6;
          }
          else {
            piVar12[1] = (int)piVar6;
          }
          *piVar6 = iVar9;
          *(int **)(iVar9 + 8) = piVar6;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar6 == piVar11;
        *(undefined1 *)((int)piVar10 + 0xc) = 1;
        if (piVar6 == piVar11) break;
        piVar12 = piVar11;
      }
    }
    piVar6 = (int *)*puVar2;
    piVar3[2] = piVar3[2] + 1;
  }
LAB_0c5ce432:
                    /* WARNING: Could not recover jumptable at 0x0c5ce440. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar6 + 4))(piVar6);
  return;
}


