// get_hw_version_2 @ 0xc724880  (thumb)

void get_hw_version_2(int param_1)

{
  int iVar1;
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  undefined1 uStack_15c;
  undefined4 uStack_18;
  
  uStack_18 = 0x2cdd76fc;
  FUN_0ca4ef40(6,0,0x2cc80a0c,0x2cc805e4);
  if (*(int *)(param_1 + 0x114) != 0) {
    if (*(char *)(*(int *)(param_1 + 0x114) + 1) == '\x06') {
      func_0x0c596e18(auStack_168,0,0x160);
      auStack_168[0] = 0xf060d;
      iVar1 = FUN_0c725830();
      if (iVar1 == 0) {
        uStack_15c = 0;
      }
      else {
        uStack_15c = 3;
      }
      uStack_160 = 1;
      FUN_0c8ee6ac(auStack_168,0);
      return;
    }
    uStack_18 = 0x2cdd76fc;
    FUN_0ca4ef40(6,0,0x2cc80a30,0x2cc805e4);
  }
  return;
}


