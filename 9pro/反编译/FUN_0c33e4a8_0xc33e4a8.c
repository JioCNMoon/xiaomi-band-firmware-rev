//  @ 0xc33e4a8  (thumb)

void FUN_0c33e4a8(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  
  iVar1 = func_0x0c3413d0(7);
  if (iVar1 != 0) {
    func_0x0c06b0e8(7,0x2c6fb143);
  }
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6fb181);
    }
  }
  else {
    if ((param_1[2] == 0) || (pcVar2 = *(code **)(param_1[2] + 4), pcVar2 == (code *)0x0)) {
      iVar1 = func_0x0c3413d0(3);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c6fb1a0,0x2c6fc7b5);
      }
    }
    else {
      (*pcVar2)(param_1,param_2);
    }
    puVar3 = (undefined4 *)*param_1;
    func_0x0c070790(param_1);
    *puVar3 = 0;
  }
  return;
}


