// setUTCMonth @ 0xc29bfe8  (thumb)

void setUTCMonth(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined1 auStack_38 [32];
  
  uVar1 = func_0x0c06b470(0);
  uVar4 = func_0x0c486028(param_1);
  uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
  func_0x0c068350(auStack_38,0x20,0x2c6cc577);
  uVar2 = func_0x0c417d3a(0x2c6793fd,auStack_38);
  uVar3 = func_0x0c41d788();
  func_0x0c06b0e8(6,0x2c6cc57e,0x2c6cd062,0x2c6cf4d2,auStack_38,uVar5,uVar4,uVar2 | uVar3,uVar1);
  return;
}


