// FUN_0c682774 @ 0xc682774  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c682774(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  FUN_0c67db3c();
  uVar1 = _fusion_async_cb();
  uVar1 = FUN_0c67db3c((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),in_stack_00000000,
                       in_stack_00000004);
  uVar2 = _fusion_async_cb();
  fusion_center_subscribe_all
            ((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  uVar1 = FUN_0c67db3c();
  return uVar1;
}


