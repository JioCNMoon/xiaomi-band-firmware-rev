// FUN_0c71f774 @ 0xc71f774  (thumb)

void FUN_0c71f774(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x74);
  FUN_0c642828(*(undefined4 *)(iVar4 + 0xf0));
  piVar3 = *(int **)(param_1 + 0x6c);
  while ((int *)(param_1 + 0x68) != piVar3) {
    iVar2 = *piVar3;
    *(int *)piVar3[1] = iVar2;
    *(int *)(iVar2 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
    if (piVar3[-1] != 0) {
      FUN_0c5f9cf0();
      piVar3[-1] = 0;
    }
    FUN_0c5f9cf0(piVar3 + -1);
    piVar3 = *(int **)(param_1 + 0x6c);
  }
  FUN_0c642850(*(undefined4 *)(iVar4 + 0xf0));
  uVar1 = FUN_0c714708(0x2cc26c9c);
  if (uVar1 < 4) {
    return;
  }
  FUN_0c130cf8(6,0x2cc26cac);
  return;
}


