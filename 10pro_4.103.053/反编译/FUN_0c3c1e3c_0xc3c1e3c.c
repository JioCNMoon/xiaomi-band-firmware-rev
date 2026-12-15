// FUN_0c3c1e3c @ 0xc3c1e3c  (thumb)

undefined4 FUN_0c3c1e3c(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 *in_stack_00000000;
  
  iVar3 = *(int *)*in_stack_00000000;
  if (iVar3 == 0) {
    uVar1 = FUN_0c3c2048(3,0x2cc114fc,0x2cc117c8,0x2b7,0x2cc1128c,0x2cc117c8);
    return uVar1;
  }
  iVar2 = FUN_0c3a0bd0(param_1,*(undefined4 *)(iVar3 + 8),0x2cc117f0,0xcb);
  if (iVar2 == 0) {
    FUN_0c3c2048(3,0x2cc112d8,0x2cc117c8,699);
  }
  FUN_0c3a0c34(param_1,*(undefined4 *)(iVar3 + 4));
  if (param_1 == (int *)0x0) {
    FUN_0c3a0318(3,0x2cc0aedc,0x2cc0afe8,0x2e6,unaff_r7,in_lr);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
                    /* WARNING: Could not recover jumptable at 0x0c3a0c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*param_1 + 8))(param_1,*(undefined4 *)(iVar3 + 8));
      return uVar1;
    }
    FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6,unaff_r7,in_lr);
  }
  return 0;
}


