// FUN_0c686aac @ 0xc686aac  (thumb)

int FUN_0c686aac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  int in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  uVar4 = CONCAT44(in_stack_00000024,in_stack_00000020);
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  uVar3 = FUN_0c67db3c();
  if (0x31 < (int)(in_stack_0000001c - ((uint)((int)((ulonglong)uVar3 >> 0x20) << 1) >> 0x15))) {
    uVar3 = _fusion_async_cb(in_stack_00000010,in_stack_00000014,0x2e000000,0x3ba3198a);
    uVar4 = FUN_0c67db3c();
    uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uVar5 = FUN_0c67db3c(in_stack_00000020,in_stack_00000024,(int)uVar4,uVar1);
    uVar3 = FUN_0c67db3c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar3,
                         (int)((ulonglong)uVar3 >> 0x20));
    uVar5 = _fusion_async_cb(in_stack_00000010,in_stack_00000014,0x252049c1,0x397b839a);
    _uStack00000008 =
         FUN_0c67db3c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar3,
                      (int)((ulonglong)uVar3 >> 0x20));
    uVar3 = FUN_0c67db3c((int)uVar4,uVar1);
  }
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  *unaff_r4 = uVar3;
  uVar4 = FUN_0c67db3c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,iVar2);
  uVar4 = FUN_0c67db3c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uStack00000008,uStack0000000c);
  unaff_r4[1] = uVar4;
  if (unaff_r6 < 0) {
    unaff_r7 = -unaff_r7;
    *(int *)unaff_r4 = (int)uVar3;
    *(int *)((int)unaff_r4 + 4) = iVar2 + -0x80000000;
    *(int *)(unaff_r4 + 1) = (int)uVar4;
    *(int *)((int)unaff_r4 + 0xc) = (int)((ulonglong)uVar4 >> 0x20) + -0x80000000;
  }
  return unaff_r7;
}


