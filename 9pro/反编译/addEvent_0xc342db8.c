// addEvent @ 0xc342db8  (thumb)

void addEvent(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6fed50);
    }
  }
  else if ((*(int *)(param_1 + 0xc) == 0) ||
          (pcVar2 = *(code **)(*(int *)(param_1 + 0xc) + 8), pcVar2 == (code *)0x0)) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6fed6d,0x2c704e42);
    }
  }
  else {
    (*pcVar2)();
  }
  return;
}


