// external_reminder_filter @ 0xc7dd238  (thumb)

void external_reminder_filter(int param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 4);
  if (piVar3[0xc] == 0) {
    pcVar1 = (code *)0x42;
    FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x42,0x2cc967f0,0x2cc967d8,0x2cb343d8,0x2cc967c4);
    piVar3 = (int *)FUN_0c124180(0x2cc9683c,0x42,0);
  }
  else {
    iVar2 = piVar3[0xc] + -1;
    piVar3[0xc] = iVar2;
    if (0 < iVar2) {
      return;
    }
    pcVar1 = *(code **)(*piVar3 + 4);
    if (pcVar1 == (code *)&UNK_0c89e001) {
      FUN_0c7ddde4();
      FUN_0c688864(piVar3,0x34);
      return;
    }
  }
  (*pcVar1)(piVar3);
  return;
}


