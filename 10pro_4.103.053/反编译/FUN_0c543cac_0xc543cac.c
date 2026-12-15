// FUN_0c543cac @ 0xc543cac  (thumb)

void FUN_0c543cac(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  
  iVar5 = *(int *)(param_1 + 0x1c0);
  iVar1 = iVar5 + -1;
  if (-1 < iVar1) {
    iVar9 = param_1 + iVar5 * 0x18;
    if (param_2 == *(int *)(iVar9 + -0x18)) {
      iVar9 = *(int *)(param_1 + iVar1 * 4 + 0x180);
      *(int *)(param_1 + 0x1c0) = iVar1;
    }
    else {
      iVar3 = iVar5 + -2;
      if (iVar5 == 1) {
        return;
      }
      if (param_2 != *(int *)(iVar9 + -0x30)) {
        iVar3 = iVar5 + -3;
        if (iVar5 == 2) {
          return;
        }
        if (param_2 != *(int *)(iVar9 + -0x48)) {
          iVar3 = iVar5 + -4;
          if (iVar5 == 3) {
            return;
          }
          if (param_2 != *(int *)(iVar9 + -0x60)) {
            iVar3 = iVar5 + -5;
            if (iVar5 == 4) {
              return;
            }
            if (param_2 != *(int *)(iVar9 + -0x78)) {
              iVar3 = iVar5 + -6;
              if (iVar5 == 5) {
                return;
              }
              if (param_2 != *(int *)(iVar9 + -0x90)) {
                iVar3 = iVar5 + -7;
                if (iVar5 == 6) {
                  return;
                }
                if (param_2 != *(int *)(iVar9 + -0xa8)) {
                  iVar3 = iVar5 + -8;
                  if (iVar5 == 7) {
                    return;
                  }
                  if (param_2 != *(int *)(iVar9 + -0xc0)) {
                    iVar3 = iVar5 + -9;
                    if (iVar5 == 8) {
                      return;
                    }
                    if (param_2 != *(int *)(iVar9 + -0xd8)) {
                      iVar3 = iVar5 + -10;
                      if (iVar5 == 9) {
                        return;
                      }
                      if (param_2 != *(int *)(iVar9 + -0xf0)) {
                        iVar3 = iVar5 + -0xb;
                        if (iVar5 == 10) {
                          return;
                        }
                        if (param_2 != *(int *)(iVar9 + -0x108)) {
                          iVar3 = iVar5 + -0xc;
                          if (iVar5 == 0xb) {
                            return;
                          }
                          if (param_2 != *(int *)(iVar9 + -0x120)) {
                            iVar3 = iVar5 + -0xd;
                            if (iVar5 == 0xc) {
                              return;
                            }
                            if (param_2 != *(int *)(iVar9 + -0x138)) {
                              iVar3 = iVar5 + -0xe;
                              if (iVar5 == 0xd) {
                                return;
                              }
                              if (param_2 != *(int *)(iVar9 + -0x150)) {
                                iVar3 = iVar5 + -0xf;
                                if (iVar5 == 0xe) {
                                  return;
                                }
                                if (param_2 != *(int *)(iVar9 + -0x168)) {
                                  iVar3 = iVar5 + -0x10;
                                  if (iVar5 == 0xf) {
                                    return;
                                  }
                                  if (*(int *)(iVar9 + -0x180) != param_2) {
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      iVar8 = param_1 + iVar3 * 4;
      iVar9 = *(int *)(iVar8 + 0x180);
      *(int *)(param_1 + 0x1c0) = iVar1;
      if (iVar3 != iVar1) {
        puVar10 = (undefined4 *)(param_1 + iVar3 * 0x18);
        puVar7 = (undefined4 *)(param_1 + iVar1 * 0x18);
        uVar2 = puVar7[1];
        uVar4 = puVar7[2];
        uVar6 = puVar7[3];
        *puVar10 = *puVar7;
        puVar10[1] = uVar2;
        puVar10[2] = uVar4;
        puVar10[3] = uVar6;
        uVar2 = puVar7[5];
        puVar10[4] = puVar7[4];
        puVar10[5] = uVar2;
        *(undefined4 *)(iVar8 + 0x180) = *(undefined4 *)(param_1 + (iVar5 + 0x5f) * 4);
      }
    }
    if (iVar9 != 0) {
      *(undefined1 *)(iVar9 + 0x10) = 0;
      return;
    }
  }
  return;
}


