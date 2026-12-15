// FUN_0c7142a8 @ 0xc7142a8  (thumb)

void FUN_0c7142a8(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  int iStack_38;
  
  if (*(char *)(param_2 + 0x3b) != '\0') {
    return;
  }
  if (param_3 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc7bf4c,0x2cc452d0,0x2cdd6780);
  }
  else if (*param_3 != 0) {
    if (*(char *)((int)param_3 + 0x3b) != '\a') {
      FUN_0ca4ef40(4,0,0x2cc7bf74,0x2cc452d0,0x2cdd6780,*(char *)((int)param_3 + 0x3b));
    }
    iVar3 = param_3[1];
    FUN_0ca4ef40(6,0,0x2cc7bf94,0x2cc452d0,0x2cdd6780,iVar3);
    func_0x0c596e18(auStack_44,0,0x2c);
    iStack_38 = param_3[0xd];
    uStack_3e = *(undefined2 *)(*param_3 + 0x16);
    (*pcRam200eae98)(auStack_44);
    if (param_1 != (int *)0x0) {
      piVar2 = *(int **)(param_2 + 0x44);
      piVar4 = (int *)*piVar2;
      while (piVar1 = piVar4, (int *)(param_2 + 0x44) != piVar2) {
        if (param_1 == piVar2) {
          piVar4 = (int *)piVar2[1];
          piVar1[1] = (int)piVar4;
          *piVar4 = *piVar2;
          FUN_0ca57f88();
          FUN_0ca4ef40(6,0,0x2cc7bfa8,0x2cc452d0,0x2cdd6860,iVar3);
          return;
        }
        piVar4 = (int *)*piVar1;
        piVar2 = piVar1;
      }
    }
  }
  return;
}


