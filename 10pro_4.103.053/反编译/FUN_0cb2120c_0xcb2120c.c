// FUN_0cb2120c @ 0xcb2120c  (thumb)

int FUN_0cb2120c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_90 [32];
  undefined2 auStack_70 [2];
  char acStack_6c [88];
  
  iVar1 = FUN_0cb298da();
  if (iVar1 == 0xa5) {
    FUN_0cb2a138(0x2cd147dc,0x2cbbff2c,0x2cd13724,0x2ce92c78,0x600);
    uRam2014a02d = 0;
    func_0x0cbbb510(acStack_6c,0,0x52);
    FUN_0cb1f5c0(param_1,param_2,acStack_6c);
    auStack_70[0] = 0;
    FUN_0cb211ac(0,auStack_70);
    func_0x0cbbb510(auStack_90,0,0x20);
    iVar1 = FUN_0cb1f80c(param_1,param_2,acStack_6c,auStack_70,auStack_90);
    if ((iVar1 == 99) && (cRam20149fd1 == '\x04')) {
      FUN_0cb2a138(0x2cd15438,0x2cbbff2c,0x2cd13724,0x2ce92c78,0x610);
    }
    else if ((byte)(acStack_6c[0] - 4U) < 2) {
      FUN_0cb2a138(0x2cd15474,0x2cbbff2c,0x2cd13724,0x2ce92c78,0x615);
    }
    else {
      FUN_0cb20350(acStack_6c,auStack_70,auStack_90);
      uRam20149fcc = 1;
    }
  }
  else {
    FUN_0cb2a138(0x2cd147b8,0x2cbbff2c,0x2cd13724,0x2ce92c78,0x5fd);
    FUN_0cb2a138(0x2cd14458,0x2cd11cc8,0x2cd13724,0x2ce92c78,0x5fe,1);
    uRam20149fd0 = 2;
    cRam20149fd1 = '\x01';
    (*pcRam2014a020)();
    iVar1 = 99;
  }
  return iVar1;
}


