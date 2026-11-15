// appInst @ 0xc2e6ab8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c2e6ada */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint appInst(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 in_d0;
  undefined8 uVar3;
  
  if (599 < param_1) {
    param_1 = 600;
  }
  uVar3 = func_0x0c485fe4(param_1);
  uVar1 = func_0x0c48632c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x4082c000);
  uVar3 = func_0x0c48f2f8(uVar1,(int)((ulonglong)in_d0 >> 0x20),0xd1745d17);
  func_0x0c4860d8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x406fe000);
  uVar2 = func_0x0c486688();
  if (0xfe < uVar2) {
    uVar2 = 0xff;
  }
  return uVar2;
}


