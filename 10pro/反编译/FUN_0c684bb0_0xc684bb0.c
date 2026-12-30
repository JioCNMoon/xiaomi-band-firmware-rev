// FUN_0c684bb0 @ 0xc684bb0  (thumb)

undefined8 FUN_0c684bb0(void)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r8;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  uVar3 = _fusion_async_cb();
  uVar3 = FUN_0c67db3c(0,0x40080000,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  uVar3 = FUN_0c67db3c(in_stack_00000000,in_stack_00000004,(int)uVar3,
                       (int)((ulonglong)uVar3 >> 0x20));
  uVar4 = _fusion_async_cb();
  uVar4 = FUN_0c67db3c(0,0x40180000,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  _fusion_center_update_image
            ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  uVar3 = _fusion_async_cb();
  if (unaff_r8 == 0) {
    _fusion_async_cb();
    FUN_0c67db3c();
    uVar3 = FUN_0c67db3c();
  }
  else {
    FUN_0c67db3c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),in_stack_00000008,in_stack_0000000c);
    uVar3 = _fusion_async_cb();
    FUN_0c67db3c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),in_stack_00000008,in_stack_0000000c);
    uVar3 = FUN_0c67db3c();
    uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
    if (unaff_r8 == 0xffffffff) {
      uVar3 = FUN_0c67db3c();
      uVar3 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3fe00000);
      uVar3 = FUN_0c67db3c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3fe00000);
    }
    else if (unaff_r8 == 1) {
      iVar2 = FUN_0c67e390();
      if (iVar2 == 0) {
        uVar3 = FUN_0c67db3c();
        uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
        uVar3 = fusion_center_subscribe_all((int)uVar3,uVar1,(int)uVar3,uVar1);
        uVar3 = fusion_center_subscribe_all((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3ff00000)
        ;
      }
      else {
        uVar4 = fusion_center_subscribe_all();
        uVar3 = FUN_0c67db3c((int)uVar3,uVar1,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
        uVar3 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0xc0000000);
      }
    }
    else {
      iVar2 = unaff_r8 * 0x100000;
      if (unaff_r8 + 1 < 0x3a) {
        if ((int)unaff_r8 < 0x14) {
          uVar3 = FUN_0c67db3c();
          uVar3 = FUN_0c67db3c(0,0x3ff00000 - (0x200000 >> (unaff_r8 & 0xff)),(int)uVar3,
                               (int)((ulonglong)uVar3 >> 0x20));
          uVar3 = CONCAT44(iVar2 + (int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
        }
        else {
          fusion_center_subscribe_all((int)uVar3,uVar1,0,(0x3ff - unaff_r8) * 0x100000);
          uVar3 = FUN_0c67db3c();
          uVar3 = fusion_center_subscribe_all
                            ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3ff00000);
          uVar3 = CONCAT44(iVar2 + (int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
        }
      }
      else {
        uVar3 = FUN_0c67db3c();
        uVar3 = FUN_0c67db3c(0,0x3ff00000,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
        uVar3 = FUN_0c67db3c((int)uVar3,iVar2 + (int)((ulonglong)uVar3 >> 0x20),0,0x3ff00000);
      }
    }
  }
  return uVar3;
}


