// FUN_0c6815ac @ 0xc6815ac  (thumb)

ulonglong FUN_0c6815ac(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  int unaff_r10;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  uVar6 = _fusion_async_cb();
  uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar3 = FUN_0c682834(unaff_r4);
  uVar1 = fusion_center_subscribe_all((int)uVar6,uVar2,0,0x3ff00000);
  uVar4 = FUN_0c684f88(uVar1);
  uVar4 = fusion_center_subscribe_all((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3ff00000);
  uVar4 = _fusion_center_update_image((int)uVar6,uVar2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  uVar1 = fusion_center_subscribe_all
                    ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,
                     (int)((ulonglong)uVar3 >> 0x20));
  uVar5 = FUN_0c67ff28(uVar1);
  if (unaff_r10 < 1) {
    uVar5 = ((ulonglong)((int)(uVar5 >> 0x20) + 0x80000000) << 0x20) + (uVar5 & 0xffffffff);
  }
  return uVar5;
}


