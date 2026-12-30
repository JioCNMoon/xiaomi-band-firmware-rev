// FUN_0c6a8e28 @ 0xc6a8e28  (thumb)

void FUN_0c6a8e28(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  int in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  _fusion_async_cb();
  uVar1 = FUN_0c67db3c();
  uVar1 = _fusion_async_cb((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),in_stack_00000000,
                           in_stack_00000004);
  uVar2 = _fusion_async_cb(in_stack_00000008,in_stack_0000000c,in_stack_00000020,in_stack_00000024);
  uVar1 = fusion_center_subscribe_all
                    ((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),(int)uVar2,
                     (int)((ulonglong)uVar2 >> 0x20));
  *(undefined8 *)(in_stack_00000014 + 8) = uVar1;
  uVar1 = _fusion_async_cb(in_stack_00000008,in_stack_0000000c);
  uVar1 = _fusion_async_cb((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),in_stack_00000018,
                           in_stack_0000001c);
  _fusion_async_cb(in_stack_00000008,in_stack_0000000c);
  uVar2 = _fusion_async_cb();
  uVar1 = fusion_center_subscribe_all
                    ((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),(int)uVar2,
                     (int)((ulonglong)uVar2 >> 0x20));
  uVar2 = _fusion_async_cb(in_stack_00000000,in_stack_00000004,in_stack_00000020,in_stack_00000024);
  uVar1 = fusion_center_subscribe_all
                    ((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),(int)uVar2,
                     (int)((ulonglong)uVar2 >> 0x20));
  *(undefined8 *)(in_stack_00000014 + 0x10) = uVar1;
  return;
}


