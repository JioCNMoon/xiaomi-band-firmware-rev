// FUN_0c7f81ac @ 0xc7f81ac  (thumb)

void FUN_0c7f81ac(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int aiStack_30 [4];
  int *piStack_20;
  
  uVar1 = FUN_0c81d05c(0x2cb9d86c,0);
  piVar2 = (int *)FUN_0c689664(0x18);
  if (piVar2 == (int *)0x0) {
    piVar3 = *(int **)(param_1 + 0x1c);
    if (piVar3 == (int *)0x0) {
      return;
    }
  }
  else {
    piVar3 = *(int **)(param_1 + 0x1c);
    piVar2[2] = param_1;
    piVar2[3] = uVar1 & 0xfff | 0x2000;
    *piVar2 = 0x2cda7384;
    piVar2[4] = param_2;
    if (piVar3 == (int *)0x0) {
      pcVar5 = (code *)&UNK_0c8b8085;
      goto LAB_0c7f8238;
    }
  }
  if (*(code **)(*piVar3 + 0x48) == (code *)&UNK_0c8a138d) {
    iVar4 = piVar3[0x4f];
  }
  else {
    iVar4 = (**(code **)(*piVar3 + 0x48))();
  }
  if (iVar4 != 0) {
    pcVar5 = *(code **)(**(int **)(param_1 + 0x1c) + 0x48);
    if (pcVar5 == (code *)&UNK_0c8a138d) {
      iVar4 = (*(int **)(param_1 + 0x1c))[0x4f];
    }
    else {
      iVar4 = (*pcVar5)();
    }
    if (piVar2 == (int *)0x0) {
      piStack_20 = (int *)0x0;
    }
    else {
      piStack_20 = (int *)(**(code **)(*piVar2 + 8))(piVar2);
    }
    FUN_0c81a750(iVar4,aiStack_30);
    if (piStack_20 == aiStack_30) {
      (**(code **)(aiStack_30[0] + 0x10))();
    }
    else if (piStack_20 != (int *)0x0) {
      (**(code **)(*piStack_20 + 0x14))();
    }
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
  pcVar5 = *(code **)(*piVar2 + 0x14);
LAB_0c7f8238:
  (*pcVar5)(piVar2);
  return;
}


