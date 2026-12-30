// FUN_0c12391e @ 0xc12391e  (thumb)

uint FUN_0c12391e(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_4 + 0x40) - *(int *)(param_4 + 0x50);
  if (param_3 == 0) {
    uVar1 = 0xfffffffe;
  }
  else {
    if (param_3 <= uVar1) {
      uVar1 = param_3;
    }
    if (uVar1 != 0) {
      func_0x0c4349f0(param_1,*(int *)(param_4 + 0x50) + *(int *)(param_4 + 0x14),uVar1,
                      *(int *)(param_4 + 0x14),param_4);
    }
  }
  return uVar1;
}


