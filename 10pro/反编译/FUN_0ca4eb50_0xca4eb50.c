// FUN_0ca4eb50 @ 0xca4eb50  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca4eb50(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_000000ac;
  uint in_stack_000000dc;
  undefined4 in_stack_0000016c;
  char in_stack_00000280;
  undefined2 in_stack_000002d0;
  undefined1 auStack_28 [40];
  
  uVar3 = (undefined2)unaff_r7;
  *(undefined2 *)(param_3 + 4) = uVar3;
  bVar1 = *(byte *)(unaff_r7 + 0x1f);
  *(short *)(param_4 + 0x24) = (short)&stack0x00000150;
  *(undefined2 *)(param_3 + 4) = uVar3;
  *(ushort *)(unaff_r6 + 0x30) = (ushort)bVar1;
  *(undefined2 *)(param_3 + 4) = uVar3;
  *(ushort *)(in_stack_0000016c._3_1_ + 0x36) = (ushort)bVar1;
  *(undefined2 *)(param_3 + 4) = uVar3;
  uVar2 = *(ushort *)(*(byte *)(unaff_r7 + 0x1f) + 0x2c);
  *(ushort *)(*(byte *)(uVar2 + 0x1f) + 0x20) = uVar2;
  *(undefined2 *)(param_3 + 4) = uVar3;
  *(ushort *)(uint)*(byte *)(*(ushort *)(param_3 + 0x30) + 0x1f) = *(ushort *)(param_3 + 0x30);
  *(undefined2 *)(param_3 + 4) = uVar3;
  uVar5 = (uint)*(ushort *)(unaff_r5 * 0x1000 + 0x36);
  uVar4 = (undefined2)(unaff_r5 * 0x1000);
  *(undefined2 *)(*(byte *)(uVar5 + 0x1f) + 0x20) = uVar4;
  *(undefined2 *)(param_3 + 4) = uVar3;
  uVar2 = *(ushort *)(uVar5 + 0x3c);
  uVar3 = (undefined2)(unaff_r5 << 10);
  *(undefined2 *)(param_3 + 4) = uVar3;
  *(undefined2 *)(*(byte *)(uVar2 + 0x1f) + 0x20) = uVar4;
  *(undefined2 *)(param_3 + 4) = uVar3;
  uVar4 = SUB42(&stack0x00000150,0);
  *(undefined2 *)(uint)in_stack_0000016c._3_1_ = uVar4;
  *(undefined2 *)(param_3 + 4) = uVar3;
  *(undefined2 *)(in_stack_0000016c._3_1_ + 0x20) = uVar4;
  *(undefined2 *)(param_3 + 4) = uVar3;
  *(undefined2 *)(uint)in_stack_0000016c._3_1_ = uVar4;
  *(undefined2 *)(param_3 + 4) = uVar3;
  *(undefined2 *)(param_3 + 4) = in_stack_000002d0;
  bVar1 = in_stack_00000280 * '\x04';
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(uint)in_stack_0000016c._3_1_ = uVar4;
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(in_stack_0000016c._3_1_ + 0x20) = (ushort)in_stack_0000016c._3_1_;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(short *)((in_stack_000000dc >> 0x18) + 0x20) = (short)&stack0x000000c0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(in_stack_000000ac._3_1_ + 0x20) = (short)&stack0x00000090;
  *(undefined2 *)(param_3 + 4) = 0;
  *(short *)(uint)in_stack_000000ac._3_1_ = (short)&stack0x00000090;
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(uint)in_stack_000000ac._3_1_ = (ushort)in_stack_000000ac._3_1_;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  *(short *)(uint)in_stack_0000004c._3_1_ = (short)&stack0x00000030;
  *(undefined2 *)(param_3 + 4) = 0;
  *(short *)(in_stack_0000004c._3_1_ + 0x20) = (short)&stack0x00000030;
  *(undefined2 *)(param_3 + 4) = 0;
  uVar3 = SUB42(auStack_28,0);
  *(undefined2 *)(uint)bVar1 = uVar3;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(bVar1 + 0x20) = uVar3;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(uint)bVar1 = uVar3;
  *(undefined2 *)(param_3 + 4) = 0xf0f4;
  *(undefined2 *)(param_3 + 4) = 0xf0f4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


