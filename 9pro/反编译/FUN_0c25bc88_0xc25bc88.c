//  @ 0xc25bc88  (thumb)

void FUN_0c25bc88(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined8 uVar6;
  undefined4 uStack_2c;
  
  uVar4 = func_0x0c2606ac(0xc);
  cVar1 = func_0x0c2606ac(1);
  uVar2 = func_0x0c2606ac(2);
  uVar6 = func_0x0c2606ac(3);
  bVar5 = (cVar1 == '\x03') * '\x04';
  if (param_1 != 0) {
    bVar5 = bVar5 | 2;
  }
  func_0x0c06b0e8(6,0x2c6b1bff,0x2c6bf31a,0x2c6b3cf2,bVar5);
  func_0x0c260dd4(cVar1,uVar4,bVar5,0,0x18);
  if (param_1 != 0) {
    bVar3 = func_0x0c2606ac(0x19);
    FUN_0c25a574(bVar3 | 2);
  }
  func_0x0c266104(9U - param_1 & 0xff,uVar4,uVar2,uStack_2c,uVar6,cVar1);
  func_0x0c3b466c(0xf0015,bVar5,0);
  return;
}


