// FUN_0caba6d8 @ 0xcaba6d8  (thumb)

void FUN_0caba6d8(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x70);
  FUN_0c1e80b8(*(undefined4 *)(iVar5 + 0xe8));
  piVar3 = *(int **)(param_1 + 0x68);
  while ((int *)(param_1 + 100) != piVar3) {
    iVar2 = *piVar3;
    *(int *)piVar3[1] = iVar2;
    *(int *)(iVar2 + 4) = piVar3[1];
    puVar4 = (undefined4 *)piVar3[-1];
    *piVar3 = 0;
    piVar3[1] = 0;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0caaf5fc(*puVar4);
      FUN_0c914ef4(puVar4);
      piVar3[-1] = 0;
    }
    FUN_0c914ef4(piVar3 + -1);
    piVar3 = *(int **)(param_1 + 0x68);
  }
  FUN_0c1e80ec(*(undefined4 *)(iVar5 + 0xe8));
  uVar1 = FUN_0caaf2b4(0x2cd0bc7c);
  if (uVar1 < 4) {
    return;
  }
  FUN_0ca4ef74(6,0x2cd0bc8c);
  return;
}


