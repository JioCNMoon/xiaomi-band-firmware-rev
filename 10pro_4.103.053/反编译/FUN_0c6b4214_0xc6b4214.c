// FUN_0c6b4214 @ 0xc6b4214  (thumb)

int FUN_0c6b4214(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c595bb0();
  func_0x0c597388();
  func_0x0c596248(iVar1,0x150,0x1e0);
  func_0x0c5964b8(iVar1,2);
  func_0x0c596cf0(iVar1,0x80);
  func_0x0c5964b8(iVar1,0x20);
  uVar2 = func_0x0c595bb0(iVar1);
  func_0x0c597388();
  func_0x0c596248(uVar2,0x150,0x1e0);
  func_0x0c5964b8(uVar2,2);
  uVar3 = func_0x0c595bb0(iVar1);
  func_0x0c597388();
  func_0x0c596248(uVar3,0x150,0x1e0);
  func_0x0c5964b8(uVar3,2);
  func_0x0c596cf0(uVar3,0x40000);
  *param_4 = uVar3;
  *param_5 = uVar2;
  uVar3 = func_0x0c595bb0(iVar1);
  func_0x0c597388();
  func_0x0c596248(uVar3,0x150,0x1e0);
  func_0x0c5964b8(uVar3,2);
  if (param_2 == 2) {
    func_0x0c595bd8(iVar1,3);
    func_0x0c596f08(uVar3,0);
    func_0x0c596f08(uVar2,0x150);
  }
  else if (param_2 == 3) {
    func_0x0c595bd8(iVar1,3);
    func_0x0c596f08(uVar3,0x150);
    func_0x0c596f08(uVar2,0);
  }
  else if (param_2 == 1) {
    func_0x0c595b08(iVar1,3);
    func_0x0c5970e8(uVar3,0x1e0);
    func_0x0c5970e8(uVar2,0);
  }
  else {
    func_0x0c595b08(iVar1,3);
    func_0x0c5970e8(uVar3,0);
    func_0x0c5970e8(uVar2,0x1e0);
  }
  func_0x0c5960e0(uVar2,0);
  *(int *)(iVar1 + 0x18) = param_2;
  *param_3 = uVar3;
  return iVar1;
}


