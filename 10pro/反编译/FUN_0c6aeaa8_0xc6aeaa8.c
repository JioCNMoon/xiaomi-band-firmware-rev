// FUN_0c6aeaa8 @ 0xc6aeaa8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6aeb22 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c6aeaa8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 in_d0;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  uVar5 = FUN_0c67db3c();
  uVar6 = FUN_0c67db3c();
  uVar5 = _fusion_center_update_image
                    ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                     (int)((ulonglong)uVar6 >> 0x20));
  uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar2 = (undefined4)uVar5;
  uVar5 = _fusion_async_cb(uVar2,uVar4,in_stack_00000000,in_stack_00000004);
  uVar5 = FUN_0c67db3c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),in_stack_00000008,
                       in_stack_0000000c);
  _fusion_async_cb(uVar2,uVar4);
  uVar6 = FUN_0c67db3c();
  uVar5 = fusion_center_subscribe_all
                    ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                     (int)((ulonglong)uVar6 >> 0x20));
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = FUN_0c67e3cc((int)uVar5,iVar3,0,0);
  if (iVar1 == 0) {
    iVar3 = iVar3 + -0x80000000;
  }
  uVar6 = msq_poll_start(uVar2,(int)((ulonglong)in_d0 >> 0x20),0);
  uVar2 = fusion_center_subscribe_all((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3ff00000);
  uVar6 = Started(uVar2);
  uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
  _fusion_center_update_image((int)uVar5,iVar3,(int)uVar6,uVar4);
  uVar2 = FUN_0c67e49c();
  return CONCAT44(uVar4,uVar2);
}


