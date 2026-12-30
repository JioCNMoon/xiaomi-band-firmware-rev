// FUN_0c85f95a @ 0xc85f95a  (thumb)

void FUN_0c85f95a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x20) = 0;
  if (iVar1 != 0) {
    func_0x0c4c7d48(iVar1,&UNK_0c91f93d,param_1,param_4,param_4);
    func_0x0c4c88e8(iVar1,&UNK_0c91f98d,param_1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


