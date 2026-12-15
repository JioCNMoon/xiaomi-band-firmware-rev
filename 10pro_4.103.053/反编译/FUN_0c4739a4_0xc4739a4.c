// FUN_0c4739a4 @ 0xc4739a4  (thumb)

void FUN_0c4739a4(int param_1,undefined4 param_2)

{
  undefined3 uVar1;
  undefined1 extraout_var;
  undefined4 uVar2;
  
  uVar2 = FUN_0c4ac3a0(param_2);
  *(undefined4 *)(param_1 + 0xbc) = uVar2;
  FUN_0c4ac3a0(param_2);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar1 = FUN_0c4ad30c();
  func_0x0c5964d0(uVar2,uVar1,0);
  (*(code *)0x2c578d)(*(undefined4 *)(param_1 + 8),extraout_var,0);
  return;
}


