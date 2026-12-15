// FUN_0c304ee8 @ 0xc304ee8  (thumb)

undefined4 FUN_0c304ee8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar8;
  int unaff_r7;
  int *piVar9;
  int *piVar10;
  int unaff_r10;
  uint unaff_r11;
  int *piVar11;
  int iVar12;
  
  do {
    unaff_r11 = unaff_r11 + 1;
    if (*(uint *)(unaff_r10 + 0x15c) <= unaff_r11) {
      iVar4 = *(int *)(unaff_r4 + 0x1c);
      iVar8 = *(int *)(unaff_r7 + 4);
      do {
        *(undefined4 *)(unaff_r4 + 0x14) = 0;
        iVar8 = iVar8 + 1;
        unaff_r11 = 0;
        *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 4;
        if (iVar4 <= iVar8) {
          uVar6 = *(int *)(unaff_r10 + 0x94) + 1;
          *(uint *)(unaff_r10 + 0x94) = uVar6;
          if (*(uint *)(unaff_r10 + 0x140) <= uVar6) {
            (**(code **)(*(int *)(unaff_r10 + 0x1b4) + 0xc))(unaff_r10);
            return 4;
          }
          iVar4 = *(int *)(unaff_r10 + 0x1ac);
          if (*(int *)(unaff_r10 + 0x148) < 2) {
            if (uVar6 < *(uint *)(unaff_r10 + 0x140) - 1) {
              uVar7 = *(undefined4 *)(*(int *)(unaff_r10 + 0x14c) + 0xc);
            }
            else {
              uVar7 = *(undefined4 *)(*(int *)(unaff_r10 + 0x14c) + 0x48);
            }
          }
          else {
            uVar7 = 1;
          }
          *(undefined4 *)(iVar4 + 0x14) = 0;
          *(undefined4 *)(iVar4 + 0x18) = 0;
          *(undefined4 *)(iVar4 + 0x1c) = uVar7;
          return 3;
        }
      } while (*(int *)(unaff_r10 + 0x15c) == 0);
      *(int *)(unaff_r7 + 4) = iVar8;
    }
    iVar4 = *(int *)(unaff_r10 + 0x148);
    if (0 < iVar4) {
      *(undefined4 *)(unaff_r7 + 8) = unaff_r5;
      iVar8 = 0;
      piVar9 = (int *)(unaff_r10 + 0x148);
      piVar11 = (int *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      do {
        piVar9 = piVar9 + 1;
        iVar2 = *piVar9;
        iVar5 = *(int *)(iVar2 + 0x34);
        if (0 < *(int *)(iVar2 + 0x38)) {
          iVar4 = unaff_r11 * iVar5;
          iVar12 = 0;
          piVar10 = (int *)(*piVar11 + *(int *)(unaff_r7 + 0xc));
          *(int **)(unaff_r7 + 0x10) = piVar11;
          do {
            piVar10 = piVar10 + 1;
            iVar3 = *piVar10 + iVar4 * 0x80;
            if (iVar5 < 1) break;
            iVar1 = unaff_r4 + iVar8 * 4;
            *(int *)(iVar1 + 0x20) = iVar3;
            iVar5 = *(int *)(iVar2 + 0x34);
            if (iVar5 < 2) {
              iVar8 = iVar8 + 1;
            }
            else {
              *(int *)(iVar1 + 0x24) = iVar3 + 0x80;
              iVar5 = *(int *)(iVar2 + 0x34);
              if (iVar5 < 3) {
                iVar8 = iVar8 + 2;
              }
              else {
                *(int *)(iVar1 + 0x28) = iVar3 + 0x100;
                iVar5 = *(int *)(iVar2 + 0x34);
                if (iVar5 < 4) {
                  iVar8 = iVar8 + 3;
                }
                else {
                  *(int *)(iVar1 + 0x2c) = iVar3 + 0x180;
                  iVar5 = *(int *)(iVar2 + 0x34);
                  if (iVar5 < 5) {
                    iVar8 = iVar8 + 4;
                  }
                  else {
                    *(int *)(iVar1 + 0x30) = iVar3 + 0x200;
                    iVar5 = *(int *)(iVar2 + 0x34);
                    if (iVar5 < 6) {
                      iVar8 = iVar8 + 5;
                    }
                    else {
                      *(int *)(iVar1 + 0x34) = iVar3 + 0x280;
                      iVar5 = *(int *)(iVar2 + 0x34);
                      if (iVar5 < 7) {
                        iVar8 = iVar8 + 6;
                      }
                      else {
                        *(int *)(iVar1 + 0x38) = iVar3 + 0x300;
                        iVar5 = *(int *)(iVar2 + 0x34);
                        if (iVar5 < 8) {
                          iVar8 = iVar8 + 7;
                        }
                        else {
                          *(int *)(iVar1 + 0x3c) = iVar3 + 0x380;
                          iVar5 = *(int *)(iVar2 + 0x34);
                          if (iVar5 < 9) {
                            iVar8 = iVar8 + 8;
                          }
                          else {
                            *(int *)(iVar1 + 0x40) = iVar3 + 0x400;
                            iVar5 = *(int *)(iVar2 + 0x34);
                            if (iVar5 < 10) {
                              iVar8 = iVar8 + 9;
                            }
                            else {
                              *(int *)(iVar1 + 0x44) = iVar3 + 0x480;
                              iVar5 = *(int *)(iVar2 + 0x34);
                              iVar8 = iVar8 + 10;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < *(int *)(iVar2 + 0x38));
          piVar11 = *(int **)(unaff_r7 + 0x10);
          iVar4 = *(int *)(unaff_r10 + 0x148);
        }
        piVar11 = piVar11 + 1;
        iVar2 = *(int *)(unaff_r7 + 0x14) + 1;
        *(int *)(unaff_r7 + 0x14) = iVar2;
      } while (iVar2 < iVar4);
      unaff_r5 = *(undefined4 *)(unaff_r7 + 8);
    }
    iVar4 = *(int *)(unaff_r10 + 0x1bc);
    if (*(int *)(iVar4 + 8) == 0) {
      *(undefined4 *)(*(int *)(unaff_r10 + 0x1a4) + 0x68) = *(undefined4 *)(unaff_r10 + 0x94);
      iVar4 = *(int *)(unaff_r10 + 0x1bc);
    }
    iVar4 = (**(code **)(iVar4 + 4))(unaff_r10,unaff_r5);
    if (iVar4 == 0) {
      uVar7 = *(undefined4 *)(unaff_r7 + 4);
      *(uint *)(unaff_r4 + 0x14) = unaff_r11;
      *(undefined4 *)(unaff_r4 + 0x18) = uVar7;
      return 0;
    }
  } while( true );
}


