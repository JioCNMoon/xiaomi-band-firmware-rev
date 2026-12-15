// FUN_0c27e3bc @ 0xc27e3bc  (thumb)

int FUN_0c27e3bc(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  iVar2 = FUN_0c27bb18();
  if (*(int *)(iVar2 + 0x5c) == 0) {
    return 0;
  }
  iVar2 = FUN_0c27bb18();
  FUN_0c2799f4(iVar2 + 0x38);
  iVar2 = FUN_0c27bb18();
  puVar4 = *(undefined4 **)(iVar2 + 0x70);
  if (param_1 == 0) {
    iVar2 = 0;
    while( true ) {
      iVar3 = FUN_0c27bb18();
      if (puVar4 == (undefined4 *)(iVar3 + 0x70)) break;
      iVar3 = FUN_0c27bb18();
      if (puVar4 != (undefined4 *)(iVar3 + 0x78)) {
        iVar3 = FUN_0c27bb18();
        if (puVar4 != (undefined4 *)(iVar3 + 0x68)) {
          iVar2 = iVar2 + 1;
        }
      }
      puVar4 = (undefined4 *)*puVar4;
    }
    iVar3 = FUN_0c27bb18();
    puVar4 = *(undefined4 **)(iVar3 + 0x80);
    while( true ) {
      iVar3 = FUN_0c27bb18();
      if (puVar4 == (undefined4 *)(iVar3 + 0x80)) break;
      puVar4 = (undefined4 *)*puVar4;
      iVar2 = iVar2 + 1;
    }
    iVar3 = FUN_0c27bb18();
    FUN_0c279a10(iVar3 + 0x38);
  }
  else {
    iVar2 = 0;
    while( true ) {
      iVar3 = FUN_0c27bb18();
      if (puVar4 == (undefined4 *)(iVar3 + 0x70)) break;
      iVar3 = FUN_0c27bb18();
      if (puVar4 != (undefined4 *)(iVar3 + 0x78)) {
        iVar3 = FUN_0c27bb18();
        if ((puVar4 != (undefined4 *)(iVar3 + 0x68)) && (param_1 == puVar4[-1])) {
          iVar2 = iVar2 + 1;
        }
      }
      puVar4 = (undefined4 *)*puVar4;
    }
    iVar3 = FUN_0c27bb18();
    piVar5 = *(int **)(iVar3 + 0x80);
    iVar3 = FUN_0c27bb18();
    if (piVar5 != (int *)(iVar3 + 0x80)) {
      do {
        piVar1 = piVar5 + -1;
        piVar5 = (int *)*piVar5;
        if (param_1 == *piVar1) {
          iVar2 = iVar2 + 1;
        }
        iVar3 = FUN_0c27bb18();
      } while (piVar5 != (int *)(iVar3 + 0x80));
    }
    iVar3 = FUN_0c27bb18();
    FUN_0c279a10(iVar3 + 0x38);
  }
  return iVar2;
}


