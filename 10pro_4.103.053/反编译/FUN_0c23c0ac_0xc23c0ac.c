// FUN_0c23c0ac @ 0xc23c0ac  (thumb)

int * FUN_0c23c0ac(int param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5,
                  int *param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  byte *in_stack_ffffff80;
  undefined1 auStack_68 [68];
  
  if ((param_4 != -1) || (*(short *)((int)param_3 + 6) != 0x12)) {
    uVar1 = FUN_0c211018(*(int *)(param_1 + 0x10),auStack_68,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + 0x1b4));
    FUN_0c22687c(param_1,0x2cbe2410,uVar1);
    return (int *)0x0;
  }
  iVar3 = *param_6;
  iVar5 = param_6[2];
  iVar7 = param_6[3];
  iVar2 = param_6[1] + 1;
  if (iVar2 == 0) {
    if (*(short *)(iVar3 + 6) == 0x12) {
      if (iVar7 != 3) {
        piVar6 = (int *)FUN_0c226198(param_1,4,0x2cbe29c8);
        return piVar6;
      }
      piVar6 = *(int **)(iVar3 + 0x20);
      *piVar6 = *piVar6 + 1;
      piVar4 = *(int **)(iVar3 + 0x24);
      *piVar4 = *piVar4 + 1;
      uVar9 = CONCAT44(0x12,piVar4);
    }
    else {
LAB_0c23c0fa:
      uVar8 = FUN_0c21a550(param_1);
      iVar2 = (int)(uVar8 >> 0x20);
      piVar6 = (int *)uVar8;
      if (iVar2 == 6) {
        return (int *)0x0;
      }
      uVar9 = FUN_0c235ccc(param_1,iVar2,piVar6,iVar2,iVar5,iVar7);
      if ((int)((ulonglong)uVar9 >> 0x20) == 6) {
        iVar2 = 6;
        if (uVar8 < 0xfffffff500000000) {
          return (int *)0x0;
        }
        goto LAB_0c23c1ae;
      }
    }
LAB_0c23c124:
    uVar1 = (undefined4)((ulonglong)uVar9 >> 0x20);
    piVar4 = (int *)param_3[8];
    iVar2 = *piVar4;
    *piVar4 = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar1,piVar4,0xfffffff9);
      uVar1 = extraout_r1;
    }
    piVar4 = (int *)param_3[9];
    iVar2 = *piVar4;
    *piVar4 = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar1,piVar4,0xfffffff9);
    }
    param_3[8] = (int)piVar6;
    param_3[9] = (int)uVar9;
    iVar2 = FUN_0c23b1cc(param_1,0x57,param_3,0xffffffff,0x57);
    if (-1 < iVar2) {
      *param_3 = *param_3 + 1;
      return param_3;
    }
  }
  else {
    if (param_6[1] != 3) goto LAB_0c23c0fa;
    iVar3 = *(int *)(param_1 + 0x10);
    if (*(uint *)(iVar3 + 0x2c) < 0x32) {
      uVar1 = 0;
      iVar2 = FUN_0ca3dfe4(0x2cbe1774,0xc81,0);
      iVar5 = func_0x0c5975d8(in_stack_ffffff80);
      if (((iVar5 != 0) && (*in_stack_ffffff80 - 0x30 < 10)) ||
         (iVar7 = FUN_0c210f7c(*(undefined4 *)(iVar2 + 0x10),in_stack_ffffff80,iVar5), iVar7 == 0))
      {
        uVar9 = FUN_0c2310e4(iVar2,in_stack_ffffff80,iVar5);
        if ((int)((ulonglong)uVar9 >> 0x20) == 6) {
          piVar6 = (int *)FUN_0c23b1cc(iVar2,0,uVar1,iVar3,0);
          return piVar6;
        }
        iVar7 = FUN_0c213f98(*(undefined4 *)(iVar2 + 0x10),(int)uVar9);
      }
      piVar6 = (int *)FUN_0c23b1cc(iVar2,0x4000,uVar1,iVar3,iVar7);
      if ((0xd3 < iVar7) &&
         (piVar4 = *(int **)(*(int *)(*(int *)(iVar2 + 0x10) + 0x38) + iVar7 * 4),
         iVar2 = *piVar4 + -1, *piVar4 = iVar2, iVar2 < 1)) {
        FUN_0c210220();
        return piVar6;
      }
      return piVar6;
    }
    piVar6 = *(int **)(*(int *)(iVar3 + 0x38) + 0xc4);
    uVar8 = CONCAT44(0xfffffff9,piVar6);
    *piVar6 = *piVar6 + 1;
    uVar9 = FUN_0c235ccc(param_1,iVar2,piVar6,0xfffffff9,iVar5,iVar7);
    iVar2 = (int)((ulonglong)uVar9 >> 0x20);
    if (iVar2 != 6) goto LAB_0c23c124;
LAB_0c23c1ae:
    piVar6 = (int *)uVar8;
    iVar3 = *piVar6;
    *piVar6 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar2,piVar6,(int)(uVar8 >> 0x20));
    }
  }
  return (int *)0x0;
}


