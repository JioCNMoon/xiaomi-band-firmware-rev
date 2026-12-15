// FUN_0c6f1c50 @ 0xc6f1c50  (thumb)

void FUN_0c6f1c50(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x0c5965a8();
  func_0x0c596cf0(uVar1,0x20000);
  func_0x0c596cf0(uVar1,0x40000);
  if (param_3 != 0) {
    func_0x0c595e50(uVar1,0xc6f19a5,0x27,param_2);
  }
  func_0x0c5963e8(uVar1,0x2cc76bd8);
  func_0x0c597290(uVar1,5,0,0xfffffff6);
  *param_2 = uVar1;
  *(undefined1 *)(param_2 + 2) = 0;
  uVar1 = func_0x0c595bb0(param_1);
  uVar2 = func_0x0c596de8(param_1);
  func_0x0c596248(uVar1,uVar2,0x1a);
  func_0x0c597290(uVar1,5,0,0);
  func_0x0c596f60(uVar1,0,0);
  func_0x0c597288(uVar1,0,0);
  func_0x0c5975c0(uVar1,0,0);
  func_0x0c595bc8(uVar1,0,0);
  func_0x0c596568(uVar1,0,0);
  func_0x0c595d88(uVar1,0,0);
  func_0x0c5964b8(uVar1,0x10);
  func_0x0c596cf0(uVar1,2);
  func_0x0c596cf0(uVar1,0x20000);
  func_0x0c596cf0(uVar1,0x40000);
  param_2[1] = uVar1;
  return;
}


