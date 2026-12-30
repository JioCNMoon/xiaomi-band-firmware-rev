// FUN_0c4d9d88 @ 0xc4d9d88  (thumb)

void FUN_0c4d9d88(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  cVar1 = FUN_0c4ba58c(0);
  FUN_0c4ba58c(10);
  iVar2 = FUN_0c4cd81c();
  if (cRam20114bc8 == '\0') {
    func_0x0c4c8960(param_1,1);
    return;
  }
  func_0x0c4c91b0(param_1,1);
  if ((iRam20114bac == 0) || (iVar3 = func_0x0c4c81c0(iRam20114bac,1), iVar3 != 0)) {
    FUN_0c130d20(6,0x2cbb9048,0x2cb7aa24,0x2cd2a368);
    if (iRam20114bac == 0) {
      FUN_0c130d20(6,0x2cbb9070,0x2cb7aa24,0x2cd2a354);
      iRam20114bac = FUN_0c9a7244(uRam20114bd4);
      chartDataSetsParse();
      func_0x0c4c9188(iRam20114bac,9,0,0);
      func_0x0c4c83f8(iRam20114bac,0,0);
      func_0x0c4c8960(iRam20114bac,2);
      func_0x0c4c83f0(iRam20114bac,&UNK_0c598129,7,0);
    }
    func_0x0c4c91b0(iRam20114bac,1);
  }
  if (cVar1 != '\x03') {
    if (iVar2 == 0) {
      func_0x0c4c9188(param_1,7,0x11,0xffffffff);
      if (cRam20114b81 == '\0') {
        return;
      }
      uVar4 = 0x37;
    }
    else {
      func_0x0c4c9188(param_1,7,0x96,0xffffffff);
      if (cRam20114b81 == '\0') {
        return;
      }
      uVar4 = 0xbc;
    }
    func_0x0c4c9188(param_1,7,uVar4,0xffffffff);
    return;
  }
  func_0x0c4c9188(param_1,7,0xc3,0xffffffff);
  return;
}


