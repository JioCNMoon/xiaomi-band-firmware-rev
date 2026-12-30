// FUN_0c527b18 @ 0xc527b18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c527b18(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x18);
  if (cRam20118fb4 == '\x04') {
    func_0x0c4c7fa0(param_2,0x2cbc8618);
    func_0x0c4c9188(param_2,2,0,0x1e);
    func_0x0c4c7fa0(param_1,_FUN_0c527bbc);
    func_0x0c4c9188(param_1,2,0,0x133);
    func_0x0c4c7fa0(uVar1,0x2cbc863c);
    cRam20118fb4 = 3;
  }
  else {
    func_0x0c4c7fa0(param_2,0x2cbc85a8);
    func_0x0c4c9188(param_2,2,0,0x133);
    func_0x0c4c7fa0(param_1,0x2cbc8668);
    func_0x0c4c9188(param_1,2,0,0x1e);
    func_0x0c4c7fa0(uVar1,0x2cbc85f0);
    cRam20118fb4 = 0;
  }
  func_0x0c4c9188(uVar1,2,0,0xaf);
  return;
}


