// timeSecond @ 0xc3b57a8  (thumb)

void timeSecond(void)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 uStack_25;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  uRam200adad0 = 5;
  uRam200adad4 = 0;
  uRam200d6ac8 = 0;
  uRam200d6acc = 0;
  if (iRam200d2e84 == 0x200d2e80) {
    func_0x0c06b0e8(6,0x2c74ae31,0x2c6eea2e,0x2c74c48f);
  }
  else {
    lVar2 = func_0x0c3e1a5c();
    uStack_25 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uVar3 = func_0x0c459868(&uStack_20,&uStack_24,&uStack_25,1);
    iVar1 = (int)uVar3;
    if (*(char *)(iVar1 + 0x88) != '\0') {
      *(longlong *)(iVar1 + 0x78) = lVar2 + CONCAT44(uStack_1c,uStack_20);
    }
    timeHourHigh(iVar1,(int)((ulonglong)uVar3 >> 0x20),uStack_20,uStack_1c,uStack_24,uStack_25);
  }
  return;
}


