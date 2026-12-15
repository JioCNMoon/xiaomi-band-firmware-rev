// FUN_0ca2dc68 @ 0xca2dc68  (thumb)

int * FUN_0ca2dc68(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x164);
  if (iVar6 == 0) {
    FUN_0ca2d04c(0x2ccfa354,0x125);
    return (int *)0x0;
  }
  piVar5 = *(int **)(iVar6 + 0x14);
  piVar4 = piVar5;
  if (piVar5 == (int *)(iVar6 + 0x14)) {
    iVar2 = FUN_0ca2d01c(16000);
    puVar1 = (undefined4 *)FUN_0ca2d01c(8);
    if ((iVar2 == 0) || (puVar1 == (undefined4 *)0x0)) {
      FUN_0ca2d02c(iVar2);
      FUN_0ca2d02c(puVar1);
      if (iRam200ee68c << 0x1d < 0) {
        FUN_0ca4ef40(6,0,0x2ccfa3f8);
      }
    }
    else {
      piVar4 = (int *)(iVar2 + 0x20);
      do {
        iVar3 = *(int *)(iVar6 + 0x14);
        *(int **)(iVar6 + 0x14) = piVar4;
        *piVar4 = iVar3;
        piVar4[1] = (int)piVar5;
        *(int **)(iVar3 + 4) = piVar4;
        piVar4 = piVar4 + 0x28;
      } while (piVar4 != (int *)(iVar2 + 0x3ea0));
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + 100;
      *(int *)(iVar6 + 0x1c) = *(int *)(iVar6 + 0x1c) + 100;
      puVar1[1] = iVar2;
      *puVar1 = *(undefined4 *)(iVar6 + 0x20);
      *(undefined4 **)(iVar6 + 0x20) = puVar1;
    }
    piVar4 = *(int **)(iVar6 + 0x14);
    if (piVar5 == piVar4) {
      return (int *)0x0;
    }
  }
  piVar5 = (int *)piVar4[1];
  iVar2 = *piVar4;
  *(int **)(iVar2 + 4) = piVar5;
  *piVar5 = iVar2;
  *piVar4 = (int)piVar4;
  piVar4[1] = (int)piVar4;
  *(int *)(iVar6 + 0x1c) = *(int *)(iVar6 + 0x1c) + -1;
  return piVar4 + -8;
}


