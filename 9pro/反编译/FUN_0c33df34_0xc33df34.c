//  @ 0xc33df34  (thumb)

undefined4 FUN_0c33df34(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if (param_1 == 0) {
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 == 0) {
      return 0;
    }
    func_0x0c06b0e8(3,0x2c6fad90);
  }
  else {
    if ((*(int *)(param_1 + 8) != 0) &&
       (pcVar3 = *(code **)(*(int *)(param_1 + 8) + 0xbc), pcVar3 != (code *)0x0)) {
      uVar2 = (*pcVar3)();
      return uVar2;
    }
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 == 0) {
      return 0;
    }
    func_0x0c06b0e8(3,0x2c6fadad,0x2c6fd1fa);
  }
  return 0;
}


