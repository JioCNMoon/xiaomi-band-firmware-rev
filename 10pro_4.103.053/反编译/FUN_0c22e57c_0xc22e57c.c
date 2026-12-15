// FUN_0c22e57c @ 0xc22e57c  (thumb)

int FUN_0c22e57c(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int aiStack_2c [2];
  
  iVar3 = param_1[0x10];
  if (iVar3 == 0) {
    return 0;
  }
  iVar5 = *(int *)(iVar3 + 200);
  iVar6 = *(int *)(iVar3 + 0xcc);
  iVar4 = iVar5;
  if (*(int *)(iVar3 + 0xc4) <= iVar5) {
    iVar4 = (*(int *)(iVar3 + 0xc4) * 3) / 2;
    if (iVar4 < iVar5 + 1) {
      iVar4 = iVar5 + 1;
    }
    iVar8 = *param_1;
    iVar1 = *(int *)(iVar8 + 0x10);
    uVar7 = iVar4 * 8;
    if (iVar6 == iVar3 + 0xd0) {
      iVar6 = (**(code **)(iVar1 + 8))(iVar1 + 0x10,0,uVar7);
      if (iVar6 == 0) goto LAB_0c22e6b6;
      uVar2 = (**(code **)(*(int *)(iVar8 + 0x10) + 0xc))();
      if (uVar7 < uVar2) {
        iVar4 = iVar4 + (uVar2 + iVar4 * -8 >> 3);
      }
      func_0x0c595e30(iVar6,*(undefined4 *)(iVar3 + 0xcc),*(int *)(iVar3 + 200) << 3);
    }
    else {
      iVar6 = (**(code **)(iVar1 + 8))(iVar1 + 0x10,iVar6,uVar7);
      if (iVar6 == 0) {
LAB_0c22e6b6:
        if (uVar7 == 0) {
          (**(code **)(*(int *)(iVar8 + 0x10) + 0xc))();
        }
        else {
          FUN_0c22c470(iVar8);
        }
        return -1;
      }
      uVar2 = (**(code **)(*(int *)(iVar8 + 0x10) + 0xc))();
      if (uVar7 < uVar2) {
        iVar4 = iVar4 + (uVar2 + iVar4 * -8 >> 3);
      }
    }
    *(int *)(iVar3 + 0xcc) = iVar6;
    *(int *)(iVar3 + 0xc4) = iVar4;
    iVar4 = *(int *)(iVar3 + 200);
  }
  *(int *)(iVar3 + 200) = iVar4 + 1;
  *(undefined4 *)(iVar6 + iVar5 * 8) = *(undefined4 *)(iVar3 + 0xbc);
  *(undefined4 *)(*(int *)(iVar3 + 0xcc) + iVar5 * 8 + 4) = *(undefined4 *)(iVar3 + 0xc0);
  iVar4 = param_1[0x10];
  iVar6 = iVar4 + 0x100;
  if (*(int *)(iVar4 + 0x11c) != param_1[1]) {
    FUN_0c276e3c(iVar6,0xc0);
    aiStack_2c[0] = param_1[1];
    FUN_0c276d7c(iVar6,aiStack_2c);
    *(int *)(iVar4 + 0x11c) = param_1[1];
  }
  *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
  FUN_0c276e3c(iVar6,0xb2);
  aiStack_2c[0] = CONCAT22(aiStack_2c[0]._2_2_,(short)iVar5);
  FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_2c,2);
  *(int *)(iVar3 + 0xbc) = iVar5;
  return iVar5;
}


