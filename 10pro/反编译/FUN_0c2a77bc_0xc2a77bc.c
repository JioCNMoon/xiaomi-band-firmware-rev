// FUN_0c2a77bc @ 0xc2a77bc  (thumb)

undefined4 FUN_0c2a77bc(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  int iVar7;
  int unaff_r7;
  int iVar8;
  int *piVar9;
  int unaff_r10;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    iVar7 = 0;
    do {
      uVar1 = (**(code **)(*(int *)(unaff_r10 + 4) + 0x20))();
      iVar5 = *(int *)(unaff_r10 + 0x148);
      *(undefined4 *)(unaff_r7 + 0x18 + iVar7 * 4) = uVar1;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar5);
  }
  iVar5 = *(int *)(unaff_r4 + 0x18);
  iVar7 = *(int *)(unaff_r4 + 0x1c);
  if (iVar5 < iVar7) {
    uVar11 = *(uint *)(unaff_r4 + 0x14);
    *(int *)(unaff_r7 + 0xc) = (iVar5 + 0x3fffffff) * 4;
    iVar8 = unaff_r4 + 0x20;
    do {
      if (uVar11 < *(uint *)(unaff_r10 + 0x15c)) {
        *(int *)(unaff_r7 + 4) = iVar5;
        do {
          iVar7 = *(int *)(unaff_r10 + 0x148);
          if (0 < iVar7) {
            *(int *)(unaff_r7 + 8) = iVar8;
            iVar5 = 0;
            piVar9 = (int *)(unaff_r10 + 0x148);
            piVar12 = (int *)(unaff_r7 + 0x18);
            *(undefined4 *)(unaff_r7 + 0x14) = 0;
            do {
              piVar9 = piVar9 + 1;
              iVar8 = *piVar9;
              iVar6 = *(int *)(iVar8 + 0x34);
              if (0 < *(int *)(iVar8 + 0x38)) {
                iVar7 = uVar11 * iVar6;
                iVar13 = 0;
                piVar10 = (int *)(*piVar12 + *(int *)(unaff_r7 + 0xc));
                *(int **)(unaff_r7 + 0x10) = piVar12;
                do {
                  piVar10 = piVar10 + 1;
                  iVar4 = *piVar10 + iVar7 * 0x80;
                  if (iVar6 < 1) break;
                  iVar2 = unaff_r4 + iVar5 * 4;
                  *(int *)(iVar2 + 0x20) = iVar4;
                  iVar6 = *(int *)(iVar8 + 0x34);
                  if (iVar6 < 2) {
                    iVar5 = iVar5 + 1;
                  }
                  else {
                    *(int *)(iVar2 + 0x24) = iVar4 + 0x80;
                    iVar6 = *(int *)(iVar8 + 0x34);
                    if (iVar6 < 3) {
                      iVar5 = iVar5 + 2;
                    }
                    else {
                      *(int *)(iVar2 + 0x28) = iVar4 + 0x100;
                      iVar6 = *(int *)(iVar8 + 0x34);
                      if (iVar6 < 4) {
                        iVar5 = iVar5 + 3;
                      }
                      else {
                        *(int *)(iVar2 + 0x2c) = iVar4 + 0x180;
                        iVar6 = *(int *)(iVar8 + 0x34);
                        if (iVar6 < 5) {
                          iVar5 = iVar5 + 4;
                        }
                        else {
                          *(int *)(iVar2 + 0x30) = iVar4 + 0x200;
                          iVar6 = *(int *)(iVar8 + 0x34);
                          if (iVar6 < 6) {
                            iVar5 = iVar5 + 5;
                          }
                          else {
                            *(int *)(iVar2 + 0x34) = iVar4 + 0x280;
                            iVar6 = *(int *)(iVar8 + 0x34);
                            if (iVar6 < 7) {
                              iVar5 = iVar5 + 6;
                            }
                            else {
                              *(int *)(iVar2 + 0x38) = iVar4 + 0x300;
                              iVar6 = *(int *)(iVar8 + 0x34);
                              if (iVar6 < 8) {
                                iVar5 = iVar5 + 7;
                              }
                              else {
                                *(int *)(iVar2 + 0x3c) = iVar4 + 0x380;
                                iVar6 = *(int *)(iVar8 + 0x34);
                                if (iVar6 < 9) {
                                  iVar5 = iVar5 + 8;
                                }
                                else {
                                  *(int *)(iVar2 + 0x40) = iVar4 + 0x400;
                                  iVar6 = *(int *)(iVar8 + 0x34);
                                  if (iVar6 < 10) {
                                    iVar5 = iVar5 + 9;
                                  }
                                  else {
                                    *(int *)(iVar2 + 0x44) = iVar4 + 0x480;
                                    iVar6 = *(int *)(iVar8 + 0x34);
                                    iVar5 = iVar5 + 10;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  iVar13 = iVar13 + 1;
                } while (iVar13 < *(int *)(iVar8 + 0x38));
                piVar12 = *(int **)(unaff_r7 + 0x10);
                iVar7 = *(int *)(unaff_r10 + 0x148);
              }
              piVar12 = piVar12 + 1;
              iVar8 = *(int *)(unaff_r7 + 0x14) + 1;
              *(int *)(unaff_r7 + 0x14) = iVar8;
            } while (iVar8 < iVar7);
            iVar8 = *(int *)(unaff_r7 + 8);
          }
          iVar7 = *(int *)(unaff_r10 + 0x1bc);
          if (*(int *)(iVar7 + 8) == 0) {
            *(undefined4 *)(*(int *)(unaff_r10 + 0x1a4) + 0x68) = *(undefined4 *)(unaff_r10 + 0x94);
            iVar7 = *(int *)(unaff_r10 + 0x1bc);
          }
          iVar7 = (**(code **)(iVar7 + 4))(unaff_r10,iVar8);
          if (iVar7 == 0) {
            uVar1 = *(undefined4 *)(unaff_r7 + 4);
            *(uint *)(unaff_r4 + 0x14) = uVar11;
            *(undefined4 *)(unaff_r4 + 0x18) = uVar1;
            return 0;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(uint *)(unaff_r10 + 0x15c));
        iVar7 = *(int *)(unaff_r4 + 0x1c);
        iVar5 = *(int *)(unaff_r7 + 4);
      }
      *(undefined4 *)(unaff_r4 + 0x14) = 0;
      iVar5 = iVar5 + 1;
      uVar11 = 0;
      *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 4;
    } while (iVar5 < iVar7);
  }
  uVar11 = *(int *)(unaff_r10 + 0x94) + 1;
  *(uint *)(unaff_r10 + 0x94) = uVar11;
  if (uVar11 < *(uint *)(unaff_r10 + 0x140)) {
    iVar7 = *(int *)(unaff_r10 + 0x1ac);
    if (*(int *)(unaff_r10 + 0x148) < 2) {
      if (uVar11 < *(uint *)(unaff_r10 + 0x140) - 1) {
        uVar1 = *(undefined4 *)(*(int *)(unaff_r10 + 0x14c) + 0xc);
      }
      else {
        uVar1 = *(undefined4 *)(*(int *)(unaff_r10 + 0x14c) + 0x48);
      }
    }
    else {
      uVar1 = 1;
    }
    uVar3 = 3;
    *(undefined4 *)(iVar7 + 0x14) = 0;
    *(undefined4 *)(iVar7 + 0x18) = 0;
    *(undefined4 *)(iVar7 + 0x1c) = uVar1;
  }
  else {
    (**(code **)(*(int *)(unaff_r10 + 0x1b4) + 0xc))(unaff_r10);
    uVar3 = 4;
  }
  return uVar3;
}


