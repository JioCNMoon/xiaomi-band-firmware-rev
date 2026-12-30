// FUN_0c9a8004 @ 0xc9a8004  (thumb)

void FUN_0c9a8004(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_4 == 0) {
    func_0x0ca003b0();
    return;
  }
  if (param_4 != 0x20) {
    return;
  }
  iVar3 = param_1 + 0x48;
  func_0x0ca00350(iVar3);
  func_0x0ca00b58(iVar3,param_3);
  iVar1 = func_0x0ca00e08(param_1,0,1);
  iVar2 = func_0x0ca00e08(param_1,0,2);
  func_0x0ca007d0(iVar3,(iVar1 - param_2) / 2);
  func_0x0ca00538(iVar3,(iVar2 - param_3) / 2);
  return;
}


