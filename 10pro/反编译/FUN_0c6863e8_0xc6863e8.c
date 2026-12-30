// FUN_0c6863e8 @ 0xc6863e8  (thumb)

undefined8 FUN_0c6863e8(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r11;
  undefined8 uVar3;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  _fusion_async_cb();
  fusion_center_subscribe_all();
  FUN_0c67db3c();
  uVar3 = FUN_0c67db3c();
  uVar3 = FUN_0c67db3c(0,0x3ff00000,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  uVar1 = (undefined4)uVar3;
  iVar2 = (int)((ulonglong)uVar3 >> 0x20) + unaff_r11;
  if (iVar2 < 0x100000) {
    uVar3 = list_view_update(uVar1);
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
    uVar1 = (undefined4)uVar3;
  }
  uVar3 = _fusion_async_cb(uVar1,iVar2,in_stack_00000010,in_stack_00000014);
  return uVar3;
}


