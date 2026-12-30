// FUN_0c33d578 @ 0xc33d578  (thumb)

undefined4 FUN_0c33d578(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if (param_1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0c06b0e8(3,0x2c6fa469);
  }
  else {
    if ((*(int *)(param_1 + 8) != 0) &&
       (pcVar3 = *(code **)(*(int *)(param_1 + 8) + 0x38), pcVar3 != (code *)0x0)) {
      uVar2 = (*pcVar3)();
      return uVar2;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0c06b0e8(3,0x2c6fa486,0x2c6fc902);
  }
  return 0;
}


