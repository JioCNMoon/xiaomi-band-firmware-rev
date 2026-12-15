// FUN_0c37a100 @ 0xc37a100  (thumb)

undefined4 FUN_0c37a100(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 *puVar7;
  int *piVar8;
  
  if ((param_1 == 0) || (param_3 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc08cb8,0x2cda3058,0xec);
    return 0x2712;
  }
  iVar1 = FUN_0c862f94();
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc08cd8,0x2cda3058,0xf2);
    return 0xd2f6;
  }
  iVar1 = func_0x0c5975d8(param_1);
  if (param_2 == 0) {
    piVar8 = (int *)param_3[1];
    iVar2 = 0;
    iVar3 = 0;
    if (piVar8 == (int *)0x0) goto LAB_0c37a278;
LAB_0c37a15e:
    piVar8 = (int *)*piVar8;
    puVar5 = (undefined4 *)param_3[2];
  }
  else {
    if (*(int *)(param_2 + 0x18) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = func_0x0c5975d8();
    }
    for (piVar8 = *(int **)(param_2 + 0x10); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
      iVar3 = func_0x0c5975d8(piVar8 + 1);
      iVar2 = iVar2 + iVar3 + 1;
    }
    piVar8 = (int *)param_3[1];
    iVar3 = iVar2;
    if (piVar8 != (int *)0x0) goto LAB_0c37a15e;
LAB_0c37a278:
    puVar5 = (undefined4 *)param_3[2];
    iVar3 = iVar2;
  }
  if (puVar5 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)*puVar5;
  }
  iVar2 = FUN_0c36f068(5,0,iVar1 + 0x18 + iVar3 + (int)piVar8 + (int)puVar5);
  if (iVar2 == 0) {
    return 0x2715;
  }
  *(undefined4 *)(iVar2 + 0xc) = *param_3;
  *(int *)(iVar2 + 0x10) = iVar1;
  if (param_2 == 0) {
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    uVar4 = FUN_0ca43e90(piVar8);
    *(undefined4 *)(iVar2 + 0x1c) = uVar4;
    uVar4 = FUN_0ca43e90(puVar5);
    *(undefined4 *)(iVar2 + 0x20) = uVar4;
    func_0x0c595e30(iVar2 + 0x24,param_1,iVar1);
    puVar7 = (undefined1 *)(iVar2 + 0x24 + iVar1);
    if (*(int *)(iVar2 + 0x14) == 0) goto LAB_0c37a216;
LAB_0c37a1da:
    func_0x0c595e30(puVar7,*(undefined4 *)(param_2 + 0x18));
    puVar7 = puVar7 + *(int *)(iVar2 + 0x14);
  }
  else {
    iVar3 = *(int *)(param_2 + 0x18);
    if (iVar3 != 0) {
      iVar3 = func_0x0c5975d8();
    }
    *(int *)(iVar2 + 0x14) = iVar3;
    piVar6 = *(int **)(param_2 + 0x10);
    if (piVar6 == (int *)0x0) {
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
    else {
      iVar3 = 0;
      do {
        piVar6 = (int *)*piVar6;
        iVar3 = iVar3 + 1;
      } while (piVar6 != (int *)0x0);
      *(int *)(iVar2 + 0x18) = iVar3;
    }
    uVar4 = FUN_0ca43e90(piVar8);
    *(undefined4 *)(iVar2 + 0x1c) = uVar4;
    uVar4 = FUN_0ca43e90(puVar5);
    *(undefined4 *)(iVar2 + 0x20) = uVar4;
    func_0x0c595e30(iVar2 + 0x24,param_1,iVar1);
    puVar7 = (undefined1 *)(iVar2 + 0x24 + iVar1);
    if (*(int *)(iVar2 + 0x14) != 0) goto LAB_0c37a1da;
  }
  for (piVar6 = *(int **)(param_2 + 0x10); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
    iVar1 = func_0x0c5975d8(piVar6 + 1);
    *puVar7 = (char)iVar1;
    func_0x0c595e30(puVar7 + 1,piVar6 + 1,iVar1);
    puVar7 = puVar7 + 1 + iVar1;
  }
LAB_0c37a216:
  if (param_3[1] != 0) {
    func_0x0c595e30(puVar7,param_3[1] + 4,piVar8);
    puVar7 = puVar7 + (int)piVar8;
  }
  if (param_3[2] != 0) {
    func_0x0c595e30(puVar7,param_3[2] + 4,puVar5);
  }
  uVar4 = FUN_0c36e3fc(iVar2);
  FUN_0c36f0a4(iVar2);
  return uVar4;
}


