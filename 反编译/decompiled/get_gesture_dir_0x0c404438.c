/* FilePath @ 0xc404438 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c404444 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FilePath(void)

{
  undefined4 uVar1;
  undefined8 in_d0;
  undefined8 uVar2;
  float fVar3;
  uint uVar4;
  
  uVar1 = func_0x0c67e154();
  uVar2 = func_0x0c687334(uVar1,(int)((ulonglong)in_d0 >> 0x20),(int)uRam0c404474);
  func_0x0c67df00((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,uRam0c40447c);
  uVar1 = func_0x0c67e4f0();
  fVar3 = (float)FPRoundInt(uVar1,0x20,4,0);
  uVar4 = (uint)(0.0 < fVar3) * (int)fVar3;
  if (599 < uVar4) {
    uVar4 = 600;
  }
  return uVar4;
}

