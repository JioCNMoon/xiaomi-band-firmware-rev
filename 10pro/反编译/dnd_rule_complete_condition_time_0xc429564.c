// dnd_rule_complete_condition_time @ 0xc429564  (FUN_0c3a2658)

int dnd_rule_complete_condition_time(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  do {
    iVar1 = func_0x0c4235d8(iVar2);
    if (iVar1 != 0) {
      if (iRam2010ed38 == iVar3) {
        return iVar2;
      }
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 7);
  return 0;
}


