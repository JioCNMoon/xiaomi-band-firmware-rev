// cycle_min @ 0xc49e080  (FUN_0c3a2658)

void cycle_min(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_14;
  
  func_0x0c130d20(4,0x2cba99e4,0x2cbab9d0,0x2cd24ed8);
  uRam20112a14 = 0;
  uRam20112a10 = 0;
  uStack_14 = 0;
  iVar1 = func_0x0c31afe0(0x2cbab9e0,2);
  if (iVar1 == 0) {
    uStack_14 = 0x2cca79a8;
  }
  else {
    uStack_14 = 0x2cc30778;
    if (iVar1 == 1) {
      uStack_14 = 0x2cb6f500;
    }
  }
  uVar2 = func_0x0c131664(0);
  func_0x0c9e44d8(0x3a,0,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,&uStack_14,1);
  return;
}


