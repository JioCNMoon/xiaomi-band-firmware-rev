//  @ 0xc1aff50  (thumb)

void FUN_0c1aff50(int param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  cVar4 = cRam200be427;
  cVar2 = cRam200be428;
  cVar3 = cRam200be429;
  if (param_2 != 0) {
    cVar4 = '\0';
    cVar2 = cVar4;
    cVar3 = cVar4;
  }
  func_0x0c06b0e8(6,0x2c67a1eb,0x2c678615,cVar4,cVar2,cVar3);
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  uVar6 = func_0x0c18b490();
  uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if (cVar4 != '\x01') {
    cVar4 = '\x02';
  }
  func_0x0c46b330(uVar5,uVar1,(int)uVar6,uVar1,cVar4);
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  uVar6 = func_0x0c18b490();
  uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if (cVar2 != '\x01') {
    cVar2 = '\x02';
  }
  func_0x0c46b2c0(uVar5,uVar1,(int)uVar6,uVar1,cVar2);
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  uVar6 = func_0x0c18b490();
  uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if (cVar3 != '\x01') {
    cVar3 = '\x02';
  }
  func_0x0c46b250(uVar5,uVar1,(int)uVar6,uVar1,cVar3);
  return;
}


