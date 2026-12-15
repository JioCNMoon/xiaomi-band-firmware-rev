// FUN_0c611eac @ 0xc611eac  (thumb)

void FUN_0c611eac(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c5f7a38();
  FUN_0c5f7aa4(param_1,0);
  if (*(int *)(param_3 + 0x18) != 0) {
    func_0x0c5964a8(param_1);
    func_0x0c595e50(param_1,*(undefined4 *)(param_3 + 0x18),7,param_2);
  }
  if (iVar1 != 0) {
    if (*(int *)(param_3 + 0x10) == 2) {
      func_0x0c5964a8(iVar1,*(undefined4 *)(param_3 + 0x18));
      func_0x0c595e50(iVar1,*(undefined4 *)(param_3 + 0x18),7,param_2);
    }
    func_0x0c5964b8(iVar1,4);
  }
  func_0x0c5964b8(param_1,4);
  (*(code *)0x1c029299)(param_1,2);
  return;
}


