// FUN_0c330e6c @ 0xc330e6c  (thumb)

int FUN_0c330e6c(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *apiStack_2c [2];
  
  iVar10 = **(int **)*param_1;
  if ((param_1[1] == 2) && (param_1[3] != 0)) {
    if (*(int *)(iVar10 + 0x204) != 0) {
      (**(code **)(*(int *)(iVar10 + 0x200) + 0x10))();
    }
    *(int *)(iVar10 + 0x208) = *(int *)(iVar10 + 0x208) + 1;
    iVar4 = param_1[3];
    param_1[3] = *(undefined4 *)(iVar4 + 0x48);
    uVar8 = *(uint *)(iVar4 + 0x18);
    uVar9 = *(uint *)(iVar4 + 0x1c);
    piVar5 = (int *)**(undefined4 **)(iVar4 + 0x20);
    if (uVar8 != 0 || uVar9 != 0) {
      do {
        pcVar3 = (code *)((undefined4 *)*piVar5)[2];
        iVar2 = (*pcVar3)(*(undefined4 *)*piVar5,pcVar3,uVar8,uVar9,apiStack_2c);
        piVar1 = apiStack_2c[0];
        if (iVar2 != 0) goto LAB_0c330f16;
        uVar7 = *(uint *)*apiStack_2c[0];
        uVar6 = ((uint *)*apiStack_2c[0])[1];
        iVar2 = (**(code **)(*piVar5 + 0x14))(piVar5[0x14]);
        uVar8 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                uVar6 >> 0x18;
        uVar9 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                uVar7 >> 0x18;
        if (((iVar2 != 0) || (iVar2 = (**(code **)(*piVar5 + 0x14))(piVar1), iVar2 != 0)) ||
           (iVar2 = FUN_0c32f0d0(piVar5,piVar1), iVar2 != 0)) goto LAB_0c330f16;
        (**(code **)(*piVar5 + 0x24))(apiStack_2c[0]);
      } while (uVar6 != 0 || uVar7 != 0);
    }
    iVar2 = FUN_0c330da4(iVar4);
LAB_0c330f16:
    *(int *)(iVar10 + 0x208) = *(int *)(iVar10 + 0x208) + -1;
    if (*(int *)(iVar10 + 0x204) != 0) {
      (**(code **)(*(int *)(iVar10 + 0x200) + 0x18))();
    }
  }
  else {
    iVar2 = -9;
  }
  return iVar2;
}


