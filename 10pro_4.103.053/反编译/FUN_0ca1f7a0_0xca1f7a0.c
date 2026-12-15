// FUN_0ca1f7a0 @ 0xca1f7a0  (thumb)

uint FUN_0ca1f7a0(int param_1,uint param_2,undefined4 param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_5;
  if (uVar2 <= param_2) {
    uVar1 = param_2 - uVar2;
    if (param_4 <= param_2 - uVar2) {
      uVar1 = param_4;
    }
    param_5[0] = 0;
    param_5[1] = 0;
    func_0x0cbbb388(param_3,param_1 + uVar2,uVar1,param_4,param_4);
    return uVar1;
  }
  *param_5 = uVar2 - param_2;
  return 0;
}


