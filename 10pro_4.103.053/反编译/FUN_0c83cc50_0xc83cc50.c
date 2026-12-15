// FUN_0c83cc50 @ 0xc83cc50  (thumb)

void FUN_0c83cc50(int param_1)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  pcVar4 = *(char **)(param_1 + 0x114);
  if ((pcVar4 == (char *)0x0) || (iRam20115d54 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310,0x2cdeee7c);
    return;
  }
  if (*(int *)(param_1 + 0x118) != 0) {
    if (*pcVar4 == '\x01') {
      cVar2 = pcVar4[4];
      cVar3 = cVar2;
      if (cVar2 != '\0') {
        cVar3 = '\x01';
      }
      if (*(char *)(iRam20115d54 + 8) != cVar3) {
        piVar1 = (int *)(iRam20115d54 + 0xc);
        *(char *)(iRam20115d54 + 8) = cVar3;
        if (cVar2 == '\0') {
          if (*piVar1 != 0) {
            (*(code *)0x1c064fd9)();
            return;
          }
        }
        else if (*piVar1 != 0) {
          func_0x0c596148();
          func_0x0c595c88(*(undefined4 *)(iRam20115d54 + 0xc));
          FUN_0ca4ef40(6,0,0x2ccb47f0,0x2ccbb310,0x2cdeee7c);
        }
      }
    }
    else if ((*pcVar4 == '\x02') && ((pcVar4[4] & 6U) != 0)) {
      FUN_0ca4ef40(6,0,0x2ccb4824,0x2ccbb310,0x2cdeee7c);
      FUN_0c83f628(3,0);
      if ((*(int *)(iRam20115d54 + 0x10) != 0) &&
         (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iRam20115d54 + 0x10) + 4),
         UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c83ccbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      }
    }
  }
  return;
}


