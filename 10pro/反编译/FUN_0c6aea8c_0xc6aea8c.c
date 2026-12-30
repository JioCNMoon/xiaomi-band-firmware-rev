// FUN_0c6aea8c @ 0xc6aea8c  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6aeb22 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c6aea8c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  _uStack00000000 = in_d0;
  _uStack00000008 = in_d1;
  iVar1 = FUN_0c67e37c();
  if (iVar1 == 0) {
    uVar5 = FUN_0c67db3c();
    uVar6 = FUN_0c67db3c();
    uVar5 = _fusion_center_update_image
                      ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                       (int)((ulonglong)uVar6 >> 0x20));
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar2 = (undefined4)uVar5;
    uVar5 = _fusion_async_cb(uVar2,uVar3,uStack00000000,uStack00000004);
    uVar5 = FUN_0c67db3c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),uStack00000008,uStack0000000c);
    _fusion_async_cb(uVar2,uVar3);
    uVar6 = FUN_0c67db3c();
    uVar5 = fusion_center_subscribe_all
                      ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                       (int)((ulonglong)uVar6 >> 0x20));
    iVar4 = (int)((ulonglong)uVar5 >> 0x20);
    iVar1 = FUN_0c67e3cc((int)uVar5,iVar4,0,0);
    if (iVar1 == 0) {
      iVar4 = iVar4 + -0x80000000;
    }
    uVar6 = msq_poll_start(uVar2,(int)((ulonglong)in_d0 >> 0x20),0);
    uVar2 = fusion_center_subscribe_all((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3ff00000);
    uVar6 = Started(uVar2);
    _fusion_center_update_image((int)uVar5,iVar4,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    uVar2 = FUN_0c67e49c();
  }
  else {
    uVar2 = 0x4b18967f;
  }
  return uVar2;
}


