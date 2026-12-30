// FUN_0c904d90 @ 0xc904d90  (thumb)

void FUN_0c904d90(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  FUN_0c8c455c();
  piVar3 = *(int **)(param_1 + 0x25c);
  piVar5 = *(int **)(param_1 + 0x260);
  while (piVar4 = piVar3, piVar5 != piVar3) {
    while( true ) {
      piVar3 = piVar4 + 1;
      iVar2 = *piVar4;
      func_0x0ca000c0(*(undefined4 *)(iVar2 + 0x14),0x300);
      iVar1 = *(int *)(iVar2 + 0x3c);
      if (iVar1 == iVar2 + 0x38) break;
      do {
        FUN_0c8fb770(*(undefined4 *)(iVar1 + 8));
        iVar1 = *(int *)(iVar1 + 4);
      } while (iVar2 + 0x38 != iVar1);
      piVar4 = piVar3;
      if (piVar5 == piVar3) goto LAB_0c904dca;
    }
  }
LAB_0c904dca:
  FUN_0c8fbc04(param_1);
  return;
}


