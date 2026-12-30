// FUN_0c316db0 @ 0xc316db0  (thumb)

bool FUN_0c316db0(char *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  
  if (param_2 < 0xc) {
    return false;
  }
  iVar1 = FUN_0c130c48(param_1,0x2cb43660,5);
  if (iVar1 == 0) {
    pcVar3 = param_1;
    iVar1 = 0;
    do {
      iVar4 = iVar1 + 1;
      if ((((*pcVar3 == '\r') && (pcVar3[1] == '\n')) && (pcVar3[2] == '\r')) && (pcVar3[3] == '\n')
         ) {
        if (iVar1 < 0) {
          return false;
        }
        uVar2 = FUN_0c316d14(param_1,param_2);
        if ((int)uVar2 < 0) {
          iVar1 = FUN_0c13083c(param_1,0x2cb5d63c);
          if (iVar1 != 0) {
            if (param_1[param_2 - 5] != '0') {
              return false;
            }
            if (param_1[param_2 - 4] != '\r') {
              return false;
            }
            if (param_1[param_2 - 3] != '\n') {
              return false;
            }
            if (param_1[param_2 - 2] != '\r') {
              return false;
            }
            return param_1[param_2 - 1] == '\n';
          }
        }
        else if (param_2 - (iVar1 + 4) < uVar2) {
          FUN_0c130d20(6,0x2cb5d60c,0x2cd01124,0xbf,uVar2);
          return false;
        }
        return true;
      }
      pcVar3 = pcVar3 + 1;
      iVar1 = iVar4;
    } while (param_2 - 3 != iVar4);
  }
  return false;
}


