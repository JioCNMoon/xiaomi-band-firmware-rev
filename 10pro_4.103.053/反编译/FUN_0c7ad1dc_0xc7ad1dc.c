// FUN_0c7ad1dc @ 0xc7ad1dc  (thumb)

undefined4 * FUN_0c7ad1dc(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c7b7d24();
  if (iVar1 != 0) {
    iVar3 = 0;
    do {
      func_0x0c595bb0(param_2);
      iVar3 = iVar3 + 1;
      FUN_0c7ad11c();
    } while (iVar1 != iVar3);
  }
  FUN_0c7ae678(*param_2,param_2);
  func_0x0c596cf0(param_2,0x40000);
  func_0x0c5964b8(param_2,0x1000);
  uVar2 = FUN_0c7accb8(param_2);
  func_0x0c5973a8(uVar2,1);
  func_0x0c5964b8(uVar2,2);
  FUN_0c7aceec(uVar2,0x5a);
  return param_2;
}


