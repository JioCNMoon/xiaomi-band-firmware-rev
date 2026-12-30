// FUN_0c4a1d98 @ 0xc4a1d98  (thumb)

void FUN_0c4a1d98(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1;
  FUN_0c130d20(6,0x2cbac7dc,0x2cba5818,0x2cd251e8,param_1);
  if ((iRam20112d98 != 0) && (iVar1 = func_0x0c4c8fb0(), iVar1 != 0)) {
    uVar2 = FUN_0c408c60(iRam20112d98);
    if (param_1 != 0) {
      func_0x0c4c8e30(iRam20112d98,0x99,0);
      func_0x0c4c9288(iRam20112d98,0x80);
      func_0x0c4c91b0(uVar2,2);
      return;
    }
    func_0x0c4c8e30(iRam20112d98,0xff,0);
    func_0x0c4c8518(iRam20112d98,0x80);
    func_0x0c4c8960(uVar2,2);
    return;
  }
  FUN_0c130d20(6,0x2cbac7f4,0x2cba5818,0x2cd251e8,iVar3);
  return;
}


