// FUN_0c3b9168 @ 0xc3b9168  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3b9168(undefined2 *param_1)

{
  int iVar1;
  undefined4 unaff_r6;
  undefined4 *unaff_r10;
  undefined4 in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_0000001c;
  int in_stack_00000020;
  undefined4 in_stack_00000028;
  int in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  
  *param_1 = (short)param_1;
  iVar1 = (int)param_1 * 4;
  if (in_stack_0000001c != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  in_stack_0000002c = in_stack_0000002c * 8;
  if (in_stack_00000010 == 0) {
    uRam00000003 = (undefined1)unaff_r6;
    *unaff_r10 = in_stack_00000030;
    unaff_r10[1] = in_stack_00000020 << 3;
    unaff_r10[2] = in_stack_00000020;
    unaff_r10[3] = in_stack_00000028;
    unaff_r10[4] = in_stack_00000034;
    unaff_r10[5] = in_stack_00000038;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(short *)(in_stack_0000002c + 0x28) = (short)in_stack_0000002c;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(iVar1 + 4) = in_stack_0000000c;
  *(int *)(iVar1 + 8) = in_stack_00000020;
  *(undefined4 *)(iVar1 + 0xc) = unaff_r6;
  *(int *)(iVar1 + 0x10) = in_stack_0000002c;
  return;
}


