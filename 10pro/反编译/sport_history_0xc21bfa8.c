// sport_history @ 0xc21bfa8  (thumb)

int sport_history(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = param_2;
  do {
    iVar1 = FUN_0c1101a4(param_1,0x30a,auStack_14);
    if (iVar1 != -1) {
      if (iVar1 == 0) {
        return 0;
      }
      break;
    }
    piVar2 = (int *)FUN_0c1245bc();
  } while (*piVar2 == 4);
  piVar2 = (int *)FUN_0c1245bc();
  return -*piVar2;
}


