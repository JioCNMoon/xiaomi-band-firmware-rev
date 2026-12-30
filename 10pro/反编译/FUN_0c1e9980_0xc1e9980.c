// FUN_0c1e9980 @ 0xc1e9980  (thumb)

int * FUN_0c1e9980(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined4 *in_stack_00000004;
  
  if ((in_stack_00000004[1] != -1) && (in_stack_00000004[1] != 2)) {
    piVar1 = (int *)ActResBP(param_1,0x2cb3b7ec,*in_stack_00000004);
    return piVar1;
  }
  uVar4 = FUN_0c1e167c(param_1);
  iVar2 = (int)(uVar4 >> 0x20);
  piVar1 = (int *)uVar4;
  if (iVar2 != 6) {
    if (in_stack_00000004[3] == 3) {
      return piVar1;
    }
    uVar5 = FUN_0c1e4c44(param_1,in_stack_00000004[2],piVar1,iVar2,in_stack_00000004[2],
                         in_stack_00000004[3]);
    if ((int)uVar5 == 0) {
      return piVar1;
    }
    if ((0xfffffff4ffffffff < uVar4) && (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar5 >> 0x20),piVar1,iVar2);
    }
  }
  return (int *)0x0;
}


