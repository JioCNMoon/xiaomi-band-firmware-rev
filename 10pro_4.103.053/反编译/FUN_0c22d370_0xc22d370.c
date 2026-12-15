// FUN_0c22d370 @ 0xc22d370  (thumb)

undefined4 FUN_0c22d370(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int aiStack_24 [2];
  
  iVar3 = *param_2;
  param_1[0x10] = iVar3;
  iVar7 = iVar3 + 0x100;
  if (*(int *)(iVar3 + 0x11c) != param_1[1]) {
    FUN_0c276e3c(iVar7,0xc0);
    aiStack_24[0] = param_1[1];
    FUN_0c276d7c(iVar7,aiStack_24);
    *(undefined4 *)(iVar3 + 0x11c) = param_1[1];
  }
  *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
  FUN_0c276e3c(iVar7,0x29);
  iVar4 = *(int *)(param_1[0x10] + 4);
  param_1[0x10] = iVar4;
  iVar3 = *(int *)(iVar4 + 0x138);
  iVar7 = iVar3 + 1;
  if (*(int *)(iVar4 + 0x13c) < iVar7) {
    iVar3 = FUN_0c22cbf0(*param_1,iVar4 + 0x134,8,iVar4 + 0x13c,iVar7);
    if (iVar3 == 0) {
      iVar3 = *(int *)(iVar4 + 0x138);
      iVar7 = iVar3 + 1;
      goto LAB_0c22d3b4;
    }
    iVar3 = -1;
  }
  else {
LAB_0c22d3b4:
    *(int *)(iVar4 + 0x138) = iVar7;
    puVar2 = (undefined4 *)(*(int *)(iVar4 + 0x134) + iVar3 * 8);
    *puVar2 = 0;
    puVar2[1] = 2;
    iVar3 = *(int *)(iVar4 + 0x138) + -1;
  }
  *(int *)(*param_2 + 8) = iVar3;
  iVar7 = param_1[0x10];
  iVar4 = iVar7 + 0x100;
  if (*(int *)(iVar7 + 0x11c) != param_1[1]) {
    FUN_0c276e3c(iVar4,0xc0);
    aiStack_24[0] = param_1[1];
    FUN_0c276d7c(iVar4,aiStack_24,4);
    *(undefined4 *)(iVar7 + 0x11c) = param_1[1];
  }
  *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
  FUN_0c276e3c(iVar4,3);
  aiStack_24[0] = iVar3;
  FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_24,4);
  iVar3 = param_1[0x10];
  piVar5 = (int *)(iVar3 + 0x100);
  if (*(int *)(iVar3 + 0x11c) != param_1[1]) {
    FUN_0c276e3c(piVar5,0xc0);
    aiStack_24[0] = param_1[1];
    FUN_0c276d7c(piVar5,aiStack_24,4);
    *(undefined4 *)(iVar3 + 0x11c) = param_1[1];
  }
  *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
  iVar7 = *(int *)(iVar3 + 0x104);
  uVar1 = iVar7 + 1;
  if (*(uint *)(iVar3 + 0x108) < uVar1) {
    if (*(int *)(iVar3 + 0x10c) == 0) {
      uVar6 = *(uint *)(iVar3 + 0x108) * 3 >> 1;
      if (uVar6 < uVar1) {
        uVar6 = uVar1;
      }
      iVar4 = (**(code **)(iVar3 + 0x110))(*(undefined4 *)(iVar3 + 0x114),*piVar5,uVar6);
      if (iVar4 != 0) {
        iVar7 = *(int *)(iVar3 + 0x104);
        *piVar5 = iVar4;
        *(uint *)(iVar3 + 0x108) = uVar6;
        goto LAB_0c276e50;
      }
      *(undefined4 *)(iVar3 + 0x10c) = 1;
    }
    return 0xffffffff;
  }
  iVar4 = *piVar5;
LAB_0c276e50:
  *(undefined1 *)(iVar4 + iVar7) = 0x50;
  *(int *)(iVar3 + 0x104) = *(int *)(iVar3 + 0x104) + 1;
  return 0;
}


