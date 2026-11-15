//  @ 0xc33de94  (thumb)

undefined4 FUN_0c33de94(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if (param_1 == 0) {
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6fad02);
    }
  }
  else {
    if ((*(int *)(param_1 + 8) != 0) &&
       (pcVar3 = *(code **)(*(int *)(param_1 + 8) + 0xb4), pcVar3 != (code *)0x0)) {
      uVar2 = (*pcVar3)();
      return uVar2;
    }
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6fad1f,0x2c6fd181);
    }
  }
  return 0xffffffff;
}


