// FUN_0c11443c @ 0xc11443c  (thumb)

int * FUN_0c11443c(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 0x15c);
  if (piVar5 == (int *)0x0) {
    FUN_0c114418(0x2cb27504,0xa4);
    return (int *)0x0;
  }
  piVar3 = (int *)piVar5[1];
  if (piVar3 == (int *)0x0) {
    iVar1 = get_softbus_features(*(int *)(param_1 + 0xd4) * 100);
    iVar4 = 0;
    if (iVar1 == 0) {
      if (iRam200c8568 << 1 < 0) {
        FUN_0c130d20(6,0x2cb27534);
      }
    }
    else {
      do {
        iVar2 = *(int *)(param_1 + 0xd4) * iVar4;
        iVar4 = iVar4 + 1;
        *(int *)(iVar1 + iVar2) = *(int *)(param_1 + 0xd4) + iVar2 + iVar1;
      } while (iVar4 != 99);
      *(int *)(iVar1 + *(int *)(param_1 + 0xd4) * 99) = piVar5[1];
      piVar5[1] = iVar1;
      piVar5[2] = piVar5[2] + 100;
      *piVar5 = *piVar5 + 100;
      piVar3 = (int *)get_softbus_features(8);
      if (piVar3 == (int *)0x0) {
        if (iRam200c8568 << 1 < 0) {
          FUN_0c130d20(6,0x2cb27560);
        }
      }
      else {
        piVar3[1] = iVar1;
        *piVar3 = piVar5[3];
        iVar4 = iRam200c8568;
        piVar5[3] = (int)piVar3;
        if (iVar4 << 0x1d < 0) {
          FUN_0c130d20(6,0x2cb27590);
        }
      }
    }
    piVar3 = (int *)piVar5[1];
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  piVar5[1] = *piVar3;
  piVar5[2] = piVar5[2] + -1;
  return piVar3;
}


