// exec_cb @ 0xc3a6a90  (thumb)

void exec_cb(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint auStack_1c [2];
  
  iVar1 = func_0x0c1ba59e(param_2,0x55,auStack_1c);
  if (iVar1 == 1) {
    func_0x0c1d9eea(param_1,auStack_1c[0]);
  }
  iVar1 = func_0x0c1ba59e(param_2,0x57,auStack_1c);
  if (iVar1 == 1) {
    func_0x0c1d9f06(param_1,auStack_1c[0]);
  }
  if ((param_3 == 0) && (iVar1 = func_0x0c1ba59e(param_2,0x5a,auStack_1c), iVar1 == 1)) {
    func_0x0c1d9dd0(param_1,0x5a,auStack_1c[0] & 0xff);
  }
  iVar1 = func_0x0c1ba59e(param_2,0x56,auStack_1c);
  if (iVar1 == 1) {
    func_0x0c1d9ef8(param_1,auStack_1c[0] & 0xff);
  }
  iVar1 = func_0x0c1ba59e(param_1,0x58,auStack_1c);
  if (iVar1 == 1) {
    func_0x0c1d9dd0(param_2,0x58,(int)(short)auStack_1c[0]);
  }
  return;
}


