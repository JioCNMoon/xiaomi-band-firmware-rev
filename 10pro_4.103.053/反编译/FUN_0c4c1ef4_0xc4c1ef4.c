// FUN_0c4c1ef4 @ 0xc4c1ef4  (thumb)

bool FUN_0c4c1ef4(undefined4 param_1)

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
  
  iVar1 = FUN_0c23f444();
  if (iVar1 == -1) {
    uVar5 = FUN_0c21a388(param_1);
    uVar3 = (undefined4)(uVar5 >> 0x20);
    piVar2 = (int *)uVar5;
    FUN_0c4c1c40(param_1,uVar3,piVar2,uVar3,in_stack_00000000,in_stack_00000004);
    if (0xfffffff4ffffffff < uVar5) {
      FUN_0c271450(param_1,extraout_r1,piVar2,uVar3);
      iVar4 = *piVar2;
      *piVar2 = iVar4 + -1;
      if (iVar4 + -1 < 1) {
        FUN_0c217620(param_1,extraout_r1_00,piVar2,uVar3);
      }
    }
  }
  return iVar1 == 1;
}


