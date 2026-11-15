// updateFinish @ 0xc9c5b24  (FUN_0c3a2658)

void updateFinish(int param_1)

{
  undefined4 uStack_14;
  float fStack_10;
  undefined4 uStack_c;
  
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb98f78,0x2cb8991c,0x2cdbd278);
  }
  else {
    if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 8) == 0)) {
      func_0x0c130d20(3,0x2ccb18bc,0x2cb8991c,0x2cdbd278);
      return;
    }
    bRam20140049 = *(byte *)(*(int *)(param_1 + 8) + 1);
    fStack_10 = (float)bRam20140049;
    uStack_14 = 0;
    uStack_c = 0x10000;
    func_0x0c9c5a94(*(int *)(param_1 + 0xc),&uStack_14);
  }
  return;
}


