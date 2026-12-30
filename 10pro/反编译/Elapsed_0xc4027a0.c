// Elapsed @ 0xc4027a0  (thumb)

void Elapsed(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    FUN_0c130d20(6,0x2cb88784,0x2cb88208,0x2cd199b0,*param_1);
    func_0x0c4c7e88(0x200cec64,param_1);
    if ((code *)param_1[5] != (code *)0x0) {
      (*(code *)param_1[5])(param_1,param_1[7],param_1[2]);
    }
    iVar1 = param_1[7];
    if (iVar1 != 0) {
      func_0x0c4c8960(iVar1,1);
      func_0x0c4c8ac0(iVar1);
    }
    func_0x0c4c7aa8(param_1);
    return;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb88208,0x2cd199b0,0x2cb88778);
  return;
}


