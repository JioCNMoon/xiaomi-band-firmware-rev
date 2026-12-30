// FUN_0c4043d0 @ 0xc4043d0  (FUN_0c3a2658)

/* WARNING: Heritage AFTER dead removal. Example FUN_0c12b240: s1 : 0x0c4043f0 */
/* WARNING: Restarted to FUN_0c44e4a8 deadcode elimination for FUN_0c7a3fd0: register */

uint FUN_0c4043d0(uint param_1)

{
  undefined4 uVar1;
  undefined8 in_d0;
  float fVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (0xfe < param_1) {
    param_1 = 0xff;
  }
  uVar4 = func_0x0c67ddb8(param_1);
  uVar1 = func_0x0c67e100((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x406fe000);
  uVar4 = func_0x0c6872e0(uVar1,(int)((ulonglong)in_d0 >> 0x20),0x9999999a);
  func_0x0c67deac((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x4082c000);
  uVar1 = func_0x0c67e49c();
  fVar2 = (float)FPRoundInt(uVar1,0x20,4,0);
  uVar3 = (uint)(0.0 < fVar2) * (int)fVar2;
  if (599 < uVar3) {
    uVar3 = 600;
  }
  return uVar3;
}


