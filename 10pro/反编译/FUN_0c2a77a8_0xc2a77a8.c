// FUN_0c2a77a8 @ 0xc2a77a8  (thumb)

undefined4 FUN_0c2a77a8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int iStack_44;
  int iStack_3c;
  int aiStack_38 [5];
  
  iVar9 = *(int *)(param_1 + 0x1ac);
  if (0 < *(int *)(param_1 + 0x148)) {
    iVar10 = 0;
    piVar11 = (int *)(param_1 + 0x148);
    do {
      piVar11 = piVar11 + 1;
      iVar5 = *(int *)(*piVar11 + 0xc);
      iVar5 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                        (param_1,*(undefined4 *)(iVar9 + *(int *)(*piVar11 + 4) * 4 + 0x4c),
                         iVar5 * *(int *)(param_1 + 0x94),iVar5,1);
      iVar6 = *(int *)(param_1 + 0x148);
      aiStack_38[iVar10] = iVar5;
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar6);
  }
  iVar5 = *(int *)(iVar9 + 0x18);
  iVar10 = *(int *)(iVar9 + 0x1c);
  if (iVar5 < iVar10) {
    iStack_44 = (iVar5 + 0x3fffffff) * 4;
    uVar13 = *(uint *)(iVar9 + 0x14);
    do {
      if (uVar13 < *(uint *)(param_1 + 0x15c)) {
        do {
          iVar10 = *(int *)(param_1 + 0x148);
          if (0 < iVar10) {
            iVar6 = 0;
            piVar11 = (int *)(param_1 + 0x148);
            piVar14 = aiStack_38;
            iStack_3c = 0;
            do {
              piVar11 = piVar11 + 1;
              iVar3 = *piVar11;
              iVar7 = *(int *)(iVar3 + 0x34);
              if (0 < *(int *)(iVar3 + 0x38)) {
                iVar10 = uVar13 * iVar7;
                iVar15 = 0;
                piVar12 = (int *)(*piVar14 + iStack_44);
                do {
                  piVar12 = piVar12 + 1;
                  iVar4 = *piVar12 + iVar10 * 0x80;
                  if (iVar7 < 1) break;
                  iVar1 = iVar9 + iVar6 * 4;
                  *(int *)(iVar1 + 0x20) = iVar4;
                  iVar7 = *(int *)(iVar3 + 0x34);
                  if (iVar7 < 2) {
                    iVar6 = iVar6 + 1;
                  }
                  else {
                    *(int *)(iVar1 + 0x24) = iVar4 + 0x80;
                    iVar7 = *(int *)(iVar3 + 0x34);
                    if (iVar7 < 3) {
                      iVar6 = iVar6 + 2;
                    }
                    else {
                      *(int *)(iVar1 + 0x28) = iVar4 + 0x100;
                      iVar7 = *(int *)(iVar3 + 0x34);
                      if (iVar7 < 4) {
                        iVar6 = iVar6 + 3;
                      }
                      else {
                        *(int *)(iVar1 + 0x2c) = iVar4 + 0x180;
                        iVar7 = *(int *)(iVar3 + 0x34);
                        if (iVar7 < 5) {
                          iVar6 = iVar6 + 4;
                        }
                        else {
                          *(int *)(iVar1 + 0x30) = iVar4 + 0x200;
                          iVar7 = *(int *)(iVar3 + 0x34);
                          if (iVar7 < 6) {
                            iVar6 = iVar6 + 5;
                          }
                          else {
                            *(int *)(iVar1 + 0x34) = iVar4 + 0x280;
                            iVar7 = *(int *)(iVar3 + 0x34);
                            if (iVar7 < 7) {
                              iVar6 = iVar6 + 6;
                            }
                            else {
                              *(int *)(iVar1 + 0x38) = iVar4 + 0x300;
                              iVar7 = *(int *)(iVar3 + 0x34);
                              if (iVar7 < 8) {
                                iVar6 = iVar6 + 7;
                              }
                              else {
                                *(int *)(iVar1 + 0x3c) = iVar4 + 0x380;
                                iVar7 = *(int *)(iVar3 + 0x34);
                                if (iVar7 < 9) {
                                  iVar6 = iVar6 + 8;
                                }
                                else {
                                  *(int *)(iVar1 + 0x40) = iVar4 + 0x400;
                                  iVar7 = *(int *)(iVar3 + 0x34);
                                  if (iVar7 < 10) {
                                    iVar6 = iVar6 + 9;
                                  }
                                  else {
                                    *(int *)(iVar1 + 0x44) = iVar4 + 0x480;
                                    iVar7 = *(int *)(iVar3 + 0x34);
                                    iVar6 = iVar6 + 10;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  iVar15 = iVar15 + 1;
                } while (iVar15 < *(int *)(iVar3 + 0x38));
                iVar10 = *(int *)(param_1 + 0x148);
              }
              piVar14 = piVar14 + 1;
              iStack_3c = iStack_3c + 1;
            } while (iStack_3c < iVar10);
          }
          iVar10 = *(int *)(param_1 + 0x1bc);
          if (*(int *)(iVar10 + 8) == 0) {
            *(undefined4 *)(*(int *)(param_1 + 0x1a4) + 0x68) = *(undefined4 *)(param_1 + 0x94);
            iVar10 = *(int *)(param_1 + 0x1bc);
          }
          iVar10 = (**(code **)(iVar10 + 4))(param_1,iVar9 + 0x20);
          if (iVar10 == 0) {
            *(uint *)(iVar9 + 0x14) = uVar13;
            *(int *)(iVar9 + 0x18) = iVar5;
            return 0;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < *(uint *)(param_1 + 0x15c));
        iVar10 = *(int *)(iVar9 + 0x1c);
      }
      *(undefined4 *)(iVar9 + 0x14) = 0;
      iVar5 = iVar5 + 1;
      iStack_44 = iStack_44 + 4;
      uVar13 = 0;
    } while (iVar5 < iVar10);
  }
  uVar13 = *(int *)(param_1 + 0x94) + 1;
  *(uint *)(param_1 + 0x94) = uVar13;
  if (uVar13 < *(uint *)(param_1 + 0x140)) {
    iVar9 = *(int *)(param_1 + 0x1ac);
    if (*(int *)(param_1 + 0x148) < 2) {
      if (uVar13 < *(uint *)(param_1 + 0x140) - 1) {
        uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x14c) + 0xc);
      }
      else {
        uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x14c) + 0x48);
      }
    }
    else {
      uVar8 = 1;
    }
    uVar2 = 3;
    *(undefined4 *)(iVar9 + 0x14) = 0;
    *(undefined4 *)(iVar9 + 0x18) = 0;
    *(undefined4 *)(iVar9 + 0x1c) = uVar8;
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x1b4) + 0xc))(param_1);
    uVar2 = 4;
  }
  return uVar2;
}


