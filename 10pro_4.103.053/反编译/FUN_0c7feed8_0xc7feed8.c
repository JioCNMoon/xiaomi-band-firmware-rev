// FUN_0c7feed8 @ 0xc7feed8  (thumb)

void FUN_0c7feed8(int param_1)

{
  int iVar1;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c597210(*(undefined4 *)(param_1 + 0xc),0);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cca9710,0x2cc85440,0x2cdea45c);
    if (iRam20114010 != 0) {
      func_0x0c596ec8();
    }
    iRam20114010 = 0;
    uRam2011400a = 0;
    return;
  }
  func_0x0c597290(iVar1,9,0);
  switch(cRam2011400b) {
  case '\0':
    func_0x0c596ec8(iRam20114010);
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_2c = 3;
    uStack_20 = 0;
    uStack_1c = 0;
    uRam2011400a = 0;
    iRam20114010 = 0;
    FUN_0c8fb0e8(&uStack_2c);
    FUN_0c8a65d0(0x2cca97b4,0);
    return;
  case '\x01':
    func_0x0c5963e8(iVar1,0x2cca9790);
    break;
  case '\x02':
    func_0x0c5963e8(iVar1,0x2cca976c);
    break;
  case '\x03':
    if (iRam2011400c != 0) {
      func_0x0c597748();
      iRam2011400c = 0;
    }
    func_0x0c5963e8(iVar1,0x2cca9748);
  }
  cRam2011400b = cRam2011400b + -1;
  return;
}


