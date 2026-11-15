// FUN_0c109644 @ 0xc109644  (FUN_0c3a2658)

undefined4 FUN_0c109644(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_3 & 3) != 1) {
    func_0x0c130d20(3,0x2cb248b0,0x2ccbfb28,param_4,param_4);
    return 0xfffffff3;
  }
  iVar1 = func_0x0c1390bc(0x88);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x14) = iVar1;
    return 0;
  }
  func_0x0c130d20(3,0x2cb248d4,0x2ccbfb28,0,param_4);
  return 0xfffffff4;
}


