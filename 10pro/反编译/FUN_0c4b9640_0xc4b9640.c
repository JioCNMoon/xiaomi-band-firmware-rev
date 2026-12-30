// FUN_0c4b9640 @ 0xc4b9640  (thumb)

void FUN_0c4b9640(char *param_1,uint param_2,code *param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (param_3 == (code *)0x0) {
    FUN_0c130d20(3,0x2cbb09fc,0x2cb7aa24,0x2cd267e0,param_4);
  }
  else {
    puVar1 = (undefined1 *)FUN_0c13083c(param_1,0x2cb66f84);
    if (*param_1 != '\0') {
      if (puVar1 == (undefined1 *)0x0) {
        iVar3 = 0;
        pcVar5 = param_1;
      }
      else {
        iVar3 = 0;
        pcVar4 = param_1;
        do {
          *puVar1 = 0;
          pcVar5 = puVar1 + 2;
          (*param_3)(pcVar4,iVar3,param_4);
          iVar3 = iVar3 + 1;
          if (param_2 <= (uint)((int)pcVar5 - (int)param_1)) {
            return;
          }
          puVar2 = (undefined1 *)FUN_0c13083c(pcVar5,0x2cb66f84);
          if (puVar1[2] == '\0') {
            return;
          }
          puVar1 = puVar2;
          pcVar4 = pcVar5;
        } while (puVar2 != (undefined1 *)0x0);
      }
      (*param_3)(pcVar5,iVar3,param_4);
    }
  }
  return;
}


