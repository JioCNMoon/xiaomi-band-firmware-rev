// FUN_0c686350 @ 0xc686350  (thumb)

undefined8 FUN_0c686350(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r11;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  uVar3 = _fusion_async_cb(param_1,param_2,0x72bea4d0,0x3e663769);
  uVar3 = FUN_0c67db3c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0xc5d26bf1,0x3ebbbd41);
  uVar3 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_1,param_2);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0xaf25de2c,0x3f11566a);
  uVar3 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_1,param_2);
  uVar3 = FUN_0c67db3c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x16bebd93,0x3f66c16c);
  uVar3 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_1,param_2);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x5555553e,0x3fc55555);
  _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_1,param_2);
  uVar3 = FUN_0c67db3c();
  uVar4 = _fusion_async_cb();
  uVar3 = FUN_0c67db3c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40000000);
  uVar3 = _fusion_center_update_image
                    ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,
                     (int)((ulonglong)uVar3 >> 0x20));
  _fusion_async_cb();
  uVar4 = fusion_center_subscribe_all();
  FUN_0c67db3c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,(int)((ulonglong)uVar4 >> 0x20)
              );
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


