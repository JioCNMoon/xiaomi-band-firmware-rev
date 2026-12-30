// FUN_0c682c44 @ 0xc682c44  (thumb)

undefined8 FUN_0c682c44(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r6;
  uint unaff_r7;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int in_stack_00000014;
  
  uVar4 = fusion_center_subscribe_all();
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar1 = (undefined4)uVar4;
  if (unaff_r7 < 0x3fe59428) {
    if (unaff_r6 != 1) {
      uVar4 = _fusion_center_update_image(0,0xbff00000,uVar1,uVar2);
      uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
      FUN_0c67db3c(0,uVar2);
      uVar5 = FUN_0c67db3c();
      uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,uVar1);
      uVar6 = _fusion_async_cb(0,uVar2,0,uVar1);
      uVar6 = fusion_center_subscribe_all((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3ff00000);
      uVar5 = fusion_center_subscribe_all
                        ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                         (int)((ulonglong)uVar6 >> 0x20));
      uVar4 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,uVar1);
      uVar4 = fusion_center_subscribe_all((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,uVar1);
    }
    return uVar4;
  }
  uVar4 = FUN_0c67ddd8();
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar5 = _fusion_async_cb(uVar1,uVar2,uVar1,uVar2);
  uVar6 = fusion_center_subscribe_all(uVar1,uVar2,(int)uVar4,uVar3);
  _fusion_center_update_image
            ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  FUN_0c67db3c();
  uVar5 = FUN_0c67db3c();
  uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar5 = fusion_center_subscribe_all((int)uVar5,uVar1,(int)uVar5,uVar1);
  uVar4 = FUN_0c67db3c((int)uVar4,uVar3,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  uVar5 = FUN_0c67ddd8(1 - (in_stack_00000014 >> 0x1e & 2U));
  uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,
                           (int)((ulonglong)uVar5 >> 0x20));
  return uVar4;
}


