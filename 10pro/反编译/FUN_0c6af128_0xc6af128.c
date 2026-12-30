// FUN_0c6af128 @ 0xc6af128  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6af13e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c6af128(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 in_d0;
  float fVar4;
  undefined8 uVar3;
  
  fVar4 = (float)((ulonglong)in_d0 >> 0x20);
  uVar1 = FUN_0c67ddfc((float)in_d0 / fVar4);
  uVar3 = msq_poll_start(uVar1,fVar4,0xc0000000);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar3 = FUN_0c67db3c(0,0x3ff00000,(int)uVar3,uVar2);
  _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40e5a540);
  uVar1 = FUN_0c67e49c();
  return CONCAT44(uVar2,uVar1);
}


