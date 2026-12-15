// FUN_0c87caac @ 0xc87caac  (thumb)

void FUN_0c87caac(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x34) == 0) || (iVar1 = func_0x0c597140(), iVar1 != 0)) {
    iVar1 = func_0x0c5975d8(param_2);
    iVar1 = func_0x0c596660(iVar1 + 1);
    if (iVar1 != 0) {
      func_0x0c596378(iVar1,param_2);
      if (*(int *)(param_1 + 0x34) != 0) {
        func_0x0c596b38();
      }
      *(int *)(param_1 + 0x34) = iVar1;
      if (*(int *)(param_1 + 0x4c) != 0) {
        func_0x0c596b38();
        *(undefined4 *)(param_1 + 0x4c) = 0;
        *(undefined4 *)(param_1 + 0x54) = 0;
        *(undefined2 *)(param_1 + 0x50) = 0;
      }
      *(byte *)(param_1 + 0x3e) = *(byte *)(param_1 + 0x3e) | 2;
      (*(code *)0x1c02b969)(param_1);
      return;
    }
    func_0x0c596c78(3,0x2ccc16a8,0x80,0x2cdfa310,0x2ccc16fc);
  }
  return;
}


