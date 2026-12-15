// FUN_0c364110 @ 0xc364110  (thumb)

void FUN_0c364110(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint *apuStack_24 [2];
  uint uStack_4;
  
  iVar3 = FUN_0c367338(7);
  if (iVar3 != 0) {
    iVar3 = 0;
    for (piVar5 = *(int **)(param_1 + 0x1c); (int *)(param_1 + 0x1c) != piVar5;
        piVar5 = (int *)*piVar5) {
      iVar3 = iVar3 + 1;
    }
    FUN_0ca4ef40(7,0,0x2cbffe20,iVar3,*(undefined4 *)(param_1 + 100));
  }
  piVar5 = *(int **)(param_1 + 0x1c);
  piVar2 = (int *)*piVar5;
  while( true ) {
    piVar1 = piVar2;
    if (piVar5 == (int *)(param_1 + 0x1c)) {
      return;
    }
    *(uint *)(param_1 + 100) = *(int *)(param_1 + 100) + (uint)*(ushort *)(piVar5 + 3);
    iVar3 = FUN_0c348acc(*(undefined4 *)(param_1 + 0xc),piVar5[2],*(undefined2 *)(piVar5 + 3),
                         &UNK_0c364ad5);
    if (iVar3 != 0) break;
    puVar4 = (undefined4 *)piVar5[1];
    *(undefined4 **)(*piVar5 + 4) = puVar4;
    *puVar4 = *piVar5;
    FUN_0ca57f88(piVar5);
    piVar2 = (int *)*piVar1;
    piVar5 = piVar1;
  }
  iVar3 = FUN_0c367338(3);
  if (iVar3 == 0) {
    return;
  }
  uStack_4 = (uint)*(ushort *)(param_1 + 0x2e);
  iVar3 = FUN_0ca4efc4();
  if (iVar3 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cbffe60,apuStack_24);
  }
  return;
}


