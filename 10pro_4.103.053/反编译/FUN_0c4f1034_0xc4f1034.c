// FUN_0c4f1034 @ 0xc4f1034  (thumb)

undefined8 FUN_0c4f1034(undefined4 param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  uint in_stack_00000008;
  
  iVar1 = FUN_0c4f0eec();
  if (iVar1 != 0) {
    uVar3 = *(undefined4 *)(iVar1 + 0x18);
    uVar4 = *(undefined4 *)(iVar1 + 0x1c);
    if (((int)in_stack_00000008 < 0) ||
       ((uint)(*(int *)(iVar1 + 0x40) - *(int *)(iVar1 + 0x3c) >> 2) <= in_stack_00000008)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x3c) + in_stack_00000008 * 4);
    }
    uVar5 = FUN_0c4c0ef4(uVar3,uVar4);
    if ((int)uVar5 == 0) {
      FUN_0c4c1a20(param_1,(int)((ulonglong)uVar5 >> 0x20),in_stack_00000000,in_stack_00000004);
      FUN_0c4c2a24(param_1,extraout_r1,uVar3,uVar4,uVar2);
    }
  }
  return 0x300000000;
}


