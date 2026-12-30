// FUN_0c682c34 @ 0xc682c34  (thumb)

undefined8 FUN_0c682c34(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r6;
  uint unaff_r7;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int in_stack_00000014;
  
  uVar5 = fusion_center_subscribe_all();
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar6 = fusion_center_subscribe_all();
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar1 = (undefined4)uVar6;
  if (unaff_r7 < 0x3fe59428) {
    if (unaff_r6 != 1) {
      uVar6 = _fusion_center_update_image(0,0xbff00000,uVar1,uVar3);
      uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
      uVar7 = FUN_0c67db3c(0,uVar3);
      uVar5 = FUN_0c67db3c((int)uVar5,uVar2,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,uVar1);
      uVar7 = _fusion_async_cb(0,uVar3,0,uVar1);
      uVar7 = fusion_center_subscribe_all((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3ff00000);
      uVar5 = fusion_center_subscribe_all
                        ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar7,
                         (int)((ulonglong)uVar7 >> 0x20));
      uVar6 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,uVar1);
      uVar6 = fusion_center_subscribe_all((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,uVar1);
    }
    return uVar6;
  }
  uVar6 = FUN_0c67ddd8();
  uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar7 = _fusion_async_cb(uVar1,uVar3,uVar1,uVar3);
  uVar8 = fusion_center_subscribe_all(uVar1,uVar3,(int)uVar6,uVar4);
  uVar7 = _fusion_center_update_image
                    ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                     (int)((ulonglong)uVar8 >> 0x20));
  FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar5,uVar2);
  uVar5 = FUN_0c67db3c();
  uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar5 = fusion_center_subscribe_all((int)uVar5,uVar1,(int)uVar5,uVar1);
  uVar6 = FUN_0c67db3c((int)uVar6,uVar4,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  uVar5 = FUN_0c67ddd8(1 - (in_stack_00000014 >> 0x1e & 2U));
  uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                           (int)((ulonglong)uVar5 >> 0x20));
  return uVar6;
}


