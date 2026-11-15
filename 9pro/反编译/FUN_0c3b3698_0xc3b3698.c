//  @ 0xc3b3698  (thumb)

void FUN_0c3b3698(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x44) != 0) {
    func_0x0c1c1c88();
    iVar1 = *(int *)(param_2 + 0x44);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 8) != 0) {
        func_0x0c1e8abc();
      }
      func_0x0c1d8498(iVar1);
    }
    *(undefined4 *)(param_2 + 0x44) = 0;
  }
  if (*(char *)(param_2 + 0x40) == '\x01') {
    func_0x0c1d8498(*(undefined4 *)(param_2 + 0x3c));
    *(undefined4 *)(param_2 + 0x3c) = 0;
  }
  return;
}


