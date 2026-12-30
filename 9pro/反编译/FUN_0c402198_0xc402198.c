// FUN_0c402198 @ 0xc402198  (thumb)

void FUN_0c402198(float param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (param_1 == 0.0) {
    param_4 = 0;
    param_5 = 0x200d7058;
  }
  if (param_1 == 0.0) {
    *(undefined4 *)(param_5 + 0x318) = param_4;
  }
  if ((param_2 == 2) || (param_2 == 7)) {
    if ((param_1 < 0.01 != NAN(param_1)) || (2.49 < param_1)) {
      if ((param_1 < 2.5 == NAN(param_1)) && (param_1 <= 4.46)) {
        fRam200d7370 = (param_1 - 2.5) / 1.96 + 5.8;
        return;
      }
      if ((param_1 < 4.47 != NAN(param_1)) || (5.35 < param_1)) {
        if ((param_1 < 5.36 != NAN(param_1)) || (6.25 < param_1)) {
          if ((param_1 < 6.26 != NAN(param_1)) || (7.14 < param_1)) {
            if ((param_1 < 7.15 != NAN(param_1)) || (8.93 < param_1)) {
              if (param_1 < 8.94 == NAN(param_1)) {
                fRam200d7370 = 15.8;
              }
              return;
            }
            fVar1 = (param_1 - 7.15) / 1.7800002;
            fVar2 = 3.8000002;
            fVar3 = 12.0;
          }
          else {
            fVar1 = (param_1 - 6.26) / 0.87999964;
            fVar2 = 2.0;
            fVar3 = 10.0;
          }
        }
        else {
          fVar1 = (param_1 - 5.36) / 0.88999987;
          fVar2 = 2.0;
          fVar3 = 8.0;
        }
      }
      else {
        fVar1 = (param_1 - 4.47) / 0.8800001;
        fVar2 = 1.1999998;
        fVar3 = 6.8;
      }
      goto LAB_0c402252;
    }
    fVar1 = (param_1 - 0.01) / 2.48;
    fVar2 = 2.3000002;
  }
  else {
    if ((param_1 < 0.01 == NAN(param_1)) && (param_1 <= 0.88)) {
      fVar1 = (param_1 - 0.01) / 0.87;
      fVar2 = 0.79999995;
      fVar3 = 2.0;
      goto LAB_0c402252;
    }
    if ((param_1 < 0.89 == NAN(param_1)) && (param_1 <= 1.33)) {
      fVar1 = (param_1 - 0.89) / 0.44000006;
      fVar2 = 0.70000005;
      fVar3 = 2.8;
      goto LAB_0c402252;
    }
    if ((param_1 < 1.34 != NAN(param_1)) || (1.78 < param_1)) {
      if ((param_1 < 1.79 != NAN(param_1)) || (2.0 < param_1)) {
        if ((param_1 < 2.01 != NAN(param_1)) || (2.23 < param_1)) {
          if ((param_1 < 2.24 != NAN(param_1)) || (2.31 < param_1)) {
            if ((param_1 < 2.32 != NAN(param_1)) || (2.67 < param_1)) {
              if ((param_1 < 2.68 != NAN(param_1)) || (2.99 < param_1)) {
                if ((param_1 < 3.0 != NAN(param_1)) || (3.12 < param_1)) {
                  if ((param_1 < 3.13 != NAN(param_1)) || (3.34 < param_1)) {
                    if ((param_1 < 3.35 != NAN(param_1)) || (3.57 < param_1)) {
                      if ((param_1 < 3.58 == NAN(param_1)) && (param_1 <= 3.83)) {
                        fRam200d7370 = (param_1 - 3.58) * 4.0 * 0.5 + 11.8;
                        return;
                      }
                      if ((param_1 < 3.84 != NAN(param_1)) || (4.01 < param_1)) {
                        if ((param_1 < 4.02 != NAN(param_1)) || (4.46 < param_1)) {
                          if ((param_1 < 4.47 != NAN(param_1)) || (4.91 < param_1)) {
                            if ((param_1 < 4.92 != NAN(param_1)) || (5.35 < param_1)) {
                              if (param_1 < 5.36 != NAN(param_1)) {
                                return;
                              }
                              fRam200d7370 = 18.5;
                              return;
                            }
                            fVar1 = (param_1 - 4.92) / 0.42999983;
                            fVar2 = 2.5;
                            fVar3 = 16.0;
                          }
                          else {
                            fVar1 = (param_1 - 4.47) / 0.44000006;
                            fVar2 = 1.5;
                            fVar3 = 14.5;
                          }
                        }
                        else {
                          fVar1 = (param_1 - 4.02) / 0.44000006;
                          fVar2 = 1.6999998;
                          fVar3 = 12.8;
                        }
                      }
                      else {
                        fVar1 = (param_1 - 3.84) / 0.17000031;
                        fVar2 = 0.5;
                        fVar3 = 12.3;
                      }
                    }
                    else {
                      fVar1 = (param_1 - 3.35) / 0.22000003;
                      fVar2 = 0.3000002;
                      fVar3 = 11.5;
                    }
                  }
                  else {
                    fVar1 = (param_1 - 3.13) / 0.2099998;
                    fVar2 = 0.5;
                    fVar3 = 11.0;
                  }
                }
                else {
                  fVar1 = (param_1 - 3.0) / 0.119999886;
                  fVar2 = 0.5;
                  fVar3 = 10.5;
                }
              }
              else {
                fVar1 = (param_1 - 2.68) / 0.30999994;
                fVar2 = 0.6999998;
                fVar3 = 9.8;
              }
            }
            else {
              fVar1 = (param_1 - 2.32) / 0.35000014;
              fVar2 = 0.8000002;
              fVar3 = 9.0;
            }
          }
          else {
            fVar1 = (param_1 - 2.24) / 0.06999993;
            fVar2 = 0.6999998;
            fVar3 = 8.3;
          }
        }
        else {
          fVar1 = (param_1 - 2.01) / 0.22000003;
          fVar2 = 0.8000002;
          fVar3 = 7.5;
        }
      }
      else {
        fVar1 = (param_1 - 1.79) / 0.21000004;
        fVar2 = 2.5;
        fVar3 = 5.0;
      }
      goto LAB_0c402252;
    }
    fVar1 = (param_1 - 1.34) / 0.43999994;
    fVar2 = 1.5;
  }
  fVar3 = 3.5;
LAB_0c402252:
  fRam200d7370 = fVar3 + fVar1 * fVar2;
  return;
}


