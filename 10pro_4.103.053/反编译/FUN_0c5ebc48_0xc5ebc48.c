// FUN_0c5ebc48 @ 0xc5ebc48  (thumb)

char * FUN_0c5ebc48(char *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  param_1[0xc] = '\0';
  param_1[0xd] = '\0';
  param_1[0xe] = '\0';
  param_1[0xf] = '\0';
  uVar3 = param_2[2];
  *(ushort *)(param_1 + 0x10) =
       (ushort)((*(ushort *)(param_2 + 1) & 0xff) << 8) | *(ushort *)(param_2 + 1) >> 8;
  uVar2 = *(undefined2 *)((int)param_2 + 6);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  *(undefined2 *)(param_1 + 0x12) = uVar2;
  func_0x0c596e18(param_1 + 0x18,0,0x40);
  pcVar4 = (char *)func_0x0c596e18(param_1 + 0x58,0,0x40);
  pcVar7 = (char *)*param_2;
  if (pcVar7 != (char *)0x0) {
    pcVar6 = param_1;
    if (*pcVar7 != '\0') {
      *param_1 = *pcVar7;
      if (pcVar7[1] == '\0') {
        pcVar6 = param_1 + 1;
      }
      else {
        param_1[1] = pcVar7[1];
        if (pcVar7[2] == '\0') {
          pcVar6 = param_1 + 2;
        }
        else {
          param_1[2] = pcVar7[2];
          if (pcVar7[3] == '\0') {
            pcVar6 = param_1 + 3;
          }
          else {
            param_1[3] = pcVar7[3];
            if (pcVar7[4] == '\0') {
              pcVar6 = param_1 + 4;
            }
            else {
              param_1[4] = pcVar7[4];
              if (pcVar7[5] == '\0') {
                pcVar6 = param_1 + 5;
              }
              else {
                param_1[5] = pcVar7[5];
                if (pcVar7[6] == '\0') {
                  pcVar6 = param_1 + 6;
                }
                else {
                  param_1[6] = pcVar7[6];
                  if (pcVar7[7] == '\0') {
                    pcVar6 = param_1 + 7;
                  }
                  else {
                    param_1[7] = pcVar7[7];
                    if (pcVar7[8] == '\0') {
                      pcVar6 = param_1 + 8;
                    }
                    else {
                      param_1[8] = pcVar7[8];
                      if (pcVar7[9] == '\0') {
                        pcVar6 = param_1 + 9;
                      }
                      else {
                        param_1[9] = pcVar7[9];
                        if (pcVar7[10] == '\0') {
                          pcVar6 = param_1 + 10;
                        }
                        else {
                          param_1[10] = pcVar7[10];
                          if (pcVar7[0xb] == '\0') {
                            pcVar6 = param_1 + 0xb;
                          }
                          else {
                            param_1[0xb] = pcVar7[0xb];
                            if (pcVar7[0xc] == '\0') {
                              pcVar6 = param_1 + 0xc;
                            }
                            else {
                              param_1[0xc] = pcVar7[0xc];
                              if (pcVar7[0xd] == '\0') {
                                pcVar6 = param_1 + 0xd;
                              }
                              else {
                                cVar1 = pcVar7[0xe];
                                param_1[0xd] = pcVar7[0xd];
                                if (cVar1 == '\0') {
                                  pcVar6 = param_1 + 0xe;
                                }
                                else {
                                  param_1[0xe] = cVar1;
                                  pcVar6 = param_1 + 0xf;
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
    *pcVar6 = '\0';
  }
  if (param_2[3] != 0) {
    pcVar7 = (char *)(param_2[3] + -1);
    pcVar6 = param_1 + 0x18;
    do {
      pcVar7 = pcVar7 + 1;
      pcVar5 = pcVar6;
      if (*pcVar7 == '\0') break;
      pcVar5 = pcVar6 + 1;
      *pcVar6 = *pcVar7;
      pcVar6 = pcVar5;
    } while (pcVar5 != param_1 + 0x57);
    *pcVar5 = '\0';
  }
  if (param_2[4] != 0) {
    pcVar7 = (char *)(param_2[4] + -1);
    do {
      pcVar7 = pcVar7 + 1;
      pcVar6 = pcVar4;
      if (*pcVar7 == '\0') break;
      pcVar6 = pcVar4 + 1;
      *pcVar4 = *pcVar7;
      pcVar4 = pcVar6;
    } while (pcVar6 != param_1 + 0x97);
    *pcVar6 = '\0';
  }
  return param_1;
}


