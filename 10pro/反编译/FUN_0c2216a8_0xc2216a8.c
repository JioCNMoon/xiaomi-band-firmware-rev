// FUN_0c2216a8 @ 0xc2216a8  (thumb)

void FUN_0c2216a8(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (*(int *)(param_1 + 0x168) == -1) {
    return;
  }
  puStack_3c = (undefined1 *)&piStack_40;
  piStack_40 = (int *)&piStack_40;
  piVar2 = *(int **)(param_1 + 0x138);
  piVar4 = (int *)(param_1 + 0x138);
  if (piVar4 != piVar2) {
    puStack_3c = *(undefined1 **)(param_1 + 0x13c);
    *(int ***)puStack_3c = &piStack_40;
    puVar3 = (undefined4 *)piVar2[1];
    *(undefined4 **)(param_1 + 0x13c) = puVar3;
    *puVar3 = piVar4;
    piVar2[1] = (int)&piStack_40;
    piStack_40 = piVar2;
    if ((int **)piVar2 != &piStack_40) {
LAB_0c2216f0:
      iVar1 = *piStack_40;
      *(int *)piStack_40[1] = iVar1;
      piVar2 = piStack_40 + -0x13;
      *(int *)(iVar1 + 4) = piStack_40[1];
      *piStack_40 = (int)piVar4;
      puVar3 = *(undefined4 **)(param_1 + 0x13c);
      piStack_40[1] = (int)puVar3;
      *puVar3 = piStack_40;
      *(int **)(param_1 + 0x13c) = piStack_40;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 1;
      piStack_40[2] = 1;
      do {
        iVar1 = 0x3e5;
        do {
          if (*piVar2 == 0) {
            if ((int **)piStack_40 != &piStack_40) goto LAB_0c2216f0;
            goto LAB_0c221738;
          }
          HintYield();
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
        FUN_0c131690(&uStack_38);
      } while( true );
    }
  }
LAB_0c221738:
  if (*(int *)(param_1 + 0x16c) != -1) {
    if (*(int *)(param_1 + 0x16c) != *(int *)(param_1 + 0x168)) {
      FUN_0c21bf58();
    }
    *(undefined4 *)(param_1 + 0x16c) = 0xffffffff;
  }
  AZLch(param_1,param_1 + 0x144);
  FUN_0c21bf58(*(undefined4 *)(param_1 + 0x168));
  *(undefined4 *)(param_1 + 0x168) = 0xffffffff;
  return;
}


