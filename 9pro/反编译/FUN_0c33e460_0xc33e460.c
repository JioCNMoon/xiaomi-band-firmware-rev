//  @ 0xc33e460  (thumb)

void FUN_0c33e460(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  if (param_1 == 0) {
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6fb0fd);
    }
  }
  else if ((*(undefined4 **)(param_1 + 8) == (undefined4 *)0x0) ||
          (pcVar2 = (code *)**(undefined4 **)(param_1 + 8), pcVar2 == (code *)0x0)) {
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6fb11c,0x2c6fc707);
    }
  }
  else {
    (*pcVar2)();
  }
  return;
}


