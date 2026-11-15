//  @ 0xc33e518  (thumb)

void FUN_0c33e518(int param_1,undefined1 param_2)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = func_0x0c3413d0(7);
  if (iVar1 != 0) {
    func_0x0c06b0e8(7,0x2c6fb1c7);
  }
  if (param_1 == 0) {
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6fb206);
    }
  }
  else {
    *(undefined1 *)(param_1 + 4) = param_2;
    if ((*(int *)(param_1 + 8) == 0) ||
       (pcVar2 = *(code **)(*(int *)(param_1 + 8) + 8), pcVar2 == (code *)0x0)) {
      iVar1 = func_0x0c3413d0(3);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c6fb225,0x2c6fcb15);
      }
    }
    else {
      (*pcVar2)(param_1);
    }
  }
  return;
}


