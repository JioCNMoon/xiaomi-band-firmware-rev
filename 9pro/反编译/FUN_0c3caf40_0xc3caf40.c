// FUN_0c3caf40 @ 0xc3caf40  (thumb)

void FUN_0c3caf40(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  cVar1 = cRam200bd29c;
  if (cRam200bd29c == '\0') {
    uVar2 = 0x2c74f271;
    if (param_2 != 1) {
      uVar2 = 0x2c5e0469;
    }
    FUN_0c06b0e8(6,0x2c74f283,0x2c68549b,0x2c750f93,param_1,uVar2);
    uRam200bd2a4 = 0x2c74f278;
    if (param_2 == 1) {
      uVar2 = 3;
    }
    else {
      uRam200bd2a4 = 0x2c6e259f;
      uVar2 = 2;
    }
    cRam200bd29e = cVar1;
    uRam200bd2a0 = param_1;
    FUN_0c3caaa8(uVar2);
    if (param_2 == 1) {
      uStack_1c = 2;
    }
    else {
      uStack_1c = 1;
    }
    uStack_20 = 1;
    uVar3 = num_connects(0);
    loadBinaryValue(0xf,2,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,&uStack_20,2);
  }
  return;
}


