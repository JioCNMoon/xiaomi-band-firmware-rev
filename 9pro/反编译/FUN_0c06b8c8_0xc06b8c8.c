// FUN_0c06b8c8 @ 0xc06b8c8  (thumb)

uint FUN_0c06b8c8(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar4 = param_1;
  if ((int)((uint)*(byte *)(param_2 + 0x6e) << 0x1d) < 0) {
    do {
      pcVar5 = pcVar4 + 1;
      if (*pcVar4 == '\0') {
        return (int)pcVar4 - (int)param_1;
      }
      iVar2 = FUN_0c06b6d0(pcVar4,1,param_2,(int)pcVar4 - (int)param_1,param_4);
    } while ((0 < iVar2) &&
            ((cVar1 = *pcVar4, pcVar4 = pcVar5, cVar1 != '\n' ||
             (iVar2 = FUN_0c064a9e(param_2,1), -1 < iVar2))));
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = func_0x0c434888();
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0c06b6d0(param_1,iVar2,param_2);
      uVar3 = uVar3 | (int)uVar3 >> 0x1f;
    }
  }
  return uVar3;
}


