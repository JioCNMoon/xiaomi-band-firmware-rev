// FUN_0c2fb21c @ 0xc2fb21c  (thumb)

void FUN_0c2fb21c(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  FUN_0c46a920();
  if ((char)param_1[0xc] != '\0') {
    FUN_0c064b8a(0x2c6f0535,0x349,0);
  }
  FUN_0c481db8(1,param_1 + 0x34);
  FUN_0c481db8(1,param_1 + 0xe);
  FUN_0c470750(param_1);
  piVar5 = (int *)param_1[2];
  while (piVar5 != (int *)0x0) {
    iVar4 = *piVar5;
    FUN_0c2f95c8(param_1[0x24],piVar5,param_1 + 2,param_1 + 3);
    piVar5 = (int *)iVar4;
  }
  if ((char)param_1[0xd] != '\x01') {
    iVar6 = *param_1;
    piVar5 = (int *)param_1[1];
    iVar4 = iVar6;
    if (piVar5 != (int *)0x0) {
      *piVar5 = iVar6;
      iVar4 = iRam200d2820;
    }
    iRam200d2820 = iVar4;
    if (iVar6 == 0) {
      iVar6 = 0x200d2820;
    }
    *(int **)(iVar6 + 4) = piVar5;
    *param_1 = 0;
    param_1[1] = 0;
  }
  FUN_0c072184(param_1[0x25]);
  param_1[0x25] = 0;
  while (iVar4 = FUN_0c064898(param_1 + 0x26), iVar4 != 0) {
    FUN_0c2fadbc();
  }
  while (iVar4 = FUN_0c064898(param_1 + 0x28), iVar4 != 0) {
    FUN_0c2fadbc();
  }
  FUN_0c2fabc4(param_1);
  if (param_1[0x2f] != 0) {
    FUN_0c46a9c4(param_1);
  }
  if ((param_1[0x2e] != 0) && (piVar5 = *(int **)(param_1[0x2e] + 0xbc), piVar5 != (int *)0x0)) {
    puVar2 = (undefined4 *)piVar5[2];
    puVar8 = (undefined4 *)0x0;
    while (puVar7 = puVar2, puVar7 != (undefined4 *)0x0) {
      if (param_1 == (int *)puVar7[1]) {
        if (puVar8 == (undefined4 *)0x0) {
          FUN_0c064898(piVar5 + 2);
        }
        else {
          FUN_0c478604(puVar8);
        }
        *puVar7 = 0;
        puVar7[1] = 0;
        if (*piVar5 == 0) {
          *piVar5 = (int)puVar7;
        }
        else {
          *(undefined4 **)piVar5[1] = puVar7;
        }
        piVar5[1] = (int)puVar7;
        break;
      }
      puVar8 = puVar7;
      puVar2 = (undefined4 *)*puVar7;
    }
  }
  *(undefined1 *)(param_1 + 0xd) = 0;
  if ((param_1 < (int *)0x200b1260) || ((int *)0x200b1a9f < param_1)) {
    FUN_0c0707a4(param_1);
    piVar5 = piRam200afb30;
    piVar3 = piRam200afb34;
  }
  else {
    *param_1 = 0;
    piVar1 = piRam200afb30;
    param_1[1] = (int)piRam200afb34;
    piVar5 = param_1;
    piVar3 = param_1;
    if (piVar1 != (int *)0x0) {
      *piRam200afb34 = (int)param_1;
      piVar5 = piRam200afb30;
      piVar3 = param_1;
    }
  }
  piRam200afb34 = piVar3;
  piRam200afb30 = piVar5;
  FUN_0c2f76e4();
  return;
}


