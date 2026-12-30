// FUN_0c089d28 @ 0xc089d28  (thumb)

undefined4 FUN_0c089d28(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  
  piVar4 = *(int **)(param_1 + 4);
  if (piVar4 == (int *)0x0) {
    uVar1 = 0xfffffffa;
  }
  else {
    iVar3 = *piVar4;
    iVar5 = piVar4[7];
    if (piVar4[9] == 0) {
      *(int *)(*(int *)(iVar3 + 0x58) + (*(int *)(iVar3 + 0x54) - 1U & piVar4[1]) * 4) = piVar4[8];
    }
    else {
      *(int *)(piVar4[9] + 0x20) = piVar4[8];
    }
    if (piVar4[8] != 0) {
      *(int *)(piVar4[8] + 0x24) = piVar4[9];
    }
    piVar2 = *(int **)(iVar3 + 0x60);
    bVar6 = piVar4 == piVar2;
    if (bVar6) {
      piVar2 = (int *)piVar4[6];
    }
    if (bVar6) {
      *(int **)(iVar3 + 0x60) = piVar2;
    }
    if (piVar4[7] != 0) {
      *(int *)(piVar4[7] + 0x18) = piVar4[6];
    }
    if (piVar4[6] != 0) {
      *(int *)(piVar4[6] + 0x1c) = piVar4[7];
    }
    piVar2 = *(int **)(iVar3 + 0x5c);
    bVar6 = piVar4 == piVar2;
    if (bVar6) {
      piVar2 = (int *)piVar4[7];
    }
    if (bVar6) {
      *(int **)(iVar3 + 0x5c) = piVar2;
    }
    *(int *)(iVar3 + 0x50) = *(int *)(iVar3 + 0x50) + -1;
    FUN_0c47784c(iVar3 + 4,piVar4[4]);
    FUN_0c47784c(iVar3 + 4,piVar4);
    uVar1 = 0;
    *(int *)(param_1 + 4) = iVar5;
  }
  return uVar1;
}


