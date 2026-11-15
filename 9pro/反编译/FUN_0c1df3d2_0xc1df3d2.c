//  @ 0xc1df3d2  (thumb)

void FUN_0c1df3d2(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x24);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x30) == 0) {
      func_0x0c1e8af4();
    }
    else {
      func_0x0c1c0662(param_1,iVar1);
    }
    if (*(int *)(iVar1 + 0x30) != 0) {
      func_0x0c1e8abc();
    }
    func_0x0c1d8498(*(undefined4 *)(param_2 + 0x24));
    *(undefined4 *)(param_2 + 0x24) = 0;
  }
  if (*(int *)(param_2 + 0x18) != 0) {
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  return;
}


