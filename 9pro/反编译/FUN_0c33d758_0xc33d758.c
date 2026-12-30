// FUN_0c33d758 @ 0xc33d758  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c33d758(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if (param_1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6fa64d);
    }
  }
  else {
    if ((*(int *)(param_1 + 8) != 0) &&
       (pcVar3 = *(code **)(*(int *)(param_1 + 8) + 100), pcVar3 != (code *)0x0)) {
      uVar2 = (*pcVar3)();
      return uVar2;
    }
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,_FUN_0c33d7a0,0x2c6fcce0);
    }
  }
  return 0xffffffff;
}


