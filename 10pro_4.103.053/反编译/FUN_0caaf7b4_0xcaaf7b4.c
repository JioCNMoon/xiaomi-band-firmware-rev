// FUN_0caaf7b4 @ 0xcaaf7b4  (thumb)

uint FUN_0caaf7b4(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = func_0x0cbbb1f8(param_2);
  uVar2 = param_3 - 1U;
  if (uVar1 <= param_3 - 1U) {
    uVar2 = uVar1;
  }
  func_0x0cbbb388(param_1,param_2,uVar2);
  *(undefined1 *)(param_1 + uVar2) = 0;
  return uVar2;
}


