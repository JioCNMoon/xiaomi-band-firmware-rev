// FUN_0c1c6e64 @ 0xc1c6e64  (thumb)

uint FUN_0c1c6e64(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined1 auStack_12c [264];
  
  piVar7 = *(int **)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x24) == 0) {
    iVar1 = *piVar7;
    if (0 < iVar1) {
      if (piVar7[0x19] != 0) {
        piVar3 = piVar7 + 0xc;
        FUN_0ca4584c(piVar3);
        iVar1 = *piVar7;
        if (iVar1 < 1) {
          FUN_0ca458a8(piVar3);
          iVar1 = *piVar7;
        }
        else {
          uVar4 = piVar7[9];
          uVar6 = piVar7[10];
          while (uVar4 != uVar6) {
            uVar5 = piVar7[8];
            uVar13 = uVar4 - uVar6;
            iVar9 = uVar6 - uVar5 * (uVar6 / uVar5);
            iVar12 = piVar7[7];
            if ((uVar5 < uVar13 + iVar9) && (uVar13 = uVar5 - iVar9, uVar13 == 0)) {
              piVar7[10] = uVar6;
            }
            else {
              uVar4 = 0;
              do {
                iVar1 = FUN_0ca2a76c(iVar1,iVar9 + uVar4 + iVar12,uVar13 - uVar4);
                uVar4 = uVar4 + iVar1;
                if (iVar1 < 0) {
                  piVar2 = (int *)FUN_0ca40254();
                  iVar1 = *piVar2;
                  FUN_0ca458a8(piVar3);
                  if (iVar1 < 1) goto LAB_0c1c6ef2;
                  goto LAB_0c1c70c8;
                }
                iVar1 = *piVar7;
              } while (uVar4 < uVar13);
              uVar6 = piVar7[10] + uVar13;
              piVar7[10] = uVar6;
              if (iVar1 < 1) break;
              uVar4 = piVar7[9];
            }
          }
          FUN_0ca458a8(piVar3);
LAB_0c1c6ef2:
          iVar1 = *piVar7;
        }
      }
      FUN_0ca2661c(iVar1);
    }
    param_1 = param_1 + 0x28;
    if (piVar7[3] != 0) {
      iVar1 = func_0x0c5975d8();
      iVar9 = FUN_0ca4eea8(param_1,piVar7[3],iVar1);
      if (iVar9 == 0) {
        param_1 = param_1 + iVar1;
      }
    }
    if (piVar7[4] != 0) {
      uVar4 = func_0x0c5975d8(param_1);
      uVar6 = func_0x0c5975d8(piVar7[4]);
      if (uVar6 < uVar4) {
        iVar1 = func_0x0c597140(param_1 + (uVar4 - uVar6),piVar7[4]);
        if (iVar1 == 0) {
          *(undefined1 *)(param_1 + (uVar4 - uVar6)) = 0;
        }
      }
    }
    if (piVar7[1] == 0) {
      uVar4 = FUN_0ca46938(auStack_12c,0x101,0x2cbeaa9c,piVar7[5],param_1,piVar7[6]);
    }
    else {
      uVar4 = FUN_0ca46938(auStack_12c,0x101,0x2cbc1e5c,piVar7[1],piVar7[5],param_1,piVar7[6]);
    }
    if ((int)uVar4 < 0) {
      return uVar4;
    }
    if (0x100 < uVar4) {
      return 0xffffffdc;
    }
    iVar1 = FUN_0ca284b8(auStack_12c,6,0x1ff);
    *piVar7 = iVar1;
    if (iVar1 < 0) {
      piVar7 = (int *)FUN_0ca40254();
      return -*piVar7;
    }
    uVar4 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x24) != 1) {
      return 0;
    }
    uVar13 = *(uint *)(param_1 + 0x20);
    uVar6 = *(uint *)(param_1 + 0x128);
    uVar5 = piVar7[2] + uVar13;
    uVar4 = uVar5;
    if (uVar6 < uVar5) {
      uVar4 = uVar6;
    }
    iVar1 = *(int *)(param_1 + 0x1c);
    if (uVar6 < uVar5) {
      uVar13 = uVar6 - piVar7[2];
    }
    if (piVar7[0x19] == 0) {
      uVar6 = 0;
      if (uVar13 != 0) {
        do {
          iVar9 = FUN_0ca2a76c(*piVar7,iVar1 + uVar6,uVar13 - uVar6);
          uVar6 = uVar6 + iVar9;
          if (iVar9 < 0) {
            piVar3 = (int *)FUN_0ca40254();
            iVar1 = *piVar3;
            if (0 < iVar1) {
LAB_0c1c70c8:
              return -iVar1;
            }
            break;
          }
        } while (uVar6 < uVar13);
        uVar4 = piVar7[2] + uVar13;
      }
    }
    else {
      piVar3 = piVar7 + 0xc;
      FUN_0ca4584c(piVar3);
      if (uVar13 != 0) {
        uVar4 = 0;
        do {
          uVar6 = FUN_0ca42170(piVar7 + 7,iVar1 + uVar4,uVar13 - uVar4);
          if ((int)uVar6 < 0) {
            FUN_0ca458a8(piVar3);
            return uVar6;
          }
          if (uVar6 == 0) {
            iVar9 = *piVar7;
            if (0 < iVar9) {
              uVar6 = piVar7[9];
              uVar5 = piVar7[10];
              while (uVar6 != uVar5) {
                uVar10 = piVar7[8];
                uVar8 = uVar6 - uVar5;
                iVar11 = uVar5 - uVar10 * (uVar5 / uVar10);
                iVar12 = piVar7[7];
                if ((uVar10 < uVar8 + iVar11) && (uVar8 = uVar10 - iVar11, uVar8 == 0)) {
                  piVar7[10] = uVar5;
                }
                else {
                  uVar6 = 0;
                  do {
                    iVar9 = FUN_0ca2a76c(iVar9,iVar11 + uVar6 + iVar12,uVar8 - uVar6);
                    uVar6 = uVar6 + iVar9;
                    if (iVar9 < 0) {
                      piVar2 = (int *)FUN_0ca40254();
                      iVar9 = *piVar2;
                      if (0 < iVar9) {
                        FUN_0ca458a8(piVar3);
                        return -iVar9;
                      }
                      goto LAB_0c1c7036;
                    }
                    iVar9 = *piVar7;
                  } while (uVar6 < uVar8);
                  uVar5 = piVar7[10] + uVar8;
                  piVar7[10] = uVar5;
                  if (iVar9 < 1) break;
                  uVar6 = piVar7[9];
                }
              }
            }
          }
          else {
            uVar4 = uVar4 + uVar6;
          }
LAB_0c1c7036:
        } while (uVar4 < uVar13);
      }
      if ((uint)piVar7[0x1a] < (uint)(piVar7[9] - piVar7[10])) {
        FUN_0ca45378(piVar7 + 0x13);
      }
      FUN_0ca458a8(piVar3);
      uVar4 = piVar7[2] + uVar13;
    }
  }
  piVar7[2] = uVar4;
  return 0;
}


