// FUN_0c74bd04 @ 0xc74bd04  (thumb)

void FUN_0c74bd04(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c5f7a38();
  FUN_0c5f7aa4(param_1,0);
  if (*(int *)(param_3 + 0x10) != 0) {
    func_0x0c5964a8(param_1);
    func_0x0c595e50(param_1,*(undefined4 *)(param_3 + 0x10),7,param_2);
  }
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(param_3 + 0xc) == 2) {
    func_0x0c5964a8(iVar1,*(undefined4 *)(param_3 + 0x10));
    func_0x0c595e50(iVar1,*(undefined4 *)(param_3 + 0x10),7,param_2);
  }
  (*(code *)0x1c029345)(iVar1,4);
  return;
}


