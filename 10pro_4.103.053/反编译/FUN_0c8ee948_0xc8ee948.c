// FUN_0c8ee948 @ 0xc8ee948  (thumb)

int FUN_0c8ee948(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_12c [4];
  undefined1 uStack_128;
  int iStack_124;
  int iStack_120;
  
  if (param_1 != 0) {
    if (param_2 == 0) {
      iVar1 = -0x16;
    }
    else {
      func_0x0c596e18(auStack_12c,0,0x114);
      auStack_12c[0] = 3;
      uStack_128 = 1;
      iStack_124 = param_1;
      iStack_120 = param_2;
      iVar1 = FUN_0c8ee16c(auStack_12c,1,param_3,param_4);
      iVar1 = -(uint)(iVar1 == 0);
    }
    return iVar1;
  }
  return -0x16;
}


