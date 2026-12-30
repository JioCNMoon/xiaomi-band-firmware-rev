// FUN_0c3ec99c @ 0xc3ec99c  (thumb)

void FUN_0c3ec99c(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (param_2 == param_1) {
    return;
  }
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  *(undefined2 *)(param_1 + 0x12) = *(undefined2 *)(param_2 + 0x12);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  pcVar1 = param_1;
  if (*param_2 != '\0') {
    *param_1 = *param_2;
    pcVar1 = param_1 + 1;
    if (param_2[1] != '\0') {
      param_1[1] = param_2[1];
      pcVar1 = param_1 + 2;
      if (param_2[2] != '\0') {
        param_1[2] = param_2[2];
        pcVar1 = param_1 + 3;
        if (param_2[3] != '\0') {
          param_1[3] = param_2[3];
          pcVar1 = param_1 + 4;
          if (param_2[4] != '\0') {
            param_1[4] = param_2[4];
            pcVar1 = param_1 + 5;
            if (param_2[5] != '\0') {
              param_1[5] = param_2[5];
              pcVar1 = param_1 + 6;
              if (param_2[6] != '\0') {
                param_1[6] = param_2[6];
                pcVar1 = param_1 + 7;
                if (param_2[7] != '\0') {
                  param_1[7] = param_2[7];
                  pcVar1 = param_1 + 8;
                  if (param_2[8] != '\0') {
                    param_1[8] = param_2[8];
                    pcVar1 = param_1 + 9;
                    if (param_2[9] != '\0') {
                      param_1[9] = param_2[9];
                      pcVar1 = param_1 + 10;
                      if (param_2[10] != '\0') {
                        param_1[10] = param_2[10];
                        pcVar1 = param_1 + 0xb;
                        if (param_2[0xb] != '\0') {
                          param_1[0xb] = param_2[0xb];
                          pcVar1 = param_1 + 0xc;
                          if (param_2[0xc] != '\0') {
                            param_1[0xc] = param_2[0xc];
                            pcVar1 = param_1 + 0xd;
                            if (param_2[0xd] != '\0') {
                              param_1[0xd] = param_2[0xd];
                              if (param_2[0xe] == '\0') {
                                pcVar1 = param_1 + 0xe;
                              }
                              else {
                                pcVar1 = param_1 + 0xf;
                                param_1[0xe] = param_2[0xe];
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
  pcVar3 = param_2 + 0x17;
  *pcVar1 = '\0';
  pcVar1 = param_1 + 0x18;
  do {
    pcVar3 = pcVar3 + 1;
    pcVar2 = pcVar1;
    if (*pcVar3 == '\0') break;
    pcVar2 = pcVar1 + 1;
    *pcVar1 = *pcVar3;
    pcVar1 = pcVar2;
  } while (pcVar2 != param_1 + 0x57);
  param_2 = param_2 + 0x57;
  *pcVar2 = '\0';
  pcVar1 = param_1 + 0x58;
  do {
    param_2 = param_2 + 1;
    pcVar3 = pcVar1;
    if (*param_2 == '\0') break;
    pcVar3 = pcVar1 + 1;
    *pcVar1 = *param_2;
    pcVar1 = pcVar3;
  } while (pcVar3 != param_1 + 0x97);
  *pcVar3 = '\0';
  return;
}


