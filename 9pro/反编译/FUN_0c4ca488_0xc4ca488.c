// FUN_0c4ca488 @ 0xc4ca488  (thumb)

uint FUN_0c4ca488(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = func_0x0c434888(param_2);
  uVar2 = param_3 - 1U;
  if (uVar1 <= param_3 - 1U) {
    uVar2 = uVar1;
  }
  func_0x0c4349f0(param_1,param_2,uVar2);
  *(undefined1 *)(param_1 + uVar2) = 0;
  return uVar2;
}


