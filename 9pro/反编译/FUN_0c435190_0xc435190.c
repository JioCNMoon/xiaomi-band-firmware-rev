//  @ 0xc435190  (thumb)

void FUN_0c435190(undefined4 param_1)

{
  int *piVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined4 uStack_30;
  
  piVar1 = (int *)func_0x0c240140();
  if (piVar1 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6aa55b,0x2c6a600e,0x2c76fc16,param_1);
  }
  else if (*(char *)((int)piVar1 + 0x37) == '\0') {
    func_0x0c245a6c();
  }
  else {
    *(undefined1 *)((int)piVar1 + 0x36) = 1;
    if (*piVar1 == 0) {
      func_0x0c06b0e8(3,0x2c76de49,0x2c6a600e,0x2c76fc16);
    }
    else {
      func_0x0c4349c0(auStack_3c,0,0x2c);
      uStack_36 = *(undefined2 *)(*piVar1 + 0x16);
      uStack_30 = 0x200a0204;
      func_0x0c06b0e8(4,0x2c76de60,0x2c6a600e,0x2c76fc16,param_1);
      func_0x0c3cd6a8(auStack_3c);
    }
  }
  return;
}


