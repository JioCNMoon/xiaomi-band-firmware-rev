// FUN_0c2d2ee2 @ 0xc2d2ee2  (thumb)

int FUN_0c2d2ee2(int param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *apiStack_2c [2];
  
  iVar9 = *(int *)(param_1 + 0xc);
  if (iVar9 == 0) {
    return -9;
  }
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar9 + 0x48);
  uVar7 = *(uint *)(iVar9 + 0x18);
  uVar8 = *(uint *)(iVar9 + 0x1c);
  piVar4 = (int *)**(undefined4 **)(iVar9 + 0x20);
  if (uVar7 != 0 || uVar8 != 0) {
    do {
      pcVar3 = (code *)((undefined4 *)*piVar4)[2];
      iVar2 = (*pcVar3)(*(undefined4 *)*piVar4,pcVar3,uVar7,uVar8,apiStack_2c);
      piVar1 = apiStack_2c[0];
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar6 = *(uint *)*apiStack_2c[0];
      uVar5 = ((uint *)*apiStack_2c[0])[1];
      uVar7 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
      uVar8 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
      iVar2 = (**(code **)(*piVar4 + 0x14))(piVar4[0x14]);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(*piVar4 + 0x14))(piVar1);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_0c2d158c(piVar4,piVar1);
      if (iVar2 != 0) {
        return iVar2;
      }
      (**(code **)(*piVar4 + 0x28))(apiStack_2c[0]);
    } while (uVar5 != 0 || uVar6 != 0);
  }
  iVar9 = FUN_0c2d2e14(iVar9);
  return iVar9;
}


