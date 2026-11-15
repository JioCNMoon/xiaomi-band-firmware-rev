// isArray @ 0xc408c70  (FUN_0c3a2658)

void isArray(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    uVar1 = func_0x0c4c8150();
    func_0x0c4c8518(*(undefined4 *)(param_1 + 0x50),uVar1);
    if (param_2 == 0) {
      func_0x0c4c9288(*(undefined4 *)(param_1 + 0x50),2);
      return;
    }
    func_0x0c4c9288(*(undefined4 *)(param_1 + 0x50),3);
  }
  return;
}


