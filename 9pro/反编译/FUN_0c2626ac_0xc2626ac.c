// FUN_0c2626ac @ 0xc2626ac  (thumb)

void FUN_0c2626ac(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 4);
  if (piVar3 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    piVar2 = (int *)piVar3[1];
    if (piVar2 != (int *)0x0) {
      if (*piVar2 == 0x2c68da78) {
        piVar3 = piVar2;
      }
    }
    iVar4 = piVar3[1];
  }
  cVar1 = interconnect_state_clear(iVar4);
  do {
    if (cVar1 == '\0') goto LAB_0c2626f6;
    cVar1 = cVar1 + -1;
    piVar2 = (int *)FUN_0c1c073c(iVar4,cVar1);
  } while ((piVar2 == (int *)0x0) || (*piVar2 != 0x2c6917c8));
  FUN_0c1c2784();
LAB_0c2626f6:
  FUN_0c262488(iVar4,piVar3,*(undefined4 *)(param_1 + 0xc));
  return;
}


