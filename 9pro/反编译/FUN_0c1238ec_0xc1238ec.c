// FUN_0c1238ec @ 0xc1238ec  (thumb)

uint FUN_0c1238ec(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_4 + 100) - *(int *)(param_4 + 0x60);
  if (param_2 == 0) {
    uVar1 = 0xfffffffe;
  }
  else {
    if (param_2 <= uVar1) {
      uVar1 = param_2;
    }
    if (uVar1 != 0) {
      func_0x0c4349f0(param_1,param_4 + 0x68 + *(int *)(param_4 + 0x60),uVar1);
    }
    *(uint *)(param_4 + 0x60) = *(int *)(param_4 + 0x60) + uVar1;
  }
  return uVar1;
}


