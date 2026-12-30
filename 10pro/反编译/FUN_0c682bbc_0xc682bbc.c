// FUN_0c682bbc @ 0xc682bbc  (thumb)

undefined8 FUN_0c682bbc(void)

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
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  int in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  uVar5 = _fusion_async_cb();
  fusion_center_subscribe_all((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0xc9560328,0x3f6d6d22);
  uVar5 = _fusion_async_cb();
  fusion_center_subscribe_all((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x8406d637,0x3f9664f4);
  uVar5 = _fusion_async_cb();
  uVar5 = fusion_center_subscribe_all
                    ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x1110fe7a,0x3fc11111);
  uVar5 = fusion_center_subscribe_all
                    (in_stack_00000018,in_stack_0000001c,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20))
  ;
  uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),in_stack_00000008,
                           in_stack_0000000c);
  fusion_center_subscribe_all
            ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),in_stack_00000000,in_stack_00000004);
  uVar5 = _fusion_async_cb();
  uVar5 = fusion_center_subscribe_all
                    ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),in_stack_00000000,in_stack_00000004)
  ;
  uVar6 = _fusion_async_cb(in_stack_00000008,in_stack_0000000c,0x55555563,0x3fd55555);
  uVar6 = fusion_center_subscribe_all
                    ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                     (int)((ulonglong)uVar5 >> 0x20));
  uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar5 = fusion_center_subscribe_all();
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar1 = (undefined4)uVar5;
  if (unaff_r7 < 0x3fe59428) {
    if (unaff_r6 != 1) {
      uVar5 = _fusion_center_update_image(0,0xbff00000,uVar1,uVar3);
      uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
      uVar7 = FUN_0c67db3c(0,uVar3);
      uVar6 = FUN_0c67db3c((int)uVar6,uVar2,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,uVar1);
      uVar7 = _fusion_async_cb(0,uVar3,0,uVar1);
      uVar7 = fusion_center_subscribe_all((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3ff00000);
      uVar6 = fusion_center_subscribe_all
                        ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                         (int)((ulonglong)uVar7 >> 0x20));
      uVar5 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,uVar1);
      uVar5 = fusion_center_subscribe_all((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,uVar1);
    }
    return uVar5;
  }
  uVar5 = FUN_0c67ddd8();
  uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar7 = _fusion_async_cb(uVar1,uVar3,uVar1,uVar3);
  uVar8 = fusion_center_subscribe_all(uVar1,uVar3,(int)uVar5,uVar4);
  uVar7 = _fusion_center_update_image
                    ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                     (int)((ulonglong)uVar8 >> 0x20));
  FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,uVar2);
  uVar6 = FUN_0c67db3c();
  uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar6 = fusion_center_subscribe_all((int)uVar6,uVar1,(int)uVar6,uVar1);
  uVar5 = FUN_0c67db3c((int)uVar5,uVar4,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  uVar6 = FUN_0c67ddd8(1 - (in_stack_00000014 >> 0x1e & 2U));
  uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                           (int)((ulonglong)uVar6 >> 0x20));
  return uVar5;
}


