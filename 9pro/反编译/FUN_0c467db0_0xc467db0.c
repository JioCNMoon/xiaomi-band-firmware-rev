// FUN_0c467db0 @ 0xc467db0  (thumb)

void FUN_0c467db0(undefined2 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined2 unaff_r6;
  undefined8 uVar3;
  longlong lVar4;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  
  *(undefined2 *)(param_4 + 0x14) = param_1;
  uVar3 = FUN_0c48632c(in_stack_00000050,in_stack_00000054,0,0x412e8480);
  FUN_0c4860d8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x41f00000);
  lVar4 = FUN_0c486aa4();
  if ((int)((ulonglong)lVar4 >> 0x20) < -1) {
    lVar4 = -0x100000000;
  }
  uVar2 = (undefined4)lVar4;
  if (0xffffffff < lVar4) {
    uVar2 = 0xffffffff;
  }
  *(short *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x1c + 0x18) = (short)uVar2;
  *(short *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 0x1c + 0x16) =
       (short)((uint)uVar2 >> 0x10);
  uVar1 = *(ushort *)(unaff_r4 + 0x12);
  *(ushort *)(unaff_r4 + 0x12) = uVar1 + 1;
  *(undefined2 *)(unaff_r5 + (uint)uVar1 * 0x1c + 0x1a) = unaff_r6;
  return;
}


