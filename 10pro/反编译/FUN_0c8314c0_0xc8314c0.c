// FUN_0c8314c0 @ 0xc8314c0  (thumb)

undefined4 FUN_0c8314c0(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = param_1 + 0x3c;
  FUN_0c15cb9c(iVar6);
  piVar5 = *(int **)(param_1 + 0x5c);
  piVar2 = *(int **)(param_1 + 0x58);
  do {
    piVar1 = piVar2;
    if (piVar1 == piVar5) {
      FUN_0c15cbb4(iVar6);
      return 0;
    }
    iVar4 = *piVar1;
    iVar3 = func_0x0c4c9518(iVar4,param_2);
    piVar2 = piVar1 + 1;
  } while (iVar3 != 0);
  FUN_0c830938(param_1,iVar4,param_3);
  if (param_3 == 0) {
    if (iVar4 != 0) {
      if (*(int *)(iVar4 + 0x134) != 0) {
        aod_alarm_cb();
      }
      aod_alarm_cb(iVar4);
    }
    iVar3 = *(int *)(param_1 + 0x5c) - (int)(piVar1 + 1);
    if (iVar3 != 0) {
      func_0x0c4c7d80(piVar1,piVar1 + 1,iVar3);
    }
    *(int *)(param_1 + 0x5c) = iVar3 + (int)piVar1;
    FUN_0c15cbb4(iVar6);
    FUN_0c82e710(param_1);
  }
  else {
    FUN_0c15cbb4(iVar6);
  }
  return 1;
}


