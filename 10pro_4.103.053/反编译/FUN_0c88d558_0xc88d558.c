// FUN_0c88d558 @ 0xc88d558  (thumb)

void FUN_0c88d558(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  func_0x0c595c78(param_2);
  func_0x0c5964b8(param_2,8);
  func_0x0c5964b8(param_2,0x10);
  func_0x0c596128(param_2,0);
  func_0x0c595d68(param_2,2,2);
  uVar1 = func_0x0c595bb0(param_2);
  *(undefined4 *)(param_2 + 0x34) = uVar1;
  func_0x0c5964b8(uVar1,2);
  func_0x0c5964b8(*(undefined4 *)(param_2 + 0x34),0x10);
  func_0x0c596cf0(*(undefined4 *)(param_2 + 0x34),0x20000);
  uVar1 = *(undefined4 *)(param_2 + 0x34);
  if (cRam20116bc4 == '\0') {
    cRam20116bc4 = '\x01';
    func_0x0c5960a0(0x20116bb8);
    func_0x0c596de0(0x20116bb8,0xffffff);
    func_0x0c597088(0x20116bb8,0);
    func_0x0c597218(0x20116bb8,0);
    func_0x0c597358(0x20116bb8,0x7fff);
  }
  func_0x0c596930(uVar1,0x20116bb8,0);
  uVar3 = *(undefined4 *)(param_2 + 0x34);
  uVar1 = func_0x0c596890(param_2);
  iVar2 = func_0x0c5976c0(param_2);
  func_0x0c596248(uVar3,uVar1,iVar2 / 3);
  func_0x0c597290(*(undefined4 *)(param_2 + 0x34),9,0);
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  return;
}


