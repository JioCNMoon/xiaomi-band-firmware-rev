//  @ 0xc33e57c  (thumb)

void FUN_0c33e57c(undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  
  iVar1 = func_0x0c3413d0(7);
  if (iVar1 != 0) {
    func_0x0c06b0e8(7,0x2c6fb24c);
  }
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6fb28b);
    }
  }
  else {
    if ((param_1[2] == 0) || (pcVar2 = *(code **)(param_1[2] + 0xc), pcVar2 == (code *)0x0)) {
      iVar1 = func_0x0c3413d0(3);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c6fb2aa,0x2c6fce67);
      }
    }
    else {
      (*pcVar2)(param_1);
    }
    puVar3 = (undefined4 *)*param_1;
    func_0x0c070790(param_1);
    *puVar3 = 0;
  }
  return;
}


