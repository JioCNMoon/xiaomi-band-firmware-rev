// FUN_0c4afbe8 @ 0xc4afbe8  (FUN_0c3a2658)

void FUN_0c4afbe8(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c9e0c68();
  uVar2 = func_0x0c131664(0);
  uStack_1c = 0;
  if (iVar1 == 0) {
    uStack_20 = 0x2cc220ec;
    iVar1 = func_0x0c9e0bc4();
    if (iVar1 == 2) {
      uStack_1c = 0x2cca79a8;
    }
    else {
      uStack_1c = 0x2cb6f500;
    }
  }
  else {
    uStack_20 = 0x2cb875b4;
    uStack_1c = 0x2cc30778;
  }
  func_0x0c130d20(6,0x2cbaed04,0x2cbaebec,0x2cd25dd4,uStack_20,uStack_1c);
  iVar1 = func_0x0c9e4aec();
  func_0x0c9e44d8(0x1a,2,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),iVar1 - iRam20113430,&uStack_20,
                  2);
  return;
}


