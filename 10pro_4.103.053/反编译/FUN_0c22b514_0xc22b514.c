// FUN_0c22b514 @ 0xc22b514  (thumb)

int * FUN_0c22b514(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  undefined1 auStack_48 [36];
  
  piVar4 = (int *)*in_stack_00000004;
  uVar5 = in_stack_00000004[4];
  uVar6 = in_stack_00000004[5];
  if (in_stack_00000004[1] != -1) {
    piVar4 = (int *)FUN_0c226198(param_1,4,0x2cbe2f54);
    return piVar4;
  }
  iVar1 = FUN_0c21b398();
  if (iVar1 != 0) {
    uVar7 = FUN_0c22b130(param_1,auStack_48,uVar5,uVar6);
    if ((int)uVar7 < 0) {
      if (0xd3 < iVar1) {
        piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar1 * 4);
        iVar1 = *piVar4 + -1;
        *piVar4 = iVar1;
        if (iVar1 < 1) {
          FUN_0c210220();
        }
      }
    }
    else {
      iVar2 = FUN_0c224d80(param_1,(int)((ulonglong)uVar7 >> 0x20),piVar4,0xffffffff,iVar1);
      FUN_0c215384(param_1,auStack_48);
      if (0xd3 < iVar1) {
        piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar1 * 4);
        iVar1 = *piVar3 + -1;
        *piVar3 = iVar1;
        if (iVar1 < 1) {
          FUN_0c210220();
        }
      }
      if (-1 < iVar2) {
        if (in_stack_00000008 == 0) {
          *piVar4 = *piVar4 + 1;
        }
        else if (iVar2 == 0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)0x1;
        }
        return piVar4;
      }
    }
  }
  return (int *)0x0;
}


