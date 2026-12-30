// FUN_0ca5e360 @ 0xca5e360  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca5e360(undefined2 param_1,undefined2 *param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined2 unaff_r7;
  undefined4 in_stack_0000005c;
  
  *param_2 = param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(*(byte *)(unaff_r6 + 0x1f) + 0x20) = param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = 0;
  uVar2 = (ushort)((uint)unaff_r5 >> 0x10);
  uVar1 = uVar2 >> 2;
  *(ushort *)(param_3 + 4) = uVar1;
  *(short *)(in_stack_0000005c._3_1_ + 0x20) = (short)&stack0x00000330;
  *(ushort *)(param_3 + 4) = uVar1;
  *(undefined2 *)(uint)in_stack_0000005c._3_1_ = param_1;
  uVar2 = uVar2 >> 2;
  *(ushort *)(param_3 + 4) = uVar2;
  *(short *)(in_stack_0000005c._3_1_ + 0x20) = (short)&stack0x00000330;
  *(ushort *)(param_3 + 4) = uVar2;
  *(undefined2 *)(uint)in_stack_0000005c._3_1_ = param_1;
  *(ushort *)(param_3 + 4) = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


