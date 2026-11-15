//  @ 0xc33d25c  (thumb)

int FUN_0c33d25c(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  
  if (param_1 == 0) {
    iVar1 = func_0x0c3413d0(3);
    iVar2 = 0;
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6fa16f);
    }
  }
  else if ((*(int *)(param_1 + 8) == 0) ||
          (pcVar3 = *(code **)(*(int *)(param_1 + 8) + 0x18), pcVar3 == (code *)0x0)) {
    iVar2 = func_0x0c3413d0(3);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c6fa18c,0x2c6fd452);
      iVar2 = 0;
    }
  }
  else {
    iVar2 = (*pcVar3)();
  }
  return iVar2;
}


