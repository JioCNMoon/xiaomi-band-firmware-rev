// FUN_0c9885b4 @ 0xc9885b4  (thumb)

void FUN_0c9885b4(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 0) {
    iVar1 = func_0x0ca00710(0x2cdb9d48,param_1);
    func_0x0ca000b8(iVar1,0);
    func_0x0ca003b0(iVar1,0x2000005a,0x200007d1);
    func_0x0ca00088(iVar1,3);
    func_0x0ca00a20(iVar1,2,0);
    func_0x0ca000e8(iVar1,9,0);
    *(int *)(param_1 + 0x34) = iVar1;
  }
  func_0x0ca010d0(iVar1,param_2,0);
  return;
}


