// FUN_0c61515c @ 0xc61515c  (thumb)

void FUN_0c61515c(int param_1)

{
  int *piVar1;
  int iVar3;
  int *piVar4;
  int aiStack_34 [3];
  int iStack_28;
  int *piVar2;
  
  piVar4 = *(int **)(param_1 + 0x44);
  if (piVar4 != (int *)0x0) {
    aiStack_34[1] = piVar4[2];
    aiStack_34[0] = piVar4[1];
    aiStack_34[2] = piVar4[4];
    piVar1 = aiStack_34;
    do {
      piVar2 = piVar1 + 1;
      iVar3 = *piVar1;
      if (iVar3 != 0) {
        func_0x0c5964a8(iVar3,&UNK_0c615ccd);
        func_0x0c5964a8(iVar3,&UNK_0c615dfd);
      }
      piVar1 = piVar2;
    } while (piVar2 != &iStack_28);
    if (*piVar4 != 0) {
      FUN_0c60f1fc();
      *piVar4 = 0;
    }
    func_0x0c596b38(piVar4);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}


