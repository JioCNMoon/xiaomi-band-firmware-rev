// FUN_0c2b0194 @ 0xc2b0194  (thumb)

void FUN_0c2b0194(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  if (param_1[5] != 0xca) {
    *(undefined4 *)(*param_1 + 0x14) = 0x14;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)();
  }
  uVar7 = param_1[0xc];
  iVar1 = param_1[7];
  uVar4 = param_1[0xb] * 8;
  if (uVar7 < (uint)(param_1[0xb] << 3)) {
    if (uVar7 * 2 < uVar4) {
      if (uVar7 * 3 < uVar4) {
        if (uVar7 * 4 < uVar4) {
          if (uVar7 * 5 < uVar4) {
            if (uVar7 * 6 < uVar4) {
              if (uVar7 * 7 < uVar4) {
                if (uVar7 * 8 < uVar4) {
                  if (uVar7 * 9 < uVar4) {
                    if (uVar7 * 10 < uVar4) {
                      if (uVar7 * 0xb < uVar4) {
                        if (uVar7 * 0xc < uVar4) {
                          if (uVar7 * 0xd < uVar4) {
                            if (uVar7 * 0xe < uVar4) {
                              if (uVar7 * 0xf < uVar4) {
                                iVar1 = FUN_0c2bacd4(iVar1 << 4,8);
                                param_1[0x1c] = iVar1;
                                iVar1 = FUN_0c2bacd4(param_1[8] << 4,8);
                                iVar3 = 0x10;
                              }
                              else {
                                iVar1 = FUN_0c2bacd4(iVar1 * 0xf,8);
                                param_1[0x1c] = iVar1;
                                iVar1 = FUN_0c2bacd4(param_1[8] * 0xf,8);
                                iVar3 = 0xf;
                              }
                            }
                            else {
                              iVar1 = FUN_0c2bacd4(iVar1 * 0xe,8);
                              param_1[0x1c] = iVar1;
                              iVar1 = FUN_0c2bacd4(param_1[8] * 0xe,8);
                              iVar3 = 0xe;
                            }
                          }
                          else {
                            iVar1 = FUN_0c2bacd4(iVar1 * 0xd,8);
                            param_1[0x1c] = iVar1;
                            iVar1 = FUN_0c2bacd4(param_1[8] * 0xd,8);
                            iVar3 = 0xd;
                          }
                        }
                        else {
                          iVar1 = FUN_0c2bacd4(iVar1 * 0xc,8);
                          param_1[0x1c] = iVar1;
                          iVar1 = FUN_0c2bacd4(param_1[8] * 0xc,8);
                          iVar3 = 0xc;
                        }
                      }
                      else {
                        iVar1 = FUN_0c2bacd4(iVar1 * 0xb,8);
                        param_1[0x1c] = iVar1;
                        iVar1 = FUN_0c2bacd4(param_1[8] * 0xb,8);
                        iVar3 = 0xb;
                      }
                    }
                    else {
                      iVar1 = FUN_0c2bacd4(iVar1 * 10,8);
                      param_1[0x1c] = iVar1;
                      iVar1 = FUN_0c2bacd4(param_1[8] * 10,8);
                      iVar3 = 10;
                    }
                  }
                  else {
                    iVar1 = FUN_0c2bacd4(iVar1 * 9,8);
                    param_1[0x1c] = iVar1;
                    iVar1 = FUN_0c2bacd4(param_1[8] * 9,8);
                    iVar3 = 9;
                  }
                }
                else {
                  iVar1 = FUN_0c2bacd4(iVar1 << 3,8);
                  param_1[0x1c] = iVar1;
                  iVar1 = FUN_0c2bacd4(param_1[8] << 3,8);
                  iVar3 = 8;
                }
              }
              else {
                iVar1 = FUN_0c2bacd4(iVar1 * 7,8);
                param_1[0x1c] = iVar1;
                iVar1 = FUN_0c2bacd4(param_1[8] * 7,8);
                iVar3 = 7;
              }
            }
            else {
              iVar1 = FUN_0c2bacd4(iVar1 * 6,8);
              param_1[0x1c] = iVar1;
              iVar1 = FUN_0c2bacd4(param_1[8] * 6,8);
              iVar3 = 6;
            }
          }
          else {
            iVar1 = FUN_0c2bacd4(iVar1 * 5,8);
            param_1[0x1c] = iVar1;
            iVar1 = FUN_0c2bacd4(param_1[8] * 5,8);
            iVar3 = 5;
          }
        }
        else {
          iVar1 = FUN_0c2bacd4(iVar1 << 2,8);
          param_1[0x1c] = iVar1;
          iVar1 = FUN_0c2bacd4(param_1[8] << 2,8);
          iVar3 = 4;
        }
      }
      else {
        iVar1 = FUN_0c2bacd4(iVar1 * 3,8);
        param_1[0x1c] = iVar1;
        iVar1 = FUN_0c2bacd4(param_1[8] * 3,8);
        iVar3 = 3;
      }
    }
    else {
      iVar1 = FUN_0c2bacd4(iVar1 << 1,8);
      param_1[0x1c] = iVar1;
      iVar1 = FUN_0c2bacd4(param_1[8] << 1,8);
      iVar3 = 2;
    }
  }
  else {
    iVar1 = FUN_0c2bacd4(iVar1,8);
    param_1[0x1c] = iVar1;
    iVar1 = FUN_0c2bacd4(param_1[8],8);
    iVar3 = 1;
  }
  iVar8 = param_1[9];
  iVar5 = param_1[0x36];
  param_1[0x1d] = iVar1;
  param_1[0x4f] = iVar3;
  if (0 < iVar8) {
    *(int *)(iVar5 + 0x24) = iVar3;
    iVar8 = param_1[9];
    if (1 < iVar8) {
      iVar1 = 1;
      do {
        iVar1 = iVar1 + 1;
        *(int *)(iVar5 + 0x78) = param_1[0x4f];
        iVar8 = param_1[9];
        iVar5 = iVar5 + 0x54;
      } while (iVar1 < iVar8);
    }
    iVar1 = param_1[0x36];
    if (0 < iVar8) {
      iVar3 = 0;
      do {
        iVar5 = param_1[0x4f];
        if (iVar5 < 8) {
          iVar8 = iVar5 * param_1[0x4d];
          iVar6 = *(int *)(iVar1 + 8) * iVar5 * 2;
          if (iVar8 - iVar6 * (iVar8 / iVar6) == 0) {
            iVar9 = param_1[0x4e] * iVar5;
            iVar6 = *(int *)(iVar1 + 0xc) * iVar5 * 2;
            iVar6 = iVar6 * (iVar9 / iVar6);
            while (((iVar9 - iVar6 == 0 && (iVar5 = iVar5 * 2, iVar5 < 8)) &&
                   (iVar6 = *(int *)(iVar1 + 8) * iVar5 * 2, iVar8 - iVar6 * (iVar8 / iVar6) == 0)))
            {
              iVar6 = *(int *)(iVar1 + 0xc) * iVar5 * 2;
              iVar6 = iVar6 * (iVar9 / iVar6);
            }
          }
        }
        *(int *)(iVar1 + 0x24) = iVar5;
        iVar8 = param_1[9];
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + 0x54;
      } while (iVar3 < iVar8);
      iVar1 = param_1[0x36];
      if (0 < iVar8) {
        iVar3 = 0;
        do {
          uVar2 = FUN_0c2bacd4(param_1[7] * *(int *)(iVar1 + 0x24) * *(int *)(iVar1 + 8),
                               param_1[0x4d] << 3);
          *(undefined4 *)(iVar1 + 0x28) = uVar2;
          uVar2 = FUN_0c2bacd4(*(int *)(iVar1 + 0x24) * *(int *)(iVar1 + 0xc) * param_1[8],
                               param_1[0x4e] << 3);
          *(undefined4 *)(iVar1 + 0x2c) = uVar2;
          iVar8 = param_1[9];
          iVar3 = iVar3 + 1;
          iVar1 = iVar1 + 0x54;
        } while (iVar3 < iVar8);
      }
    }
  }
  switch((uint)*(byte *)((int)param_1 + 0x29)) {
  case 1:
    iVar8 = 1;
    break;
  case 2:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    iVar8 = *(int *)((uint)*(byte *)((int)param_1 + 0x29) * 4 + 0x2ccfccc0);
    break;
  case 3:
  case 0x10:
    iVar8 = 3;
    break;
  case 4:
  case 5:
    iVar8 = 4;
  }
  param_1[0x1e] = iVar8;
  if (param_1[0x15] != 0) {
    iVar8 = 1;
  }
  param_1[0x1f] = iVar8;
  if (((param_1[0x13] == 0) && (param_1[0x4b] == 0)) && (iVar1 = FUN_0c2b0104(param_1), iVar1 != 0))
  {
    param_1[0x20] = param_1[0x4e];
    return;
  }
  param_1[0x20] = 1;
  return;
}


