// FUN_0c54777c @ 0xc54777c  (thumb)

bool FUN_0c54777c(char *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  
  if (param_2 < 0xc) {
    return false;
  }
  iVar1 = FUN_0ca4eea8(param_1,0x2cbea454,5);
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
        uVar2 = FUN_0c5476e4(param_1,param_2);
        if ((int)uVar2 < 0) {
          iVar1 = FUN_0ca4ea60(param_1,0x2cc2ceac);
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
          FUN_0ca4ef40(6,0,0x2cc2ce7c,0x2cdbbc28,0xc1,uVar2);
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


