// FUN_0c69d0d4 @ 0xc69d0d4  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c69d118 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c69d0d4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r8;
  undefined8 in_d0;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  uVar4 = _fusion_center_update_image();
  uVar5 = _fusion_center_update_image();
  uVar6 = FUN_0c67db3c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,
                       (int)((ulonglong)uVar5 >> 0x20));
  uVar4 = FUN_0c67db3c(in_stack_00000000,in_stack_00000004);
  uVar1 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
  bchlib_read(uVar1);
  uVar4 = msq_poll_start((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),0);
  uVar5 = bchlib_write(unaff_r8);
  uVar3 = bchlib_write(in_stack_00000000);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar7 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar3,uVar2);
  uVar1 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
  bchlib_read(uVar1);
  uVar5 = msq_poll_start((int)uVar3,uVar2,0);
  uVar5 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar5,
                           (int)((ulonglong)uVar5 >> 0x20));
  uVar1 = fusion_center_subscribe_all
                    ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,
                     (int)((ulonglong)uVar4 >> 0x20));
  Started(uVar1);
  uVar4 = bchlib_flushsector();
  uVar4 = fusion_center_subscribe_all((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40b8e300);
  uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x408f4000);
  return uVar4;
}


