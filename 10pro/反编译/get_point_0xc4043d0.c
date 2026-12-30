// get_point @ 0xc4043d0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c4043f0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint get_point(uint param_1)

{
  undefined4 uVar1;
  undefined8 in_d0;
  float fVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (0xfe < param_1) {
    param_1 = 0xff;
  }
  uVar4 = FUN_0c67ddb8(param_1);
  uVar1 = _fusion_center_update_image((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x406fe000);
  uVar4 = FUN_0c6872e0(uVar1,(int)((ulonglong)in_d0 >> 0x20),0x9999999a);
  _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x4082c000);
  uVar1 = FUN_0c67e49c();
  fVar2 = (float)FPRoundInt(uVar1,0x20,4,0);
  uVar3 = (uint)(0.0 < fVar2) * (int)fVar2;
  if (599 < uVar3) {
    uVar3 = 600;
  }
  return uVar3;
}


