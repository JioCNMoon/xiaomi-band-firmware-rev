// FUN_0c3e7f40 @ 0xc3e7f40  (thumb)

void FUN_0c3e7f40(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint auStack_1c [2];
  
  iVar1 = func_0x0c596c10(param_2,0x58,auStack_1c);
  if (iVar1 == 1) {
    func_0x0c596fc0(param_1,auStack_1c[0]);
  }
  iVar1 = func_0x0c596c10(param_2,0x5a,auStack_1c);
  if (iVar1 == 1) {
    func_0x0c596dd0(param_1,auStack_1c[0]);
  }
  if ((param_3 == 0) && (iVar1 = func_0x0c596c10(param_2,0x5d,auStack_1c), iVar1 == 1)) {
    func_0x0c596c48(param_1,auStack_1c[0] & 0xff);
  }
  iVar1 = func_0x0c596c10(param_2,0x59,auStack_1c);
  if (iVar1 == 1) {
    func_0x0c5969c0(param_1,auStack_1c[0] & 0xff);
  }
  iVar1 = func_0x0c596c10(param_1,0x5b,auStack_1c);
  if (iVar1 != 1) {
    return;
  }
  func_0x0c595db8(param_2,auStack_1c[0]);
  return;
}


