// FUN_0ca5c6a4 @ 0xca5c6a4  (thumb)

void FUN_0ca5c6a4(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined2 *extraout_r1;
  int unaff_r5;
  undefined2 unaff_r7;
  undefined8 uVar4;
  undefined4 in_stack_00000030;
  code *in_stack_000000d0;
  undefined4 in_stack_000001c0;
  int in_stack_00000250;
  int in_stack_00000260;
  code *in_stack_000003e0;
  
  uVar2 = (*in_stack_000000d0)();
  *(short *)(in_stack_000003e0 + 0x20) = (short)uVar2;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  uVar4 = (*in_stack_000003e0)
                    (uVar2,in_stack_000003e0,in_stack_00000030,*(undefined1 *)(unaff_r5 + 0x1f));
  pcVar3 = (code *)((ulonglong)uVar4 >> 0x20);
  uVar4 = (*pcVar3)((int)uVar4,pcVar3,in_stack_000001c0,*(undefined1 *)(unaff_r5 + 0x1f));
  *(short *)((int)((ulonglong)uVar4 >> 0x20) + 0x20) = (short)uVar4;
  *(undefined2 *)(in_stack_00000250 + 4) = unaff_r7;
  *(undefined2 *)(in_stack_00000260 + 4) = unaff_r7;
  pcVar3 = (code *)(*(code *)uVar4)();
  pcVar3 = (code *)(*pcVar3)();
  *(undefined2 *)(in_stack_00000260 + 4) = unaff_r7;
  uVar1 = (*pcVar3)();
  extraout_r1[0x10] = uVar1;
  *(undefined2 *)(in_stack_00000260 + 4) = unaff_r7;
  extraout_r1[0x10] = uVar1;
  *(undefined2 *)(in_stack_00000260 + 4) = unaff_r7;
  *extraout_r1 = uVar1;
  *(undefined2 *)(in_stack_00000260 + 4) = unaff_r7;
  return;
}


