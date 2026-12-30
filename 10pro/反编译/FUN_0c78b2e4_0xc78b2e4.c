// FUN_0c78b2e4 @ 0xc78b2e4  (thumb)

undefined4 FUN_0c78b2e4(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined1 *puVar8;
  
  if ((param_1 == 0) || (param_3 == (undefined4 *)0x0)) {
    FUN_0c130d20(3,0x2cc8696c,0x2cda19d0,0xe9);
    YUV_TILED_INPUT(0x394875f5,0x2cc86988,param_1,0x2712);
    return 0x2712;
  }
  iVar1 = FUN_0c9f4bb0();
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cc869a4,0x2cda19d0,0xf0);
    YUV_TILED_INPUT(0x394875f5,0x2cc86988,param_1,0xd2f6);
    return 0xd2f6;
  }
  iVar1 = func_0x0c4c85b0(param_1);
  if (param_2 == 0) {
    piVar7 = (int *)param_3[1];
    iVar2 = 0;
    iVar3 = 0;
    if (piVar7 == (int *)0x0) goto LAB_0c78b450;
LAB_0c78b340:
    piVar7 = (int *)*piVar7;
    puVar5 = (undefined4 *)param_3[2];
  }
  else {
    if (*(int *)(param_2 + 0x18) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = func_0x0c4c85b0();
    }
    for (piVar7 = *(int **)(param_2 + 0x10); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
      iVar3 = func_0x0c4c85b0(piVar7 + 1);
      iVar2 = iVar2 + iVar3 + 1;
    }
    piVar7 = (int *)param_3[1];
    iVar3 = iVar2;
    if (piVar7 != (int *)0x0) goto LAB_0c78b340;
LAB_0c78b450:
    puVar5 = (undefined4 *)param_3[2];
    iVar3 = iVar2;
  }
  if (puVar5 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)*puVar5;
  }
  iVar2 = FUN_0c7897f0(5,0,iVar1 + 0x18 + iVar3 + (int)piVar7 + (int)puVar5);
  if (iVar2 == 0) {
    return 0x2715;
  }
  *(undefined4 *)(iVar2 + 0xc) = *param_3;
  *(int *)(iVar2 + 0x10) = iVar1;
  if (param_2 == 0) {
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    uVar4 = FUN_0c12894c(piVar7);
    *(undefined4 *)(iVar2 + 0x1c) = uVar4;
    uVar4 = FUN_0c12894c(puVar5);
    *(undefined4 *)(iVar2 + 0x20) = uVar4;
    iVar3 = func_0x0c4c8db0(iVar2 + 0x24,param_1,iVar1);
    puVar8 = (undefined1 *)(iVar1 + iVar3);
    if (*(int *)(iVar2 + 0x14) == 0) goto LAB_0c78b3ea;
LAB_0c78b48a:
    func_0x0c4c8db0(puVar8,*(undefined4 *)(param_2 + 0x18));
    puVar8 = puVar8 + *(int *)(iVar2 + 0x14);
  }
  else {
    iVar3 = *(int *)(param_2 + 0x18);
    if (iVar3 != 0) {
      iVar3 = func_0x0c4c85b0();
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
    uVar4 = FUN_0c12894c(piVar7);
    *(undefined4 *)(iVar2 + 0x1c) = uVar4;
    uVar4 = FUN_0c12894c(puVar5);
    *(undefined4 *)(iVar2 + 0x20) = uVar4;
    iVar3 = func_0x0c4c8db0(iVar2 + 0x24,param_1,iVar1);
    puVar8 = (undefined1 *)(iVar1 + iVar3);
    if (*(int *)(iVar2 + 0x14) != 0) goto LAB_0c78b48a;
  }
  for (piVar6 = *(int **)(param_2 + 0x10); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
    iVar1 = func_0x0c4c85b0(piVar6 + 1);
    *puVar8 = (char)iVar1;
    iVar3 = func_0x0c4c8db0(puVar8 + 1,piVar6 + 1,iVar1);
    puVar8 = (undefined1 *)(iVar1 + iVar3);
  }
LAB_0c78b3ea:
  if (param_3[1] != 0) {
    func_0x0c4c8db0(puVar8,param_3[1] + 4,piVar7);
    puVar8 = puVar8 + (int)piVar7;
  }
  if (param_3[2] != 0) {
    func_0x0c4c8db0(puVar8,param_3[2] + 4,puVar5);
  }
  uVar4 = FUN_0c78a240(iVar2);
  FUN_0c78982c(iVar2);
  return uVar4;
}


