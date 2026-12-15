// FUN_0c90f5d0 @ 0xc90f5d0  (thumb)

void FUN_0c90f5d0(undefined4 param_1,int param_2)

{
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];
  
  if (*(char *)(param_2 + 0x10) == '\0') {
    if (*(char *)(param_2 + 0x23) == '\0') {
      auStack_24._0_2_ = 0x4444;
      auStack_24[2] = 0x44;
    }
    else {
      auStack_24._0_2_ = *(undefined2 *)(param_2 + 0x24);
      auStack_24[2] = *(undefined1 *)(param_2 + 0x26);
    }
    auStack_2c._0_2_ = 0x3333;
    auStack_2c[2] = 0x33;
    auStack_28[2] = auStack_24[2];
    auStack_28._0_2_ = auStack_24._0_2_;
  }
  else {
    auStack_2c._0_2_ = *(undefined2 *)(param_2 + 0x11);
    auStack_2c[2] = *(undefined1 *)(param_2 + 0x13);
    auStack_24[2] = auStack_2c[2];
    auStack_24._0_2_ = auStack_2c._0_2_;
    if (*(char *)(param_2 + 0x23) == '\0') {
      auStack_28[2] = 0x44;
      auStack_28._0_2_ = 0x4444;
    }
    else {
      auStack_28[2] = *(undefined1 *)(param_2 + 0x26);
      auStack_28._0_2_ = *(undefined2 *)(param_2 + 0x24);
    }
  }
  func_0x0c5964d0(param_1,auStack_24._0_3_,0);
  func_0x0c595b50(param_1,auStack_2c._0_3_,0);
  func_0x0c596580(param_1,1,0);
  (*(code *)0x2c58a9)(param_1,auStack_28._0_3_,0);
  return;
}


