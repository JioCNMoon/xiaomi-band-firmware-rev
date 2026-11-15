//  @ 0xc2fb328  (thumb)

void FUN_0c2fb328(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *unaff_r4;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  while (param_2 != (int *)0x0) {
    param_2 = (int *)*param_2;
    FUN_0c2f95c8(unaff_r4[0x24]);
  }
  if ((char)unaff_r4[0xd] != '\x01') {
    iVar6 = *unaff_r4;
    piVar5 = (int *)unaff_r4[1];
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
    *unaff_r4 = 0;
    unaff_r4[1] = 0;
  }
  func_0x0c072184(unaff_r4[0x25]);
  unaff_r4[0x25] = 0;
  while (iVar4 = func_0x0c064898(unaff_r4 + 0x26), iVar4 != 0) {
    FUN_0c2fadbc();
  }
  while (iVar4 = func_0x0c064898(unaff_r4 + 0x28), iVar4 != 0) {
    FUN_0c2fadbc();
  }
  FUN_0c2fabc4();
  if (unaff_r4[0x2f] != 0) {
    func_0x0c46a9c4();
  }
  if ((unaff_r4[0x2e] != 0) && (piVar5 = *(int **)(unaff_r4[0x2e] + 0xbc), piVar5 != (int *)0x0)) {
    puVar2 = (undefined4 *)piVar5[2];
    puVar8 = (undefined4 *)0x0;
    while (puVar7 = puVar2, puVar7 != (undefined4 *)0x0) {
      if (unaff_r4 == (int *)puVar7[1]) {
        if (puVar8 == (undefined4 *)0x0) {
          func_0x0c064898(piVar5 + 2);
        }
        else {
          func_0x0c478604(puVar8);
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
  *(undefined1 *)(unaff_r4 + 0xd) = 0;
  if ((unaff_r4 < (int *)0x200b1260) || ((int *)0x200b1a9f < unaff_r4)) {
    func_0x0c0707a4();
    piVar5 = piRam200afb30;
    piVar3 = piRam200afb34;
  }
  else {
    *unaff_r4 = 0;
    piVar1 = piRam200afb30;
    unaff_r4[1] = (int)piRam200afb34;
    piVar5 = unaff_r4;
    piVar3 = unaff_r4;
    if (piVar1 != (int *)0x0) {
      *piRam200afb34 = (int)unaff_r4;
      piVar5 = piRam200afb30;
      piVar3 = unaff_r4;
    }
  }
  piRam200afb34 = piVar3;
  piRam200afb30 = piVar5;
  FUN_0c2f76e4();
  return;
}


