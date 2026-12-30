// FUN_0c2bd540 @ 0xc2bd540  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c2bd592 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_0c2bd540(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 in_d0;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (0xfffd < param_1 - 1) {
    return param_1 & 0xffff;
  }
  uVar3 = FUN_0c67ddd8(param_2);
  uVar3 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x88e368f1,0x3ee4f8b5);
  uVar4 = FUN_0c67ddd8(param_1);
  uVar1 = _fusion_center_update_image((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40efffe0);
  uVar3 = FUN_0c6872e0(uVar1,(int)((ulonglong)in_d0 >> 0x20),(int)uVar3,
                       (int)((ulonglong)uVar3 >> 0x20));
  uVar3 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40efffe0);
  uVar1 = fusion_center_subscribe_all((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3fe00000);
  uVar3 = FUN_0c685308(uVar1);
  uVar2 = FUN_0c67e45c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  return uVar2 & 0xffff;
}


