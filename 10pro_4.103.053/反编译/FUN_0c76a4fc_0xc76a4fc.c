// FUN_0c76a4fc @ 0xc76a4fc  (thumb)

int FUN_0c76a4fc(char *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  iVar1 = FUN_0ca4ea60(param_1,0x2ccf4404,param_3,param_4,param_4);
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
      while (iVar2 = FUN_0ca4ea60(pcVar4,0x2ccf4404,param_3,uVar3,param_4), *pcVar4 != '\0') {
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


