// FUN_0ca5e320 @ 0xca5e320  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca5e320(uint param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 unaff_r5;
  uint unaff_r6;
  undefined2 unaff_r7;
  undefined4 in_stack_0000005c;
  
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(short *)(*(byte *)(unaff_r6 + 0x1f) + 0x20) = (short)param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(ushort *)(uint)*(byte *)(unaff_r6 + 0x1f) =
       (ushort)(param_1 >> (unaff_r6 & 0x1f)) | (ushort)(param_1 << 0x20 - (unaff_r6 & 0x1f));
  *(undefined2 *)(param_3 + 4) = 0xe730;
  *(undefined2 *)(param_3 + 4) = 0xe730;
  *(undefined2 *)(param_3 + 4) = 0xe730;
  uVar1 = SUB42(&stack0x00000040,0);
  *(undefined2 *)(uint)*(byte *)(unaff_r6 + 0x1f) = uVar1;
  *(undefined2 *)(param_3 + 4) = 0xe730;
  *(undefined2 *)(*(byte *)(unaff_r6 + 0x1f) + 0x20) = uVar1;
  *(undefined2 *)(param_3 + 4) = 0xe730;
  *(undefined2 *)(param_3 + 4) = 0;
  uVar3 = (ushort)((uint)unaff_r5 >> 0x10);
  uVar2 = uVar3 >> 2;
  *(ushort *)(param_3 + 4) = uVar2;
  *(short *)(in_stack_0000005c._3_1_ + 0x20) = (short)&stack0x00000330;
  *(ushort *)(param_3 + 4) = uVar2;
  *(undefined2 *)(uint)in_stack_0000005c._3_1_ = uVar1;
  uVar3 = uVar3 >> 2;
  *(ushort *)(param_3 + 4) = uVar3;
  *(short *)(in_stack_0000005c._3_1_ + 0x20) = (short)&stack0x00000330;
  *(ushort *)(param_3 + 4) = uVar3;
  *(undefined2 *)(uint)in_stack_0000005c._3_1_ = uVar1;
  *(ushort *)(param_3 + 4) = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


