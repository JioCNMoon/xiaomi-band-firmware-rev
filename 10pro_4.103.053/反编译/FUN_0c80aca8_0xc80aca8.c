// FUN_0c80aca8 @ 0xc80aca8  (thumb)

void FUN_0c80aca8(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x48);
  if (0 < iVar1) {
    iVar2 = 0;
    piVar3 = (int *)(param_1 + 0x2c);
    do {
      while( true ) {
        piVar3 = piVar3 + 1;
        if (*piVar3 != 0) break;
        iVar2 = iVar2 + 1;
        if (iVar1 <= iVar2) {
          *(undefined4 *)(param_1 + 0x48) = 0;
          return;
        }
      }
      FUN_0c8ee614();
      *piVar3 = 0;
      iVar1 = *(int *)(param_1 + 0x48);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}


