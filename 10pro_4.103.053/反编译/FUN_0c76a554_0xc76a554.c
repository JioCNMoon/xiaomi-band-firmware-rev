// FUN_0c76a554 @ 0xc76a554  (thumb)

void FUN_0c76a554(char *param_1,uint param_2,code *UNRECOVERED_JUMPTABLE,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc8c230,0x2cca1904,0x2cddc1b4);
  }
  else {
    puVar1 = (undefined1 *)FUN_0ca4ea60(param_1,0x2ccf4404);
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
          (*UNRECOVERED_JUMPTABLE)(pcVar4,iVar3,param_4);
          iVar3 = iVar3 + 1;
          if (param_2 <= (uint)((int)pcVar5 - (int)param_1)) {
            return;
          }
          puVar2 = (undefined1 *)FUN_0ca4ea60(pcVar5,0x2ccf4404);
          if (puVar1[2] == '\0') {
            return;
          }
          puVar1 = puVar2;
          pcVar4 = pcVar5;
        } while (puVar2 != (undefined1 *)0x0);
      }
                    /* WARNING: Could not recover jumptable at 0x0c76a5bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(pcVar5,iVar3,param_4);
      return;
    }
  }
  return;
}


