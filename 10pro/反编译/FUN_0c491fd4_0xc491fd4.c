// FUN_0c491fd4 @ 0xc491fd4  (thumb)

void FUN_0c491fd4(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c130d20(6,0x2cbaa4bc,0x2cba8be0,0x2cd2482c);
  iVar1 = FUN_0c31ae94(0x2cbaa4e0,1);
  uVar2 = FUN_0c131664(0);
  uStack_20 = 0x2cb875b4;
  if (iVar1 != 0) {
    uStack_20 = 0x2cc220ec;
  }
  uStack_1c = 0;
  iVar1 = FUN_0c454360();
  if (iVar1 == 0) {
    uStack_1c = 0x2cca79a8;
  }
  else {
    iVar1 = FUN_0c454360();
    uStack_1c = 0x2cb6f500;
    if (iVar1 != 2) {
      uStack_1c = 0x2cc30778;
    }
  }
  FUN_0c9e44d8(0x34,uStack_1c,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,&uStack_20,2);
  func_0x0c4c7aa8(uRam20111fe8);
  uRam20111fe8 = 0;
  uRam20111fc0 = 0;
  return;
}


