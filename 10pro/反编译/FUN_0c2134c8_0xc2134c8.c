// FUN_0c2134c8 @ 0xc2134c8  (thumb)

ulonglong FUN_0c2134c8(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  
  piVar5 = *(int **)(*(int *)(param_1 + 0x28) + 0x98);
  uVar7 = *(uint *)(*(int *)(param_1 + 0x28) + 0x9c);
  if (uVar7 < 0xfffffff5) {
    uVar8 = FUN_0c1e167c(param_1,0x13,piVar5,uVar7,0x13);
  }
  else {
    *piVar5 = *piVar5 + 1;
    uVar8 = FUN_0c1e167c(param_1,param_2,piVar5,uVar7,0x13);
    iVar4 = *piVar5;
    *piVar5 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)(uVar8 >> 0x20),piVar5,uVar7);
    }
  }
  iVar4 = (int)(uVar8 >> 0x20);
  piVar5 = (int *)uVar8;
  if (iVar4 == 6) {
    return uVar8;
  }
  if (param_3 < 0) {
    FUN_0c1cf28c(param_1,0x2cb3b670);
    uVar2 = extraout_r1;
  }
  else {
    uVar9 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,0x1c);
    uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
    piVar6 = (int *)uVar9;
    if (piVar6 != (int *)0x0) {
      iVar3 = param_3;
      if (param_3 < 1) {
        iVar3 = 1;
      }
      *piVar6 = param_3;
      iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                        (*(undefined4 **)(param_1 + 0x10) + 4,iVar3);
      if (iVar1 != 0) {
        iVar3 = func_0x0c4c8980(iVar1,0,iVar3);
        piVar6[2] = iVar3;
        piVar6[6] = (int)&UNK_0c27369d;
        piVar6[3] = (int)(piVar6 + 3);
        piVar6[4] = (int)(piVar6 + 3);
        *(undefined2 *)(piVar6 + 1) = 0;
        piVar6[5] = 0;
        if (param_2 != 0) {
          func_0x0c4c8db0(iVar3,param_2,param_3);
        }
        if (iVar4 != -1) {
          return uVar8;
        }
        piVar5[8] = (int)piVar6;
        return CONCAT44(0xffffffff,piVar5);
      }
      FUN_0c1cfe3c(param_1);
      piVar6[2] = 0;
      uVar2 = extraout_r1_00;
      goto LAB_0c2135aa;
    }
    iVar3 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar3 + 0x88) == '\0') {
      *(undefined1 *)(iVar3 + 0x88) = 1;
      FUN_0c1cfd50(param_1,0x2cb4f760);
      *(undefined1 *)(iVar3 + 0x88) = 0;
      uVar2 = extraout_r1_01;
      if (*(code **)(iVar3 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar3 + 0xdc))(param_1);
        uVar2 = extraout_r1_02;
      }
    }
  }
  piVar6 = (int *)0x0;
LAB_0c2135aa:
  if ((0xfffffff4ffffffff < uVar8) && (iVar3 = *piVar5, *piVar5 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar2,piVar5,iVar4);
  }
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,piVar6);
  return 0x600000000;
}


