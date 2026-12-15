// FUN_0c5f657e @ 0xc5f657e  (thumb)

undefined1
FUN_0c5f657e(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = func_0x0c596e28(param_1,0x2cdc4470);
  if (iVar2 == 0) {
    func_0x0c596c78(2,0x2cc44c74,0xb4,0x2cdc444c,0x2cc44cbc);
  }
  uVar1 = func_0x0c596478(*(undefined4 *)(param_1 + 0x34));
  uVar3 = func_0x0c597170(*(undefined4 *)(param_1 + 0x34));
  func_0x0c595d58(uVar3,param_2,0);
  func_0x0c5966a0(uVar3,param_3,0);
  FUN_0c5f5e40(uVar3,param_5);
  if (*(int *)(param_1 + 0x38) < *(int *)(param_2 + 0x10)) {
    *(int *)(param_1 + 0x38) = *(int *)(param_2 + 0x10);
  }
  func_0x0c596a48(param_1,0x30,0);
  return uVar1;
}


