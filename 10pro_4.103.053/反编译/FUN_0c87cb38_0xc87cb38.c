// FUN_0c87cb38 @ 0xc87cb38  (thumb)

void FUN_0c87cb38(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 != 0) && (iVar1 = func_0x0c596af0(param_2), iVar1 != 0)) {
    if (*(int *)(param_1 + 0x34) != 0) {
      iVar2 = func_0x0c597140(*(int *)(param_1 + 0x34),iVar1);
      if (iVar2 == 0) {
        func_0x0c596b38(iVar1);
        return;
      }
      if (*(int *)(param_1 + 0x34) != 0) {
        func_0x0c596b38();
      }
    }
    *(int *)(param_1 + 0x34) = iVar1;
    if (*(int *)(param_1 + 0x4c) != 0) {
      func_0x0c596b38();
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined2 *)(param_1 + 0x50) = 0;
    }
    *(byte *)(param_1 + 0x3e) = *(byte *)(param_1 + 0x3e) | 2;
    func_0x0c596820(param_1);
  }
  return;
}


