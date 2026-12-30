// FUN_0c685904 @ 0xc685904  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c685904(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  uVar2 = _fusion_async_cb();
  _fusion_async_cb(in_stack_00000010,in_stack_00000014,_FUN_0c685940,0x3dea39ef);
  fusion_center_subscribe_all();
  FUN_0c67db3c();
  uVar1 = FUN_0c67db3c();
  uVar1 = FUN_0c67db3c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),(int)uVar1,
                       (int)((ulonglong)uVar1 >> 0x20));
  return uVar1;
}


