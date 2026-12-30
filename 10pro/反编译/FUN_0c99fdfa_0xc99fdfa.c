// FUN_0c99fdfa @ 0xc99fdfa  (thumb)

void FUN_0c99fdfa(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_5 != 0) {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    uVar1 = func_0x0ca00e38();
    if (param_2 != 0) {
      func_0x0ca01368(uVar1,param_2,0);
    }
    uVar2 = func_0x0ca009e8(param_5);
    func_0x0ca01328(uVar1,uVar2);
    func_0x0ca008d0(uVar2);
    FUN_0c99fbf0(param_1);
  }
  return;
}


