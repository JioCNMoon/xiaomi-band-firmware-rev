/* is_numeric @ 0xc31d420 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c31d3ea */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined1 is_numeric(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined8 in_d0;
  undefined8 uVar3;
  
  uVar3 = func_0x0c67de50((float)(longlong)param_1);
  uVar2 = func_0x0c67e154((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,uRam0c31d46c);
  uVar3 = func_0x0c687334(uVar2,(int)((ulonglong)in_d0 >> 0x20),(int)uRam0c31d454);
  func_0x0c67df00((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),uRam0c31d45c,uRam0c31d460);
  func_0x0c67e4f0();
  uVar2 = func_0x0c67de50();
  uVar3 = func_0x0c685214(uVar2);
  uVar1 = func_0x0c67e4b0((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  return uVar1;
}

