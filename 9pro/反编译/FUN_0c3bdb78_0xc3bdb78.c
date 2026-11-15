//  @ 0xc3bdb78  (thumb)

void FUN_0c3bdb78(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar1 = FUN_0c3bcbb0();
    *(undefined4 *)(param_1 + 0x24) = uVar1;
  }
  if (param_2 != 0) {
    uVar1 = func_0x0c1d915e(param_2);
    func_0x0c1e3e08(*(undefined4 *)(param_1 + 0x24),uVar1);
    func_0x0c1d8498(uVar1);
  }
  return;
}


