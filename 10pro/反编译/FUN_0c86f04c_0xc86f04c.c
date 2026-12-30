// FUN_0c86f04c @ 0xc86f04c  (thumb)

void FUN_0c86f04c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint auStack_1c [2];
  
  iVar1 = func_0x0c4c8bb8(param_2,0x58,auStack_1c);
  if (iVar1 == 1) {
    func_0x0c4c91b8(param_1,auStack_1c[0]);
  }
  iVar1 = func_0x0c4c8bb8(param_2,0x5a,auStack_1c);
  if (iVar1 == 1) {
    func_0x0c4c7b38(param_1,auStack_1c[0]);
  }
  if ((param_3 == 0) && (iVar1 = func_0x0c4c8bb8(param_2,0x5d,auStack_1c), iVar1 == 1)) {
    func_0x0c4c8050(param_1,auStack_1c[0] & 0xff);
  }
  iVar1 = func_0x0c4c8bb8(param_2,0x59,auStack_1c);
  if (iVar1 == 1) {
    func_0x0c4c8820(param_1,auStack_1c[0] & 0xff);
  }
  iVar1 = func_0x0c4c8bb8(param_1,0x5b,auStack_1c);
  if (iVar1 != 1) {
    return;
  }
  func_0x0c4c8968(param_2,auStack_1c[0]);
  return;
}


