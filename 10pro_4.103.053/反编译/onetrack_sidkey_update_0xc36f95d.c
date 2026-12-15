// onetrack_sidkey_update @ 0xc36f95d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void onetrack_sidkey_update(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  func_0x0c36f784(1,_DAT_0c36f98c,_DAT_0c36f984,0xd9,_DAT_0c36f988,_DAT_0c36f984);
  iVar1 = func_0x0c3a103c(param_2);
  iVar2 = func_0x0c3a0e88(iVar1,_DAT_0c36f5e4);
  iVar3 = iVar2 + 1;
  if (iVar2 == 0) {
    func_0x0c3a0e60(iVar1);
    func_0x0c3793c0();
  }
  if (iVar1 == 0) {
    func_0x0ca4ef74(3,_DAT_0c3a15a8);
    return;
  }
  func_0x0c3a033c(iVar1,_DAT_0c36f5e4,iVar3,0);
  return;
}


