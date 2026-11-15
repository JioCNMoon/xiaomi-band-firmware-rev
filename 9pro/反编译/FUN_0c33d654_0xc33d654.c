//  @ 0xc33d654  (thumb)

undefined4 FUN_0c33d654(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if (param_1 == 0) {
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6fa53e);
    }
  }
  else {
    iVar1 = func_0x0c3413d0(7);
    if (iVar1 != 0) {
      func_0x0c06b0e8(7,0x2c6fa55b,0x2c6fc9cd);
    }
    if ((*(int *)(param_1 + 8) != 0) &&
       (pcVar3 = *(code **)(*(int *)(param_1 + 8) + 0x44), pcVar3 != (code *)0x0)) {
      uVar2 = (*pcVar3)(param_1,param_2);
      return uVar2;
    }
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6fa595,0x2c6fc9cd);
    }
  }
  return 0xffffffff;
}


