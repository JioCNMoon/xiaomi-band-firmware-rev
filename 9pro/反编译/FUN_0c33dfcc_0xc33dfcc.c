// FUN_0c33dfcc @ 0xc33dfcc  (thumb)

undefined4 FUN_0c33dfcc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if (param_1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0c06b0e8(3,0x2c6fae1e);
  }
  else {
    if ((*(int *)(param_1 + 8) != 0) &&
       (pcVar3 = *(code **)(*(int *)(param_1 + 8) + 0xc4), pcVar3 != (code *)0x0)) {
      uVar2 = (*pcVar3)();
      return uVar2;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0c06b0e8(3,0x2c6fae3b,0x2c6fd282);
  }
  return 0;
}


