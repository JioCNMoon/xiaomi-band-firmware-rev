//  @ 0xc3c8384  (thumb)

void FUN_0c3c8384(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_3 != 0) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    uVar1 = func_0x0c1debbc();
    if (param_2 != 0) {
      func_0x0c1c305a(uVar1,param_2,0);
    }
    uVar2 = func_0x0c1d915e(param_3);
    func_0x0c1e3e08(uVar1,uVar2);
    func_0x0c1d8498(uVar2);
    FUN_0c3c82e6(param_1);
  }
  return;
}


