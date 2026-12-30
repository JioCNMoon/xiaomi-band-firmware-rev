// FUN_0c33d7f0 @ 0xc33d7f0  (thumb)

undefined4 FUN_0c33d7f0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 8) != 0) &&
       (pcVar3 = *(code **)(*(int *)(param_1 + 8) + 0x70), pcVar3 != (code *)0x0)) {
      uVar1 = (*pcVar3)();
      return uVar1;
    }
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      FUN_0c06b0e8(3,0x2c6fa6db,0x2c6fcd78);
    }
  }
  return 0xffffffff;
}


