/* lastlinedefined @ 0xc7bead2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lastlinedefined(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  piVar1 = (int *)func_0x0c1241d4(_DAT_0c7beae0,0x11,0);
  if (*piVar1 == iRam0c7beb00) {
    func_0x0c2cdf4c();
    return;
  }
  uVar2 = 0;
  uVar3 = 0xc7beb01;
  uVar4 = func_0x0c1241d4(uRam0c7beb04,0x17,0);
  func_0x0c2ced40(uRam0c7beb20,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar2,&stack0xfffffff8,
                  uVar3);
  return;
}

