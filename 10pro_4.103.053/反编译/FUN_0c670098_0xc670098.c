// FUN_0c670098 @ 0xc670098  (thumb)

void FUN_0c670098(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uStack_20;
  undefined4 auStack_1c [2];
  
  if (cRam20107682 == '\x01') {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  FUN_0ca4ef40(6,0,0x2cc5bc9c,0x2cc5eb3c,0x2cdcc7a8,cRam20107682,uVar1);
  if (cRam20107682 == '\x01') {
    cRam20107682 = '\x02';
    uStack_20 = 10;
  }
  else {
    cRam20107682 = '\x01';
    uStack_20 = 9;
  }
  uVar2 = FUN_0ca4fa14(0);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  FUN_0c8fa7bc(0x73,uVar1,(int)uVar2,uVar1,0,&uStack_20,1);
  if (cRam20107682 == '\x01') {
    auStack_1c[0] = 1;
  }
  else {
    auStack_1c[0] = 2;
  }
  uVar2 = FUN_0ca4fa14(0);
  FUN_0c8fa7bc(0xa1,auStack_1c,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,auStack_1c,1);
  FUN_0c66fb34(0x20107680,0x129);
  return;
}


