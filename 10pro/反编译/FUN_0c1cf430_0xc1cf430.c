// FUN_0c1cf430 @ 0xc1cf430  (thumb)

undefined4 FUN_0c1cf430(void)

{
  undefined4 uVar1;
  undefined8 *unaff_r4;
  undefined8 uVar2;
  
  uVar2 = _fusion_center_update_device();
  if ((uint)((ulonglong)uVar2 >> 0x20) < 0x200000) {
    uVar1 = 0;
    *unaff_r4 = uVar2;
  }
  else {
    FUN_0c1cf28c();
    *(undefined4 *)unaff_r4 = 0;
    *(undefined4 *)((int)unaff_r4 + 4) = 0;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


