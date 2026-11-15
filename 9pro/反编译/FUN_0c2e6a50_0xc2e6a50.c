//  @ 0xc2e6a50  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c2e6a70 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_0c2e6a50(uint param_1)

{
  undefined4 uVar1;
  float fVar2;
  undefined8 in_d0;
  uint uVar3;
  undefined8 uVar4;
  
  if (0xfe < param_1) {
    param_1 = 0xff;
  }
  uVar4 = func_0x0c485fe4(param_1);
  uVar1 = func_0x0c48632c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x406fe000);
  uVar4 = func_0x0c48f2f8(uVar1,(int)((ulonglong)in_d0 >> 0x20),0x9999999a);
  fVar2 = (float)uVar4;
  func_0x0c4860d8(fVar2,(int)((ulonglong)uVar4 >> 0x20),0,0x4082c000);
  uVar1 = func_0x0c4866c8();
  func_0x0c4882c0(uVar1);
  uVar3 = (uint)(0.0 < fVar2) * (int)fVar2;
  if (599 < uVar3) {
    uVar3 = 600;
  }
  return uVar3;
}


