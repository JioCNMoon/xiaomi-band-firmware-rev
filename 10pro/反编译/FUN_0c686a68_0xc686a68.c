// FUN_0c686a68 @ 0xc686a68  (thumb)

int FUN_0c686a68(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  int in_stack_0000001c;
  
  uVar6 = FUN_0c67db3c();
  uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar1 = (undefined4)uVar6;
  FUN_0c67db3c();
  uVar7 = FUN_0c67db3c();
  uVar8 = _fusion_async_cb(in_stack_00000010,in_stack_00000014,0x2e037073,0x3ba3198a);
  uVar7 = FUN_0c67db3c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                       (int)((ulonglong)uVar7 >> 0x20));
  uVar8 = FUN_0c67db3c(uVar1,uVar2);
  if (0x31 < (int)(in_stack_0000001c - ((uint)((int)((ulonglong)uVar8 >> 0x20) << 1) >> 0x15))) {
    uVar7 = _fusion_async_cb(in_stack_00000010,in_stack_00000014,0x2e000000,0x3ba3198a);
    uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar6 = FUN_0c67db3c(uVar1,uVar2,(int)uVar7,uVar3);
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar8 = FUN_0c67db3c(uVar1,uVar2,(int)uVar6,uVar4);
    uVar7 = FUN_0c67db3c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,uVar3);
    uVar8 = _fusion_async_cb(in_stack_00000010,in_stack_00000014,0x252049c1,0x397b839a);
    uVar7 = FUN_0c67db3c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                         (int)((ulonglong)uVar7 >> 0x20));
    uVar8 = FUN_0c67db3c((int)uVar6,uVar4);
  }
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  uStack0000000c = (undefined4)((ulonglong)uVar7 >> 0x20);
  uStack00000008 = (undefined4)uVar7;
  *unaff_r4 = uVar8;
  uVar6 = FUN_0c67db3c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar8,iVar5);
  uVar6 = FUN_0c67db3c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uStack00000008,uStack0000000c);
  unaff_r4[1] = uVar6;
  if (unaff_r6 < 0) {
    unaff_r7 = -unaff_r7;
    *(int *)unaff_r4 = (int)uVar8;
    *(int *)((int)unaff_r4 + 4) = iVar5 + -0x80000000;
    *(int *)(unaff_r4 + 1) = (int)uVar6;
    *(int *)((int)unaff_r4 + 0xc) = (int)((ulonglong)uVar6 >> 0x20) + -0x80000000;
  }
  return unaff_r7;
}


