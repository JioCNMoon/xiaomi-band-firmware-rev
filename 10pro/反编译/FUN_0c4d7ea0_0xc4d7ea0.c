// FUN_0c4d7ea0 @ 0xc4d7ea0  (thumb)

void FUN_0c4d7ea0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x18);
  if (cRam20114bb8 == '\x04') {
    func_0x0c4c7fa0(param_2,0x2cbb8820);
    func_0x0c4c9188(param_2,2,0,0x2b);
    func_0x0c4c7fa0(param_1,0x2cbb884c);
    func_0x0c4c9188(param_1,2,0,0x143);
    func_0x0c4c7fa0(uVar1,0x2cbb887c);
    cRam20114bb8 = 3;
  }
  else {
    func_0x0c4c7fa0(param_2,0x2cbb88b0);
    func_0x0c4c9188(param_2,2,0,0x143);
    func_0x0c4c7fa0(param_1,0x2cbb88dc);
    func_0x0c4c9188(param_1,2,0,0x2b);
    func_0x0c4c7fa0(uVar1,0x2cbb890c);
    cRam20114bb8 = 0;
  }
  func_0x0c4c9188(uVar1,2,0,0xc4);
  return;
}


