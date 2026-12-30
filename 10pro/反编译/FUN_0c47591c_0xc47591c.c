// FUN_0c47591c @ 0xc47591c  (thumb)

void FUN_0c47591c(char param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  
  if (iRam2011133c != 0) {
    func_0x0c4c8c08(iRam2011133c);
    iRam2011133c = 0;
  }
  if (iRam20111340 != 0) {
    Hungarumlautsmall();
    dollaroldstyle(iRam20111340);
    iRam20111340 = 0;
  }
  if (iRam20111334 != 0) {
    FUN_0c474850(uRam20111330);
    func_0x0c4c8a30(iRam20111334);
    uVar1 = func_0x0c4c8d58(iRam20111334,0);
    FUN_0c130d20(6,0x2cba1c8c,0x2cba0f00,0x2cd22a5c,0x2cba1d0c);
    func_0x0c4c9188(uVar1,2,0,0x90);
    uVar2 = func_0x0c4c8f30(iRam20111334);
    FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
    func_0x0c4c8628(uVar2,0x130,0x30);
    func_0x0c4c8bf8(uVar2,2);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c9188(uVar2,2,0,0x120);
    if (param_1 != '\0') {
      func_0x0c4c7fa0(uVar1,0x2cba1d48);
      uVar1 = FUN_0c125c38(0x2cba1d6c);
      func_0x0c4c9490(uVar2,uVar1);
      return;
    }
    func_0x0c4c7fa0(uVar1,0x2cba1d0c);
    uVar1 = FUN_0c125c38(0x2cba1d34);
    func_0x0c4c9490(uVar2,uVar1);
    func_0x0c4c8980(auStack_168,0,0x150);
    auStack_168[0] = 0x90207;
    uStack_160 = 2;
    FUN_0c9e5204(auStack_168,0,0);
    return;
  }
  FUN_0c130d20(6,0x2cba1c6c,0x2cba0f00,0x2cd22a5c);
  FUN_0c474a98();
  return;
}


