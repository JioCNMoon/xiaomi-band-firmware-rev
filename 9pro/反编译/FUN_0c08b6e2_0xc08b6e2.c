// FUN_0c08b6e2 @ 0xc08b6e2  (thumb)

int FUN_0c08b6e2(int param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int **ppiVar9;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar4 = *(uint *)(param_1 + 8);
  iVar6 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x1c) == 0 && *(int *)(param_1 + 0x18) == 0) {
    iVar6 = (*param_2)(*(int *)(*(undefined4 **)(param_1 + 0x20))[1] +
                       *(int *)(param_1 + 4) + 0x1a + (uint)*(ushort *)(param_1 + 0x24),uVar4);
    if (iVar6 != 0) {
      iVar6 = -10;
    }
  }
  else {
    bVar8 = false;
    iStack_30 = *(int *)(param_1 + 0x28);
    iStack_2c = *(int *)(param_1 + 0x2c);
    piVar5 = (int *)**(undefined4 **)(param_1 + 0x20);
    while ((iStack_30 != 0 || iStack_2c != 0 && (uVar4 != 0 || iVar6 != 0))) {
      ppiVar9 = &piStack_34;
      iVar2 = (*(code *)((undefined4 *)*piVar5)[2])(*(undefined4 *)*piVar5);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (bVar8) {
        iVar3 = *piStack_34 + 8;
        iVar2 = -8;
      }
      else {
        iVar3 = *piStack_34 + (uint)*(ushort *)(param_1 + 0x30);
        iVar2 = -(uint)*(ushort *)(param_1 + 0x30);
      }
      uVar7 = piVar5[0x20] + iVar2;
      iVar2 = -(uint)(uVar4 > uVar7) - iVar6;
      if ((uint)-iVar6 < (uint)(uVar4 <= uVar7)) {
        iVar6 = (*param_2)(iVar3,uVar4,param_3,iVar2,ppiVar9);
        if (iVar6 != 0) {
LAB_0c08b778:
          (**(code **)(*piVar5 + 0x28))(piStack_34);
          return -10;
        }
        uVar4 = 0;
        iVar6 = 0;
      }
      else if (uVar7 != 0) {
        iVar2 = (*param_2)(iVar3,uVar7,param_3,iVar2,ppiVar9);
        if (iVar2 != 0) goto LAB_0c08b778;
        bVar8 = uVar4 < uVar7;
        uVar4 = uVar4 - uVar7;
        iVar6 = iVar6 - (uint)bVar8;
      }
      piVar1 = piStack_34;
      FUN_0c08b62c(*piStack_34,&iStack_30);
      (**(code **)(*piVar5 + 0x28))(piVar1);
      bVar8 = true;
    }
    iVar6 = 0;
  }
  return iVar6;
}


