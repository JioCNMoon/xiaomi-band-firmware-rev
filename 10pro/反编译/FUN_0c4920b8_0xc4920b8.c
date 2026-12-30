// FUN_0c4920b8 @ 0xc4920b8  (thumb)

void FUN_0c4920b8(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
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
  return;
}


