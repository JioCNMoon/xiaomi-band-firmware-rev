// FUN_0c6701a4 @ 0xc6701a4  (thumb)

void FUN_0c6701a4(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 auStack_1c [2];
  
  if (cRam20107680 == '\x01') {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  FUN_0ca4ef40(6,0,0x2cc5bce0,0x2cc5eb3c,0x2cdcc780,cRam20107680,uVar1);
  if (cRam20107680 == '\x01') {
    cRam20107680 = 2;
    auStack_1c[0] = 6;
  }
  else {
    cRam20107680 = 1;
    auStack_1c[0] = 5;
  }
  uVar2 = FUN_0ca4fa14(0);
  FUN_0c8fa7bc(0x73,0,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,auStack_1c,1);
  FUN_0c66fb34(0x20107680,0x129);
  return;
}


