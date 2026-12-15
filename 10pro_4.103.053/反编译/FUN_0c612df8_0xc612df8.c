// FUN_0c612df8 @ 0xc612df8  (thumb)

void FUN_0c612df8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c5f7a38();
  FUN_0c5f7aa4(param_1,0);
  iVar2 = *(int *)(param_3 + 0x18);
  if (iVar2 != 0) {
    while (iVar2 = func_0x0c5964a8(param_1,iVar2), iVar2 != 0) {
      iVar2 = *(int *)(param_3 + 0x18);
    }
    func_0x0c595e50(param_1,*(undefined4 *)(param_3 + 0x18),7,param_2);
    func_0x0c595e50(param_1,*(undefined4 *)(param_3 + 0x18),5,param_2);
  }
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(param_3 + 0x10) == 1) {
    do {
      iVar2 = func_0x0c5964a8(iVar1,&UNK_0c613c21);
    } while (iVar2 != 0);
    func_0x0c595e50(iVar1,&UNK_0c613c21,0x21,param_2);
  }
  else if (*(int *)(param_3 + 0x10) == 2) {
    do {
      iVar2 = func_0x0c5964a8(iVar1,&UNK_0c613c21);
    } while (iVar2 != 0);
    func_0x0c595e50(iVar1,&UNK_0c613c21,7,param_2);
  }
  (*(code *)0x1c029345)(iVar1,4);
  return;
}


