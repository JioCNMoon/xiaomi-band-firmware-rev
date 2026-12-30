// FUN_0c2e6cc0 @ 0xc2e6cc0  (thumb)

int FUN_0c2e6cc0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_0c1e9be0();
  piVar2 = *(int **)(param_1 + 8);
  if (*piVar2 == 0x7615600d) {
    iVar1 = piVar2[3] * piVar2[2];
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


