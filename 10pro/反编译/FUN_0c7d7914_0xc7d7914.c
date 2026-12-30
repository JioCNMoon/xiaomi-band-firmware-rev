// FUN_0c7d7914 @ 0xc7d7914  (thumb)

undefined4 FUN_0c7d7914(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined4 in_stack_00000004;
  
  uVar4 = FUN_0c1c7d98();
  iVar2 = (int)(uVar4 >> 0x20);
  piVar1 = (int *)uVar4;
  if ((iVar2 != 6) && (iVar2 != 3)) {
    uVar5 = FUN_0c1d460c(param_1,0,piVar1,iVar2,0);
    if (0xfffffff4ffffffff < uVar4) {
      FUN_0c2147f8(param_1,(int)((ulonglong)uVar5 >> 0x20),piVar1,iVar2);
      iVar3 = *piVar1;
      *piVar1 = iVar3 + -1;
      if (iVar3 + -1 < 1) {
        FUN_0c1bad94(param_1,extraout_r1,piVar1,iVar2);
      }
    }
    return (int)uVar5;
  }
  return in_stack_00000004;
}


