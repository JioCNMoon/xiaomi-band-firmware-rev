//  @ 0xc27e54c  (thumb)

void FUN_0c27e54c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    uVar2 = 0x2c6ae58a;
  }
  else if (*(int *)(param_1 + 8) == 0) {
    uVar2 = 0x2c6be71c;
  }
  else {
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    func_0x0c3dbbd0(&uStack_1c);
    if (*(char *)(*(int *)(param_1 + 8) + 3) == '\0') {
      if (*(char *)(*(int *)(param_1 + 8) + 1) == '\0') {
        return;
      }
      iVar1 = func_0x0c3c8910();
      if (iVar1 != 2) {
        return;
      }
      func_0x0c2ef078();
      if (cRam200caa58 != '\0') {
        return;
      }
      iVar1 = func_0x0c3ddad8();
      if (iVar1 == 0) {
        uVar2 = 0x2c6be757;
      }
      else {
        uVar2 = 0x2c6be742;
      }
      uVar2 = func_0x0c0645e0(uVar2);
      func_0x0c2ef064(uVar2,3000);
      return;
    }
    uVar2 = 0x2c6be76d;
  }
  func_0x0c06b0e8(3,uVar2,0x2c6be70f,0x2c6bfef3);
  return;
}


