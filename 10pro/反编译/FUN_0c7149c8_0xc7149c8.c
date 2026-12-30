// FUN_0c7149c8 @ 0xc7149c8  (thumb)

uint FUN_0c7149c8(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = func_0x0c4c85b0(param_2);
  uVar2 = param_3 - 1U;
  if (uVar1 <= param_3 - 1U) {
    uVar2 = uVar1;
  }
  func_0x0c4c8db0(param_1,param_2,uVar2);
  *(undefined1 *)(param_1 + uVar2) = 0;
  return uVar2;
}


