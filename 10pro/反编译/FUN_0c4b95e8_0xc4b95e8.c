// FUN_0c4b95e8 @ 0xc4b95e8  (thumb)

int FUN_0c4b95e8(char *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  iVar1 = FUN_0c13083c(param_1,0x2cb66f84,param_3,param_4,param_4);
  if (*param_1 == '\0') {
    iVar1 = 0;
  }
  else if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    pcVar4 = (char *)(iVar1 + 2);
    uVar3 = (int)pcVar4 - (int)param_1;
    iVar1 = 1;
    if (uVar3 < param_2) {
      while (iVar2 = FUN_0c13083c(pcVar4,0x2cb66f84,param_3,uVar3,param_4), *pcVar4 != '\0') {
        pcVar4 = (char *)(iVar2 + 2);
        iVar1 = iVar1 + 1;
        uVar3 = (int)pcVar4 - (int)param_1;
        if (iVar2 == 0) {
          return iVar1;
        }
        if (param_2 <= uVar3) {
          return iVar1;
        }
      }
    }
  }
  return iVar1;
}


