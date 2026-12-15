// FUN_0c71f208 @ 0xc71f208  (thumb)

void FUN_0c71f208(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  char cStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc7f76c,0x2cc7e328,0x2cdd7378);
    return;
  }
  iVar1 = func_0x0c597298();
  iVar2 = func_0x0c597298();
  if ((iVar1 != 0) && (iVar2 != 0)) {
    uVar3 = FUN_0c71f0bc(param_3,param_4,&uStack_2c);
    if (cStack_24 == '\0') {
      uVar4 = FUN_0c909348(0x20119f8c);
    }
    else {
      uVar4 = FUN_0c909348(0x20119f74);
    }
    func_0x0c595d58(param_1,uVar4,0);
    func_0x0c596670(param_1,uStack_2c);
    func_0x0c596ca0(param_1,uStack_23);
    uVar4 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(param_2,uVar4,0);
    func_0x0c596670(param_2,uStack_28);
    func_0x0c596ca0(param_2,uStack_22);
    func_0x0c596670(iVar1,uVar3);
    func_0x0c596670(iVar2,uVar3);
    func_0x0c597290(param_1,1,0xc,0x10);
    func_0x0c596ac8(param_2,param_1,0xd,0,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc7f798,0x2cc7e328,0x2cdd7378);
  return;
}


