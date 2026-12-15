// FUN_0c270294 @ 0xc270294  (thumb)

ulonglong FUN_0c270294(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  
  piVar4 = *(int **)(*(int *)(param_1 + 0x28) + 0x98);
  uVar6 = *(uint *)(*(int *)(param_1 + 0x28) + 0x9c);
  if (uVar6 < 0xfffffff5) {
    uVar8 = FUN_0c23c92c(param_1,0x13,piVar4,uVar6,0x13);
  }
  else {
    *piVar4 = *piVar4 + 1;
    uVar8 = FUN_0c23c92c(param_1,param_2,piVar4,uVar6,0x13);
    iVar3 = *piVar4;
    *piVar4 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)(uVar8 >> 0x20),piVar4,uVar6);
    }
  }
  iVar3 = (int)(uVar8 >> 0x20);
  piVar4 = (int *)uVar8;
  if (iVar3 == 6) {
    return uVar8;
  }
  if (param_3 < 0) {
    FUN_0c22b8a0(param_1,0x2cbe29e0);
    uVar2 = extraout_r1_00;
  }
  else {
    uVar9 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,0x1c);
    uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
    piVar5 = (int *)uVar9;
    if (piVar5 != (int *)0x0) {
      iVar7 = param_3;
      if (param_3 < 1) {
        iVar7 = 1;
      }
      *piVar5 = param_3;
      iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                        (*(undefined4 **)(param_1 + 0x10) + 4,iVar7);
      if ((iVar1 != 0) && (iVar7 = func_0x0c596e18(iVar1,0,iVar7), iVar7 != 0)) {
        piVar5[2] = iVar7;
        piVar5[6] = (int)&UNK_0c20fdfd;
        piVar5[3] = (int)(piVar5 + 3);
        piVar5[4] = (int)(piVar5 + 3);
        *(undefined2 *)(piVar5 + 1) = 0;
        piVar5[5] = 0;
        if (param_2 != 0) {
          func_0x0c595e30(iVar7,param_2,param_3);
        }
        if (iVar3 != -1) {
          return uVar8;
        }
        piVar4[8] = (int)piVar5;
        return CONCAT44(0xffffffff,piVar4);
      }
      FUN_0c22c470(param_1);
      piVar5[2] = 0;
      uVar2 = extraout_r1;
      goto LAB_0c270308;
    }
    iVar7 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar7 + 0x88) == '\0') {
      *(undefined1 *)(iVar7 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar7 + 0x88) = 0;
      uVar2 = extraout_r1_01;
      if (*(code **)(iVar7 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar7 + 0xdc))(param_1);
        uVar2 = extraout_r1_02;
      }
    }
  }
  piVar5 = (int *)0x0;
LAB_0c270308:
  if ((0xfffffff4ffffffff < uVar8) && (iVar7 = *piVar4, *piVar4 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar2,piVar4,iVar3);
  }
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,piVar5);
  return 0x600000000;
}


