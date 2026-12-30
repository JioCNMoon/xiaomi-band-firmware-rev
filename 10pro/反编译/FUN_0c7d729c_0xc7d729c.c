// FUN_0c7d729c @ 0xc7d729c  (thumb)

bool FUN_0c7d729c(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar4;
  ulonglong uVar5;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  iVar1 = FUN_0c1e4680();
  if (iVar1 == -1) {
    uVar5 = FUN_0c1bda60(param_1);
    uVar3 = (undefined4)(uVar5 >> 0x20);
    piVar2 = (int *)uVar5;
    FUN_0c7d7008(param_1,uVar3,piVar2,uVar3,in_stack_00000000,in_stack_00000004);
    if (0xfffffff4ffffffff < uVar5) {
      FUN_0c2147f8(param_1,extraout_r1,piVar2,uVar3);
      iVar4 = *piVar2;
      *piVar2 = iVar4 + -1;
      if (iVar4 + -1 < 1) {
        FUN_0c1bad94(param_1,extraout_r1_00,piVar2,uVar3);
      }
    }
  }
  return iVar1 == 1;
}


