//  @ 0xc333052  (thumb)

void FUN_0c333052(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    func_0x0c30ebf8();
    func_0x0c070790();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  while (iVar1 = func_0x0c30e9ca(param_1 + 0x10), iVar1 != 0) {
    func_0x0c070790(*(undefined4 *)(iVar1 + 8));
    func_0x0c070790(iVar1 + -4);
  }
  return;
}


