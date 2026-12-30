// FUN_0c08c190 @ 0xc08c190  (thumb)

int FUN_0c08c190(int param_1,code *param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int **ppiVar8;
  int *piStack_3c;
  int iStack_38;
  int iStack_34;
  
  iStack_38 = *(int *)(param_1 + 0x18);
  iStack_34 = *(int *)(param_1 + 0x1c);
  uVar4 = *(uint *)(param_1 + 4);
  if (iStack_38 == 0 && iStack_34 == 0) {
    iVar3 = (*param_2)(*(int *)(*(undefined4 **)(param_1 + 0x20))[1] +
                       *(ushort *)(param_1 + 0x24) + 0x1a,uVar4);
    if (iVar3 != 0) {
      iVar3 = -10;
    }
  }
  else {
    piVar5 = (int *)**(undefined4 **)(param_1 + 0x20);
    bVar1 = false;
    uVar6 = piVar5[0x20] - 8;
    while ((iStack_38 != 0 || iStack_34 != 0 && (uVar4 != 0))) {
      ppiVar8 = &piStack_3c;
      iVar3 = (*(code *)((undefined4 *)*piVar5)[2])(*(undefined4 *)*piVar5);
      piVar2 = piStack_3c;
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar7 = *piStack_3c;
      iVar3 = iVar7 + 8;
      if (!bVar1) {
        FUN_0c08b62c(iVar3,param_1 + 0x28);
        FUN_0c08b380(iVar7 + 0x10,param_1 + 0x30);
        iVar3 = iVar7 + 0x12;
        if (param_4 != 0) {
          (**(code **)(*piVar5 + 0x28))(piVar2);
          return 0;
        }
      }
      if (uVar6 < uVar4) {
        iVar3 = (*param_2)(iVar3,uVar6,param_3,piVar2,ppiVar8);
        if (iVar3 != 0) goto LAB_0c08c260;
        uVar4 = uVar4 - uVar6;
      }
      else {
        iVar3 = (*param_2)(iVar3,uVar4,param_3,piVar2,ppiVar8);
        if (iVar3 != 0) {
LAB_0c08c260:
          (**(code **)(*piVar5 + 0x28))(piStack_3c);
          return -10;
        }
        uVar4 = 0;
      }
      piVar2 = piStack_3c;
      FUN_0c08b62c(*piStack_3c,&iStack_38);
      (**(code **)(*piVar5 + 0x28))(piVar2);
      bVar1 = true;
    }
    iVar3 = 0;
  }
  return iVar3;
}


