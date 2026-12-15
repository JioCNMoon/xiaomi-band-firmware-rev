// FUN_0c63b48c @ 0xc63b48c  (thumb)

/* WARNING: Possible PIC construction at 0x0c63b690: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c63b694) */
/* WARNING: Removing unreachable block (ram,0x0c63b69c) */
/* WARNING: Removing unreachable block (ram,0x0c63b6a4) */

void FUN_0c63b48c(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puVar9;
  
  piVar1 = piRam20106758;
  if (piRam20106758 != (int *)0x0) {
    if (param_1 == 0) {
      if ((*param_2 == 0xe) && (param_2[1] == 1)) {
        if (param_2[2] == 7) {
          iVar7 = param_2[3];
          if (0 < iVar7) {
            iVar6 = 0;
            do {
              if ((*(char *)(param_2[4] + iVar6 * 0x10) == '\x04') &&
                 (*(int *)(param_2[4] + iVar6 * 0x10 + 8) != 0)) {
                iVar7 = FUN_0c1ff578();
                if ((iVar7 != 0) && (iVar2 = FUN_0c2002ec(), iVar2 != 0)) {
                  uVar3 = FUN_0c1ff818(iVar7,0x2cc516b0);
                  iVar2 = FUN_0c200264();
                  if (iVar2 != 0) {
                    iVar2 = FUN_0c200248(uVar3);
                    if (iVar2 != 0) {
                      iVar2 = 1;
                    }
                    *(char *)(piVar1 + 0x23) = (char)iVar2;
                    FUN_0ca4ef40(6,0,0x2cc516bc,0x2cc4e0d8);
                  }
                  iVar2 = FUN_0c1ff818(iVar7,0x2cc516d4);
                  iVar4 = FUN_0c200298();
                  if (iVar4 != 0) {
                    piVar1[0x21] = *(int *)(iVar2 + 0x18);
                    FUN_0ca4ef40(6,0,0x2cc516e0,0x2cc4e0d8);
                  }
                  iVar2 = FUN_0c1ff818(iVar7,0x2cc516f8);
                  iVar4 = FUN_0c200298();
                  if (iVar4 != 0) {
                    piVar1[0x24] = *(int *)(iVar2 + 0x18);
                  }
                  iVar2 = FUN_0c1ff818(iVar7,0x2cc51704);
                  iVar4 = FUN_0c200298();
                  if (iVar4 != 0) {
                    piVar1[0x25] = *(int *)(iVar2 + 0x18);
                  }
                  iVar2 = FUN_0c1ff818(iVar7,0x2ccceadc);
                  iVar4 = FUN_0c1ff818(iVar7,0x2cc51710);
                  iVar5 = FUN_0c2002b4(iVar2);
                  if ((((iVar5 != 0) && (*(int *)(iVar2 + 0x10) != 0)) &&
                      (iVar5 = FUN_0c2002b4(iVar4), iVar5 != 0)) && (*(int *)(iVar4 + 0x10) != 0)) {
                    FUN_0ca57f88(piVar1[0x22]);
                    iVar5 = func_0x0c5975d8(*(undefined4 *)(iVar2 + 0x10));
                    iVar4 = func_0x0c5975d8(*(undefined4 *)(iVar4 + 0x10));
                    iVar5 = iVar4 + iVar5 + 2;
                    iVar4 = FUN_0ca57fd4(iVar5);
                    piVar1[0x22] = iVar4;
                    if (iVar4 != 0) {
                      FUN_0ca46938(iVar4,iVar5,0x2cc051ec,*(undefined4 *)(iVar2 + 0x10));
                    }
                  }
                  *(undefined1 *)(piVar1 + 0x26) = 0;
                  iVar2 = FUN_0c1ff818(iVar7,0x2cc51718);
                  iVar4 = FUN_0c2002b4();
                  if ((iVar4 != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
                    FUN_0ca4ef40(6,0,0x2cc51720,0x2cc4e0d8);
                    puVar8 = (undefined4 *)0x2cdc9290;
                    do {
                      puVar9 = puVar8 + 1;
                      iVar4 = func_0x0c597140(*(undefined4 *)(iVar2 + 0x10),*puVar8);
                      if (iVar4 == 0) {
                        *(undefined1 *)(piVar1 + 0x26) = 1;
                        break;
                      }
                      puVar8 = puVar9;
                    } while (puVar9 != (undefined4 *)0x2cdc929c);
                  }
                }
                FUN_0c1feff0(iVar7);
                iVar7 = param_2[3];
              }
              iVar6 = iVar6 + 1;
            } while (iVar6 < iVar7);
          }
        }
        else {
          if (param_2[2] != 0xd) {
            return;
          }
          if (1 < param_2[3]) {
            iVar7 = FUN_0ca9d96c(*(undefined4 *)(param_2[4] + 8),*(undefined4 *)(param_2[4] + 0xc));
            piVar1[0x24] = iVar7;
            iVar7 = FUN_0ca9d96c(*(undefined4 *)(param_2[4] + 0x18),
                                 *(undefined4 *)(param_2[4] + 0x1c));
            piVar1[0x21] = iVar7;
            FUN_0ca4ef40(6,0,0x2cc51738,0x2cc4e0d8);
          }
        }
        (*(code *)0x1c0658c5)(piVar1 + 0x5a,piVar1 + 0x21);
        return;
      }
    }
    else if (0 < *param_2) {
      iVar7 = 0;
      do {
        iVar6 = param_2[1] + iVar7 * 0x10;
        if (((*(int *)(param_2[1] + iVar7 * 0x10) == 0xe) && (*(int *)(iVar6 + 4) == 1)) &&
           ((*(int *)(iVar6 + 8) == 7 && (*piVar1 != 0)))) {
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_44 = 0;
          uStack_40 = 0xe;
          uStack_3c = 1;
          puStack_4c = &uStack_40;
          uStack_48 = 0xc63b1fd;
          uStack_38 = 5;
          (**(code **)(*piVar1 + 0x3c))(&puStack_4c);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < *param_2);
    }
  }
  return;
}


